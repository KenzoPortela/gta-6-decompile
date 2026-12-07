#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14471ce90.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14471ce90(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14a020da8 = (void *)&g_14666eb70;
    if (*(uint16_u *)&g_14a020e12 != 0) {
        v1 = *(uint64_u *)&g_14a020e08;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a020da8))->dtor(); return;
}
