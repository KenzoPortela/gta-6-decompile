#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402537f0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f62e0.h"
#include "unsorted/140253370.h"
#include "unsorted/144f7c510.h"

void class_1466e2430__vf15(uint64_t a1, struct s_1402537f0_1 *a2, struct s_1402537f0_2 *a3, struct s_1402537f0_3 *a4)
{
    struct s_1402537f0_32 *v1;
    struct s_1402537f0_33 *v2;
    struct s_1402537f0_34 *v3;

    v1 = (struct s_1402537f0_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        if (v1->f0xc_32 != 2) {
            return;
        }
        v2 = (struct s_1402537f0_33 *)a2->f0x0_64;
    } else {
        v2 = (struct s_1402537f0_33 *)a2->f0x0_64;
        v3 = (struct s_1402537f0_34 *)v2->f0x10_64;
        if (v3->f0x14_32 != 2) {
            return;
        }
        v1 = (void *)v3 + 8;
    }
    if (!(as_f32((uint32_t)sub_144f7c510(a3->f0x20_64, (uint64_t)v1->f0x4_32 * 24 + *(uint64_u *)(v2->f0x8_64 + 48), 2)) >= 1.0f)) {
        return;
    }
    a4->f0x6_8 = a4->f0x6_8 | 2;
    return;
}
