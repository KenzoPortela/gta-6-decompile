#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c3bf70.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/peds/peds_14038fcb0.h"
#include "americas/src/sub_story/game/system/system_1403de930.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/system/system_144ec4dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8c840.h"

void sub_145c3bf70(void)
{
    uint64_t v1, v10;
    uint16_t v2;
    struct s_1406eb740_0 *v3;
    struct s_1406eb740_2 *v4;
    struct s_144ec5bb0_1 *v5;
    struct s_145a8c840_2 *v6;
    struct s_145a8c840_2 *v7;
    struct s_1406eb740_2 *v8;
    struct s_1406eb740_0 *v9;
    struct s_1406eb740_0 *v11;
    struct s_1406eb740_2 *v12;
    struct s_144ec5bb0_1 *v13;
    struct s_145a8c840_2 *v14;
    struct s_145a8c840_2 *v15;
    struct s_1406eb740_2 *v16;
    struct s_1406eb740_0 *v17;
    uint32_t local_290;
    uint8_t local_28c[12];
    uint8_t local_280[37];
    uint8_t local_258[12];
    uint8_t local_158[256];

    sub_144e4cc20(local_158, "Entity batch meshlet alloced");
    v1 = *(uint64_u *)&g_14876fd90;
    local_290 = 0;
    *(ptr_u *)local_280 = &local_290;
    *(uint64_u *)&local_280[8] = 4;
    *(uint128_u *)&local_280[16] = 0;
    *(uint64_u *)&local_280[29] = 0;
    v2 = (uint32_t)sub_144d9f3c0(42) >> 3;
    v3 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, v2, 1, local_280, 136, 0, 255, 42, v1);
    v4 = *(ptr_u *)&g_14876fd50;
    *(ptr_u *)&g_14876fd90 = v3;
    *(uint64_u *)local_258 = 0xffffffff00000000;
    *(uint32_u *)&local_258[8] = 0;
    *(uint64_u *)&g_14876fd50 = sub_1406eb740(v3, local_258, v4);
    sub_144e4cc20(local_258, "Entity batch culled meshlets");
    v5 = (struct s_144ec5bb0_1 *)sub_1406ebaa0(0x40000, v2, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_14876fd10);
    v6 = *(ptr_u *)&g_14876fdb0;
    *(ptr_u *)&g_14876fd10 = v5;
    *(uint64_u *)local_28c = 0xffffffff00000000;
    *(uint32_u *)&local_28c[8] = 0;
    v7 = (struct s_145a8c840_2 *)sub_145a8c840(v5, local_28c, v6);
    v8 = *(ptr_u *)&g_14876fdf0;
    v9 = *(ptr_u *)&g_14876fd10;
    *(uint64_u *)local_28c = 0xffffffff00000000;
    *(ptr_u *)&g_14876fdb0 = v7;
    *(uint32_u *)&local_28c[8] = 0;
    *(uint64_u *)&g_14876fdf0 = sub_1406eb740(v9, local_28c, v8);
    sub_144e4cc20(local_158, "Entity batch meshlet alloced");
    v10 = *(uint64_u *)&g_14876fda0;
    local_290 = 0;
    *(ptr_u *)local_280 = &local_290;
    *(uint64_u *)&local_280[8] = 4;
    *(uint128_u *)&local_280[16] = 0;
    *(uint64_u *)&local_280[29] = 0;
    v11 = (struct s_1406eb740_0 *)sub_1406ebaa0(1, v2, 1, local_280, 136, 0, 255, 42, v10);
    v12 = *(ptr_u *)&g_14876fd58;
    *(uint64_u *)local_258 = 0xffffffff00000000;
    *(ptr_u *)&g_14876fda0 = v11;
    *(uint32_u *)&local_258[8] = 0;
    *(uint64_u *)&g_14876fd58 = sub_1406eb740(v11, local_258, v12);
    sub_144e4cc20(local_258, "Entity batch culled meshlets");
    v13 = (struct s_144ec5bb0_1 *)sub_1406ebaa0(0x40000, v2, 1, 0, 136, 0, 255, 42, *(uint64_u *)&g_14876fd18);
    v14 = *(ptr_u *)&g_14876fdb8;
    *(uint64_u *)local_28c = 0xffffffff00000000;
    *(ptr_u *)&g_14876fd18 = v13;
    *(uint32_u *)&local_28c[8] = 0;
    v15 = (struct s_145a8c840_2 *)sub_145a8c840(v13, local_28c, v14);
    v16 = *(ptr_u *)&g_14876fdf8;
    v17 = *(ptr_u *)&g_14876fd18;
    *(uint64_u *)local_28c = 0xffffffff00000000;
    *(ptr_u *)&g_14876fdb8 = v15;
    *(uint32_u *)&local_28c[8] = 0;
    *(uint64_u *)&g_14876fdf8 = sub_1406eb740(v17, local_28c, v16);
    sub_145c3c240();
    return;
}

void sub_145c3c240(void)
{
    *(ptr_u *)&g_148406340 = (void *)&g_14876fdb0;
    return;
}
