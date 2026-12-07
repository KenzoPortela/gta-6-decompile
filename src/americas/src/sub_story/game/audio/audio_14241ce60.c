#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241ce60.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"

void sub_14241ce60(struct s_14241ce60_0 *a1, struct s_14241ce60_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 8;
    v1 = a1->f0x8_8;
    a2->f0x0_64 = (uint64_t)a1 + 12;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 9 : (uint64_t)a1 + ((uint32_t)v1 << 4) + 12) - (uint64_t)a1;
    return;
}
