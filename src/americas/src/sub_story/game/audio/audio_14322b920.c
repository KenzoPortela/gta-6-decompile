#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14322b920.h"

void sub_14322b920(struct s_14322b920_0 *a1, uint32_t a2)
{
    if (a1->f0x338_32 == 1 && a1->f0x340_32 != a2) {
        a1->f0xc4_8 = a1->f0xc4_8 | 8;
    }
    a1->f0x340_32 = a2;
    return;
}
