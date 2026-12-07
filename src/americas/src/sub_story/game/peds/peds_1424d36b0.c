#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424d36b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_1404f1710.h"
#include "americas/src/sub_story/game/peds/peds_1424d3830.h"
#include "americas/src/sub_story/game/peds/peds_1424d3870.h"
#include "americas/src/sub_story/game/peds/peds_1424d38d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_14512aea0.h"
#include "americas/src/sub_story/game/network/network_14512af20.h"

void sub_1424d36b0(struct s_1424d36b0_0 *a1, uint8_t a2)
{
    if (a1->f0x2c_8 == a2) {
        return;
    }
    a1->f0x2c_8 = a2;
    if (a2 == 0) {
        sub_1424d37b0(a1);
        sub_1424d3830(a1); return;
    }
    sub_1424d36f0(a1); return;
}

void sub_1424d36f0(void *a1)
{
    uint32_t v1;
    uint8_t local_58[16];
    uint8_t local_40[16];
    uint8_t local_30[32];

    sub_140004b40(&g_14763b298);
    v1 = *(uint32_u *)&g_14a9ec5bc;
    if (v1 <= 99) {
        *(uint32_u *)&g_14a9ec5bc = v1 + 1;
        *(ptr_u *)(g_14a9ec5c0 + ((uint64_t)v1 << 3)) = a1;
        *(uint128_t *)local_58 = 0;
        sub_14512aea0(*(uint64_u *)a1, local_58, 2);
        if (*(uint64_u *)local_58 != 0) {
            sub_14512af20(local_40, local_58);
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_1424d3870;
            *(ptr_u *)&local_30[16] = (void *)sub_1424d38d0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_30);
        }
    }
    sub_144d9dab0(&g_14763b298);
    return;
}

void sub_1424d37b0(void *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    sub_140004b40(&g_14763b298);
    v1 = *(uint32_u *)&g_14a9ec5bc;
    if (v1 == 0) {
        sub_144d9dab0(&g_14763b298); return;
    }
    v2 = (void *)g_14a9ec5c0;
    v3 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v2 != (uint64_t)a1) {
        if (v3 == 8) {
            sub_144d9dab0(&g_14763b298); return;
        }
        v2 = v2 + 8;
        v3 = v3 - 8;
    }
    v4 = v1 - 1;
    v5 = (v4 << 3) + (uint64_t)g_14a9ec5c0;
    if (v5 != (uint64_t)v2) {
        *(uint64_u *)v2 = *(uint64_u *)v5;
        v4 = *(uint32_u *)&g_14a9ec5bc - 1;
    }
    *(uint32_u *)&g_14a9ec5bc = v4;
    sub_144d9dab0(&g_14763b298); return;
}
