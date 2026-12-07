#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fab10.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1427fab10(void)
{
    uint64_t v1, v2;

    *(ptr_u *)&g_1478b2050 = (void *)&g_1462f94c0;
    if (*(uint16_u *)&g_1478b2162 != 0) {
        v1 = *(uint64_u *)&g_1478b2158;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_1478b2072 != 0) {
        v2 = *(uint64_u *)&g_1478b2068;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_1478b2050))->dtor(); return;
}
