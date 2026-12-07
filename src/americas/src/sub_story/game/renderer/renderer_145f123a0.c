#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f123a0.h"
#include "americas/src/sub_story/game/audio/audio_1420e5e90.h"
#include "americas/src/sub_story/game/scene/scene_14440dfd0.h"

void sub_145f123a0(uint64_t a1, struct class_14660f050 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660f050;
    }
    return;
}
