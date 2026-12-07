#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdafa0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/peds/peds_144e27620.h"
#include "americas/src/sub_story/game/system/system_144e35140.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"

int32_t sub_145bdafa0(struct s_145bdafa0_0 *a1, struct s_1400746e0_0 *a2, int16_t a3, void *a4)
{
    uint64_t v1;
    void *v2, *v5, *v7;
    uint32_t v3, v4;
    uint128_t v6, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    v256_t v8, v11;
    uint32_t local_19c;
    uint8_t local_198[44];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_118[64];
    uint8_t local_d8[64];
    uint8_t local_98[64];

    if (a3 < 0 || (int16_t)a1->f0x34_16 <= a3) {
        return 0;
    }
    v1 = (uint16_t)a3;
    v2 = (void *)a1->f0x20_64;
    local_19c = 0xffffffff;
    sub_1400746e0(a2, *(uint32_u *)(v2 + v1 * 112 + 8), &local_19c);
    v3 = local_19c;
    v4 = ((uint64_t)&local_19c & 0xffffffffffffff00) | (uint8_t)(v3 != -1);
    if (v3 == -1) {
        return v4;
    }
    sub_144e35140(a2, v3, local_198);
    v5 = (void *)a1->f0x40_64;
    if (v5 == NULL) {
        v6 = 0x3f800000;
    } else {
        v7 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v5 + 8) + (v1 << 3));
        if (v7 == NULL) {
            v6 = 0x3f800000;
        } else {
            v8 = *(v256_u *)(v7 + 16);
            v9 = *(uint32_u *)&local_198[12];
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            *(v256_u *)&local_98[32] = *(v256_u *)(v7 + 48);
            *(v256_u *)local_98 = v8;
            v11 = *(v256_u *)(v7 + 112);
            *(v256_u *)local_d8 = *(v256_u *)(v7 + 80);
            v12 = *(uint128_t *)local_198;
            *(v256_u *)&local_d8[32] = v11;
            v13 = v_fadd32x4(v12, v12);
            v14 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
            *(uint128_t *)&local_118[48] = *(uint128_t *)&local_198[16];
            v15 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
            v16 = *(uint32_u *)&local_198[32];
            v17 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
            v18 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
            v19 = v_fmuladd32x4(v15, v13, v_fmul32x4(v17, v10));
            v20 = v_fmuladd32x4(v_fneg32x4(v10), v18, v_fmul32x4(v14, v13));
            v21 = v_fmuladd32x4(v_fneg32x4(v18), v15, v_fneg32x4(v_fmuladd32x4(v14, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v22 = *(uint32_u *)&local_198[36];
            *(uint128_t *)local_118 = v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_shuffle32x4(v20, v_shuffle32x4(v21, v19, 0, 5, 2, 3), 4, 5, 2, 3));
            v23 = *(uint32_u *)&local_198[40];
            *(uint128_t *)&local_118[16] = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_shuffle32x4(v19, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3));
            *(uint128_t *)&local_118[32] = v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v21, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3));
            sub_14536c8a0(&local_158, local_118, local_98, local_d8);
            v6 = local_158;
        }
    }
    local_168 = v6;
    *(uint32_u *)a4 = (uint32_t)sub_144e27620(&local_168);
    return v4;
}
