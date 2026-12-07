#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451c8780.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_140302910.h"
#include "americas/src/sub_story/game/task/ai_1451c8880.h"

int8_t class_14667b090__vf18(struct class_14667b090 *self, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v4, v5;
    void *v2;
    uint64_t v3, v6, v7;
    uint8_t local_80[16];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = self->f0x2c_32;
    v2 = (void *)a6;
    v3 = a5;
    v4 = v_fmul32x4(v_fsub32x4(*(uint128_t *)((void *)self + 32), *(uint128_u *)((void *)self + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v5 = (uint32_t)v4;
    if (v_fcmp_olt32x4(v_fmul32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 1, 1, 5, 5)), v_shuffle32x4(v4, v4, 2, 2, 6, 6)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v1, v1, 0, 0, 0, 0)) != 0) {
        local_28 = *(uint128_t *)a3;
        local_38 = *(uint128_t *)a2;
        v6 = sub_140302910(self, &local_38, &local_28, a4, v3, v2);
    } else {
        local_48 = *(uint128_t *)a3;
        local_58 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)((void *)self + 64));
        local_68 = v4;
        *(uint128_u *)local_80 = 0;
        if ((uint32_t)sub_1451c8880(&local_58, &local_48, &local_68, a4, v3, *(uint64_u *)local_80, __unset(stack_38)) != 0) {
            v7 = ((uint64_t)self->f0x5c_32 << 32) | self->f0x4c_32;
            *(uint64_u *)v2 = v7;
            v6 = (v7 & 0xffffffffffffff00) | 1;
        } else {
            v6 = 0;
        }
    }
    return v6;
}
