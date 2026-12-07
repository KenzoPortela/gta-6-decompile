#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140881410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_1408816e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"

int8_t sub_140881410(struct class_1461dc790 *a1, struct s_140881410_1 *a2)
{
    void *v1, *v2, *v10, *v11;
    int32_t v3;
    uint16_t v4;
    uint64_t v5;
    uint128_t v6, v7, v8, v9;

    v1 = (void *)a1 + 376;
    v2 = (void *)sub_144da31b0(v1);
    if (v2 == NULL) {
        return v2 != NULL;
    }
    VCALL(v2, 3)(v2, 0xdd4057df, a2->f0xc4_32);
    v3 = *(uint32_u *)&g_14aa31a7c;
    v4 = *(uint16_u *)(sub_1408815c0(a2->f0x30_32) + 162);
    v5 = sub_140881640(v4);
    if (__builtin_expect(!!(sub_144da31b0((void *)a1 + 384) != 0), 0)) {
        sub_14140cd60(a2);
        if ((uint8_t)v5 != 0) {
            v6 = 0;
        } else {
            v6 = 0xc2c80000;
        }
    } else if ((((uint8_t)v5 | a2->f0xa0_8) & 1) != 0) {
        v6 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_140881680)(a2,   &v6);
    }
    v7 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v6) + 99.0f) & as_u128(exp2f(as_f32((uint32_t)v6) * 0.1660964f));
    ((void (*)(FD_ANYARGS))sub_140881620)(sub_1408815c0(a2->f0x30_32), v7, 1, v3,   &v8);
    v9 = insert128(0xbeb08fdf, as_u32(f32_fma(as_f32(((uint32_t)v8 & 0x7fffff) | 0x3f800000), -0.34484765f, 2.024681f)), 0, 32);
    v10 = (void *)sub_144da31b0(v1);
    v11 = *(ptr_u *)v10;
    VTCALL(v11, 3)(v10, 0xf35c0c40, v11, v9);
    return v2 != NULL;
}

void *sub_1408815c0(uint32_t a1)
{
    uint64_t v1;
    struct s_1408815c0_32 *v2;
    uint32_t v3, v4, v5;

    if (a1 == 0x1ffff) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14abbe940;
        v3 = a1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((a1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
            v1 = 0;
        } else {
            v1 = v3 * v2->f0x8_32 + v2->f0x0_64;
        }
    }
    return (void *)(v1 == 0 ? v1 : v1 + 848);
}

void sub_140881620(void *a1, uint128_t a2, uint8_t a3, uint32_t a4)
{
    sub_1450de3c0(a1 + ((uint32_t)a3 << 4) + 840, a2, a4); return;
}

int8_t sub_140881640(int16_t a1)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_14506cc20)((uint16_t)a1, 0x919521ac,   &v1);
    return as_f32((uint32_t)v1) != 0.0f;
}

void sub_140881680(struct s_140881680_0 *a1)
{
    void *v1;
    struct s_1408816e0_1 *v2;
    uint128_t local_18;

    v1 = (void *)sub_1408815c0(a1->f0x30_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (struct s_1408816e0_1 *)VCALL(v1, 20)(v1, 0);
    }
    if (*(uint8_t *)&g_1475a4178 == 1) {
        local_18 = *(uint128_t *)a1;
        sub_1408816e0(&local_18, v2);
    }
    return;
}
