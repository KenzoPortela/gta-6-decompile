#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302e340.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d56560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14302e340(void)
{
    uint64_t v1, v2;

    *(ptr_u *)&g_14908ffa0 = (void *)&g_1463ba0a0;
    if (*(uint16_u *)&g_149090042 != 0) {
        v1 = *(uint64_u *)&g_149090038;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_149090032 != 0) {
        v2 = *(uint64_u *)&g_149090028;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_14908ffa0))->dtor(); return;
}
