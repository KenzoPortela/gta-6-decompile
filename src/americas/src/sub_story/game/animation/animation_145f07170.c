#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f07170.h"
#include "americas/src/sub_story/game/audio/audio_1442beaa0.h"

void sub_145f07170(uint64_t a1, struct class_1465d8098 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1465d8098;
        a2->f0x20_64 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
