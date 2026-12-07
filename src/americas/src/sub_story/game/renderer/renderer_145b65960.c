#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b65960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/scene/scene_14053a0f0.h"
#include "americas/src/sub_story/game/audio/audio_140ae2be0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1b1c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"

void sub_145b65960(struct s_145b65960_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5;

    v1 = a1->f0x9c_32;
    v2 = sub_144db7a10(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_145b65aa0(*(uint64_u *)&g_1499a9f80, v2);
        v3 = a1->f0x9c_32;
    }
    v4 = sub_144f1bf10(v3);
    if (v4 != 0) {
        sub_145b65a00(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 280), v4);
        v3 = a1->f0x9c_32;
    }
    v5 = sub_145049640(v3);
    if (v5 == 0) {
        return;
    }
    sub_145b65a50(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 288), v5); return;
}

void sub_145b65a00(struct s_145b65a00_0 *a1, uint64_t a2)
{
    struct s_145b65a00_32 *v1;
    uint32_t v2, v3;

    if (a1->f0x197_8 == 1) {
        v1 = *(ptr_u *)&g_1499aada8;
        v2 = (a2 - v1->f0x0_64) / v1->f0x8_32;
        v3 = (v2 >> 5) & 0x7ff;
        if (__builtin_expect(!!(!((*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)v3 << 2)) >> (v2 & 0x1f)) & 1)), 1)) {
            sub_144e7c6d0(a1, (uint16_t)v2, v3); return;
        }
    }
    return;
}

void sub_145b65a50(struct s_145b65a50_0 *a1, uint64_t a2)
{
    struct s_145b65a50_32 *v1;
    uint32_t v2, v3;

    if (a1->f0x197_8 == 1) {
        v1 = *(ptr_u *)&g_1499ab138;
        v2 = (a2 - v1->f0x0_64) / v1->f0x8_32;
        v3 = (v2 >> 5) & 0x7ff;
        if (__builtin_expect(!!(!((*(uint32_u *)(a1->f0xa0_64 + ((uint64_t)v3 << 2)) >> (v2 & 0x1f)) & 1)), 1)) {
            sub_144e7c6d0(a1, (uint16_t)v2, v3); return;
        }
    }
    return;
}

void sub_145b65aa0(struct class_14651c9a0 *a1, uint64_t a2)
{
    struct s_145b65aa0_32 *v1;
    struct s_145b65aa0_33 *v2;
    struct s_145b65aa0_34 *v3;
    uint32_t v4, v7, v8;
    struct s_145b65aa0_35 *v5;
    struct s_145b65aa0_36 *v6;

    v1 = (struct s_145b65aa0_32 *)a1->f0x440_64;
    v2 = (struct s_145b65aa0_33 *)v1->f0x110_64;
    if (v2->f0x197_8 == 1) {
        v3 = *(ptr_u *)&g_1499aad98;
        v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
        if (!((*(uint32_u *)(v2->f0xa0_64 + ((uint64_t)((v4 >> 5) & 0x7ff) << 2)) >> (v4 & 0x1f)) & 1)) {
            sub_144e7c6d0(v2, (uint16_t)v4, v1);
            v1 = (struct s_145b65aa0_32 *)a1->f0x440_64;
        }
    }
    v5 = (struct s_145b65aa0_35 *)v1->f0x108_64;
    if (v5->f0x197_8 == 1) {
        v6 = *(ptr_u *)&g_1499aad98;
        v7 = (a2 - v6->f0x0_64) / v6->f0x8_32;
        v8 = (v7 >> 5) & 0x7ff;
        if (__builtin_expect(!!(!((*(uint32_u *)(v5->f0xa0_64 + ((uint64_t)v8 << 2)) >> (v7 & 0x1f)) & 1)), 1)) {
            sub_144e7c6d0(v5, (uint16_t)v7, v8); return;
        }
    }
    return;
}
