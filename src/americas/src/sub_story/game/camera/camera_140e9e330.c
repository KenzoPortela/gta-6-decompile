#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140e9e330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/stats/stats_14044f2b0.h"
#include "americas/src/sub_story/game/animation/animation_1407cdd50.h"
#include "americas/src/sub_story/game/peds/peds_140ba3fa0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_140e9e330(struct s_140e9e330_0 *a1, void *a2, uint128_t a3)
{
    struct s_140e9e380_0 *v1;
    uint128_t local_38;

    if ((a1->f0x30_8 & 0xfe) == 2) {
        v1 = (struct s_140e9e380_0 *)sub_145073c10();
        local_38 = *(uint128_t *)a2;
        sub_140e9e380(v1, a1, &local_38, a3);
    }
    return;
}

void sub_140e9e380(struct s_140e9e380_0 *a1, struct s_140e9e3f0_1 *a2, void *a3, uint128_t a4)
{
    void *v1;
    uint128_t local_38;

    v1 = (void *)a1->f0x910_64;
    if (v1 != NULL) {
        if (VCALL(v1, 4)(v1)   == (uint64_t)a2) {
            local_38 = *(uint128_t *)a3;
            sub_140e9e3f0((void *)a1 + 720, a2, &local_38, a4);
        }
    }
    return;
}

void sub_140e9e3f0(struct s_140e9e3f0_0 *a1, struct s_140e9e3f0_1 *a2, void *a3, float a4)
{
    uint128_t xmm10;
    struct s_140ba41f0_0 *v1;
    uint8_t v2;
    void *v3, *v6;
    uint32_t v4, v35;
    bool v5;
    float v7, v8, v10, v19, v30, v32, v33, v34, v36, v37, v38;
    struct s_144e40a00_0 *v9;
    uint128_t v11, v12, v13, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31;
    uint64_t v14;
    struct s_144e40a00_0 *v15;
    uint8_t local_98[32];

    a1->f0x18_8 = 1;
    v1 = (struct s_140ba41f0_0 *)sub_145073c10();
    if (v1 != NULL) {
        if ((uint8_t)sub_140ba41e0(v1) != 0) {
            a1->f0x10_64 = 0;
            return;
        }
    }
    v2 = a2->f0x30_8;
    v3 = (void *)a1->f0x0_64;
    v4 = *(uint32_u *)&g_14a958358;
    v5 = v2 == 2;
    v6 = v3 + ((uint64_t)v5 << 3);
    v7 = *(float_u *)(v6 + 8);
    v8 = *(float_u *)(v6 + 12);
    if (v5) {
        v9 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
        if (v9 == NULL) {
            v10 = 0.0f;
        } else {
            sub_144e40a00(v9, local_98);
            v11 = *(uint128_t *)local_98;
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
        }
        v14 = 36;
    } else {
        if (v2 != 3) {
            a1->f0x10_64 = 0;
            return;
        }
        v15 = (struct s_144e40a00_0 *)sub_1450bb780(a2->f0x9c_32);
        if (v15 == NULL) {
            v10 = 0.0f;
        } else {
            sub_144e40a00(v15, local_98);
            v16 = *(uint128_t *)local_98;
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        }
        v14 = 32;
    }
    if (!(v7 > 1e-6f) || !(v7 > v8)) {
        a1->f0x10_64 = 0;
        return;
    }
    if (!(a4 > v8) || (v19 = *(float_u *)(v3 + v14), !(v10 > v19 * v19))) {
        a1->f0x10_64 = 0;
        return;
    }
    if (a1->f0x8_32 == 0) {
        a1->f0x8_32 = v4;
    }
    v20 = *(uint128_t *)a3;
    v21 = *(uint128_t *)((void *)a2 + 112);
    *(uint128_t *)&local_98[16] = v_sub16x8(v20, v21);
    v22 = v_shuffle32x4(v_fsub32x4(v20, v21), *(uint128_u *)&local_98[16], 0, 1, 2, 7);
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = v_fcmp_olt32x4(0, v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v24);
    sub_1407ce5c0(local_98);
    v30 = v7 - v8;
    v31 = v_fmul32x4(v29, (uint128_t)*(uint64_u *)local_98);
    v32 = v8 / v7;
    a1->f0x14_32 = *(uint32_u *)(v3 + ((uint64_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 0.0f) << 2));
    if (v30 >= 1e-6f) {
        v33 = (a4 - v8) / v30;
        v34 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(1.0f, v33))), 1.0f - v32, v32);
    } else {
        v34 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 <= a4), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v32)));
    }
    v35 = *(uint32_u *)(v3 + 24);
    v36 = (float)(int64_t)(uint64_t)v35;
    v37 = (float)(int64_t)(uint64_t)(v4 - a1->f0x8_32);
    if (v35 == 0) {
        v38 = as_f32((uint32_t)(insert128(xmm10, (uint32_t)-(int32_t)(v36 <= v37), 0, 32) & 0x3f800000));
    } else {
        v38 = f32_min_x86(1.0f, v37 / v36);
    }
    a1->f0x10_f32 = v38 * v34;
    return;
}
