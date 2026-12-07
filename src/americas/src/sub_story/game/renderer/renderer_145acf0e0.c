#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acf0e0.h"
#include "americas/src/sub_story/game/network/network_1400f9f00.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2c900.h"
#include "americas/src/sub_story/game/system/system_141f77ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145520620.h"

void sub_145acf0e0(uint64_t a1, uint64_t a2)
{
    sub_145acf100(a1, a2);
    *(uint8_t *)&g_14760e1e0 = 1;
    return;
}

void sub_145acf100(uint64_t a1, uint64_t a2)
{
    *(uint64_u *)&g_14760e158 = a1;
    *(uint64_u *)&g_14760e160 = a2;
    *(uint32_u *)&g_14760e1d0 = 3;
    sub_145520620(&g_14760e170, a2 >> 4);
    sub_141d2c900(&g_14760e170);
    *(uint32_u *)&g_14760e168 = 0;
    *(uint32_u *)&g_14760e1d0 = 3;
    *(uint8_t *)&g_14760e1d8 = 0;
    return;
}
