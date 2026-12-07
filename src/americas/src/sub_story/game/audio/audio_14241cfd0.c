#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241cfd0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"
#include "americas/src/sub_story/game/peds/peds_142073620.h"

void sub_14241cfd0(struct s_14241cfd0_0 *a1, struct s_14241cfd0_1 *a2)
{
    uint16_t v1;

    a2->f0x10_64 = 460;
    v1 = a1->f0x1cc_16;
    a2->f0x0_64 = (uint64_t)a1 + 464;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 462 : (uint64_t)a1 + ((uint64_t)v1 << 3) + 464) - (uint64_t)a1;
    return;
}
