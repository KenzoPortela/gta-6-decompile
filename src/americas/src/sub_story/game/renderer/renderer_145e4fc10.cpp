#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e4fc10.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/task/ai_144427ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146603830::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e4fc10_32 *v1;
    uint8_t v2;
    uint32_t v3, v8, v9;
    v256_t v4;
    uint128_t v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    float v24;
    uint8_t local_90[8];
    uint8_t local_88[64];

    v1 = (struct s_145e4fc10_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x30_32;
        if (((uint32_t)28 >> (v3 & 0x1f)) & 1) {
            v4 = *(v256_u *)(((char *)((void *)v1)) + 64);
            *(v256_u *)&local_88[16] = *(v256_u *)(((char *)((void *)v1)) + 80);
            *(v256_u *)local_88 = v4;
            v5 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
            *(uint128_t *)&local_88[48] = v7;
            v8 = this->f0x14_32;
            if (v8 == 0) {
            } else {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1, v7)   == 0) {
                    return 0;
                }
                sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_90)), v8);
                if (*(uint8_t *)local_90 == 0) {
                    return 0;
                }
                v9 = *(uint32_u *)&local_90[4];
                if (v9 == -1) {
                    return 0;
                }
                VCALL(v1, 29)(v1, v9, local_88);
            }
            v10 = *(uint128_t *)(((char *)((void *)this)) + 64);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            v15 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v13), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v10), 0x3f80000000000000);
            v16 = (uint32_t)v15;
            v17 = *(uint128_t *)(((char *)((void *)this)) + 32);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v22 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v20), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), *(uint128_u *)&local_88[16], v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)local_88)))), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))), 0.5f, 0.5f);
            v2 = this->f0x30_f32 >= as_f32((uint32_t)v_select32x4(insert128(0x3f000000, (uint32_t)-(int32_t)(v24 < 0.0f), 0, 32), u128(0x4334000043340000, 0x4334000043340000), insert128(0x43340000, as_u32(f32_fma(-f32_min_x86(1.0f, v24), 180.0f, 180.0f)), 0, 32)));
        } else {
            v2 = 0;
        }
    }
    return v2;
}
