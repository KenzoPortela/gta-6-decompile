#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14095c440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

void sub_14095c440(struct s_14095c440_0 *a1, struct s_14095c440_1 *a2)
{
    uint32_t v1;

    if (a1->f0x40_64 != 0) {
        v1 = a2->f0x4_32;
        a2->f0x4_32 = v1 + 1;
        *(uint64_u *)((void *)a2 + ((uint64_t)v1 << 3) + 8) = a1->f0x40_64;
    }
    return;
}
