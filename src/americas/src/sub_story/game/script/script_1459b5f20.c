#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b5f20.h"
#include "americas/src/sub_story/game/camera/camera_140a55a80.h"
#include "americas/src/sub_story/game/stats/stats_141ca7450.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/scene/scene_144f80f00.h"
#include "americas/src/sub_story/game/text/text_1458d2fa0.h"

void sub_1459b5f20(void)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7;

    *(uint128_u *)&g_1499a9fb0 = 0;
    *(uint64_u *)&g_1499a9fc0 = 0xffffffffffffffff;
    *(uint8_t *)&g_1499a9fdf = 0;
    *(uint128_u *)&g_1499a9fc8 = 0;
    *(uint32_u *)&g_1499a9fd8 = 0;
    sub_1458d3080(sub_1459b6030());
    *(uint8_t *)&g_1499a9fc0 = 0;
    v1 = *(uint8_t *)&g_1499a9fb4;
    sub_1458d30e0(sub_1459b6030());
    *(uint8_t *)&g_1499a9fc1 = v1;
    v2 = *(uint8_t *)&g_1499a9fb4;
    sub_1458d3140(sub_1459b6030());
    *(uint8_t *)&g_1499a9fc2 = v2;
    v3 = *(uint8_t *)&g_1499a9fb4;
    sub_1458d31a0(sub_1459b6030());
    *(uint8_t *)&g_1499a9fc3 = v3;
    v4 = *(uint8_t *)&g_1499a9fb4;
    sub_1458d3200(sub_1459b6030());
    *(uint8_t *)&g_1499a9fc4 = v4;
    v5 = *(uint8_t *)&g_1499a9fb4;
    sub_1458d3260(sub_1459b6030());
    *(uint8_t *)&g_1499a9fc5 = v5;
    v6 = *(uint8_t *)&g_1499a9fb4;
    sub_1458d32c0(sub_1459b6030());
    *(uint8_t *)&g_1499a9fc6 = v6;
    v7 = *(uint8_t *)&g_1499a9fb4;
    sub_1458d3320(sub_1459b6030());
    *(uint8_t *)&g_1499a9fc7 = v7;
    return;
}

void *sub_1459b6030(void)
{
    uint32_t v1, v3;
    uint64_t v2;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_1499a9fb4;
    if (v1 != *(uint32_u *)&g_1499a9fb0) {
        v2 = v1;
    } else {
        v3 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_141ca7450)((v1 > 1 ? v3 : 1) + v1, (uint8_t)v3);
        v2 = *(uint32_u *)&g_1499a9fb4;
    }
    v4 = *(ptr_u *)&g_1499a9fb8;
    *(uint32_u *)&g_1499a9fb4 = v2 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v2 * 40;
    if (v4 != NULL) {
        *(uint64_u *)(v5 + 16) = 0;
        *(uint128_u *)v5 = 0;
        *(uint64_u *)(v5 + 24) = 0xffffffffffffffff;
        *(uint64_u *)(v5 + 32) = 0xffffffffffffffff;
    }
    return v5;
}
