#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/WaterVelZ.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74d00.h"
#include "americas/src/sub_story/game/task/ai_140c40000.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_145569c10.h"

void sub_145bda140(struct s_145bda140_0 *a1)
{
    sub_145bda1c0();
    *(uint16_u *)&g_147b9a7b8 = (uint16_t)sub_1408e8930(0xc537243e, 0);
    *(uint16_u *)&g_147b9a7ba = (uint16_t)sub_1408e8930(0xb33867db, 1);
    *(uint16_u *)&g_147b9a7bc = (uint16_t)sub_1408e8930(0x61fb715e, 0);
    *(uint16_u *)&g_147b9a7be = (uint16_t)sub_1408e8930(0x2dfb421d, 3);
    *(uint8_t *)&g_1469483bf = (uint8_t)sub_144f28cd0(a1->f0xc80_64, a1->f0xcf8_16, 0x1f098f45);
    return;
}

void sub_145bda1c0(void)
{
    uint64_t v1, v2, v3;
    uint8_t local_118[256];

    sub_144e4cc20(local_118, "%s%d", "WaterVelZ", 0);
    v1 = sub_144fc21d0(local_118, 0);
    *(uint16_u *)&g_1476b43c0 = (uint16_t)sub_1408e8930((uint32_t)v1, 0);
    sub_144e4cc20(local_118, "%s%d", "WaterVelZ", 1);
    v2 = sub_144fc21d0(local_118, 0);
    *(uint16_u *)&g_1476b43c2 = (uint16_t)sub_1408e8930((uint32_t)v2, 0);
    sub_144e4cc20(local_118, "%s%d", "WaterVelZ", 2);
    v3 = sub_144fc21d0(local_118, 0);
    *(uint16_u *)&g_1476b43c4 = (uint16_t)sub_1408e8930((uint32_t)v3, 0);
    return;
}
