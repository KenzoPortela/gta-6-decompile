#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b73f0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/audio/audio_1412b75c0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

uint64_t sub_1412b73f0(uint64_t a1)
{
    void *v1;
    v256_t v2;
    uint128_t v3, v4, v5, v6, v10, v11, v12, v13, v14, v16;
    float v7, v15;
    struct s_1412b73f0_32 *v8;
    uint8_t v9, v22, v24;
    uint32_t v17, v21;
    struct s_1412b73f0_33 *v18;
    struct s_1412b73f0_34 *v19;
    struct s_1412b73f0_35 *v20;
    struct s_1412b73f0_36 *v23;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];
    uint8_t local_88[64];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    *(uint64_u *)local_a8 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_a8[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_a8[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_a8[24] = 0xff7fffffff7fffff;
    sub_144f412b0(v1, local_a8);
    v2 = *(v256_u *)(v1 + 64);
    *(v256_u *)&local_88[16] = *(v256_u *)(v1 + 80);
    *(v256_u *)local_88 = v2;
    v3 = *(uint128_t *)(v1 + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    sub_1412b75c0(v1, local_88, &local_b8, &local_c8, 0);
    v5 = local_b8;
    v6 = local_c8;
    v7 = *(float_u *)&g_1499a62e0;
    v8 = (struct s_1412b73f0_32 *)sub_144eaa5a0(*(uint32_u *)(v1 + 156));
    v9 = 1;
    if (v8 == NULL) {
        v10 = v_fsub32x4(v6, v5);
        v11 = (uint32_t)v10;
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = v_shuffle32x4(v10, v10, 1, 1, 5, 5);
        v14 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
        v15 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v12), as_f32((uint32_t)v13)), as_f32((uint32_t)v14));
        v16 = v_fmax_x86_32x4(v_fmax_x86_32x4(v12, v13), v14);
        v17 = v_fcmp_olt32x4(insert128(v12, as_u32(v15 * v7), 0, 32), v16) & v_fcmp_olt32x4((uint128_t)as_u32(v7 * 0.5f * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) + as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)) - (v15 + as_f32((uint32_t)v16)))), v16);
        return ((uint64_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 & v9 & 1);
    }
    v18 = (struct s_1412b73f0_33 *)v8->f0x28_64;
    if (v18 == NULL) {
        v19 = NULL;
    } else {
        v19 = (struct s_1412b73f0_34 *)v18->f0x28_64;
    }
    v20 = (struct s_1412b73f0_35 *)v19->f0x10_64;
    v21 = v20->f0x348_32;
    if (((uint8_t)v21 & 0x10) == 0) {
        v9 = (v20->f0x34c_8 & 0x20) >> 5;
    }
    if (v19->f0x118_16 == 0) {
        v22 = 0;
    } else {
        v23 = *(ptr_u *)v19->f0x110_64;
        if (v23 == NULL) {
            v22 = 0;
        } else {
            if ((*(uint32_u *)(v23->f0x10_64 + 28) & 0xfffffffe) == 2) {
                v24 = (v21 >> 10) & 1;
                v9 = (v9 | v24) ^ 1;
                v10 = v_fsub32x4(v6, v5);
                v11 = (uint32_t)v10;
                v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
                v13 = v_shuffle32x4(v10, v10, 1, 1, 5, 5);
                v14 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
                v15 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v12), as_f32((uint32_t)v13)), as_f32((uint32_t)v14));
                v16 = v_fmax_x86_32x4(v_fmax_x86_32x4(v12, v13), v14);
                v17 = v_fcmp_olt32x4(insert128(v12, as_u32(v15 * v7), 0, 32), v16) & v_fcmp_olt32x4((uint128_t)as_u32(v7 * 0.5f * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) + as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)) - (v15 + as_f32((uint32_t)v16)))), v16);
                return ((uint64_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 & v9 & 1);
            }
            v22 = 0;
        }
    }
    v9 = (v9 | v22) ^ 1;
    v10 = v_fsub32x4(v6, v5);
    v11 = (uint32_t)v10;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = v_shuffle32x4(v10, v10, 1, 1, 5, 5);
    v14 = v_shuffle32x4(v10, v10, 2, 2, 6, 6);
    v15 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v12), as_f32((uint32_t)v13)), as_f32((uint32_t)v14));
    v16 = v_fmax_x86_32x4(v_fmax_x86_32x4(v12, v13), v14);
    v17 = v_fcmp_olt32x4(insert128(v12, as_u32(v15 * v7), 0, 32), v16) & v_fcmp_olt32x4((uint128_t)as_u32(v7 * 0.5f * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) + as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)) - (v15 + as_f32((uint32_t)v16)))), v16);
    return ((uint64_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 & v9 & 1);
}
