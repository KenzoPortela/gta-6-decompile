#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141349cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/audio/audio_14134a000.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"

int32_t sub_141349cf0(struct class_1466a92e0 *a1, struct s_141349cf0_1 *a2, void *a3, void *a4)
{
    struct s_141349cf0_32 *v1;
    void *v2;
    int16_t v3;
    struct s_141349cf0_33 *v4;
    struct s_141349cf0_34 *v5;
    uint8_t v6, v11;
    uint128_t v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v22, v25, v26, v28;
    uint64_t v19, v23;
    float v20, v24, v27;
    uint32_t v21;
    uint8_t local_101;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_141349cf0_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1 + 1488;
        if ((int32_t)sub_144eb6c10(v2) >= 2) {
            v3 = v1->f0x6e8_16;
            v4 = (struct s_141349cf0_33 *)sub_144eb7050(v2, (uint32_t)((v3 > 1 ? (int32_t)v3 : 1) - 1));
            v5 = (struct s_141349cf0_34 *)sub_144eb7050(v2, (uint32_t)v3);
            if (v4 == NULL || (v4->f0xc_8 & 0x20) == 0) {
                v6 = 0;
            } else {
                v7 = *(uint128_u *)v4;
                local_e8 = *(uint128_t *)((void *)a2 + 112);
                sub_144dc3790(&local_e8, &local_88);
                v8 = v_fsub32x4(v7, local_88);
                v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v6 = 400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            }
            if (v5 == NULL || (v5->f0xc_8 & 0x20) == 0) {
                v11 = 0;
            } else {
                v12 = *(uint128_u *)v5;
                local_f8 = *(uint128_t *)((void *)a2 + 112);
                sub_144dc3790(&local_f8, &local_98);
                v13 = v_fsub32x4(v12, local_98);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v11 = 400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            }
            if ((v6 | v11) != 0) {
                return 0;
            }
        }
    }
    if ((a1->f0x310_8 & 4) != 0) {
        v16 = *(uint128_t *)a3;
        v17 = v_fadd32x4(v16, *(uint128_u *)a4);
    } else {
        v17 = *(uint128_t *)a4;
        v16 = 0;
    }
    v18 = *(uint128_t *)(a4 + 16);
    local_fc = 0xc7c35000;
    local_100 = 0xc7c35000;
    local_a8 = v17;
    v19 = sub_14134a000(&local_a8, &local_fc, 6.0f, 0);
    v20 = as_f32(local_fc);
    v21 = ((uint64_t)&local_fc & 0xffffffffffffff00) | 1;
    if ((uint8_t)v19 != 0) {
        if (v20 >= as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2))) {
            return v21;
        }
    }
    v22 = v_fadd32x4(v18, v16);
    local_b8 = v22;
    v23 = sub_14134a000(&local_b8, &local_100, 6.0f, 0);
    v24 = as_f32(local_100);
    if ((uint8_t)v23 != 0) {
        if (v24 >= as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2))) {
            return v21;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 107))(a2)   == 0) {
        return 0;
    }
    v25 = v_fadd32x4(v17, u128(0x3fa00000, 0x0));
    local_101 = 0;
    local_c8 = v25;
    v26 = sub_140039840(&local_c8, &local_101, 0, 0.0, 4);
    if (local_101 != 1) {
        return v21;
    }
    v27 = as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2)) + -2.5f;
    if (v27 > as_f32((uint32_t)v26)) {
        return v21;
    }
    if (v20 + -0.5f > as_f32((uint32_t)v26)) {
        return v21;
    }
    local_d8 = v25;
    v28 = sub_140039840(&local_d8, &local_101, 0, 0.0, 4);
    if (local_101 != 1) {
        return v21;
    }
    if (v27 > as_f32((uint32_t)v28)) {
        return v21;
    }
    return ((uint64_t)&local_fc & 0xffffffffffffff00) | (uint8_t)(v24 + -0.5f > as_f32((uint32_t)v28));
}
