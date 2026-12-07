#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241cd70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"

void sub_14241cd70(struct s_14241cd70_0 *a1, struct s_14241cd70_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 20;
    v1 = a1->f0x14_8;
    a2->f0x0_64 = (uint64_t)a1 + 24;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 21 : (uint64_t)a1 + ((uint64_t)v1 << 2) + 24) - (uint64_t)a1;
    return;
}
