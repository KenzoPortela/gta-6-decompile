#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144995190.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/physics/physics_1416bf880.h"
#include "americas/src/sub_story/game/network/network_141dff8c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144995190(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14a01b278 = (void *)&g_1466b22d0;
    if (*(uint16_u *)&g_14a01b292 != 0) {
        v1 = *(uint64_u *)&g_14a01b288;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_14a01b278))->dtor(); return;
}
