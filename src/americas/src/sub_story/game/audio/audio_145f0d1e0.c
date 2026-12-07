#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0d1e0.h"
#include "americas/src/sub_story/game/physics/physics_1420dd720.h"
#include "americas/src/sub_story/game/animation/animation_145e47480.h"

void sub_145f0d1e0(uint64_t a1, struct class_146620170 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146620170;
    }
    return;
}
