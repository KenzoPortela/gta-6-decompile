#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241cea0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"

void sub_14241cea0(struct s_14241cea0_0 *a1, struct s_14241cea0_1 *a2)
{
    uint8_t v1;

    a2->f0x10_64 = 104;
    v1 = a1->f0x68_8;
    a2->f0x0_64 = (uint64_t)a1 + 108;
    a2->f0x8_32 = v1;
    a2->f0x18_64 = (v1 == 0 ? (uint64_t)a1 + 105 : (uint64_t)a1 + (uint64_t)v1 * 24 + 108) - (uint64_t)a1;
    return;
}
