#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b422a0.h"
#include "americas/src/sub_story/game/script/script_140e672e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb9b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b422a0(void)
{
    uint64_t v1, v2;

    *(ptr_u *)&g_1490999a8 = (void *)&g_1463338a0;
    if (*(uint16_u *)&g_149099a22 != 0) {
        v1 = *(uint64_u *)&g_149099a18;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_149099a0a != 0) {
        v2 = *(uint64_u *)&g_149099a00;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_1490999a8))->dtor(); return;
}
