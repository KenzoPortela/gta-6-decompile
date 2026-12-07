#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0d160.h"
#include "americas/src/sub_story/game/physics/physics_1420dd5c0.h"
#include "americas/src/sub_story/game/physics/physics_1443e7760.h"

void sub_145f0d160(uint64_t a1, struct class_146620410 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146620410;
    }
    return;
}
