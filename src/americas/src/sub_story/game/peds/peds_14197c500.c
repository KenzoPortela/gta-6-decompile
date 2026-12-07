#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14197c500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/peds/peds_1408e6660.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_141353ae0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/peds/peds_143a4e7e0.h"
#include "americas/src/sub_story/game/peds/peds_1442f3250.h"
#include "americas/src/sub_story/game/peds/peds_14433e920.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"

void sub_14197c500(struct class_146523ca0 *a1, struct s_14197c500_1 *a2, float a3)
{
    struct s_14197c500_32 *v1;
    uint32_t v2, v5, v6, v10, v19;
    uint64_t v3, v17, v21;
    struct s_14197c500_33 *v4;
    uint128_t v7, v8, v9, v11, v12, v13, v14, v15, v16, v18, v20, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35;
    float v36, v37;
    uint128_t local_148;
    uint8_t local_138[20];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    if ((uint8_t)sub_14197c8e0(a1->f0xd0_32, a1->f0x498_64) == 0) {
        return;
    }
    v1 = (struct s_14197c500_32 *)a1->f0x488_64;
    v2 = v1->f0x328_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            local_148 = *(uint128_t *)((void *)v1 + 48);
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
                local_148 = *(uint128_t *)((void *)v1 + 48);
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    local_148 = *(uint128_t *)((void *)v1 + 48);
                } else if (v4->f0x0_64 == 0) {
                    local_148 = *(uint128_t *)((void *)v1 + 48);
                } else {
                    *(uint128_t *)local_138 = *(uint128_t *)((void *)v1 + 96);
                    sub_1417b1710(v2, v1->f0x330_64, &local_148, local_138);
                    v1 = (struct s_14197c500_32 *)a1->f0x488_64;
                }
            }
        }
    } else {
        local_148 = *(uint128_t *)((void *)v1 + 48);
    }
    v7 = local_148;
    v8 = v_fmuladd32x4(*(uint128_t *)((void *)v1 + 64), 0, v7);
    local_c8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_c8, &local_b8);
    v9 = local_b8;
    v10 = a2->f0x9c_32;
    v11 = v_fsub32x4(v8, v9);
    v12 = v_fmul32x4(v11, v11);
    v13 = (uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    v17 = sub_144d9f7c0(v10);
    *(uint128_t *)local_138 = 0;
    *(uint32_u *)&local_138[16] = 0;
    sub_141353ae0(local_138, v16, v_shuffle32x4(v16, v16, 1, 1, 3, 3));
    v18 = *(uint128_t *)local_138;
    v19 = *(uint32_u *)&local_138[16];
    v20 = sub_140440d80(a2);
    v21 = sub_144e63d10(v10);
    if (v21 != 0) {
        local_d8 = v18;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v19, 1,   &v22);
        v23 = sub_1442f3250(v20, v22);
        v24 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < -0.17453292f), 0, 32), u128(0xbe32b8c2be32b8c2, 0xbe32b8c2be32b8c2), insert128(0x3e32b8c2, as_u32(f32_min_x86(0.17453292f, as_f32((uint32_t)v23))), 0, 32));
        v25 = insert128(v24, as_u32(as_f32((uint32_t)v24) / a3), 0, 32);
        *(uint128_t *)(v21 + 1584) = v_shuffle32x4(v25, v25, -1, -1, 4, -1);
    }
    sub_144fb81a0(sub_144edcb10(v17), local_138, 1);
    v26 = v_fsub32x4(v9, v8);
    v27 = v_fmul32x4(v26, v26);
    v28 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
    v30 = rsqrtps(v29);
    v31 = *(uint128_t *)local_138;
    local_e8 = v8;
    local_108 = v9;
    local_118 = v31;
    local_f8 = (uint64_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
    if ((uint8_t)sub_14433e920(&local_e8, &local_f8, 0.075f, &local_108, &local_118) == 0) {
        ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(a2,   &v32);
        v33 = cosf(f32_fma(*(float_u *)(a1->f0x488_64 + 764), -0.017453292f, 1.5707964f));
        v34 = v_fsub32x4(v7, v9);
        v35 = v_fmul32x4(v34, v34);
        v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
        v37 = as_f32(rsqrtss(as_u32(v36)));
        if (!(as_f32((uint32_t)v33) + f32_max_x86(0.0f, as_f32((uint32_t)v32) * 1.5f) >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v36) & as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36)))) {
            return;
        }
    }
    sub_143a54c90(a1);
    return;
}

int8_t sub_14197c8e0(uint32_t a1, struct s_14197c8e0_1 *a2)
{
    uint32_t v1, v3;
    uint8_t v2;

    if (a2 != NULL) {
        v1 = a2->f0x40_32 - 3;
        if (v1 < 2) {
            v2 = 1;
            if ((a1 & 0x1fc0000) == 0x40000) {
                return v2;
            }
        }
    }
    if ((uint8_t)sub_144e2c670(0x320cd115) != 0) {
        v3 = a2->f0x40_32 - 5;
        return v3 < 2;
    }
    return 0;
}
