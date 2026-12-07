#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241ca50.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"

void sub_14241ca50(struct s_14241ca50_0 *a1, struct s_14241ca50_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 28;
    v1 = a1->f0x1c_8;
    a2->f0x0_64 = (uint64_t)a1 + 32;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 29 : (uint64_t)a1 + (uint64_t)v1 * 20 + 32) - (uint64_t)a1;
    return;
}
