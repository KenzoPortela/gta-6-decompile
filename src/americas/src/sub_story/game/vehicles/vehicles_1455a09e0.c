#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455a09e0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/physics/physics_1409f7070.h"
#include "americas/src/sub_story/game/streaming/streaming_1413ae6e0.h"
#include "americas/src/sub_story/game/audio/audio_141568460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/script/script_1453c7c60.h"
#include "americas/src/sub_story/game/physics/physics_1453f1c70.h"
#include "americas/src/sub_story/game/peds/peds_1454bd150.h"

void sub_1455a09e0(void)
{
    void *v1;
    uint64_t v2, v11, v15, v20;
    struct s_1455a09e0_32 *v3;
    uint32_t v4, v10, v12, v13, v17, v18;
    float v5, v6;
    uint128_t v7, v8, v9;
    struct s_1455a09e0_33 *v14;
    struct s_140799f90_1 *v16;
    struct s_1455a09e0_34 *v19;
    struct s_140799f90_1 *v21;
    uint128_t local_108;
    uint8_t local_f8[36];

    v1 = (void *)&g_14aabf1fc;
    v2 = 0;
    do {
        if (*(uint8_t *)v1 != 1) goto continue_b2;
        v3 = *(ptr_u *)(v1 - 100);
        v4 = v2 < 6 ? (uint32_t)v2 : (uint32_t)(v2 + 2);
        v5 = v3->f0xec_f32;
        v6 = v3->f0x11c_f32;
        v7 = exp2f(v5 * 0.1660964f);
        v8 = exp2f(v6 * 0.1660964f);
        if ((v4 & 6) == 4) {
            ((void (*)(FD_ANYARGS))sub_1448480d0)(  &v9);
        } else {
            v9 = 0x3f800000;
        }
        v10 = *(uint32_u *)(v1 - 92);
        if (*(uint32_u *)&g_14aabed00 != v10) {
            if (*(uint32_u *)&g_14aabed50 != v10) {
                sub_141568800(&g_14aabc4b0, 0, v1 - 76, 0);
                goto continue_b2;
            }
            v11 = 0x2870;
        } else {
            v11 = 0x2820;
        }
        *(float_u *)(v1 - 8) = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6 + 99.0f) & v8)) * as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f <= v5 + 99.0f) & v7)) * as_f32((uint32_t)v9) * *(float_u *)(g_14aabc4f4 + v11);
    continue_b2:
        v1 = v1 + 128;
        v2 = v2 + 1;
    } while (v2 != 12);
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_14aabed00, *(uint16_u *)&g_14aabed02) != 0 && *(uint64_u *)&g_14aabecf8 != 0) {
        v12 = *(uint32_u *)&g_14aac05e0;
        if (v12 != 0) {
            v13 = *(uint32_u *)&g_14aabed00;
            v14 = *(ptr_u *)(*(uint64_u *)&g_14aac05d8 + ((uint64_t)(v13 % v12) << 3));
            for (; v14 != NULL; v14 = v14->f0x130_64) {
                if (v13 != v14->f0x0_32) continue;
                if (v14->f0xc_32 == 0) break;
                v15 = 0;
                v16 = (void *)v14 + 16;
                do {
                    if ((((uint32_t)v15 % 6) & 6) != 4 || *(uint8_t *)&g_149e52280 == 0) {
                        if ((uint8_t)sub_1453c7c60(0, v16) == 0) {
                            *(uint32_u *)&local_f8[32] = 0xfffcffff;
                            sub_145115a00(local_f8, &g_14aabece0);
                            local_108 = *(uint128_t *)&g_14aabecd0;
                            sub_140799f90(0, v16, &local_108, local_f8, 0);
                        }
                    }
                    v15 = v15 + 1;
                    v16 = (void *)v16 + 48;
                } while (v15 < v14->f0xc_32);
                break;
            }
        }
    }
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)&g_14aabed50, *(uint16_u *)&g_14aabed52) == 0 || *(uint64_u *)&g_14aabed48 == 0) {
        return;
    }
    v17 = *(uint32_u *)&g_14aac05e0;
    if (v17 == 0) {
        return;
    }
    v18 = *(uint32_u *)&g_14aabed50;
    v19 = *(ptr_u *)(*(uint64_u *)&g_14aac05d8 + ((uint64_t)(v18 % v17) << 3));
    for (; v19 != NULL; v19 = v19->f0x130_64) {
        if (v18 != v19->f0x0_32) continue;
        if (v19->f0xc_32 == 0) break;
        v20 = 0;
        v21 = (void *)v19 + 16;
        do {
            if ((((uint32_t)v20 % 6) & 6) != 4 || *(uint8_t *)&g_149e52280 == 0) {
                if ((uint8_t)sub_1453c7c60(0, v21) == 0) {
                    *(uint32_u *)&local_f8[32] = 0xfffcffff;
                    sub_145115a00(local_f8, &g_14aabed30);
                    local_108 = *(uint128_t *)&g_14aabed20;
                    sub_140799f90(0, v21, &local_108, local_f8, 1);
                }
            }
            v20 = v20 + 1;
            v21 = (void *)v21 + 48;
        } while (v20 < v19->f0xc_32);
        break;
    }
    return;
}
