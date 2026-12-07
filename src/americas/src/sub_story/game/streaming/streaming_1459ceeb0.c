#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ceeb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/stats/stats_141cb5f90.h"
#include "americas/src/sub_story/game/stats/stats_141cb6000.h"
#include "americas/src/sub_story/game/task/ai_143b97260.h"
#include "americas/src/sub_story/game/task/ai_143b97500.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

void sub_1459ceeb0(void *a1)
{
    sub_1459ceec0(a1); return;
}

void sub_1459ceec0(void *a1)
{
    if (*(uint16_u *)&g_14929baf8 != 0) {
        return;
    }
    sub_1459cef00();
    sub_1459cef60(*(uint64_u *)&g_14abcd240, a1); return;
}

void sub_1459cef00(void)
{
    sub_141cb5f90(*(uint64_u *)&g_14929baf0, *(uint16_u *)&g_14929bafa);
    *(uint64_u *)&g_14929baf0 = 0;
    *(uint32_u *)&g_14929baf8 = 0;
    *(uint8_t *)&g_14929bae8 = 1;
    sub_141cb6000(*(uint64_u *)&g_14929bb08, *(uint16_u *)&g_14929bb12);
    *(uint64_u *)&g_14929bb08 = 0;
    *(uint32_u *)&g_14929bb10 = 0;
    *(uint8_t *)&g_14929bb00 = 1;
    return;
}

void sub_1459cef60(struct s_144079490_0 *a1, void *a2)
{
    sub_141795170(a1, a2, "meta", sub_1459cefa0(), &g_14929bad0);
    return;
}

struct class_14659e650 *sub_1459cefa0(void)
{
    return *(ptr_u *)&g_146c23790;
}
