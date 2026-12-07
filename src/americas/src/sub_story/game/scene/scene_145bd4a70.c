#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd4a70.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/physics/physics_1409e9d90.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5c60.h"
#include "americas/src/sub_story/game/physics/physics_1455ba1b0.h"
#include "americas/src/sub_story/game/network/network_1455c54b0.h"

void sub_145bd4a70(void)
{
    uint64_t v1, v9, v10;
    uint32_t v2, v3, v4, v5, v6, v7, v8;
    uint128_t v11;

    v1 = *(uint64_u *)&g_1492dd2e8;
    v2 = *(uint32_u *)&g_1492dd2f0;
    v3 = *(uint32_u *)&g_1492dd310;
    v4 = *(uint32_u *)&g_1492dd320;
    v5 = *(uint32_u *)&g_1492dd2fc;
    *(uint32_u *)&g_1492dd2f8 = ~*(uint32_u *)&g_1492dd2f8;
    v6 = ~v5;
    v7 = ~v3;
    v8 = ~v4 & 0xddffcc03;
    *(uint32_u *)&g_1492dd2fc = v6 & 0xdfffffff;
    *(uint32_u *)&g_1492dd300 = ~*(uint32_u *)&g_1492dd300;
    *(uint64_u *)&g_1492dd2e8 = ~v1 & 0xf08d7056a3b1fff2;
    v9 = *(uint64_u *)&g_1492dd308;
    *(uint32_u *)&g_1492dd2f0 = ~v2 & 0xa21ff3fc;
    *(uint64_u *)&g_1492dd308 = ~v9 & 0x3f7effffffffcfff;
    v10 = *(uint64_u *)&g_1492dd318;
    *(uint32_u *)&g_1492dd310 = v7 & 0x7ffc3fff;
    *(uint64_u *)&g_1492dd318 = ~v10 & 0xfffbfffffe7f3def;
    v11 = *(uint64_u *)&g_1492dd328;
    *(uint32_u *)&g_1492dd320 = v8;
    *(uint64_u *)&g_1492dd328 = ~v11 & 0xffffffadddcef21f;
    *(uint32_u *)&g_1492dd330 = ~*(uint32_u *)&g_1492dd330;
    ((void (*)(FD_ANYARGS))sub_145bd4b50)((uint8_t)v6, (uint8_t)v8, (uint8_t)v7);
    *(uint32_u *)&g_1492dd338 = *(uint32_u *)&g_1492dd338 | 0x302;
    return;
}

void sub_145bd4b50(void)
{
    *(uint8_t *)&g_148011f70 = 1;
    *(uint8_t *)&g_148011f78 = 1;
    *(uint8_t *)&g_148011f74 = 1;
    *(uint8_t *)&g_148011f90 = 1;
    *(uint8_t *)&g_148011f94 = 1;
    *(uint8_t *)&g_148011f7c = 1;
    *(uint8_t *)&g_148011f84 = 1;
    *(uint8_t *)&g_148011f88 = 1;
    *(uint8_t *)&g_148011f80 = 1;
    *(uint8_t *)&g_148011f8c = 1;
    *(uint8_t *)&g_148011f98 = 1;
    return;
}
