#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d44b90.h"
#include "americas/src/sub_story/game/stats/stats_1412262c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_141d44b90_0 *sub_141d44b90(struct s_141d44b90_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3;
    int32_t v4;
    uint64_t v5, v6, v7, v8, v9, v10;

    v1 = a5;
    sub_141226450(a1, 1, a2);
    v2 = a3 + 3;
    a1->f0xd8_64 = 0;
    v3 = v2 >> 2;
    *(uint128_u *)&a1->f0xc8_64 = 0;
    v4 = v2 & 0xfffffffc;
    v5 = (uint64_t)(uint32_t)v4 << 3;
    a1->f0x2a_16 = v4;
    a1->f0x50_64 = sub_144f97130(v5);
    if (a4 == 0) {
        v6 = 0;
    } else {
        v6 = sub_144f97130(v5);
    }
    a1->f0x58_64 = v6;
    v7 = (uint64_t)v3 << 4;
    a1->f0x60_64 = sub_144f97130(v7);
    if (v1 == 0) {
        v8 = 0;
    } else {
        v8 = sub_144f97130(v7);
    }
    v9 = (uint64_t)(uint32_t)v4 << 2;
    a1->f0x68_64 = v8;
    a1->f0x70_64 = sub_144f97130(v9);
    a1->f0x78_64 = sub_144f97130(v9);
    a1->f0x80_64 = sub_144f97130(v7);
    a1->f0x88_64 = sub_144f97130(v7);
    a1->f0x90_64 = sub_144f97130(v7);
    a1->f0x98_64 = sub_144f97130(v7);
    a1->f0xa0_64 = sub_144f97130(v7);
    a1->f0xa8_64 = sub_144f97130(v7);
    a1->f0xb0_64 = sub_144f97130(v7);
    a1->f0xb8_64 = sub_144f97130(v7);
    a1->f0xc0_64 = sub_144f97130(v7);
    a1->f0xc8_64 = sub_144f97130(v7);
    a1->f0xd0_64 = sub_144f97130(v7);
    a1->f0xd8_64 = sub_144f97130(v7);
    if (v4 >= 1) {
        v10 = 0;
        do {
            *(uint64_u *)(a1->f0x50_64 + (v10 << 3)) = 0;
            v10 = v10 + 1;
        } while ((uint32_t)v4 != v10);
    }
    return a1;
}
