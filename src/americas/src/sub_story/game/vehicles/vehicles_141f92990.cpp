#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f92990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/peds/peds_141883ef0.h"
#include "americas/src/sub_story/game/scene/scene_141b39530.h"
#include "americas/src/sub_story/game/peds/peds_141baf210.h"

void *sub_141f92990(uint32_t a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v10, v11;
    uint64_t v4, v6, v8;
    v256_t v5;
    uint128_t v7;
    void *v9;
    uint8_t local_29d;
    uint32_t local_29c;
    uint8_t local_298[64];
    uint8_t local_258[40];
    uint8_t local_230[484];

    v1 = *(uint32_u *)&g_1476cfb20;
    v2 = *(uint32_u *)&g_1476cfccc;
    v3 = *(uint32_u *)&g_1476cfcf8;
    v4 = *(uint64_u *)&g_1476cfae8;
    local_29d = a4;
    local_29c = v1;
    memset(local_298, 0, 592);
    *(uint64_u *)&local_298[40] = 0xffffffffffffffff;
    ((struct class_146397430 *)((struct class_146397430 *)local_258))->ctor();
    *(uint32_u *)&local_230[396] = 0;
    *(uint64_u *)&local_230[432] = 0;
    *(uint32_u *)&local_230[440] = 0;
    *(uint128_u *)local_230 = 0;
    *(v256_u *)&local_230[24] = v256(0, 0, 0, 0);
    *(v256_u *)&local_230[44] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_230[456] = 0;
    *(uint128_u *)&local_230[468] = 0;
    v5 = *(v256_u *)local_298;
    v6 = *(uint64_u *)&local_258[24];
    *(v256_u *)&g_1476cfad0 = *(v256_u *)&local_298[32];
    v7 = *(uint128_u *)&local_258[8];
    *(v256_u *)&g_1476cfab0 = v5;
    *(uint64_u *)&g_1476cfb08 = v6;
    v8 = *(uint64_u *)&local_258[32];
    *(uint128_u *)&g_1476cfaf8 = v7;
    *(uint64_u *)&g_1476cfb10 = v8;
    v9 = (void *)memcpy(&g_1476cfb18, local_230, 484);
    if (a1 == 0) {
        return v9;
    }
    v10 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&g_1476cfab0 = v10;
    *(uint32_u *)&g_1476cfad0 = v10;
    *(uint128_t *)&g_1476cfac0 = *(uint128_t *)a3;
    *(uint32_u *)&g_1476cfb18 = a1;
    *(uint32_u *)&g_1476cfb1c = a2;
    *(uint128_t *)&g_1476cfb30 = *(uint128_t *)a3;
    if (a1 == 0x71c21326) {
        if (local_29d == 0) {
            return (void *)(uint64_t)v10;
        }
    } else if (a1 != 0x579ffac8) {
        return (void *)(uint64_t)v10;
    }
    v11 = local_29c;
    *(uint32_u *)&g_1476cfccc = v2;
    *(uint32_u *)&g_1476cfb20 = v11;
    *(uint32_u *)&g_1476cfcf8 = v3;
    *(uint64_u *)&g_1476cfae8 = v4;
    return (void *)(uint64_t)v11;
}
