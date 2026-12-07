#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457f5ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ac430.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ac510.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ad680.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1457f5ae0(void)
{
    struct s_1419acca0_0 *v1;
    void *v2;

    sub_1457f5b90();
    sub_1419ad680(*(uint64_u *)&g_14a9b3e18);
    sub_1457f5c50(*(uint64_u *)&g_14a9b3e18);
    sub_1419ac510(*(uint64_u *)&g_14a9b3e18);
    sub_1419ad070(*(uint64_u *)&g_14a9b3e18);
    v1 = (struct s_1419acca0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(192, 8);
    v2 = (void *)v1 + 32;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 160) = v256(0, 0, 0, 0);
    sub_1457f5bb0(v2);
    *(ptr_u *)&g_1492e0490 = v1;
    sub_1457f5b80(v1); return;
}

void sub_1457f5b80(struct s_1419acca0_0 *a1)
{
    sub_1419acca0(a1); return;
}

void sub_1457f5b90(void)
{
    sub_1419ac430();
    sub_1419ac880();
    sub_1419ac600(); return;
}

struct s_1457f5bb0_0 *sub_1457f5bb0(struct s_1457f5bb0_0 *a1)
{
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    sub_1457f5c10((void *)a1 + 24);
    sub_1457f5c10((void *)a1 + 48);
    sub_1457f5c30((void *)a1 + 72);
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    *(uint128_u *)((void *)a1 + 144) = 0;
    return a1;
}

struct s_1457f5c10_0 *sub_1457f5c10(struct s_1457f5c10_0 *a1)
{
    a1->f0x0_8 = 1;
    a1->f0x10_64 = 0;
    a1->f0x4_64 = 0x4296000041a00000;
    return a1;
}

void *sub_1457f5c30(void *a1)
{
    *(uint32_u *)a1 = 0x3f000000;
    *(uint128_u *)(a1 + 4) = 0;
    *(v256_u *)(a1 + 24) = v256(0, 0, 0, 0);
    return a1;
}

void sub_1457f5c50(struct s_1457f5c50_0 *a1)
{
    uint64_t v1, v4, v6;
    void *v2, *v7;
    uint16_t v3, v8;
    struct s_141d4f830_0 *v5, *v9;

    a1->f0x40110_16 = 0;
    a1->f0x40100_8 = 1;
    if (*(uint32_u *)&g_14a9b3efc == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)&g_14a9b3f00;
        a1->f0x40100_8 = 0;
        v3 = a1->f0x40110_16;
        if (__builtin_expect(!!(v3 == a1->f0x40112_16), 0)) {
            sub_1419aca30((void *)a1 + 0x40108, (uint64_t)v3 + 16, v3);
            v4 = a1->f0x40110_16;
        } else {
            v4 = v3;
        }
        v5 = (struct s_141d4f830_0 *)a1->f0x40108_64;
        a1->f0x40110_16 = v4 + 1;
        v6 = v1 + 1;
        v7 = (void *)v5 + ((uint64_t)(uint16_t)v4 << 3);
        *(uint32_u *)v7 = *(uint32_u *)(v2 + (v1 << 2));
        *(float_u *)(v7 + 4) = (float)(int32_t)v1;
        v1 = v6;
    } while (v1 < *(uint32_u *)&g_14a9b3efc);
    if ((a1->f0x40100_8 & 1) == 0) {
        v8 = a1->f0x40110_16;
        if (v8 != 0) {
            v9 = (struct s_141d4f830_0 *)a1->f0x40108_64;
            sub_141d4f830(v9, (void *)v9 + ((uint64_t)v8 << 3), v8);
        }
        a1->f0x40100_8 = 1;
    }
    return;
}
