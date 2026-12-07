#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_140646970.h"
#include "americas/src/sub_story/game/audio/audio_1420ccc60.h"

void sub_145f0ae30(uint64_t a1, struct class_1465eeb40 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465eeb40;
        a2->f0x14_32 = 0;
    }
    return;
}
