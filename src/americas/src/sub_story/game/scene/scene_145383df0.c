#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145383df0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14025c690.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2350.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e23e0.h"
#include "americas/src/sub_story/game/task/ai_140bc73b0.h"
#include "americas/src/sub_story/game/audio/audio_1420f6b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

int32_t sub_145383df0(struct s_145383df0_0 *a1)
{
    uint64_t rsi;
    struct s_145383df0_32 *v1;
    uint32_t v2, v10;
    struct s_145383df0_33 *v3;
    uint8_t v4;
    uint128_t v5, v6, v7;
    float v8, v9, v13;
    struct s_145383df0_36 *v11;
    struct s_145383df0_37 *v12;
    bool v14;
    struct s_145383df0_34 *v15;
    uint32_t local_1c;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_145383df0_32 *)a1->f0x48_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (((v1 == NULL) | ((a1->f0x154_8 & 1) == 0)) != 0) {
        return v2;
    }
    v3 = (struct s_145383df0_33 *)v1->f0x20_64;
    if (v3 != NULL && (v3->f0x52_8 & 1) != 0) {
        return 0;
    }
    if (v1->f0x30_8 == 2) {
        if ((uint8_t)sub_14510c570() != 0 || *(uint8_t *)&g_14aab85a4 != 0 || *(uint8_t *)&g_14aab85a5 != 0) {
            return v2;
        }
        v4 = v1->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v4, v1->f0x9c_32, &local_1c) == 0) {
            v5 = 0;
        } else {
            v5 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v4 << 3)) + 8) + ((uint64_t)local_1c << 4));
        }
        if (*(float_u *)&g_149edd9a8 > *(float_u *)(g_149e56e64 + ((uint64_t)*(uint8_t *)&g_149e56e70 << 2))) {
            return 0;
        }
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32))) > 0.0f) {
            return 0;
        }
        return sub_1406e23e0(v1);
    }
    if ((uint8_t)sub_1406e2350(a1, v1) == 0) {
        return 0;
    }
    if (*(float_u *)&g_149edd9a8 > *(float_u *)(g_149e56e64 + ((uint64_t)*(uint8_t *)&g_149e56e70 << 2))) {
        return 0;
    }
    if (v1->f0x30_8 != 4) {
        return v2;
    }
    v10 = v1->f0x9c_32;
    if ((uint8_t)sub_1450ed730(v10) != 0) {
        v11 = (struct s_145383df0_36 *)sub_145112f90(v10);
        if (v11 != NULL) {
            v12 = (struct s_145383df0_37 *)v11->f0x10_64;
            if (v12 != NULL) {
                if ((*(uint8_t *)(v12->f0x40_64 + 101) & 1) != 0) {
                    return 0;
                }
                v13 = *(float_u *)(g_149e56ec4 + ((uint64_t)*(uint8_t *)&g_149e56ed0 << 2));
                v14 = f32_unordered(v13, 0.0f);
                if (f32_lessgreater(v13, 0.0f) || v14) {
                    return 0;
                }
            }
        }
    }
    v15 = (struct s_145383df0_34 *)sub_144de6230(v10);
    if (v15 == NULL) {
        return v2;
    }
    if (v15->f0x30_8 != 2) {
        return v2;
    }
    return 0;
}
