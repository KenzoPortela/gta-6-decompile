#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442be600.h"
#include "americas/src/sub_story/game/animation/animation_1420c0b40.h"

void sub_1442be600(uint64_t a1, struct class_1465d80d0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_1465d80d0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
