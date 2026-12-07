#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b5d070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcde0.h"
#include "americas/src/sub_story/game/audio/audio_1420797a0.h"

void sub_143b5d070(uint64_t a1, struct class_14652d320 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14652d320;
        *(uint128_u *)((void *)a2 + 8) = 0;
        a2->f0x18_8 = 0;
    }
    return;
}
