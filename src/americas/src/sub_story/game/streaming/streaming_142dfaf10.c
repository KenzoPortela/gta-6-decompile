#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfaf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_14157adc0.h"
#include "americas/src/sub_story/game/network/network_141a2a680.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/task/ai_142de8980.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfb280.h"
#include "americas/src/sub_story/game/scene/scene_1440c78c0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"

void sub_142dfaf10(struct s_142dfaf10_0 *a1, uint32_t a2, void *a3)
{
    struct s_142dfaf10_32 *v1;
    uint64_t v2, v10, v11, v12, v15, v20, v22, v23, v27;
    void *v3, *v26;
    uint128_t v4, v8, v9, v19;
    uint32_t v5, v7, v18, v24, v25;
    uint16_t v6, v21;
    struct s_142dfaf10_33 *v13;
    struct s_142dfaf10_34 *v14;
    uint8_t v16;
    struct s_142dfaf10_35 *v17;
    uint32_t local_144;
    uint64_t local_140;
    uint8_t local_138[32];
    uint8_t local_118[16];
    uint8_t local_108[32];
    uint8_t local_e8[64];
    uint8_t local_a8[53];

    if ((int32_t)a2 < 0) {
        return;
    }
    if (a1->f0xe4_32 < a2) {
        return;
    }
    v1 = (struct s_142dfaf10_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2;
    local_140 = v2;
    v3 = (void *)a1 + v2 * 40;
    VCALL(a1, 20)(a1, local_e8);
    v4 = v_fmuladd32x4(0, *(uint128_u *)&local_e8[32], v_fmuladd32x4(0, *(uint128_u *)&local_e8[16], v_fmuladd32x4(0, *(uint128_t *)local_e8, *(uint128_u *)&local_e8[48])));
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_e8[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_e8 = 0x3f800000;
    *(uint32_u *)&local_e8[20] = 0x3f800000;
    *(uint32_u *)&local_e8[40] = 0x3f800000;
    *(uint128_t *)&local_e8[48] = v4;
    v5 = v1->f0x80_32;
    v6 = v1->f0xd8_16;
    if (v6 == 0) {
        v7 = 0;
        v8 = 0;
        v9 = 0;
    } else {
        v10 = v1->f0xd0_64 + ((a2 % v6) << 6);
        v7 = *(uint32_u *)(v10 + 60);
        v8 = *(uint128_t *)v10;
        v9 = *(uint128_t *)(v10 + 16);
    }
    v11 = *(uint64_u *)(v3 + 256);
    local_144 = v7;
    sub_140e2a370(local_138, v11);
    v12 = (~*(uint32_u *)local_138 & 0x3fffff) != 0 ? v11 : 0xefffd54f1d2716a5;
    sub_141a2a7c0(local_118, a1);
    *(uint32_u *)local_a8 = v5;
    *(uint32_u *)&local_a8[4] = 0;
    *(uint128_t *)&local_a8[16] = v8;
    *(uint128_t *)&local_a8[32] = v9;
    *(uint32_u *)&local_a8[48] = 0;
    *(uint8_t *)&local_a8[52] = 1;
    v13 = (struct s_142dfaf10_33 *)sub_142dead00(v12, local_e8, (void *)a1 + 556, local_118, local_a8);
    if (v13 == NULL) {
        *(uint32_u *)(v3 + 244) = 0;
    } else {
        v14 = (struct s_142dfaf10_34 *)VCALL(a1, 71)(a1);
        if (v14 == NULL) {
            v15 = 0x1ffff;
        } else {
            v16 = v14->f0x30_8;
            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3));
            v18 = (uint32_t)(((uint64_t)v14 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            v15 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
        }
        sub_144dd57c0(local_108, 0, sub_142de06c0, 0, 0);
        *(ptr_u *)&local_108[24] = (void *)sub_140644000;
        v19 = *(uint128_u *)local_108;
        *(uint64_u *)&local_138[16] = *(uint64_u *)&local_108[16];
        v20 = *(uint64_u *)&local_108[24];
        *(uint128_u *)local_138 = v19;
        *(uint64_u *)&local_138[24] = v20;
        v21 = *(uint16_u *)a3;
        if (v21 != 0) {
            v22 = (int64_t)(int32_t)(a2 - 1) * 1717986919;
            if ((uint32_t)((int64_t)v22 >> 33) + (uint32_t)(v22 >> 63) == (uint32_t)((local_140 * 0xcccccccd) >> 34)) {
                v23 = v21;
                goto L_b13;
            }
        }
        v23 = sub_1440c78c0();
        *(uint16_u *)a3 = v23;
    L_b13:
        if ((*(uint8_t *)(v3 + 265) & 1) == 0) {
            v24 = 0xffffffff;
        } else {
            v24 = *(uint32_u *)(v3 + 236);
        }
        *(v256_u *)((void *)v13 + 104) = *(v256_u *)local_138;
        v13->f0x88_32 = 0x1ffff;
        v13->f0x90_64 = v15;
        v13->f0x98_8 = 0;
        v13->f0xe4_32 = v24;
        v13->f0xe0_16 = v23;
        v13->f0x158_8 = v13->f0x158_8 | 6;
        v13->f0xec_8 = 1;
        sub_14157adc0(local_108, local_118);
        v25 = local_144;
        *(uint32_u *)&local_108[16] = a2;
        v26 = (void *)v13 + 240;
        *(uint32_u *)&local_108[20] = v25;
        v27 = v13->f0x150_64;
        if (v27 != 0) {
            ((fn_t)v27)(v26, local_118);
        }
        sub_14157adc0(v26, local_108);
        v13->f0x100_64 = *(uint64_u *)&local_108[16];
        v13->f0x140_64 = (uint64_t)sub_142dfb280;
        v13->f0x148_64 = (uint64_t)sub_142dfb580;
        v13->f0x150_64 = (uint64_t)sub_140004380;
        *(uint32_u *)(v3 + 244) = 1;
    }
    return;
}
