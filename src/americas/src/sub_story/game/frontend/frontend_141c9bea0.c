#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9bea0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/control/control_1409f4590.h"

void sub_141c9bea0(int32_t a1)
{
    bool v1;

    *(uint8_t *)&g_148554a74 = 1;
    v1 = a1 > 0;
    *(uint32_u *)&g_148551640 = v1;
    *(uint32_u *)&g_148551628 = shl32(128, (uint8_t)v1);
    *(uint32_u *)&g_14855162c = (uint32_t)v1 + 7;
    return;
}
