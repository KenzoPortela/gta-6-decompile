#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241ce20.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"

void sub_14241ce20(struct s_14241ce20_0 *a1, struct s_14241ce20_1 *a2)
{
    void *v1;
    uint8_t v2;

    a2->f0x10_64 = 20;
    v1 = (void *)a1 + 21;
    v2 = a1->f0x14_8;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    a2->f0x18_64 = (v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + (((uint32_t)v2 << 5) + (uint64_t)v2) + 21) - (uint64_t)a1;
    return;
}
