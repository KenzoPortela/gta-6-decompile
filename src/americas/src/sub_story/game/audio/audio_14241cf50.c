#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241cf50.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/frontend/frontend_141291ab0.h"

void sub_14241cf50(struct s_14241cf50_0 *a1, struct s_14241cf50_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 433;
    v1 = a1->f0x1b1_8;
    a2->f0x0_64 = (uint64_t)a1 + 436;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 434 : (uint64_t)a1 + (uint64_t)v1 * 12 + 436) - (uint64_t)a1;
    return;
}
