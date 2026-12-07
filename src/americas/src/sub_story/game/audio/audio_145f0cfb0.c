#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0cfb0.h"
#include "americas/src/sub_story/game/network/network_1420dcfb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443e6c20.h"

void sub_145f0cfb0(uint64_t a1, struct class_146620ad0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146620ad0;
    }
    return;
}
