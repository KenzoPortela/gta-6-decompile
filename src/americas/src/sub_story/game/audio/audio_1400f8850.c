#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f8850.h"
#include "americas/src/sub_story/game/control/control_140d204f0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1453446d0.h"

void sub_1400f8850(struct s_1400f8850_0 *a1, struct s_1453446d0_1 *a2)
{
    sub_1453446d0(a1, a2);
    sub_144ea5b80(a1->f0x20_64, a1->f0x8_64);
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}
