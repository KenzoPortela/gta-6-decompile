#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d756a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d564a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142d756a0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_149aa2728 = (void *)&g_146377940;
    if (*(uint16_u *)&g_149aa276a != 0) {
        v1 = *(uint64_u *)&g_149aa2760;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_149aa2728))->dtor(); return;
}
