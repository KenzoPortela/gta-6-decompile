#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140445090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/physics/physics_14012c1f0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/audio/audio_1418d1980.h"
#include "americas/src/sub_story/game/system/system_141e92620.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140445090(struct s_140445090_0 *a1, struct s_140445090_1 *a2, struct s_140445090_2 *a3)
{
    void *v1;
    uint64_t v2, v3, v6, v20, v22, v23;
    struct s_140445090_34 *v4;
    struct s_140445090_36 *v5;
    uint16_t v7;
    struct s_140445090_37 *v8;
    uint8_t v9;
    struct s_140445090_38 *v10;
    float v11, v12;
    uint128_t v13, v14, v15, v16, v17, v21, v24;
    struct s_144e43940_1 *v18, *v19;
    uint128_t local_168;
    uint8_t local_158[60];
    uint8_t local_118[12];
    uint64_t local_100;
    uint8_t local_f8[32];
    uint8_t local_d8[48];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (sub_144ecd470(*(uint64_u *)(v1 + 56)) == (uint64_t)a2) {
        return;
    }
    v2 = a3->f0x8_64;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        return;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return;
    }
    v5 = *(ptr_u *)(v4->f0x8_64 + 32);
    if (v5 == NULL) {
        return;
    }
    v6 = v2 >> 32;
    if ((uint16_t)(v2 >> 32) != 0xfffe && v5->f0x10_8 == 6) {
        v7 = (uint16_t)sub_1403dc2f0(v4, v6);
        if (v7 == 0xffff || v7 >= v5->f0x9a_16) {
            return;
        }
        v5 = *(ptr_u *)(v5->f0x70_64 + ((uint64_t)v7 << 3));
        if (v5 == NULL) {
            return;
        }
    }
    if (v5->f0x18_32 != 0xc21c1aec) {
        return;
    }
    v8 = (struct s_140445090_37 *)a1->f0x928_64;
    v9 = v8->f0xc_8;
    if (v9 != (uint8_t)((((uint8_t)((((uint64_t)v8 & 0xffffffffffffff00) | v9) - 1) > 1) << 1) + 2)) {
        return;
    }
    v10 = (struct s_140445090_38 *)sub_144db7a10(a2->f0x9c_32);
    local_78 = u128(0x3f800000, 0x0);
    sub_141204020(a1->f0x860_64, local_118, &local_78);
    if (v10 == NULL) {
        return;
    }
    v11 = *(float_u *)&local_118[8];
    local_a8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_a8, local_158);
    v12 = *(float_u *)&local_158[8];
    v13 = sub_140af7390(a2, 0);
    if (v11 > v12 - as_f32((uint32_t)v13) + v10->f0x55c_f32) {
        return;
    }
    if ((uint8_t)sub_1418d1980(a1, a2, 0) == 0) {
        return;
    }
    sub_144e409c0(v10, &local_88);
    v14 = local_88;
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 1.0f)) {
        return;
    }
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(&g_14ab767a8, 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v17 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_d8[16] = *(uint64_u *)&g_14ab767b0;
    *(uint128_t *)local_d8 = v17;
    v18 = (struct s_144e43940_1 *)a2->f0x38_64;
    if (v18 == NULL) {
        *(uint64_u *)local_f8 = 0xffffffff00000000;
        v19 = NULL;
    } else {
        sub_144e43930(v18, local_f8);
        v19 = (struct s_144e43940_1 *)a2->f0x38_64;
    }
    v20 = *(uint64_u *)local_f8;
    v21 = *(uint128_t *)local_d8;
    *(ptr_u *)local_158 = local_158;
    *(uint32_u *)&local_158[8] = 10;
    *(uint32_u *)&local_158[24] = 0;
    *(uint8_t *)&local_158[28] = 0;
    *(uint64_u *)&local_158[16] = v20;
    v22 = *(uint64_u *)&local_d8[16];
    *(uint128_u *)&local_158[32] = v21;
    *(uint64_u *)&local_158[48] = v22;
    *(uint32_u *)&local_158[56] = 0;
    sub_1451eda70(local_158);
    local_168 = *(uint128_t *)((void *)a3 + 112);
    local_98 = *(uint128_u *)((void *)a3 + 96) ^ u128(0x8000000080000000, 0x8000000080000000);
    v23 = a3->f0x8_64;
    sub_144e43940(&local_100, v19);
    sub_141e92620(v1, local_158, &local_168, &local_98, local_100, v23);
    if ((uint8_t)sub_140332520(v1, local_158) != 0) {
        v24 = local_168;
        *(ptr_u *)local_f8 = local_d8;
        *(ptr_u *)&local_f8[8] = (void *)sub_143cafcd0;
        *(ptr_u *)local_d8 = a2;
        *(ptr_u *)&local_d8[8] = v1;
        *(ptr_u *)&local_f8[16] = (void *)sub_1405591b0;
        *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
        *(uint128_t *)&local_d8[16] = v24;
        *(uint64_u *)&local_d8[32] = v23;
        *(ptr_u *)&local_d8[40] = v10;
        sub_1402e5b80(6, local_f8);
    }
    return;
}
