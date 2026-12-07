#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443f7a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e1290.h"

void sub_1443f7a80(uint64_t a1, struct class_146619330 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146619330;
    }
    return;
}
