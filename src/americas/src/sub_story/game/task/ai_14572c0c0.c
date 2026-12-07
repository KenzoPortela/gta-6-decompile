#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572c0c0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5e10.h"
#include "americas/src/sub_story/game/renderer/renderer_141076050.h"
#include "americas/src/sub_story/game/renderer/renderer_1410771d0.h"
#include "americas/src/sub_story/game/audio/audio_141077250.h"
#include "americas/src/sub_story/game/audio/audio_1410772d0.h"
#include "americas/src/sub_story/game/audio/audio_141077390.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/frontend/frontend_141cd5620.h"
#include "americas/src/sub_story/game/animation/animation_142ba6010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14572c0c0_0 *sub_14572c0c0(struct s_14572c0c0_0 *a1, struct s_14572c0c0_1 *a2)
{
    struct s_141076550_0 *v1, *v2;

    a1->f0x20_32 = a2->f0x20_32;
    *(v256_u *)a1 = *(v256_u *)a2;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)((void *)a2 + 48);
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)((void *)a2 + 64);
    *(v256_u *)((void *)a1 + 80) = *(v256_u *)((void *)a2 + 80);
    sub_14572c170((void *)a1 + 112, (void *)a2 + 112);
    sub_14572c1c0((void *)a1 + 128, (void *)a2 + 128);
    v1 = (struct s_141076550_0 *)a1->f0x1b0_64;
    v2 = (struct s_141076550_0 *)a2->f0x1b0_64;
    if (v1 != v2) {
        a2->f0x1b0_64 = 0;
        a1->f0x1b0_64 = (uint64_t)v2;
        sub_141076550(v1);
    }
    a1->f0x1bf_32 = a2->f0x1bf_32;
    a1->f0x1b8_64 = a2->f0x1b8_64;
    return a1;
}

struct s_14572c170_0 *sub_14572c170(struct s_14572c170_0 *a1, struct s_141cd5620_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_141cd5620(a1, a2);
    }
    return a1;
}

struct s_14572c1c0_0 *sub_14572c1c0(struct s_14572c1c0_0 *a1, struct s_14572c1c0_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7;
    v256_t v8, v9;

    a1->f0x10_32 = a2->f0x10_32;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    sub_14572c320((void *)a1 + 24, (void *)a2 + 24);
    sub_1410772d0((void *)a1 + 40, (void *)a2 + 40);
    sub_141077390((void *)a1 + 56, (void *)a2 + 56);
    a1->f0x48_32 = a2->f0x48_32;
    a1->f0x4c_16 = a2->f0x4c_16;
    sub_1410772d0((void *)a1 + 80, (void *)a2 + 80);
    if ((void *)a2 != a1) {
        v1 = (void *)a1 + 96;
        *(uint128_t *)v1 = 0;
        sub_14572c370(v1, (void *)a2 + 96);
        v2 = (void *)a1 + 112;
        *(uint128_t *)v2 = 0;
        sub_1410771d0(v2, (void *)a2 + 112);
        v3 = (void *)a1 + 128;
        *(uint128_t *)v3 = 0;
        sub_1410771d0(v3, (void *)a2 + 128);
        v4 = (void *)a1 + 144;
        *(uint128_t *)v4 = 0;
        sub_1410771d0(v4, (void *)a2 + 144);
        v5 = (void *)a1 + 160;
        *(uint128_t *)v5 = 0;
        sub_141077250(v5, (void *)a2 + 160);
        v6 = (void *)a1 + 176;
        *(uint128_t *)v6 = 0;
        sub_141077250(v6, (void *)a2 + 176);
        v7 = (void *)a1 + 192;
        *(uint128_t *)v7 = 0;
        sub_141077250(v7, (void *)a2 + 192);
    }
    v8 = *(v256_u *)((void *)a2 + 208);
    v9 = *(v256_u *)((void *)a2 + 240);
    *(v256_u *)((void *)a1 + 258) = *(v256_u *)((void *)a2 + 258);
    *(v256_u *)((void *)a1 + 240) = v9;
    *(v256_u *)((void *)a1 + 208) = v8;
    return a1;
}

struct s_14572c320_0 *sub_14572c320(struct s_14572c320_0 *a1, struct s_14572c3f0_1 *a2)
{
    uint64_t v1;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
        sub_14572c3f0(a1, a2);
    }
    return a1;
}

void sub_14572c370(struct s_14572c370_0 *a1, struct s_14572c370_1 *a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = a2->f0x0_64;
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) == 0) {
        if (a1->f0x0_32 >= (uint32_t)(v1 >> 32)) {
            v2 = (void *)a1->f0x8_64;
        } else {
            a1->f0x8_64 = 0;
            a1->f0x0_32 = (uint32_t)(v1 >> 32);
            v2 = NULL;
        }
        memcpy(v2, a2->f0x8_64, (uint64_t)(uint32_t)(v1 >> 32) << 4);
        v3 = a2->f0x0_64;
    } else {
        v3 = v1;
    }
    a1->f0x0_64 = v3;
    a2->f0x4_32 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x0_32 = 0;
    return;
}

void sub_14572c3f0(struct s_14572c3f0_0 *a1, struct s_14572c3f0_1 *a2)
{
    uint64_t v1, v2, v3;

    v1 = a2->f0x0_64;
    if ((((uint32_t)v1 != 0) | ((uint32_t)(v1 >> 32) == 0)) == 0) {
        sub_142ba6010(a1, (uint32_t)(v1 >> 32));
        memcpy(a1->f0x8_64, a2->f0x8_64, a2->f0x4_32);
        v2 = a2->f0x0_64;
    } else {
        v2 = v1;
    }
    a1->f0x0_64 = v2;
    a2->f0x0_64 = 0;
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
