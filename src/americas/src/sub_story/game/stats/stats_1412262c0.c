#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1412262c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_1401db660.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/scene/scene_1407627c0.h"
#include "americas/src/sub_story/game/network/network_1412264b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f000.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/scene/scene_145099620.h"

struct s_1412262c0_0 *sub_1412262c0(struct s_1412262c0_0 *a1, uint64_t a2, uint16_t a3)
{
    struct s_1412262c0_32 *v1;
    uint64_t v2, v3, v4, v7;
    bool v5;
    uint32_t v6;
    uint8_t v8;
    void *v9, *v10;

    sub_1412264b0(a1, 2);
    a1->f0x40_64 = 0;
    a1->f0x48_64 = a2;
    a1->f0x50_32 = 0xfffcffff;
    a1->f0x54_16 = 0;
    a1->f0x56_8 = a1->f0x56_8 & 0xfc;
    v1 = *(ptr_u *)&g_1498e6400;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == -2) break;
        v3 = *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v2) | (v2 & 0xffffffff00000000);
        v4 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v3);
        v5 = v2 == v4;
        if (v2 == v4) {
            v6 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v7 = v1->f0x28_64 + ((uint32_t)v2 >> 3);
            v8 = atomic_or8(v7, (uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7)));
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v1, v10, 1);
            }
            sub_1412263c0(v10, a1);
            a1->f0x40_64 = (uint64_t)v10;
            if (a3 != 0) {
                sub_1412263f0(v10, a3);
            }
            sub_144e3af40((void *)a1 + 80);
            return a1;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct s_1412263c0_0 *sub_1412263c0(struct s_1412263c0_0 *a1, void *a2)
{
    sub_141226450(a1, 0, a2);
    a1->f0x50_16 = 1;
    return a1;
}

void sub_1412263f0(struct s_1412263f0_0 *a1, uint16_t a2)
{
    uint32_t v1;
    int32_t v2;

    if (__builtin_expect(!!(a1->f0x0_64 == 0), 1)) {
        sub_141226420(a1, a2); return;
    }
    v2 = a2;
    v1 = a1->f0x4c_16;
    if ((int32_t)(a1->f0x2a_16 - v1) >= v2) {
        return;
    }
    sub_1407627c0(a1, v1 + v2); return;
}

void sub_141226420(struct s_141226420_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_141f6f000(*(uint64_u *)&g_147528e08, a2, a1);
    a1->f0x0_64 = v1;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145099620(a1); return;
    }
    __trap("bp");
}

struct s_141226450_0 *sub_141226450(struct s_141226450_0 *a1, uint64_t a2, uint64_t a3)
{
    *(uint128_u *)a1 = 0;
    sub_144f15400((void *)a1 + 16, 2);
    a1->f0x20_64 = a3;
    a1->f0x28_16 = (a1->f0x28_32 & 0xfffffffe) | ((uint32_t)a2 & 1);
    *(v256_u *)((void *)a1 + 42) = v256(0, 0, 0, 0);
    a1->f0x4a_32 = 0;
    return a1;
}
