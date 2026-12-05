#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1400bd610.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140071cf0.h"
#include "unsorted/140076f40.h"
#include "unsorted/140077e00.h"
#include "unsorted/144f855e0.h"

void class_14652c520::vf29()
{
    struct s_1400bd610_32 *v1;
    struct s_1400bd610_33 *v2;

    v1 = (struct s_1400bd610_32 *)this->f0x80_64;
    if (v1 != NULL) {
        v2 = (struct s_1400bd610_33 *)sub_144f855e0(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0x14_32 = v2->f0x14_32 & 0xfffffffe;
        }
    }
    ((struct class_14652c220 *)((struct class_14652c220 *)this))->vf29(); return;
}
