# nv_system_bridge

A collection of low-level modules designed for managing complex hardware interfaces, direct memory access (DMA) operations, and platform control extensions through JNI. This repository provides the foundational system infrastructure necessary for direct hardware interaction and platform-specific communication in low-level systems.

## Description

`nv_system_bridge` is a modular library serving as a bridge between core operating system functionalities and underlying specialized hardware components. It is designed to handle essential platform control tasks, including:

*   **Hardware Interface Management:** Modules dedicated to controlling specific components (e.g., NV9010 controllers via I2C algorithms).
*   **DMA Operations:** Implementation of Direct Memory Access routines to efficiently transfer data and manage hardware communication.
*   **System APIs:** Exposition of core functions via JNI interfaces for integration into higher-level applications (Android NDK/Python extensions).
*   **Networking & Storage:** Utilities for performing Bus communication (WMBUS) and managing platform storage read/write operations.
*   **Debug and Analysis:** Tools for logging, profiling, and tracking diagnostic information.

This bridge facilitates fine-grained access and control required for real-time system interaction and system-level optimizations.

## Features

*   **Low-Level Hardware Control:** Modules for controlling specific devices and configuring critical registers (e.g., PWM register mapping).
*   **Direct Memory Access (DMA):** Implementations for setting up and managing DMA transfers.
*   **Platform Extension API:** Provides JNI and equivalent interfaces to enable communication between C system logic and JVM/Python environments.
*   **Bus Communication:** Handling communication protocols for various inter-device links (e.g., WMBUS).
*   **System Analytics:** Built-in mechanisms for tracking runtime states, profiling results, and detailed data recording.
*   **Modular Design:** Organized into core, network, storage, and API directories for structured development.

## Setup and Compilation

Since this repository contains compiled C source files and platform-specific defines, dependencies will necessitate a compiler environment capable of compiling these low-level modules.

### Prerequisites

*   A GCC/Clang capable compiler (e.g., targeting an embedded or platform environment).
*   Knowledge of the required system definitions and headers (e.g., `pal_config.h`, `pma_regmap.h`).
*   JNI development tools, if targeting Android JNI extensions.

### Build Instructions

The setup involves standard cross-compilation:

1.  Navigate to the root directory of the repository.
2.  Compile all source modules (`src/*/*.c`) into object files.
3.  Link the object files together, likely integrating the results into a platform-specific executable or library for dynamic system use.

***

## Modules

The repository is structured into core functional areas:

### Core Components

The core modules handle the fundamental low-level hardware interaction, control mechanisms, and dispatch functions.

*   **`src/core/`**: Contains the backbone of the system interaction logic, including critical DMA handlers, subdevice control functionality, and command dispatch.
*   **`src/core/nv9010_ctrl.c`**: Manages control over specific hardware controllers like the NV9010 via I2C algorithms.
*   **`src/core/os_pi_dma.c`**: Handles the implementation of Direct Memory Access (DMA) Operations critical for system performance.
*   **`src/core/extension_dispatch.c`**: Manages the routing and execution of commands across disparate hardware interfaces and services.
*   **`src/core/exploit.c`**: Provides functions related to low-level exploit vector management and privileged operation access.

### Network and Communication

This section addresses the protocols required for device communication and general platform messaging.

*   **`src/network/`**: Implements routines for communication handling, including WMBUS protocol management and socket server functionalities.

### System Interfaces (APIs)

Modules designed to expose complex functionality through platform bridging mechanisms, facilitating access from scripting languages or external native layers.

*   **`src/api/`**: Defines the necessary bridge interfaces. Includes JNI interfaces (`jni_interface.c`, `android_jni.c`), Python extension capabilities, and system control handlers.

### Storage and Data

Tools facilitating reliable storage operations and system data tracking.

*   **`src/db/storage_write.c`**: Functions dedicated to reading and writing data to system storage.
*   **`src/file_verification.h`**: Provides utilities for verifying file integrity.

### Utilities and Diagnostics

Helper functions essential for logging, reducing complex operations, and system diagnostics.

*   **`src/utils/`**: Includes localization routines, function reduction, logging utilities, and No-Operation functions.
*   **`src/utils/recalld_log.c`**: Handles customized logging data associated with system operations.
*   **`trace_data.json`, `simulated_results.json`, `project_data.json`**: Data files for persistence storage and debugging result tracking.

## Data Structures and Constants

*   **`pma_regmap.h`**: Definitions for memory partitioning and register mapping related to hardware.
*   **`defines`**: Marker file containing system-wide preprocessor definitions.
*   **`pal_config.h`**: Platform-level configuration constants.

## Testing

Comprehensive testing routines ensure the reliability of the low-level operations.

*   **`tests/`**: Contains benchmarking and functional testing modules, including profiler integration and performance tests (e.g., `bench.c`, `prof_profiling_data.c`).
*   **`tests/utf8_test.c`**: Unit tests for input/output and data conversion utilities.