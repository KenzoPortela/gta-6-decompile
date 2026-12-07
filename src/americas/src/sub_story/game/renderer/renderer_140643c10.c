#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140643c10.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void *sub_140643c10(struct class_1462fc810 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint64_t local_28;

    if ((uint8_t)sub_1453525c0(a3) == 0) {
        a2 = (void *)&g_14678d1bb;
        return a2;
    }
    if (a3 == NULL) {
        v1 = 0;
    } else {
        v1 = strlen(a3);
    }
    if ((int32_t)v1 <= (int32_t)a1->f0x110_32) {
        a2 = (void *)&g_14678d1bb;
    } else {
        sub_145352510(a2, (void *)a1 + 16, 256);
        local_28 = (uint64_t)a3 + (int32_t)a1->f0x110_32;
        sub_145352540(a2, &local_28, 256);
    }
    return a2;
}
