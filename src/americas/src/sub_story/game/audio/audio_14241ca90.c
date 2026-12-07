#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241ca90.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"

void sub_14241ca90(struct s_14241ca90_0 *a1, struct s_14241ca90_1 *a2)
{
    void *v1;
    uint32_t v2;

    a2->f0x10_64 = 16;
    v1 = (void *)a1 + 20;
    v2 = a1->f0x10_32;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x18_64 = (v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint64_t)v2 << 3) + 20) - (uint64_t)a1;
    a2->f0x8_32 = v2;
    return;
}
