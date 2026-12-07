#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141883900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/audio/audio_14546afb0.h"

uint64_t sub_141883900(struct s_141883900_0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v5, *v8;
    float v3, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    struct s_141883900_33 *v4;
    struct s_141883900_34 *v6;
    uint64_t v7;
    struct s_141883900_32 *v9;
    uint32_t v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = as_f32(a5);
    *(float_u *)v2 = v3;
    *(uint32_u *)v1 = 0xc2c80000;
    v4 = (struct s_141883900_33 *)sub_145213ad0(*(uint64_u *)(a1->f0x1a8_64 + 64));
    if (v4 != NULL) {
        v5 = (void *)sub_144dd30b0(v4->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_141883900_34 *)sub_144dd9c70(VCALL(v5, 44)(v5), 0x553ab4d2);
            if (v6 != NULL) {
                v7 = sub_14546afb0(v6->f0x70_64);
                if (v7 != 0) {
                    return v7;
                }
            }
        }
    }
    if (a1->f0x1f4_32 == 2) {
        v8 = (void *)a1->f0x1c8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 23))(v8, 0)   == 0 && a1->f0x200_32 != 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0) {
            v9 = (struct s_141883900_32 *)a1->f0x1a8_64;
            v9->f0x74_32 = 0x3f800000;
            goto L_b11;
        }
    }
    v9 = (struct s_141883900_32 *)a1->f0x1a8_64;
    v9->f0x74_32 = 0;
    if (!(v9->f0x70_f32 > 0.0f)) {
        v10 = *(uint32_u *)&g_14abbef40;
        v9->f0x78_32 = v10;
        return v10;
    }
L_b11:
    ((void (*)(FD_ANYARGS))sub_141883cb0)(v9,   &v11);
    v12 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a3, *(uint128_u *)(a2 + 16)), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v14) > -1.0f)) {
        v15 = 0x43340000;
    } else if (!(1.0f > as_f32((uint32_t)v14))) {
        v15 = 0;
    } else {
        v16 = acosf(v14);
        v15 = insert128(v16, as_u32(as_f32((uint32_t)v16) * 57.295776f), 0, 32);
    }
    v17 = sub_144d9ff70(&g_147bc86e8, v15);
    v18 = sub_144d9ff70(&g_147bc8720, v15);
    if (a1->f0x200_32 == 3) {
        v19 = 1.0f;
    } else {
        v20 = *(float_u *)(g_147bc8c0c + ((uint64_t)*(uint8_t *)&g_147bc8c18 << 2));
        v19 = v20 * as_f32((uint32_t)sub_144d9ff70(&g_147bc87c8, v15));
    }
    v21 = f32_max_x86(as_f32((uint32_t)v17), as_f32((uint32_t)v18));
    v22 = f32_min_x86(as_f32((uint32_t)v17), as_f32((uint32_t)v18));
    v23 = v21 - v22;
    if (!(v23 >= 1e-6f)) {
        v24 = as_f32((uint32_t)~(int32_t)-(int32_t)(v21 <= a4) & as_u32(v19));
    } else {
        v25 = (a4 - v22) / v23;
        v24 = f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25))), v19, v19);
    }
    v26 = v24 * as_f32((uint32_t)v11);
    v27 = 1.0f - v26;
    v28 = as_f32(-(int32_t)(0.0f <= v3 + 99.0f) & (uint32_t)as_u128(exp2f(v3 * 0.1660964f)));
    v29 = v27 * v28;
    v30 = as_f32((as_u32(v29) & 0x7fffff) | 0x3f800000);
    v31 = v26 * v28;
    v32 = as_f32((as_u32(v31) & 0x7fffff) | 0x3f800000);
    *(uint32_u *)v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v29), insert128(0xbfd6633d, as_u32(f32_fma(-v30, f32_fma(v30, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v29) >> 23) - 127)) * 6.0206003f), 0, 32), 0xc2c80000);
    *(uint32_u *)v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v31), insert128(0xbfd6633d, as_u32(f32_fma(-v32, f32_fma(v32, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v31) >> 23) - 127)) * 6.0206003f), 0, 32), 0xc2c80000);
    v9 = (struct s_141883900_32 *)a1->f0x1a8_64;
    v10 = *(uint32_u *)&g_14abbef40;
    v9->f0x78_32 = v10;
    return v10;
}

void sub_141883cb0(struct s_141883cb0_0 *a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1450c2a90)((void *)a1 + 96, a1->f0x74_32, (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - a1->f0x78_32) * 0.001f,   &v1);
    a1->f0x70_32 = v1;
    return;
}
