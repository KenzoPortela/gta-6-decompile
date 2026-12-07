#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f14b60.h"
#include "americas/src/sub_story/game/network/network_1420e9cd0.h"
#include "americas/src/sub_story/game/audio/audio_145e4e740.h"

void sub_145f14b60(uint64_t a1, struct class_146607bb0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146607bb0;
    }
    return;
}
