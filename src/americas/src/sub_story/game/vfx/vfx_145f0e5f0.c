#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f0e5f0.h"
#include "americas/src/sub_story/game/network/network_141a16e50.h"
#include "americas/src/sub_story/game/audio/audio_1443f2830.h"

void sub_145f0e5f0(uint64_t a1, struct class_14661bbb0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661bbb0;
    }
    return;
}
