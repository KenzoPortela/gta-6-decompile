#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427faab0.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/text/text_141be50c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1427faab0(void)
{
    uint64_t v1, v2;

    *(ptr_u *)&g_1478b1ea0 = (void *)&g_1462f94a0;
    if (*(uint16_u *)&g_1478b1fb2 != 0) {
        v1 = *(uint64_u *)&g_1478b1fa8;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_1478b1ec2 != 0) {
        v2 = *(uint64_u *)&g_1478b1eb8;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_146727710 *)((struct class_146727710 *)&g_1478b1ea0))->dtor(); return;
}
