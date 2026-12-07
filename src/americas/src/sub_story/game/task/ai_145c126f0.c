#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c126f0.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/physics/physics_1401653e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6f00.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f980.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c4390.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1416cbe00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"

void sub_145c126f0(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    uint32_t local_24;
    uint8_t local_20[17];

    sub_145c12c00();
    sub_145c12b80();
    sub_145c12b40();
    local_24 = 0xc9843c43;
    sub_1454e3820(&g_14759a538, local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v1 = *(uint32_u *)&local_20[12];
        *(uint32_u *)((uint64_t)(v1 >> 4) * 80 + *(uint64_u *)local_20 + ((uint64_t)(v1 & 0xf) << 2) + 16) = 0xc9843c43;
    }
    local_24 = 0x1cae94d4;
    sub_1454e3820(&g_14759a538, local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v2 = *(uint32_u *)&local_20[12];
        *(uint32_u *)((uint64_t)(v2 >> 4) * 80 + *(uint64_u *)local_20 + ((uint64_t)(v2 & 0xf) << 2) + 16) = 0x1cae94d4;
    }
    local_24 = 0xdc2c816;
    sub_1454e3820(&g_14759a538, local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v3 = *(uint32_u *)&local_20[12];
        *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_20 + ((uint64_t)(v3 & 0xf) << 2) + 16) = 0xdc2c816;
    }
    local_24 = 0x512a07bd;
    sub_1454e3820(&g_14759a538, local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v4 = *(uint32_u *)&local_20[12];
        *(uint32_u *)((uint64_t)(v4 >> 4) * 80 + *(uint64_u *)local_20 + ((uint64_t)(v4 & 0xf) << 2) + 16) = 0x512a07bd;
    }
    local_24 = 0xbe4e7853;
    sub_1454e3820(&g_14759a538, local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v5 = *(uint32_u *)&local_20[12];
        *(uint32_u *)((uint64_t)(v5 >> 4) * 80 + *(uint64_u *)local_20 + ((uint64_t)(v5 & 0xf) << 2) + 16) = 0xbe4e7853;
    }
    local_24 = 0x6fb74c59;
    sub_1454e3820(&g_14759a538, local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v6 = *(uint32_u *)&local_20[12];
        *(uint32_u *)((uint64_t)(v6 >> 4) * 80 + *(uint64_u *)local_20 + ((uint64_t)(v6 & 0xf) << 2) + 16) = 0x6fb74c59;
    }
    local_24 = 0xe4b1cf68;
    sub_1454e3820(&g_14759a528, local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v7 = *(uint32_u *)&local_20[12];
        *(uint32_u *)((uint64_t)(v7 >> 4) * 80 + *(uint64_u *)local_20 + ((uint64_t)(v7 & 0xf) << 2) + 16) = 0xe4b1cf68;
    }
    local_24 = 0xac227af4;
    sub_1454e3820(&g_14759a528, local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v8 = *(uint32_u *)&local_20[12];
        *(uint32_u *)((uint64_t)(v8 >> 4) * 80 + *(uint64_u *)local_20 + ((uint64_t)(v8 & 0xf) << 2) + 16) = 0xac227af4;
    }
    local_24 = 0x150504d5;
    sub_1454e3820(&g_14759a528, local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v9 = *(uint32_u *)&local_20[12];
        *(uint32_u *)((uint64_t)(v9 >> 4) * 80 + *(uint64_u *)local_20 + ((uint64_t)(v9 & 0xf) << 2) + 16) = 0x150504d5;
    }
    local_24 = 0xdda3de12;
    sub_1454e3820(&g_14759a528, local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v10 = *(uint32_u *)&local_20[12];
        *(uint32_u *)((uint64_t)(v10 >> 4) * 80 + *(uint64_u *)local_20 + ((uint64_t)(v10 & 0xf) << 2) + 16) = 0xdda3de12;
    }
    local_24 = 0x2583f686;
    sub_1454e3820(&g_14759a548, local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v11 = *(uint32_u *)&local_20[12];
        *(uint32_u *)((uint64_t)(v11 >> 4) * 80 + *(uint64_u *)local_20 + ((uint64_t)(v11 & 0xf) << 2) + 16) = 0x2583f686;
    }
    local_24 = 0x3a38606a;
    sub_1454e3820(&g_14759a548, local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v12 = *(uint32_u *)&local_20[12];
        *(uint32_u *)((uint64_t)(v12 >> 4) * 80 + *(uint64_u *)local_20 + ((uint64_t)(v12 & 0xf) << 2) + 16) = 0x3a38606a;
    }
    local_24 = 0x6378d9b9;
    sub_1454e3820(&g_14759a558, local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v13 = *(uint32_u *)&local_20[12];
        *(uint32_u *)((uint64_t)(v13 >> 4) * 80 + *(uint64_u *)local_20 + ((uint64_t)(v13 & 0xf) << 2) + 16) = 0x6378d9b9;
    }
    local_24 = 0x831e3be5;
    sub_1454e3820(&g_14759a568, local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v14 = *(uint32_u *)&local_20[12];
        *(uint32_u *)((uint64_t)(v14 >> 4) * 80 + *(uint64_u *)local_20 + ((uint64_t)(v14 & 0xf) << 2) + 16) = 0x831e3be5;
    }
    local_24 = 0xe7d84dd3;
    sub_1454e3820(&g_14759a578, local_20, &local_24);
    if (*(uint8_t *)&local_20[16] == 1) {
        v15 = *(uint32_u *)&local_20[12];
        *(uint32_u *)((uint64_t)(v15 >> 4) * 80 + *(uint64_u *)local_20 + ((uint64_t)(v15 & 0xf) << 2) + 16) = 0xe7d84dd3;
    }
    return;
}

void sub_145c12b40(void)
{
    sub_140e12db0(&g_14759a5a8, 0x45b97adc, 0.005f);
    sub_140e12db0(&g_14759a5b8, 0x7d36eb2b, -35.0f); return;
}

void sub_145c12b80(void)
{
    struct s_145c12b80_32 *v1;
    uint64_t v2, v4;
    struct s_145c12b80_33 *v3;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = sub_1450cef40(v1->f0x8_64, v1->f0x10_32, 0x25a45358, 1);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 88), 88);
    v3 = (struct s_145c12b80_33 *)sub_144f97130(56);
    if (v3 != NULL) {
        v3->f0x20_64 = 0;
        sub_1416cbe00(v3, (uint32_t)v2, 32);
    }
    v4 = local_18;
    *(ptr_u *)&g_14759a5f8 = v3;
    sub_144fd9d80(v4);
    return;
}

void sub_145c12c00(void)
{
    struct s_145c12c00_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v7;
    struct s_145c12c00_33 *v6;
    uint64_t local_18;

    v1 = *(ptr_u *)&g_14abbeef0;
    v2 = (void *)v1->f0x8_64;
    v3 = v1->f0x10_32;
    v4 = sub_1450cef40(v2, v3, 0x755ebd8c, 1);
    v5 = sub_1450cef40(v2, v3, 0x755ebd8c, (uint32_t)v4);
    ((void * (*)(FD_ANYARGS))sub_144fd9dd0)(&local_18, ((void * (*)(FD_ANYARGS))sub_144fc99c0)(0, 5, 140), 140);
    v6 = (struct s_145c12c00_33 *)sub_144f97130(56);
    if (v6 != NULL) {
        v6->f0x20_64 = 0;
        sub_1416cbe00(v6, (uint32_t)v5, 192);
    }
    v7 = local_18;
    *(ptr_u *)&g_147bc1410 = v6;
    sub_144fd9d80(v7);
    return;
}
