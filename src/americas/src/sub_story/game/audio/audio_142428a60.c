#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142428a60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/task/ai_140d88d30.h"
#include "americas/src/sub_story/game/scene/scene_145254c50.h"

int8_t sub_142428a60(struct class_1461dcdf0 *a1, uint32_t a2, float a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v9, *v10, *v15, *v20, *v30, *v31, *v34;
    uint64_t v3, v5, v22, v28, v29;
    uint8_t v4, v25;
    struct s_142428a60_32 *v6;
    int32_t v7, v11, v26, v32;
    float v8, v12, v14, v18;
    uint128_t v13, v23, v24;
    bool v16;
    uint32_t v17, v19, v21, v27, v33;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = sub_145254c50(0);
    v4 = 1;
    if ((uint8_t)v3 == 0) {
        return v4;
    }
    v5 = a2;
    v6 = *(ptr_u *)(g_147596370 + (v5 << 3));
    if (v6 == NULL) {
        return v4;
    }
    v7 = v6->f0x8_32;
    if (v7 == 0) {
        return 0;
    }
    v8 = v6->f0x10_f32;
    v9 = (void *)a1 + v5 * 244;
    v10 = v9 + 0xb108;
    v11 = *(uint32_u *)v10;
    v12 = f32_fma(f32_fma(a3, -0.033333335f, 1.0f), v8, v8);
    v13 = ~(uint128_t)(uint32_t)-(int32_t)(v12 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
    if (__builtin_expect(!!(v7 < 1), 1)) {
        v14 = 0.0f;
    } else {
        v14 = (float)v11 / (float)v7;
    }
    v15 = v9 + 0xb018;
    if (v11 == 0) {
        v16 = a4 != 0;
        if (v16) {
            v17 = 0x3f800000;
        } else {
            v17 = 0x3f000000;
        }
        *(uint32_u *)v1 = v17;
        *(uint32_u *)v2 = v16 ? (uint32_t)0x4e20 : 800;
    } else if ((!(1.0f > a3) & (a4 ^ 1)) != 0) {
        if (__builtin_expect(!!(v7 != -1 && v11 >= v7), 0)) {
            *(uint32_u *)v1 = 0;
            *(uint32_u *)v2 = 800;
            return 0;
        }
        if (__builtin_expect(!!(v7 == -1 && v11 == 20), 0)) {
            *(uint32_u *)v10 = 19;
            *(uint64_u *)v15 = *(uint64_u *)(v9 + 0xb0fc);
            *(uint32_u *)(v9 + 0xb020) = *(uint32_u *)(v9 + 0xb104);
        }
        *(float_u *)v1 = f32_fma(-v14, 0.5f, 0.5f);
        *(uint32_u *)v2 = 800;
        v18 = f32_fma(0.5f, as_f32((uint32_t)v13), -(v14 * v6->f0x10_f32));
        v13 = ~insert128(v13, (uint32_t)-(int32_t)(v18 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v18)), 0, 32);
    } else {
        *(uint32_u *)v1 = 0x3f800000;
        if (v11 >= v7) {
            if (v7 != -1 || v11 == 20) {
                if (v11 < 1) {
                    v19 = 0;
                } else {
                    v20 = v15;
                    v21 = 0xffffffff;
                    v22 = 0;
                    v23 = 0x3f800000;
                    do {
                        v24 = *(uint32_u *)v20;
                        v25 = (uint8_t)((uint32_t)v_fcmp_olt32x4(v24, v13) & (uint32_t)v_fcmp_olt32x4(v24, v23)) & 1;
                        v26 = v25 == 0 ? v21 : (uint32_t)v22;
                        if (v25 != 0) {
                            v23 = v24;
                        }
                        v22 = v22 + 1;
                        v20 = v20 + 12;
                        v21 = v26;
                    } while ((uint32_t)v11 != v22);
                    if (v26 < 0) {
                        v19 = 0;
                    } else {
                        if (as_f32((uint32_t)v13) - as_f32((uint32_t)v23) > 0.2f) {
                            v27 = v11 - 1;
                            v28 = (uint64_t)v27 * 3;
                            *(uint32_u *)v10 = v27;
                            v19 = v26;
                            goto L_b35;
                        }
                        v19 = v26;
                    }
                }
                if (v7 != -1) {
                    return 0;
                }
                v29 = (int64_t)v11 - 1;
                *(uint32_u *)v10 = v29;
                v28 = v29 * 3;
            L_b35:
                v30 = v15 + (v28 << 2);
                v31 = v15 + (uint64_t)v19 * 12;
                *(uint32_u *)(v31 + 8) = *(uint32_u *)(v30 + 8);
                *(uint64_u *)v31 = *(uint64_u *)v30;
            }
        }
    }
    v33 = *(uint32_u *)&g_14aa31a7c;
    v32 = *(uint32_u *)v10;
    *(uint32_u *)v10 = v32 + 1;
    v34 = v15 + (int64_t)v32 * 12;
    *(uint32_u *)v34 = v13;
    *(uint32_u *)(v34 + 4) = v33;
    *(uint8_t *)(v34 + 8) = a4;
    return v4;
}
