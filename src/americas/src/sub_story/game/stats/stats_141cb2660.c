#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cb2660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/stats/stats_14106ab00.h"
#include "americas/src/sub_story/game/renderer/renderer_141124140.h"
#include "americas/src/sub_story/game/stats/stats_141baa840.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff6970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"

int32_t sub_141cb2660(void *a1, void *a2)
{
    struct s_141cb2660_32 *v1;
    struct s_141cb2660_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v23;
    uint32_t v8, v24, v26;
    uint64_t v9, v16, v19, v25, v28;
    v256_t v10, v11, v12, v13, v14, v15;
    struct s_141cb2660_36 *v17;
    uint16_t v18;
    struct s_141cb2660_37 *v20, *v22;
    void *v21;
    struct s_141cb2660_41 *v27;
    uint8_t local_e88[37];
    uint64_t local_e58;
    uint8_t local_e50[8];
    uint128_t local_e48;
    uint128_t local_e38;
    uint8_t local_e28[16];
    uint8_t local_e18[16];
    uint128_t local_e08;
    uint8_t local_df8[40];
    uint8_t local_dd0[1256];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_141cb2660_32 *)VCALL(a2, 1)(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141cb2660_33 *)sub_144fbbe70(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(v2->f0x50_64 + 13) != 1) {
        return 0;
    }
    v3 = sub_140686df0(v2->f0x8_64);
    v4 = sub_1411243c0(v2->f0x8_64);
    sub_144fbdf60(v2, local_8e8);
    v5 = *(uint128_t *)&local_8c0[8];
    v6 = (uint32_t)v4;
    local_e58 = 0;
    v7 = (uint128_t)as_u32(as_f32((uint32_t)v4) * 0.5f);
    sub_14106df50(local_e50, &local_e58);
    *(uint32_u *)&local_448[368] = 0;
    *(uint64_u *)&local_e88[16] = 0;
    *(uint128_t *)local_e88 = 0;
    *(uint64_u *)&local_e88[24] = 0x1ffffffff;
    *(uint32_u *)&local_e88[32] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    *(uint8_t *)&local_e88[36] = 0;
    sub_144f63ee0(local_df8);
    if (*(uint8_t *)(*(uint64_u *)local_df8 + 30) != 3) {
        memcpy(local_8e8, local_df8, 1296);
    } else {
        v8 = *(uint32_u *)&local_df8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_df8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v8 != 0) {
            v9 = (uint64_t)v8 << 2;
            if (v8 >= 257) {
                *(uint32_u *)&local_8e8[32] = v8;
            }
            memcpy(local_8c0, local_dd0, v9);
            *(uint32_u *)&local_8e8[36] = v8;
        }
        v10 = *(v256_u *)&local_dd0[1056];
        v11 = *(v256_u *)&local_dd0[1088];
        v12 = *(v256_u *)&local_dd0[1024];
        *(v256_u *)&local_8c0[1101] = *(v256_u *)&local_dd0[1101];
        *(v256_u *)&local_8c0[1088] = v11;
        *(v256_u *)&local_8c0[1056] = v10;
        v13 = *(v256_u *)&local_dd0[1144];
        v14 = *(v256_u *)&local_dd0[1176];
        *(v256_u *)&local_8c0[1024] = v12;
        *(v256_u *)local_448 = v13;
        *(v256_u *)&local_448[32] = v14;
        v15 = *(v256_u *)&local_dd0[1224];
        *(v256_u *)&local_448[64] = *(v256_u *)&local_dd0[1208];
        *(v256_u *)&local_448[80] = v15;
    }
    v16 = local_e58;
    *(ptr_u *)local_8e8 = local_448;
    *(uint64_u *)&local_8c0[1096] = 128;
    *(uint64_u *)&local_8c0[1104] = 128;
    *(uint64_u *)&local_8c0[1112] = v16;
    *(uint8_t *)&local_448[31] = *(uint8_t *)&local_448[31] | 0x20;
    v17 = (struct s_141cb2660_36 *)sub_144febb80(local_8e8);
    v17->f0x60_8 = 1;
    *(ptr_u *)&local_448[376] = local_e88;
    sub_144ec6720();
    v18 = *(uint16_u *)&local_e88[28];
    v19 = (uint32_t)v18 << 6;
    v20 = (struct s_141cb2660_37 *)sub_144f97130(v19);
    if (v18 != 0 && v20 != NULL) {
        v21 = (void *)v20 + v19;
        v22 = v20;
        do {
            *(v256_u *)((void *)v22 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v22 = v256(0, 0, 0, 0);
            v22->f0x20_64 = 0xffffffff00000000;
            v22->f0x28_16 = 0xffff;
            v22 = (void *)v22 + 64;
        } while (v22 != v21);
    }
    *(ptr_u *)local_e88 = v20;
    sub_144ec6670();
    *(uint8_t *)&local_e88[36] = 1;
    sub_144f65500(*(uint64_u *)local_8e8, *(uint64_u *)local_e88, *(uint16_u *)&local_e88[28], 0);
    v23 = (uint32_t)v3;
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_e88;
    local_e08 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    *(uint128_t *)local_df8 = v_shuffle32x4(v5, v_fadd32x4(v5, v_shuffle32x4(v7, v7, 0, 0, 0, 0)), 0, 1, 6, 3);
    *(uint128_t *)&local_df8[16] = v_shuffle32x4(v5, v_fsub32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0)), 0, 1, 6, 3);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v17, local_df8, &local_e08, 0);
    *(uint64_u *)local_df8 = 0;
    *(ptr_u *)&local_df8[8] = (void *)sub_141ff6970;
    sub_1451ae490(local_8e8, local_df8);
    sub_1400d0610(local_8e8, 0);
    v24 = *(uint32_u *)(*(uint64_u *)local_e88 + 32);
    v25 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v24 << 4);
    if (*(uint16_u *)(v25 + 8) != (uint16_t)(v24 >> 16)) {
        v26 = 0;
    } else if (*(uint64_u *)v25 == 0) {
        v26 = 0;
    } else {
        v27 = (struct s_141cb2660_41 *)sub_14540d1f0(v24);
        if (v27 == NULL) {
            v26 = 0;
        } else if (((uint32_t)28 >> (v27->f0x30_32 & 0x1f)) & 1) {
            local_e38 = *(uint128_t *)((void *)v27 + 112);
            sub_144dc3790(&local_e38, local_e18);
            local_e48 = *(uint128_t *)(a1 + 112);
            sub_144dc3790(&local_e48, local_e28);
            v26 = (uint32_t)sub_141baa840(v2, local_e28, local_e18);
        } else {
            v26 = 0;
        }
    }
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v28 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v28 && v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(local_8e8);
    sub_144e510e0(local_e88);
    return v26;
}
