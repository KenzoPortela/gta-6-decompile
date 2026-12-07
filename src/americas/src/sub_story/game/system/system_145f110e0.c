#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f110e0.h"
#include "americas/src/sub_story/game/audio/audio_140386a20.h"
#include "americas/src/sub_story/game/audio/audio_1420e4510.h"

void sub_145f110e0(uint64_t a1, struct class_146612170 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146612170;
    }
    return;
}
