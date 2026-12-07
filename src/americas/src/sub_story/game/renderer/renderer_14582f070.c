#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14582f070.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_1409b1520.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"

void sub_14582f070(int32_t a1)
{
    sub_14582f080((uint32_t)a1); return;
}

void sub_14582f080(int32_t a1)
{
    uint32_t v1;
    uint64_t v2;

    *(uint32_u *)&g_14a0206cc = a1;
    if (a1 < 6) {
        if (a1 == 0) {
            v1 = 0;
        } else {
            v2 = sub_1409b1520((uint32_t)a1);
            v1 = (int32_t)((uint32_t)sub_1409b1520((uint32_t)(a1 + 1)) - (uint32_t)v2) / 2 + (uint32_t)v2;
        }
    } else {
        v1 = *(uint32_u *)&g_149e44cbc;
    }
    *(uint32_u *)&g_14a0206c8 = v1;
    return;
}
