#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574b130.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"

void sub_14574b130(struct s_14574b130_0 *a1, struct s_14574b130_1 *a2)
{
    struct s_14574b130_32 *v1, *v5;
    struct s_14574b130_33 *v2, *v3;
    struct s_14574b130_34 *v4;

    v1 = (struct s_14574b130_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((void *)v1 != a2), 0)) {
        v2 = (struct s_14574b130_33 *)a1->f0x8_64;
        if ((void *)v2 == a2) {
            a1->f0x8_64 = v2->f0x10_64;
            a2->f0x10_64 = 0;
            v3 = (struct s_14574b130_33 *)a1->f0x8_64;
            if (v3 != NULL) {
                v3->f0x8_64 = 0;
            }
        } else {
            v4 = (struct s_14574b130_34 *)a2->f0x8_64;
            *(ptr_u *)(a2->f0x10_64 + 8) = v4;
            v4->f0x10_64 = a2->f0x10_64;
            *(uint128_u *)&a2->f0x8_64 = 0;
        }
    } else {
        a1->f0x0_64 = v1->f0x8_64;
        a2->f0x8_64 = 0;
        v5 = (struct s_14574b130_32 *)a1->f0x0_64;
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v5->f0x10_64 = 0;
        } else {
            a1->f0x8_64 = 0;
        }
    }
    a1->f0x10_64 = a1->f0x10_64 - 1;
    return;
}
