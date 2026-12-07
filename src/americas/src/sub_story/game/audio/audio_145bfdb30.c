#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145bfdb30.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"

void sub_145bfdb30(struct s_145bfdb30_0 *a1, struct s_145bfdb30_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 16;
    v1 = a1->f0x10_8;
    a2->f0x0_64 = (uint64_t)a1 + 20;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 17 : (uint64_t)a1 + (uint64_t)v1 * 20 + 20) - (uint64_t)a1;
    return;
}
