#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d757f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d563f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142d757f0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_147ed5688 = (void *)&g_146378680;
    if (*(uint16_u *)&g_147ed56b2 != 0) {
        v1 = *(uint64_u *)&g_147ed56a8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_147ed5688))->dtor(); return;
}
