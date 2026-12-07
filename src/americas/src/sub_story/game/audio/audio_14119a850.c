#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14119a850.h"
#include "americas/src/sub_story/game/audio/audio_14116d0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14119a8a0.h"

void sub_14119a850(uint64_t a1, struct s_14119a860_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14119a860(a2); return;
}

struct s_14119a860_0 *sub_14119a860(struct s_14119a860_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_16 = 1;
    sub_14116d0d0((void *)a1 + 40);
    a1->f0x48_8 = 0;
    sub_14119a8a0((void *)a1 + 76);
    return a1;
}
