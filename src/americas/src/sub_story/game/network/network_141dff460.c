#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dff460.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/network/network_140bc59f0.h"

void sub_141dff460(void)
{
    uint64_t v1, v2;

    *(ptr_u *)g_14aad5eb0 = (void *)&g_14630aa00;
    *(uint32_u *)&g_14aad5eb8 = 0;
    *(uint32_u *)&g_14aad5ebb = 0;
    *(uint8_t *)&g_14aad5eef = 0;
    *(v256_u *)&g_14aad5ec0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aad5ecc = v256(0, 0, 0, 0);
    v1 = 112;
    do {
        *(ptr_u *)(g_14aad5e80 + v1) = (void *)&g_1466fe170;
        *(uint64_u *)(g_14aad5e88 + v1) = 0;
        *(uint32_u *)(g_14aad5e90 + v1) = 0;
        *(uint64_u *)(g_14aad5e98 + v1) = 0xffffffffffffffff;
        *(uint8_t *)(g_14aad5ea0 + v1) = 0;
        *(uint32_u *)(g_14aad5ea8 + v1) = 0;
        *(v256_u *)(g_14aad5eb0 + v1) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14aad5ebf + v1) = v256(0, 0, 0, 0);
        v1 = v1 + 96;
    } while (v1 != 0xba70);
    *(uint32_u *)&g_14aae18f8 = 0;
    *(uint64_u *)&g_14aae18f0 = 0;
    v2 = 0;
    do {
        *(ptr_u *)(g_14aae1900 + v2) = (void *)&g_1466fe170;
        *(uint64_u *)(g_14aae1908 + v2) = 0;
        *(uint32_u *)(g_14aae1910 + v2) = 0;
        *(uint64_u *)(g_14aae1918 + v2) = 0xffffffffffffffff;
        *(uint8_t *)(g_14aae1920 + v2) = 0;
        *(uint32_u *)(g_14aae1928 + v2) = 0;
        *(v256_u *)(g_14aae1930 + v2) = v256(0, 0, 0, 0);
        *(v256_u *)(g_14aae193f + v2) = v256(0, 0, 0, 0);
        v2 = v2 + 96;
    } while (v2 != 5952);
    *(uint32_u *)&g_14aae3048 = 0;
    *(uint64_u *)&g_14aae3040 = 0;
    *(v256_u *)&g_14aae30f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aae3050 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aae3070 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aae3090 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aae30b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aae30d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aae3100 = v256(0, 0, 0, 0);
    return;
}
