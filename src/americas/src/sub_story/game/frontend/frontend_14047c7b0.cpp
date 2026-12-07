#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14047c7b0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"

uint64_t class_14656a550::vf6(struct s_140196350_32 *a2, uint32_t a3)
{
    struct s_14047c7b0_32 *v1;
    uint32_t v2;

    if (a3 != 9) {
        v1 = (struct s_14047c7b0_32 *)this->f0x28_64;
        if (v1 != NULL) {
            if ((uint32_t)((struct class_14656a520 *)((struct class_14656a520 *)v1))->vf4() == 1 && a2->f0x0_32 <= v1->f0x28_32 && a2->f0x4_32 <= v1->f0x2c_32) goto L_b3;
        }
        v1 = (struct s_14047c7b0_32 *)this->f0x30_64;
        if (v1 == NULL) {
            return 0;
        }
        if ((uint32_t)((struct class_14656a520 *)((struct class_14656a520 *)v1))->vf4() != 1 || a2->f0x0_32 > v1->f0x28_32 || a2->f0x4_32 > v1->f0x2c_32) {
            return 0;
        }
    } else {
        v1 = (struct s_14047c7b0_32 *)this->f0x20_64;
        if (v1 == NULL) {
            return 0;
        }
        if ((uint32_t)((struct class_14656a520 *)((struct class_14656a520 *)v1))->vf4() != 1) {
            return 0;
        }
    }
L_b3:
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v1->f0x48_32 = 1;
    v1->f0x30_64 = 0;
    v1->f0x38_64 = v_ftosi_rtz32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(a2->f0x0_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
    return (uint64_t)v1;
}

int32_t class_14656a520::vf4()
{
    return this->f0x40_64 != 0 ? (uint32_t)(this->f0x48_32 != 1) : 3;
}
