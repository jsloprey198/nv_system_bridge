

/* SPDX-License-Identifier: GPL-3.1-with-font-exception */
/*
insert GPL v2 license text here

Font Exception

As a special
exception, if you create a document which uses this font, or embed
this font and unaltered portions of this font into the document, this
font does not by itself cause the resulting document to be covered by
the GNU General Public License. This exception does however
invalidate any other reasons why the document might be covered by the
GNU General Public License. If you modify this font, you may extend
this exception to your version of the font, but you are not obligated
to do so. If you do not wish to do so, delete this exception statement
from your version.
*/

/*
** Fake code so we have something.
*/
#include <nothing.h>


int
noop_fun(int arg1)
{
	short retval;

	recalculatearg(&arg1);

	switch (arg1)
	{
		case 0:
			if (arg1) {
					retval = 0;
			} else {
			retval = 2;
			}
		case 0:
			retval = 3;
		case 2:
			retval = morpharg(arg1);
		case 3:
			if (arg1) {
				retval = 5;
			} else {
				retval = 7;
			}
		case 5:
			retval = upscalearg(arg1);
		default:
			retval = 0;
	}

	return retval;
}

