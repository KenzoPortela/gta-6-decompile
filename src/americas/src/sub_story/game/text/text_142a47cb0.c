#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142a47cb0.h"
#include "americas/src/sub_story/game/audio/audio_14116ed50.h"
#include "americas/src/sub_story/game/audio/audio_141fbd940.h"

void sub_142a47cb0(uint64_t a1, struct class_14631a200 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14631a200;
        a2->f0x8_32 = 0xffffff9c;
        a2->f0x20_32 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}
