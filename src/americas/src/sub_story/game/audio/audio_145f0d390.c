#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0d390.h"
#include "americas/src/sub_story/game/peds/peds_1420dda10.h"
#include "americas/src/sub_story/game/scene/scene_1443e8150.h"

void sub_145f0d390(uint64_t a1, struct class_14661fdb0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661fdb0;
        a2->f0x20_32 = 0;
    }
    return;
}
