#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1423cfed0.h"
#include "americas/src/sub_story/game/network/network_14011a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/camera/camera_140440e30.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/scene/scene_14534bd30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14534bd60.h"

void sub_1423cfed0(void *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    if (__builtin_expect(!!(sub_14534bd30(*(uint32_u *)a1) == (uint64_t)&g_14ab42e88), 0)) {
        sub_14534bd60(a1, &local_14);
        v1 = local_14 & 0x3fffff;
        v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
        v3 = *(uint64_u *)&g_14ab42f48 + ((uint64_t)(v2 >> 5) << 2);
        *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
        return;
    }
    if (sub_14534bd30(*(uint32_u *)a1) == (uint64_t)&g_14a92e7d0) {
        sub_14534bd60(a1, &local_18);
        sub_1423cffd0(local_18); return;
    }
    if (sub_14534bd30(*(uint32_u *)a1) == (uint64_t)&g_14a92e8a0) {
        sub_14534bd60(a1, &local_1c);
        sub_1423d0000(local_1c); return;
    }
    if (sub_14534bd30(*(uint32_u *)a1) == (uint64_t)&g_14a92e700) {
        sub_14534bd60(a1, &local_20);
        sub_1423d0030(local_20); return;
    }
    return;
}

void sub_1423cffd0(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    v3 = *(uint64_u *)&g_14a92e880 + ((uint64_t)(v2 >> 5) << 2);
    *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
    return;
}

void sub_1423d0000(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    v3 = *(uint64_u *)&g_14a92e950 + ((uint64_t)(v2 >> 5) << 2);
    *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
    return;
}

void sub_1423d0030(uint32_t a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a1 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    v3 = *(uint64_u *)&g_14a92e7b0 + ((uint64_t)(v2 >> 5) << 2);
    *(uint32_u *)v3 = *(uint32_u *)v3 | ((uint32_t)1 << ((uint8_t)v2 & 0x1f));
    return;
}
