#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c290f0.h"

void sub_142c290f0(uint64_t a1, struct class_14634cb48 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_14634cb48;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
