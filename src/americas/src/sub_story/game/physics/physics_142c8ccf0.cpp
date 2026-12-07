#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c8ccf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/peds/peds_141d8caf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142c8ccf0(void)
{
    uint64_t v1;

    *(ptr_u *)&g_149e41ed0 = (void *)&g_14634d210;
    if (*(uint16_u *)&g_149e41eea != 0) {
        v1 = *(uint64_u *)&g_149e41ee0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e41ed0))->dtor(); return;
}
