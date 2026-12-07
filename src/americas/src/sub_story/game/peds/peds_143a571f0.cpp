#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a571f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/task/ai_14170d360.h"
#include "americas/src/sub_story/game/peds/peds_141b748c0.h"
#include "americas/src/sub_story/game/task/ai_141d48c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143a571f0(void)
{
    uint64_t v1, v2;

    *(ptr_u *)&g_149e447d0 = (void *)&g_1465244e0;
    if (*(uint16_u *)&g_149e4480a != 0) {
        v1 = *(uint64_u *)&g_149e44800;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_149e447fa != 0) {
        v2 = *(uint64_u *)&g_149e447f0;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_149e447d0))->dtor(); return;
}
