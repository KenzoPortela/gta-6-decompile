#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7f0e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142e7f0e0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14a9e8a18 = (void *)&g_14638e270;
    if (*(uint16_u *)&g_14a9e8a3a != 0) {
        v1 = *(uint64_u *)&g_14a9e8a30;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a9e8a18))->dtor(); return;
}
