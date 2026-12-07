#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141966b70.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/task/ai_141392750.h"
#include "americas/src/sub_story/game/control/control_141394270.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t class_146408de0::vf32(uint64_t a2, struct s_141187eb0_0 *a3)
{
    return ((struct class_146408570 *)((struct class_146408570 *)this))->vf32(a2, a3);
}

uint64_t class_146408570::vf32(uint32_t a2, struct s_141187eb0_0 *a3)
{
    uint64_t rax;
    uint64_t v1, v6;
    uint8_t v2;
    void *v3;
    uint32_t v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(a2 == 1), 1)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = 1;
        if (a3 != NULL) {
            v3 = (void *)this->f0x10_64;
            v4 = this->f0x1a0_32;
            rax = VCALL(a3, 3)(a3);
            if (v4 == (uint32_t)rax && (a3->f0x28_8 & 2) != 0) {
                VCALL(a3, 72)(a3, &local_48);
                local_78 = *(uint128_t *)(((char *)(v3)) + 112);
                sub_144dc3790(&local_78, &local_58);
                v5 = local_58;
                v6 = sub_141394550(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 256)), &local_68);
                v7 = v_fsub32x4(local_68, v5);
                v8 = v_fsub32x4(local_48, v5);
                v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                rax = (v6 & 0xffffffffffffff00) | (uint8_t)((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
                v2 = 0;
            }
        }
        v1 = (rax & 0xffffffffffffff00) | ((uint8_t)rax | v2);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
