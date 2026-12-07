#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b23a50.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/system/system_140b22650.h"
#include "americas/src/sub_story/game/system/system_140b22f70.h"
#include "americas/src/sub_story/game/peds/peds_140b23a20.h"
#include "americas/src/sub_story/game/physics/physics_140b25c10.h"
#include "americas/src/sub_story/game/peds/peds_141a081a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456edb70.h"
#include "americas/src/sub_story/game/physics/physics_1456edbf0.h"
#include "americas/src/sub_story/game/physics/physics_1456edca0.h"

void sub_140b23a50(void)
{
    v256_t v1, v2;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d4[100];
    uint8_t local_170[100];
    uint8_t local_10c[100];

    if (*(uint8_t *)&g_149e4829c == 0) {
        v1 = *(v256_t *)&g_146180780;
        *(uint8_t *)&g_149e4829c = 1;
        *(v256_u *)local_10c = v1;
        *(uint32_u *)&local_10c[32] = 0x3f860a92;
        *(uint32_u *)&local_10c[96] = 4;
        *(uint64_u *)&local_10c[36] = 0;
        *(uint32_u *)&local_10c[44] = 0x3f860a92;
        sub_141a08750(&g_149e45050);
        local_1e8 = u128(0x3f80000000000000, 0x0);
        sub_14536c320(&g_149e450d0, 0, 4, -1.5707964f, 0x3fc90fdb, local_10c, &local_1e8);
        local_1f8 = u128(0x3f80000000000000, 0x0);
        sub_1456edb70(&g_149e45150, -2.8274336f, 0.0f, &local_1f8);
        local_208 = u128(0x3f80000000000000, 0x0);
        sub_1456edca0(&g_149e451d0, 0, 0.7853982f, 1, &local_208);
        *(v256_u *)local_170 = *(v256_t *)&g_1461807c0;
        *(uint32_u *)&local_170[32] = 0x3f490fdb;
        *(uint32_u *)&local_170[96] = 4;
        *(uint64_u *)&local_170[36] = 0;
        *(uint32_u *)&local_170[44] = 0x3f490fdb;
        sub_141a08750(&g_149e452d0);
        local_218 = u128(0x3f80000000000000, 0x0);
        sub_14536c320(&g_149e45350, 0, 2, 0.0, 0, local_170, &local_218);
        local_228 = u128(0x3f80000000000000, 0x0);
        sub_140b25c10(&g_149e453d0, 0, -1.5707964f, 1.5707964f, 0x3fc90fdb, 0x3f860a92, &local_228);
        local_238 = u128(0x3f80000000000000, 0x0);
        sub_1456edb70(&g_149e45450, -0.62831855f, 2.5132742f, &local_238);
        local_248 = u128(0x3f80000000000000, 0x0);
        sub_140b25c10(&g_149e454d0, 0, -1.5707964f, 1.5707964f, 0x3f490fdb, 0x3fc90fdb, &local_248);
        *(v256_u *)local_170 = *(v256_t *)&g_146180800;
        *(uint32_u *)&local_170[32] = 0x3f490fdb;
        *(uint32_u *)&local_170[96] = 4;
        *(uint64_u *)&local_170[36] = 0;
        *(uint32_u *)&local_170[44] = 0x3ea0d97c;
        sub_141a08750(&g_149e45550);
        local_218 = u128(0x3f80000000000000, 0x0);
        sub_14536c320(&g_149e455d0, 0, 2, 0.0, 0, local_170, &local_218);
        local_228 = u128(0x3f80000000000000, 0x0);
        sub_140b25c10(&g_149e45650, 0, -1.5707964f, 1.5707964f, 0x3fc90fdb, 0x3f860a92, &local_228);
        local_238 = u128(0x3f80000000000000, 0x0);
        sub_1456edb70(&g_149e456d0, -0.62831855f, 2.5132742f, &local_238);
        local_248 = u128(0x3f80000000000000, 0x0);
        sub_140b25c10(&g_149e45750, 0, -1.5707964f, 1.5707964f, 0x3f490fdb, 0x3fc90fdb, &local_248);
        local_258 = u128(0x3f80000000000000, 0x0);
        sub_1408ca820(&g_149e457d0, 0, -1.5707964f, 1.5707964f, 0x3ea0d97c, &local_258);
        v2 = *(v256_t *)&g_146180840;
        *(v256_u *)local_10c = *(v256_t *)&g_146180820;
        *(uint32_u *)&local_10c[32] = 0x3f490fdb;
        *(uint32_u *)&local_10c[96] = 4;
        *(uint64_u *)&local_10c[36] = 0;
        *(v256_u *)local_170 = v2;
        *(uint32_u *)&local_170[32] = 0x40060a92;
        *(uint32_u *)&local_170[96] = 4;
        *(uint64_u *)&local_170[36] = 0;
        *(uint32_u *)&local_10c[44] = 0x3f060a92;
        *(uint32_u *)&local_170[44] = 0x3f060a92;
        sub_141a08750(&g_149e45850);
        local_268 = u128(0x3f80000000000000, 0x0);
        sub_14536c320(&g_149e458d0, 0, 4, -1.5707964f, 0x3fc90fdb, local_10c, &local_268);
        local_278 = u128(0x3f80000000000000, 0x0);
        sub_1456edb70(&g_149e45950, -0.8975979f, 2.2439947f, &local_278);
        local_288 = u128(0x3f80000000000000, 0x0);
        sub_14536c320(&g_149e459d0, 0, 2, 0.0, 0, local_170, &local_288);
        *(v256_u *)local_1d4 = *(v256_t *)&g_146180880;
        *(uint32_u *)&local_1d4[32] = 0x3ea0d97c;
        *(uint32_u *)&local_1d4[96] = 4;
        *(uint64_u *)&local_1d4[36] = 0;
        *(uint32_u *)&local_1d4[44] = 0x3f060a92;
        sub_141a08750(&g_149e45ad0);
        local_298 = u128(0x3f80000000000000, 0x0);
        sub_1456edbf0(&g_149e45b50, 0, 0.5235988f, 0.31415927f, 1, &local_298);
        local_2a8 = u128(0x3f80000000000000, 0x0);
        sub_140b25c10(&g_149e45bd0, 0, -1.5707964f, 1.5707964f, 0x3fc90fdb, 0x3f060a92, &local_2a8);
        local_2b8 = u128(0x3f80000000000000, 0x0);
        sub_1456edb70(&g_149e45c50, -2.8274336f, 0.0f, &local_2b8);
        local_2c8 = u128(0x3f80000000000000, 0x0);
        sub_14536c320(&g_149e45cd0, 0, 4, -1.5707964f, 0x3fc90fdb, local_1d4, &local_2c8);
        sub_141a08750(&g_149e45d50);
        local_298 = u128(0x3f80000000000000, 0x0);
        sub_1456edbf0(&g_149e45dd0, 0, 0.5235988f, 0.31415927f, 1, &local_298);
        local_2a8 = u128(0x3f80000000000000, 0x0);
        sub_140b25c10(&g_149e45e50, 0, -1.5707964f, 1.5707964f, 0x3fc90fdb, 0x3f060a92, &local_2a8);
        local_2b8 = u128(0x3f80000000000000, 0x0);
        sub_1456edb70(&g_149e45ed0, -2.8274336f, 0.0f, &local_2b8);
        local_2c8 = u128(0x3f80000000000000, 0x0);
        sub_14536c320(&g_149e45f50, 0, 4, -1.5707964f, 0x3fc90fdb, local_1d4, &local_2c8);
        local_2d8 = u128(0x3f80000000000000, 0x0);
        sub_1408ca820(&g_149e45fd0, 0, -1.5707964f, 1.5707964f, 0x3f060a92, &local_2d8);
    }
    return;
}
