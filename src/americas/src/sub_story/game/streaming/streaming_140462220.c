#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140462220.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdef0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/scene/scene_141451030.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c1eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c1f30.h"

void sub_140462220(struct s_140462220_0 *a1)
{
    struct s_140462220_32 *v1;
    struct s_140462220_33 *v2;

    v1 = (struct s_140462220_32 *)a1->f0x0_64;
    v2 = (struct s_140462220_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v2 == NULL || (v2->f0x224_8 & 0x40) == 0) {
        if ((uint8_t)sub_1402254e0(v1, 0, 0) == 0) {
            sub_1404623e0(a1);
            sub_140462280(a1); return;
        }
    }
    return;
}

void sub_140462280(struct s_140462280_0 *a1)
{
    struct s_140462280_32 *v1;
    struct s_140462280_33 *v2;
    struct s_140462280_34 *v3;
    float v4, v6, v7, v9;
    uint32_t v5;
    uint8_t v8;
    uint128_t v10;
    uint8_t local_ac[4];
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[29];

    v1 = (struct s_140462280_32 *)a1->f0x0_64;
    v2 = (struct s_140462280_33 *)a1->f0x8_64;
    v3 = (struct s_140462280_34 *)sub_144dd1230(v1->f0x9c_32);
    v4 = a1->f0x14_f32;
    if (v2->f0x64_f32 > v4) {
        return;
    }
    v5 = v2->f0x58_32;
    if (v5 == 0) {
        return;
    }
    v6 = v2->f0x60_f32;
    v7 = a1->f0x34_f32;
    v8 = a1->f0x38_8;
    if (v8 == 0) {
        v9 = v2->f0x5c_f32;
        if (a1->f0x10_f32 > v9 * v9) {
            return;
        }
    }
    local_a8 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_a8, local_98);
    if ((uint8_t)sub_141451960(v1, local_98, local_ac) != 0) {
        v10 = sub_14016a190(v1);
        if (!(v6 >= v3->f0x44_f32) && !(v7 > v6)) {
            *(uint32_u *)local_88 = v5;
            *(ptr_u *)&local_88[8] = v1;
            *(uint32_u *)&local_88[16] = 0xffffffff;
            *(uint32_u *)&local_88[20] = (uint32_t)sub_144e8f130(v4, v2->f0x64_32, v2->f0x68_32);
            *(uint32_u *)&local_88[24] = (uint32_t)sub_144e8f130(v10, v2->f0x8_32, v2->f0xc_32);
            *(uint8_t *)&local_88[28] = v8 ^ 1;
            sub_1456c1eb0(local_88);
        }
    }
    return;
}

void sub_1404623e0(struct s_1404623e0_0 *a1)
{
    struct s_1404623e0_32 *v1;
    struct s_1404623e0_33 *v2;
    uint32_t v3, v7, v16;
    struct s_1404623e0_34 *v4;
    struct s_1404623e0_35 *v5;
    float v6, v9, v10, v12;
    uint128_t v8, v13, v14, v15, v17;
    uint8_t v11;
    uint32_t local_15c;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint32_t local_f8;
    uint8_t local_e8[85];

    v1 = (struct s_1404623e0_32 *)a1->f0x0_64;
    v2 = (struct s_1404623e0_33 *)a1->f0x8_64;
    v3 = v1->f0x9c_32;
    v4 = (struct s_1404623e0_34 *)sub_14528ee90(v3);
    v5 = (struct s_1404623e0_35 *)sub_144dd1230(v3);
    if (v4 == NULL) {
        return;
    }
    v6 = a1->f0x14_f32;
    if (v2->f0x40_f32 > v6) {
        return;
    }
    v7 = v2->f0x34_32;
    if (v7 == 0) {
        return;
    }
    v8 = a1->f0x30_32;
    v9 = a1->f0x34_f32;
    v10 = v2->f0x3c_f32;
    v11 = a1->f0x38_8;
    if (v11 == 0) {
        v12 = v2->f0x38_f32;
        if (a1->f0x10_f32 > v12 * v12) {
            return;
        }
    }
    local_138 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_138, local_158);
    local_108 = *(uint128_t *)local_158;
    if ((uint8_t)sub_141451960(v1, &local_108, &local_15c) != 0) {
        v13 = sub_14016a190(v1);
        if (!(v10 >= v5->f0x44_f32) && !(v9 > v10)) {
            v4->f0x1e4_32 = *(uint32_u *)&g_1492e1a74;
            *(uint32_u *)&local_158[8] = local_15c;
            v14 = *(uint128_t *)local_158;
            local_118 = u128(0x3f800000, 0x0);
            v15 = *(uint128_t *)((void *)a1 + 32);
            local_128 = v14;
            local_148 = v15;
            sub_1410ccec0(local_e8, &local_128, &local_148, &local_118);
            v16 = v1->f0xa0_32;
            local_f8 = v7;
            v17 = sub_144e8f130(v6, v2->f0x40_32, v2->f0x44_32);
            *(uint32_u *)&local_e8[64] = v17;
            *(uint32_u *)&local_e8[68] = (uint32_t)sub_144e8f130(v8, v2->f0x48_32, v2->f0x4c_32);
            *(uint32_u *)&local_e8[72] = (uint32_t)sub_144e8f130(v17, v2->f0x50_32, v2->f0x54_32);
            *(uint32_u *)&local_e8[76] = (uint32_t)sub_144e8f130(v13, v2->f0x8_32, v2->f0xc_32);
            *(uint32_u *)&local_e8[80] = v16;
            *(uint8_t *)&local_e8[84] = v11 ^ 1;
            sub_1456c1f30(&local_f8);
        }
    }
    return;
}
