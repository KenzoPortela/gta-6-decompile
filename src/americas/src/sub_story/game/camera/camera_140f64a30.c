#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f64a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/script/script_1400c7190.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_14089b7c0.h"
#include "americas/src/sub_story/game/audio/audio_1411daac0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/script/script_14520ee90.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140f64a30(void)
{
    sub_140f64a40();
    return 1;
}

void sub_140f64a40(void)
{
    uint64_t v1, v5, v9, v11, v17, v18;
    uint32_t v2, v12, v15, v16, v20;
    int32_t v3, v7, v8, v14;
    uint8_t v4, v10;
    struct s_140f64a40_32 *v6;
    uint128_t v13, v23, v24, v25, v26;
    struct s_140f64a40_33 *v19;
    void *v21, *v22;
    uint8_t local_7118[100];
    uint32_t local_70b4;
    uint8_t local_70b0[8];
    uint128_t local_70a8;
    uint128_t local_7098;
    uint128_t local_7088;
    uint8_t local_7078[4096];
    uint8_t local_6078[4096];
    uint8_t local_5078[4096];
    uint8_t local_4078[4096];
    uint8_t local_3078[4096];
    uint8_t local_2078[4096];
    uint8_t local_1078[4096];

    __chkstk();
    v1 = sub_144f92d40(sub_145073c10(), 0, 0);
    v2 = (uint8_t)v1 == 0 ? 0 : (uint32_t)*(uint8_t *)&g_14ab83d33 ^ 1;
    sub_144f8c5c0(&local_7088);
    if ((uint8_t)sub_1400c7190() == 0) {
        v3 = 50;
    } else {
        v4 = *(uint8_t *)&g_147c1cc58;
        if (v4 == 255) {
            v3 = 0;
        } else {
            v5 = *(uint64_u *)&g_147c1cc50 + (uint64_t)v4 * 40;
            v3 = (*(uint32_u *)(v5 + 20) * (uint64_t)*(uint32_u *)(v5 + 4)) >> 2;
        }
    }
    v6 = *(ptr_u *)&g_1499ab038;
    v7 = f32_to_i32_trunc((float)(int64_t)(uint64_t)v6->f0xc_32 * 0.9f) - v6->f0x10_32;
    v8 = ~(v7 >> 31) & v7;
    if (v8 < v3) {
        if (v7 <= 0) {
            return;
        }
        v3 = v8;
    }
    sub_140004b40(&g_147c1cc70);
    v9 = 0;
    do {
        *(v256_u *)(local_7118 + (v9 << 2) + 160) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        v9 = v9 + 8;
    } while (v9 != 1024);
    v10 = *(uint8_t *)&g_147c1cc58;
    if (v10 == 255) {
        sub_144d9dab0(&g_147c1cc70);
        return;
    }
    v11 = *(uint64_u *)&g_147c1cc50 + (uint64_t)v10 * 40;
    v12 = (uint32_t)((*(uint32_u *)(v11 + 20) * (uint64_t)*(uint32_u *)(v11 + 4)) >> 2);
    if (v12 == 0) {
        sub_144d9dab0(&g_147c1cc70);
        return;
    }
    v13 = local_7088;
    *(uint32_u *)local_70b0 = 0;
    v14 = (int32_t)(v12 + 3) >> 2;
    local_70b4 = v14;
    if (v14 < 1) {
        sub_144d9dab0(&g_147c1cc70);
        return;
    }
    *(uint32_u *)&local_70b0[4] = v2;
    v15 = v2;
    do {
        local_70a8 = v13;
        v16 = (uint32_t)sub_142bfd430(local_7078, local_6078, local_5078, local_4078, local_3078, local_2078, local_1078, &g_147c1cc48, local_70b0, &local_70b4, &local_70a8, v15);
        if (v16 == 0) goto continue_b19;
        v17 = (uint64_t)v16 << 2;
        v18 = 0;
        do {
            v19 = *(ptr_u *)&g_14abbe2e8;
            v20 = *(uint32_u *)(local_7118 + v18 + 160) & 0x1ffff;
            if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & v19->f0x30_32) != 0) goto continue_b18;
            v21 = (void *)v19->f0x0_64;
            if (v21 == NULL) goto continue_b18;
            v22 = v21 + v20 * v19->f0x8_32;
            local_7098 = *(uint128_t *)(v22 + 112);
            sub_144dc3790(&local_7098, &local_70a8);
            v23 = v_fsub32x4(local_70a8, v13);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            ((void (*)(FD_ANYARGS))sub_14509c710)(*(uint8_t *)(v22 + 256),   &v26);
            if (!(as_f32((uint32_t)v26) * as_f32((uint32_t)v26) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))))) goto continue_b18;
            if ((int32_t)sub_1411dabf0(*(uint64_u *)&g_14ab5d000, v22) < 0) goto continue_b18;
            sub_14520eee0(&g_147c1cc48, *(uint32_u *)(v22 + 156));
            if (v3 < 2) {
                sub_144d9dab0(&g_147c1cc70);
                return;
            }
            v3 = v3 - 1;
        continue_b18:
            v18 = v18 + 4;
        } while (v17 != v18);
    continue_b19:
        v15 = *(uint32_u *)&local_70b0[4];
    } while (v3 >= 1 && (int32_t)local_70b4 > 0);
    sub_144d9dab0(&g_147c1cc70);
    return;
}
