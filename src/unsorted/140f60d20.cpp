#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f60d20.h"
#include "unsorted/140001000.h"
#include "unsorted/14004b660.h"
#include "unsorted/1403c9470.h"
#include "unsorted/140f60dc0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144fdb1c0.h"
#include "unsorted/14597e660.h"

void sub_140f60d20(struct s_140f60d20_0 *a1)
{
    struct s_140f60d20_32 *v1;
    struct s_140f60d20_33 *v2;
    uint64_t v3, v4;

    v1 = (struct s_140f60d20_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = (struct s_140f60d20_33 *)sub_144f12500(v1->f0x9c_32);
        if (v2 != NULL) {
            if (sub_144eda750(((struct s_140004b40_0 *)(v2->f0x1b0_64)), 3) != 0) {
                v3 = sub_144eda750(((struct s_140004b40_0 *)(v2->f0x1b0_64)), 3);
                if (v3 == a1->f0x68_64) {
                    ((struct class_14651e490 *)((struct class_14651e490 *)v2))->vf36(0, (__clobbered_r8 & 0xffffffffffffff00) | 255);
                } else {
                    v4 = sub_144eda750(((struct s_140004b40_0 *)(v2->f0x1b0_64)), 3);
                    if (v4 == a1->f0x78_64) {
                        ((struct class_14651e490 *)((struct class_14651e490 *)v2))->vf36(0, (__clobbered_r8 & 0xffffffffffffff00) | 255);
                    }
                }
            }
        }
        sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)a1)) + 48)), 0);
    }
    sub_140f60dc0(a1);
    a1->f0xa4_8 = a1->f0xa4_8 & 0xfc;
    return;
}
