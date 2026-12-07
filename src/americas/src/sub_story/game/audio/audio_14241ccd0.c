#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241ccd0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"

void sub_14241ccd0(struct s_14241ccd0_0 *a1, struct s_14241ccd0_1 *a2)
{
    uint16_t v1;

    a2->f0x10_64 = 12;
    v1 = a1->f0xc_16;
    a2->f0x0_64 = (uint64_t)a1 + 16;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 14 : (uint64_t)a1 + (uint64_t)v1 * 36 + 16) - (uint64_t)a1;
    return;
}
