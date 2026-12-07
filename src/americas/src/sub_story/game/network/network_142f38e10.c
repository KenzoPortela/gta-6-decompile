#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f38e10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c24f0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_142f38e10(struct s_142f38e10_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    struct s_142f38e10_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v11;
    struct s_142f38e10_33 *v8;
    struct s_142f38e10_34 *v9;
    uint64_t v10, v13, v14, v17, v18, v19, v22;
    uint32_t v12, v15, v16, v23;
    void *v20, *v21, *v26;
    uint8_t v24, v25;
    uint128_t local_58;

    v1 = (struct s_142f38e10_32 *)a5;
    local_58 = *(uint128_t *)a2;
    if (sub_142f39060(v1->f0x2ab8_64, &local_58) != 0) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a2)) & 7) == 0) {
        return 0;
    }
    v2 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) == 0) {
        return 0;
    }
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0) {
        return 0;
    }
    v8 = *(ptr_u *)&g_149e40a68;
    v9 = (struct s_142f38e10_34 *)sub_1400ff260(v8->f0x158_64, v8->f0x160_16, a4);
    if (v9 == NULL) {
        return 0;
    }
    v10 = sub_1409a5630(v9->f0x68_64);
    if ((uint32_t)v10 != a1->f0x8_32) {
        return 0;
    }
    if (0.0f >= v9->f0x34_f32 || 0.0f >= v9->f0x38_f32) {
        return 0;
    }
    v11 = *(uint128_t *)a2;
    v12 = v1->f0x23a4_32;
    if (v12 != v1->f0x23a0_32) {
        v13 = v12;
        v14 = v1->f0x23a8_64;
    } else {
        v15 = (v12 > 1 ? v12 >> 1 : 1) + v12;
        v14 = sub_144d9c140(16, (uint64_t)v15 << 6);
        v16 = v1->f0x23a4_32;
        if (v16 != 0) {
            v17 = (uint64_t)v16 << 6;
            v18 = v1->f0x23a8_64 + 49;
            v19 = 0;
            do {
                v20 = (void *)(v14 + v19);
                if (v20 != NULL) {
                    v21 = (void *)(v18 + v19);
                    *(uint64_u *)v20 = *(uint64_u *)(v21 - 49);
                    *(uint128_t *)(v20 + 16) = *(uint128_t *)(v21 - 33);
                    *(uint128_t *)(v20 + 32) = *(uint128_t *)(v21 - 17);
                    *(uint8_t *)(v20 + 48) = *(uint8_t *)(v21 - 1);
                    *(uint8_t *)(v20 + 49) = *(uint8_t *)v21;
                }
                v19 = v19 + 64;
            } while (v17 != v19);
        }
        v22 = v1->f0x23a8_64;
        if (__builtin_expect(!!(v22 != 0), 0)) {
            sub_144d9c130(v22);
        }
        v1->f0x23a8_64 = v14;
        v1->f0x23a0_32 = v15;
        v13 = v1->f0x23a4_32;
    }
    v23 = v13 + 1;
    v1->f0x23a4_32 = v23;
    v24 = 1;
    if (v14 == 0) {
        return v24;
    }
    v25 = a6;
    v26 = (void *)(v14 + ((uint64_t)(uint32_t)v13 << 6));
    *(ptr_u *)v26 = v9;
    *(uint128_t *)(v26 + 16) = v7;
    *(uint128_t *)(v26 + 32) = v11;
    *(uint8_t *)(v26 + 48) = 1;
    *(uint8_t *)(v26 + 49) = v25;
    return v24;
}

uint64_t sub_142f39060(struct s_142f39060_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint16_t v3;
    uint128_t local_18;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        local_18 = *(uint128_t *)a2;
        v2 = (void *)a1->f0x80_64;
        v3 = a1->f0x88_16;
        v1 = sub_142f246c0(v2, v3, &local_18);
    }
    return v1;
}
