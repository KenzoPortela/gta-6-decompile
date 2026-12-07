#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241d0e0.h"
#include "americas/src/sub_story/game/audio/audio_1400580f0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"

void sub_14241d0e0(struct s_14241d0e0_0 *a1, struct s_14241d0e0_1 *a2)
{
    void *v1;
    uint8_t v2;

    a2->f0x10_64 = 74;
    v1 = (void *)a1 + 75;
    v2 = a1->f0x4a_8;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x18_64 = (v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + (uint64_t)v2 * 5 + 75) - (uint64_t)a1;
    a2->f0x8_32 = v2;
    return;
}
