#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587db70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d8060.h"
#include "americas/src/sub_story/game/scene/scene_1405e8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/animation/animation_1408e02c0.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb76d0.h"
#include "americas/src/sub_story/game/audio/audio_14116e280.h"
#include "americas/src/sub_story/game/peds/peds_141435ae0.h"
#include "americas/src/sub_story/game/network/network_141478650.h"
#include "americas/src/sub_story/game/task/ai_1416b0e20.h"
#include "americas/src/sub_story/game/scene/scene_141849070.h"
#include "americas/src/sub_story/game/camera/camera_141b8b580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e4e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435e4eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14531c4a0.h"
#include "americas/src/sub_story/game/peds/peds_145d5e7f0.h"
#include "americas/src/sub_story/game/peds/peds_145d5e870.h"

void sub_14587db70(void)
{
    *(uint128_u *)&g_148d7ab88 = 0;
    *(uint64_u *)&g_148d7ab98 = 0xffffffffffffffff;
    *(uint64_u *)((void *)&g_148d7ab98 + 8) = 0xffffffffffffffff;
    sub_1414786e0(u128(0xffffffffffffffff, 0xffffffffffffffff));
    *(uint64_u *)&g_148d7abb0 = 0;
    *(uint64_u *)&g_148d7abc8 = 5500;
    *(uint64_u *)&g_148d7abd0 = sub_144f97130(0x2afa0);
    return;
}

void sub_14587dbc0(void)
{
    *(uint32_u *)&g_14a1e8028 = 0xffffffff;
    *(v256_u *)&g_14a1e8030 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a1e8040 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a1e8060 = 0xffffffff;
    *(uint8_t *)&g_14a1e8064 = 0;
    *(uint32_u *)&g_14a1e8068 = 0;
    *(uint128_t *)&g_14a1e8070 = 0;
    *(uint32_u *)&g_14a1e8080 = 0xffffffff;
    *(v256_u *)&g_14a1e8088 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a1e8098 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a1e80b8 = 0xffffffff;
    *(uint8_t *)&g_14a1e80bc = 0;
    *(uint32_u *)&g_14a1e80c0 = 0;
    *(uint128_u *)&g_14a1e80c8 = 0;
    *(uint32_u *)&g_14a1e80d8 = 0xffffffff;
    *(v256_u *)&g_14a1e80e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a1e80f0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a1e8110 = 0xffffffff;
    *(uint8_t *)&g_14a1e8114 = 0;
    *(uint32_u *)&g_14a1e8118 = 0;
    *(uint128_t *)&g_14a1e8120 = 0;
    *(uint32_u *)&g_14a1e8130 = 0xffffffff;
    *(v256_u *)&g_14a1e8148 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a1e8138 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a1e8168 = 0xffffffff;
    *(uint8_t *)&g_14a1e816c = 0;
    *(uint32_u *)&g_14a1e8170 = 0;
    *(uint128_u *)&g_14a1e8178 = 0;
    *(uint32_u *)&g_14a1e8188 = 0xffffffff;
    *(v256_u *)&g_14a1e8190 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a1e81a0 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a1e81c0 = 0xffffffff;
    *(uint8_t *)&g_14a1e81c4 = 0;
    *(uint32_u *)&g_14a1e81c8 = 0;
    *(uint128_t *)&g_14a1e81d0 = 0;
    *(uint32_u *)&g_14a1e81e0 = 0xffffffff;
    *(v256_u *)&g_14a1e81e8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a1e81f8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a1e8218 = 0xffffffff;
    *(uint8_t *)&g_14a1e821c = 0;
    *(uint32_u *)&g_14a1e8220 = 0;
    *(uint128_u *)&g_14a1e8228 = 0;
    *(uint32_u *)&g_14a1e8238 = 0xffffffff;
    *(v256_u *)&g_14a1e8250 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a1e8240 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a1e8270 = 0xffffffff;
    *(uint8_t *)&g_14a1e8274 = 0;
    *(uint32_u *)&g_14a1e8278 = 0;
    *(uint128_t *)&g_14a1e8280 = 0;
    *(uint32_u *)&g_14a1e8290 = 0xffffffff;
    *(v256_u *)&g_14a1e82a8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14a1e8298 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14a1e82c8 = 0xffffffff;
    *(uint8_t *)&g_14a1e82cc = 0;
    *(uint32_u *)&g_14a1e82d0 = 0;
    *(uint128_u *)&g_14a1e82d8 = 0;
    return;
}

void sub_14587dd60(void)
{
    uint64_t v1, v2, v3, v4, v5;

    *(uint64_u *)&g_14ab5ce70 = 127;
    *(uint64_u *)&g_14ab5ce68 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab5ce78 = 0;
    *(uint32_u *)&g_14ab5ce84 = 1000;
    *(uint64_u *)&g_14ab5ce88 = 0;
    *(uint32_u *)&g_14ab5ce90 = 0;
    v1 = sub_144d9c140(8, 128);
    *(uint16_u *)&g_14ab5ce92 = 16;
    *(uint64_u *)&g_14ab5ce88 = v1;
    *(uint64_u *)&g_14ab5ce98 = 0;
    *(uint32_u *)&g_14ab5cea0 = 0;
    v2 = sub_144d9c140(8, 128);
    *(uint16_u *)&g_14ab5cea2 = 16;
    *(uint64_u *)&g_14ab5ce98 = v2;
    *(uint64_u *)&g_14ab5cea8 = 0;
    *(uint32_u *)&g_14ab5ceb0 = 0;
    v3 = sub_144d9c140(8, 128);
    *(uint16_u *)&g_14ab5ceb2 = 16;
    *(uint64_u *)&g_14ab5cea8 = v3;
    *(uint64_u *)&g_14ab5ceb8 = 0;
    *(uint32_u *)&g_14ab5cec0 = 0;
    v4 = sub_144d9c140(8, 128);
    *(uint16_u *)&g_14ab5cec2 = 16;
    *(uint64_u *)&g_14ab5ceb8 = v4;
    *(uint64_u *)&g_14ab5cec8 = 0;
    *(uint32_u *)&g_14ab5ced0 = 0;
    v5 = sub_144d9c140(8, 128);
    *(uint16_u *)&g_14ab5ced2 = 16;
    *(uint64_u *)&g_14ab5cec8 = v5;
    *(uint64_u *)&g_14ab5ced8 = 0;
    *(uint32_u *)&g_14ab5cee0 = 1;
    *(uint64_u *)&g_14ab5cee8 = 0;
    *(v256_u *)&g_14ab5cf68 = v256(0, 0, 0, 0);
    sub_14587df00(&g_14ab5cf68);
    *(ptr_u *)&g_14ab5cf60 = (void *)&g_14ab5ce68;
    *(v256_u *)&g_14ab5cf90 = v256(0, 0, 0, 0);
    sub_14587df10(&g_14ab5cf90);
    *(ptr_u *)&g_14ab5cf88 = (void *)&g_14ab5ce68;
    *(v256_u *)&g_14ab5cfb8 = v256(0, 0, 0, 0);
    sub_14587df20(&g_14ab5cfb8);
    *(ptr_u *)&g_14ab5cfb0 = (void *)&g_14ab5ce68;
    return;
}

void sub_14587df00(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145d5e7f0;
    return;
}

void sub_14587df10(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_141b8b580;
    return;
}

void sub_14587df20(void *a1)
{
    *(ptr_u *)a1 = (void *)sub_145d5e870;
    return;
}
