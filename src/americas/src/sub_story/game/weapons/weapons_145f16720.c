#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f16720.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a69a0.h"

void sub_145f16720(uint64_t a1, struct class_1466027b0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1466027b0;
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}
