#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140323c20.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1402254e0.h"
#include "unsorted/141fd8600.h"
#include "unsorted/144d9fa40.h"

void sub_140323c20(struct s_140323c20_0 *a1)
{
    struct s_140323c20_32 *v1;
    struct s_140323c20_33 *v2;

    v1 = (struct s_140323c20_32 *)a1->f0x28_64;
    if (v1 != NULL && v1->f0x10_32 != 0 && v1->f0x156_8 != 1) {
        v2 = (struct s_140323c20_33 *)sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v2->f0x408_32 == *(uint32_u *)&g_14abbef44) {
            if ((a1->f0x4ac_32 & 0xf) == 1) {
                sub_141fd8600(a1, 2); return;
            }
        }
    }
    return;
}
