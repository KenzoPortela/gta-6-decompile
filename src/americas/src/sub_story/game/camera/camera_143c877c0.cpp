#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143c877c0.h"
#include "americas/src/sub_story/game/camera/camera_140b2a1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/network/network_141956af0.h"
#include "americas/src/sub_story/game/animation/animation_141d5d4e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143c877c0(void)
{
    uint64_t v1, v2;

    *(ptr_u *)&g_1492dd218 = (void *)&g_14653d9d0;
    if (*(uint16_u *)&g_1492dd2c2 != 0) {
        v1 = *(uint64_u *)&g_1492dd2b8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_1492dd2b2 != 0) {
        v2 = *(uint64_u *)&g_1492dd2a8;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_1492dd218))->dtor(); return;
}
