#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1407b74a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b7730.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bb060.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d0450.h"

void sub_140b87530(struct class_1464765b0 *a1, struct s_140b87530_1 *a2, struct s_1407b7730_0 *a3, void *a4)
{
    uint128_t v1, v2, v4;
    uint32_t v3;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[36];
    uint8_t local_248;
    uint8_t local_238[52];
    uint8_t local_1f8[48];
    uint8_t local_1c8[48];
    uint8_t local_198[232];

    v1 = *(uint128_t *)a4;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        v2 = v1;
    } else {
        v3 = a2->f0x9c_32;
        local_2a8 = *(uint128_t *)((void *)a2 + 112);
        sub_1407b75e0(&local_288, &local_2a8, v3);
        sub_140b87880(a1, &local_298, &local_288, a2);
        v1 = local_288;
        v2 = local_298;
    }
    ((void (*)(FD_ANYARGS))sub_140b87700)(a2->f0x9c_32,   &v4);
    *(uint128_t *)local_278 = v1;
    *(uint128_t *)&local_278[16] = v2;
    *(uint32_u *)&local_278[32] = v4;
    local_248 = 255;
    sub_1407bb1c0(local_238);
    *(uint32_u *)&local_238[32] = 0x7f7fffff;
    *(uint64_u *)&local_238[36] = 0;
    *(uint64_u *)&local_238[44] = 0x7f7fffff7f7fffff;
    local_2b8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450(local_1f8, &local_2b8);
    local_2b8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450(local_1c8, &local_2b8);
    local_2b8 = u128(0x7f8000007f800000, 0x7f8000007f800000);
    sub_1453d0450(local_198, &local_2b8);
    *(uint16_u *)&local_198[198] = 255;
    *(uint64_u *)&local_198[200] = 0x1ffff00000000;
    *(uint64_u *)&local_198[224] = 0xffffffffffffffff;
    sub_1407bb1d0(a1, local_278, &local_248, a3);
    sub_140b87750(a1->f0x8_64, a1->f0x10_64, *(uint32_u *)&local_238[36]);
    return;
}

void sub_140b87700(uint32_t a1)
{
    struct s_140b87700_32 *v1;
    uint8_t local_18[16];

    v1 = (struct s_140b87700_32 *)sub_144e63d10(a1);
    if (v1 != NULL && v1->f0x699_8 == 1) {
        sub_1406e5a30((void *)v1 + 1600, local_18);
    }
    return;
}

void sub_140b87750(struct s_140b87800_0 *a1, struct s_144db7a60_0 *a2, uint128_t a3)
{
    struct s_140b87750_32 *v1;
    uint64_t v2, v6;
    float v3;
    uint128_t v4;
    void *v5;

    v1 = (struct s_140b87750_32 *)sub_144db7a60(a2);
    if (v1 != NULL) {
        v2 = sub_1450bd950(v1->f0x9c_32);
        if (v2 != 0) {
            v3 = f32_max_x86(as_f32((uint32_t)a3), 0.0f);
            v4 = insert128(a3, as_u32(v3), 0, 32);
            v5 = (void *)(v2 + 672);
            v6 = sub_140b87800(a1, v3);
            sub_140b877d0(v5, (uint8_t)v6);
            sub_140b87830(v5, v4); return;
        }
    }
    return;
}

void sub_140b877d0(void *a1, uint8_t a2)
{
    void *v1, *v2;

    v1 = a1 + 19;
    if (__builtin_expect(!!(*(uint8_t *)v1 == a2), 1)) {
        return;
    }
    *(uint8_t *)v1 = a2;
    if (a2 == 3) {
        v2 = a1 + 64;
        if (*(uint8_t *)v2 != 0 || *(uint8_t *)(a1 + 72) == 1) {
            *(uint8_t *)(a1 + 72) = 0;
            *(uint8_t *)v2 = 0;
        }
    }
    return;
}

int8_t sub_140b87800(struct s_140b87800_0 *a1, float a2)
{
    uint8_t v1;

    if (0.0f >= a2) {
        v1 = 0;
    } else if (!(a2 > a1->f0x10_f32)) {
        v1 = (a2 > a1->f0x14_f32) + 1;
    } else {
        v1 = 3;
    }
    return v1;
}

void sub_140b87830(struct s_140b87830_0 *a1, float a2)
{
    uint64_t v1;
    uint32_t local_4;

    local_4 = as_u32(a2);
    a1->f0x14_32 = as_u32(a2);
    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x3d0_64 + 156));
    if (v1 != 0) {
        sub_14017c310(sub_144e6e9f0(v1), 0x330e34ff, &local_4, 0x8000);
    }
    return;
}

void sub_140b87880(struct class_1464765b0 *a1, void *a2, void *a3, struct s_140b87880_3 *a4)
{
    void *v1;
    float v2;
    uint128_t v3;
    uint128_t local_48;

    *(uint64_u *)a2 = 0x7f8000007f800000;
    *(uint64_u *)(a2 + 8) = 0x7f8000007f800000;
    v1 = (void *)sub_144d9f7c0(a4->f0x9c_32);
    if (v1 != NULL) {
        v2 = as_f32((uint32_t)sub_144e2d5a0(v1 + 5264, a4, &local_48, 2, 0));
        if (__builtin_expect(!!(v2 > 1e-6f), 0)) {
            sub_144fb81a0(sub_144edcb10(v1), &local_48, 1);
            v3 = (uint128_t)as_u32(v2 * *(float_u *)(a1->f0x8_64 + 24));
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), local_48, *(uint128_u *)a3);
        }
    }
    return;
}
