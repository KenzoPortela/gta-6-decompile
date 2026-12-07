#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141793150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

void sub_141793150(struct s_141793150_0 *a1, void *a2, uint128_t a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v5;
    struct s_141793150_32 *v2;
    struct s_141793150_33 *v3;
    struct s_141793540_0 *v6;
    uint32_t v7;
    uint128_t v8, v9, v10, v11, v21, v22, v33;
    float v12, v13, v14, v15, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    int32_t v20;
    uint8_t local_b8[32];

    v1 = (void *)a5;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 0x469c4000;
    v2 = (struct s_141793150_32 *)a1->f0x1a8_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141793150_33 *)sub_145213ad0(v2->f0x40_64);
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)a1->f0x1c8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 23))(v4, 0)   != 0) {
        return;
    }
    v5 = (void *)sub_144dd30b0(v3->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_141793540_0 *)sub_144dd9c70(VCALL(v5, 44)(v5), 0x8d9c7e3f);
        if (v6 != NULL) {
            if ((uint8_t)sub_141793540(v6) != 0) {
                return;
            }
        }
    }
    v7 = v3->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v7) != 0) {
        return;
    }
    v8 = *(uint128_t *)a2;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v8)) & 7) == 0) {
        return;
    }
    sub_144ef49b0(sub_144fa1020(v7), 1, local_b8);
    v9 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)&local_b8[16] ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v11) > -1.0f)) {
        v12 = 180.0f;
    } else if (!(1.0f > as_f32((uint32_t)v11))) {
        v12 = 0.0f;
    } else {
        v12 = as_f32((uint32_t)as_u128(acosf(v11))) * 57.295776f;
    }
    v13 = *(float_u *)(g_147bc8ccc + ((uint64_t)*(uint8_t *)&g_147bc8cd8 << 2));
    v14 = *(float_u *)(g_147bc8cbc + ((uint64_t)*(uint8_t *)&g_147bc8cc8 << 2));
    v15 = v13 - v14;
    if (!(v15 >= 1e-6f)) {
        v16 = as_f32((uint32_t)-(int32_t)(v13 <= v12) & 0x3f800000);
    } else {
        v17 = (v12 - v14) / v15;
        v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17)));
    }
    v18 = *(float_u *)(g_147bc8cec + ((uint64_t)*(uint8_t *)&g_147bc8cf8 << 2));
    v19 = *(float_u *)(g_147bc8cdc + ((uint64_t)*(uint8_t *)&g_147bc8ce8 << 2));
    v20 = a1->f0x200_32;
    v21 = (uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3) - v18);
    v22 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= v19 - as_f32((uint32_t)a3)) & insert128(a3, as_u32((as_f32((uint32_t)a3) - v19) / (v18 - v19)), 0, 32);
    if ((*(uint8_t *)&g_149e40e38 & 1) != 0) {
        v23 = 0.5f;
    } else {
        v23 = 1.0f;
    }
    if (v20 != 1) {
        v23 = 1.0f;
    }
    v24 = v16 * *(float_u *)(g_14631e100 + ((int64_t)v20 << 2)) * (as_f32((uint32_t)v_select32x4(v21, u128(0x3f8000003f800000, 0x3f8000003f800000), v22)) * v23);
    v25 = (*(float_u *)(g_147bc8c9c + ((uint64_t)*(uint8_t *)&g_147bc8ca8 << 2)) + -1.0f) * v24;
    v26 = v25 + 1.0f;
    v27 = as_f32((as_u32(v26) & 0x7fffff) | 0x3f800000);
    *(uint32_u *)a4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v25 + 0.99999f), insert128(0xbfd6633d, as_u32(f32_fma(-v27, f32_fma(v27, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v26) >> 23) - 127)) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    v28 = *(float_u *)(g_147bc8cac + ((uint64_t)*(uint8_t *)&g_147bc8cb8 << 2));
    v29 = v28 * 5e-5f;
    v30 = as_f32((as_u32(v29) & 0x7fffff) | 0x3f800000);
    v31 = f32_fma(v24, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v28), insert128(0xbfd6633d, as_u32(f32_fma(-v30, f32_fma(v30, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v29) >> 23) - 127)) * 0.08685557f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000))), 1.0f);
    if (!(v31 > 0.0f)) {
        v32 = 0.0f;
    } else {
        v33 = exp2f(f32_fma(v31, 11.513367f, -11.513367f));
        v32 = as_f32((uint32_t)v33) * 20000.0f;
    }
    *(float_u *)v1 = v32;
    return;
}

uint64_t sub_141793540(struct s_141793540_0 *a1)
{
    uint32_t v1;
    struct s_141793540_33 *v2;
    uint64_t v3;
    struct s_141793540_34 *v4;
    struct s_140394a80_0 *v5;
    struct s_141793540_35 *v6;
    struct s_141793540_36 *v7;

    v1 = *(uint32_u *)(sub_140007d70(a1->f0x40_64) + 156);
    v2 = (struct s_141793540_33 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    if ((v2->f0x10_8 & 0x20) == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (struct s_141793540_34 *)v2->f0x898_64;
    if (v4 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = (struct s_140394a80_0 *)sub_144eb3780(v4->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_141793540_35 *)sub_140394a60(v5, *(uint64_u *)&g_14ab56e38);
        v7 = (struct s_141793540_36 *)sub_140394a60(v5, sub_140007d70(a1->f0x40_64));
        if (((v7 == NULL) | (v6 == NULL)) == 0) {
            v3 = ((uint64_t)v7 & 0xffffffffffffff00) | (((v7->f0x30_8 & 1) == 0) ^ v6->f0x30_8);
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
