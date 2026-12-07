#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451586e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/stats/stats_14003a6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030c4c0.h"

int32_t sub_1451586e0(struct class_146677d50 *a1, float a2, float a3, uint32_t a4)
{
    uint64_t rax;
    uint64_t v1, v3;
    float v2;
    void *v4, *v5;

    if (__builtin_expect(!!(0.0f >= a2), 1)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    if (0.0f >= a3) {
        v1 = 0;
    } else {
        v2 = a2 / a3;
        v3 = a4;
        v4 = (void *)a1 + (v3 << 3);
        v5 = v4 + 44;
        if (__builtin_expect(!!(!(v2 >= *(float_u *)v5)), 0)) {
            v1 = sub_145158750(a1->f0x8_64, v2, a4);
            *(float_u *)v5 = v2;
            *(uint8_t *)(v4 + 48) = v1;
        } else {
            v1 = *(uint8_t *)(v4 + 48);
        }
    }
    return v1;
}

int32_t sub_145158750(struct s_145158750_0 *a1, float a2, uint64_t a3)
{
    uint64_t rsi;
    int32_t v1, v9, v13, v16, v21;
    uint32_t v2;
    uint64_t v3, v4, v5, v10, v14, v17, v18, v22;
    struct s_145158750_0 *v6;
    float v7, v19, v20;
    uint8_t v8;
    int64_t v11;
    struct s_145158750_32 *v12;
    uint128_t v15;

    v1 = a1->f0x20_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = (uint64_t)(uint32_t)v1 & 0x7fffffff;
    if (v3 == 0) {
        return v2;
    }
    v4 = *(uint64_u *)&g_149fe5f78;
    v5 = *(uint64_u *)&g_149fe64f0;
    v6 = (struct s_145158750_0 *)((v1 < 0 ? v5 : v4) + v3);
    v7 = 1.0f;
    for (;;) {
        v8 = v6->f0x14_8;
        if (v8 < 28) {
            if ((uint32_t)((uint64_t)v8 - 26) > 1) {
                if (v8 == 11) {
                    v9 = v6->f0x18_32;
                    v10 = (uint64_t)(uint32_t)v9 & 0x7fffffff;
                    if (__builtin_expect(!!(v10 == 0), 1)) {
                        v11 = 0;
                    } else {
                        v12 = (struct s_145158750_32 *)((v9 < 0 ? v5 : v4) + v10);
                        v11 = 0;
                        while ((void *)v12 != a1) {
                            v13 = v12->f0x1c_32;
                            v14 = (uint64_t)(uint32_t)v13 & 0x7fffffff;
                            if (v14 == 0) {
                                v11 = 0;
                                break;
                            }
                            v11 = (uint32_t)v11 + 1;
                            v12 = (struct s_145158750_32 *)((v13 < 0 ? v5 : v4) + v14);
                        }
                    }
                    ((uint64_t (*)(FD_ANYARGS))sub_14003a6f0)(v6, v11,   &v15);
                    v7 = as_f32((uint32_t)v15) * v7;
                    a3 = (uint32_t)a3;
                } else if (v8 == 5 && v6->f0x58_64 == 0) {
                    if ((uint32_t)a3 != 0 && v6->f0xf0_8 == 1) {
                        if (v6->f0xe0_f32 > 0.001f) goto L_b8;
                    }
                    v16 = v6->f0x18_32;
                    v17 = (uint64_t)(uint32_t)v16 & 0x7fffffff;
                    if (v17 == 0) {
                        v18 = 0;
                    } else if (v16 < 0) {
                        v18 = v17 + v5;
                    } else {
                        v18 = v17 + v4;
                    }
                    v19 = v6->f0xe0_f32;
                    if ((uint64_t)a1 == v18) {
                        v20 = 1.0f - v19;
                    } else {
                        v20 = v19;
                    }
                    v7 = v20 * v7;
                }
            } else if ((uint32_t)a3 == 0) break;
        } else if (v8 == 28 || v8 == 30) {
            if ((uint32_t)a3 < 2) break;
        }
    L_b8:
        if (__builtin_expect(!!(a2 > v7), 1)) {
            v2 = 0;
            break;
        }
        v21 = v6->f0x20_32;
        v22 = (uint64_t)(uint32_t)v21 & 0x7fffffff;
        if (v22 == 0) break;
        a1 = v6;
        v6 = (struct s_145158750_0 *)((v21 < 0 ? v5 : v4) + v22);
    }
    return v2;
}
