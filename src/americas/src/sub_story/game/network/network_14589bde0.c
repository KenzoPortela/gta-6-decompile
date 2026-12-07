#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14589bde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_14589bde0(struct s_14589bde0_0 *a1)
{
    uint128_t xmm14;
    uint128_t v1, v2, v8, v24, v37, v38, v39, v40, v41, v42, v43;
    struct s_14589bde0_32 *v3;
    struct s_14108c750_0 *v4;
    struct s_14589bde0_33 *v5;
    struct s_14589bde0_34 *v6;
    uint8_t v7, v20;
    uint32_t v9, v16, v22, v28;
    uint64_t v10, v14, v29, v32, v33, v35, v36, v44;
    struct s_14589bde0_35 *v11;
    struct s_14589bde0_36 *v12;
    float v13, v17, v18, v19, v27, v30, v31, v34;
    int32_t v15, v25, v26;
    struct s_14589bde0_37 *v21;
    struct s_14589bde0_38 *v23;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint128_t *)((void *)a1 + 32);
    v2 = *(uint128_t *)((void *)a1 + 48);
    v3 = (struct s_14589bde0_32 *)a1->f0x0_64;
    v4 = (struct s_14108c750_0 *)a1->f0x8_64;
    v5 = (struct s_14589bde0_33 *)a1->f0x10_64;
    v6 = (struct s_14589bde0_34 *)a1->f0x18_64;
    v7 = a1->f0x48_8;
    local_f8 = v1;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_f8, 0,   &v8);
    v9 = v3->f0x9c_32;
    v10 = sub_144e238f0(v9);
    if (*(uint8_t *)&g_14a9b0528 != 0) {
        return;
    }
    v11 = (struct s_14589bde0_35 *)sub_14108b410(v6->f0x88_32);
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_14589bde0_36 *)sub_14108b400(v11->f0x8_32);
    if (v12 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e23920(v9) == 0) {
        v13 = 0.0f;
    } else {
        if ((uint8_t)sub_1404cb550(v9) == 0) {
            v14 = 0;
        } else {
            v14 = sub_1404cb5d0(v9);
        }
        v15 = v12->f0x4c_32;
        if ((int32_t)v14 > v15) {
            return;
        }
        v16 = v12->f0x48_32;
        if ((uint32_t)v14 > v16) {
            v13 = as_f32((uint32_t)sub_144e8f130(insert128(__clobbered_xmm3, as_u32((float)(int32_t)v14), 0, 32), (float)(int64_t)(uint64_t)v16, (float)(int64_t)(uint64_t)(uint32_t)v15));
        } else {
            v13 = 0.0f;
        }
    }
    if (v13 >= 1.0f || v5 == NULL) {
        return;
    }
    if (0.0f >= v5->f0x4c_f32) {
        return;
    }
    v17 = v12->f0x10_f32;
    v18 = *(float_u *)&g_14a9b050c;
    v19 = v17 * v17;
    if ((((uint8_t)v10 | v7) & 1) == 0) {
        v19 = v19 * 0.25f;
    }
    if (as_f32((uint32_t)v8) >= v18 * v18 * v19) {
        return;
    }
    v20 = v3->f0x30_8;
    v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3));
    v22 = (uint32_t)(((uint64_t)v3 - v21->f0x0_64) / v21->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v20 << 4)) + ((uint64_t)(v22 >> 5) << 2)) >> (v22 & 0x1f)) & 1)) {
        return;
    }
    v23 = (struct s_14589bde0_38 *)sub_144dd7540(v9);
    if (v23 != NULL && (v23->f0x10_8 & 0x20) != 0) {
        return;
    }
    v24 = sub_144e8f130(insert128(v8, as_u32(f32_sqrt(as_f32((uint32_t)v8))), 0, 32), v5->f0x3c_32, v5->f0x40_32);
    v25 = v5->f0x44_8;
    v26 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v24), (float)(int32_t)(v5->f0x45_8 - (uint32_t)v25), (float)v25));
    if (v26 >= 1) {
        v27 = v12->f0x14_f32;
        v28 = v26;
        do {
            v29 = *(uint64_u *)&g_14ab4e7c0;
            v30 = v5->f0x48_f32;
            v31 = v30 * 2.3841858e-7f;
            v32 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
            v33 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
            v34 = -v30;
            v35 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
            *(uint64_u *)&g_14ab4e7c0 = v35;
            v36 = a1->f0x40_64;
            xmm14 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(xmm14, insert128(__clobbered_xmm4, as_u32(f32_fma(v31, (float)(int32_t)((uint32_t)v32 & 0x7fffff), v34)), 0, 32), 4, 5, 2, 3), insert128(__clobbered_xmm4, as_u32(f32_fma(v31, (float)(int32_t)((uint32_t)v33 & 0x7fffff), v34)), 0, 32), 0, 4, 2, 3), insert128(__clobbered_xmm4, as_u32(f32_fma(v31, (float)(int32_t)((uint32_t)v35 & 0x7fffff), v34)), 0, 32), 0, 1, 4, 3);
            v37 = v_fadd32x4(xmm14, v2);
            v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = rsqrtps(v40);
            v42 = v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41));
            v43 = (uint128_t)as_u32(v27 * v5->f0x4c_f32);
            v44 = ((int32_t (*)(FD_ANYARGS))sub_144da28f0)(v3->f0x9c_32, (uint8_t)v33);
            local_108 = v42;
            local_118 = v_fmuladd32x4(v42, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v1);
            local_128 = v1;
            local_138 = v1;
            sub_14108c750(v4, v3, &local_138, &local_128, &local_118, &local_108, v5, (uint32_t)v24, v13, v27, 1, (uint8_t)v44, v36);
            v28 = v28 - 1;
        } while (v28 != 0);
    }
    return;
}
