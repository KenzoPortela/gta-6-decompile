#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142568100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140b624c0.h"
#include "americas/src/sub_story/game/vfx/ExplosionVehicleDamageBuffer.h"

void sub_142568100(uint64_t a1)
{
    uint32_t v1, v3;
    struct s_142568100_32 *v2;

    if (a1 != 0) {
        v1 = *(uint32_u *)&g_147647df4;
        if (v1 != *(uint32_u *)&g_147647df0) {
            if ((uint8_t)sub_142568170(a1) == 0) {
                v2 = *(ptr_u *)&g_14abbe2e8;
                *(uint32_u *)&g_147647df4 = v1 + 1;
                v3 = (uint32_t)((a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
                *(uint32_u *)(g_147647df8 + ((uint64_t)v1 << 2)) = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
            }
        }
    }
    return;
}

int8_t sub_142568170(uint64_t a1)
{
    struct s_142568170_32 *v1;
    uint32_t v2, v3, v5, v6;
    void *v4;
    uint64_t v7, v8, v9;

    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = (a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = *(uint32_u *)&g_147647df4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        return 0;
    }
    v4 = (void *)v1->f0x28_64;
    v5 = v2 & 0x1ffff;
    v6 = (*(uint32_u *)(v4 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    if (*(uint32_u *)&g_147647df8 == v6) {
        return 1;
    }
    v7 = v3 - 1;
    v8 = 0;
    for (;;) {
        if (v7 == v8) {
            v9 = v3;
            break;
        }
        v9 = v8 + 1;
        if (*(uint32_u *)(g_147647dfc + (v8 << 2)) == v6) break;
        v8 = v9;
    }
    return v9 < v3;
}
