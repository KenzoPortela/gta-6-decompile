#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/physics/physics_14554c5b0.h"

int32_t sub_14003afa0(uint32_t a1)
{
    uint64_t v1;
    struct s_14003afa0_32 *v2;
    int32_t v3;

    v1 = sub_14554c5b0();
    v2 = *(ptr_u *)&g_14abbeef0;
    v3 = (uint32_t)sub_1450cef40(v2->f0x8_64, v2->f0x10_32, 0x8da12117, 1) - a1;
    return (uint32_t)v1 - (~(v3 >> 31) & v3);
}
