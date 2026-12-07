#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b85250.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/stats/stats_141d97310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c2120.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b85250(void)
{
    *(uint64_u *)&g_14ab43088 = 56;
    *(uint64_u *)&g_14ab43250 = 56;
    *(uint128_u *)&g_14ab43348 = 0;
    *(uint8_t *)&g_14ab43358 = 1;
    *(uint128_u *)&g_14ab43360 = 0;
    *(uint32_u *)&g_14ab4336f = 0;
    *(v256_u *)&g_14ab43378 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab43388 = v256(0, 0, 0, 0);
    sub_141d97310();
    if (__builtin_expect(!!(*(uint32_u *)&g_14765b190 > 0x5fff), 0)) {
        return;
    }
    sub_145b852d0(0x6000); return;
}

void sub_145b852d0(uint32_t a1)
{
    uint64_t v1, v5, v6;
    void *v2, *v4, *v7, *v8;
    uint32_t v3;

    v1 = sub_144d9c140(16, (uint64_t)a1 << 5);
    v2 = *(ptr_u *)&g_14765b198;
    if (__builtin_expect(!!(*(uint32_u *)&g_14765b194 != 0), 0)) {
        v3 = *(uint32_u *)&g_14765b194;
        if (v3 != 0) {
            v4 = v2 + 16;
            v5 = (uint64_t)v3 << 5;
            v6 = 0;
            do {
                v7 = (void *)(v1 + v6);
                if (v7 != NULL) {
                    v8 = v4 + v6;
                    *(uint128_t *)v7 = *(uint128_t *)(v8 - 16);
                    *(uint128_t *)(v7 + 16) = *(uint128_t *)v8;
                }
                v6 = v6 + 32;
            } while (v5 != v6);
            v2 = *(ptr_u *)&g_14765b198;
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14765b198 = v1;
    *(uint32_u *)&g_14765b190 = a1;
    return;
}
