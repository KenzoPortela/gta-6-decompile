#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300df50.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/renderer/renderer_141a9d720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14300df50(void)
{
    uint64_t v1;

    *(ptr_u *)&g_1498f7fc0 = (void *)&g_1463b73a0;
    if (*(uint16_u *)&g_1498f7fe2 != 0) {
        v1 = *(uint64_u *)&g_1498f7fd8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_1498f7fc0))->dtor(); return;
}
