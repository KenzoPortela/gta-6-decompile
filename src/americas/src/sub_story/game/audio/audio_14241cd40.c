#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14241cd40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1401cb460.h"

void sub_14241cd40(struct s_14241cd40_0 *a1, struct s_14241cd40_1 *a2)
{
    void *v1;
    uint32_t v2;

    a2->f0x10_64 = 48;
    v1 = (void *)a1 + 52;
    v2 = a1->f0x30_32;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_32 = v2;
    a2->f0x18_64 = (v2 == 0 ? (uint64_t)v1 : (uint64_t)a1 + ((uint64_t)v2 << 2) + 52) - (uint64_t)a1;
    return;
}
