#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1454817c0.h"
#include "americas/src/sub_story/game/audio/audio_140b7e2e0.h"
#include "americas/src/sub_story/game/animation/animation_143684fc0.h"

void sub_1454817c0(struct s_1454817c0_0 *a1, struct s_1454817c0_1 *a2)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x1c18_32, 1);
    a2->f0x78_64 = (uint64_t)&a1->f0x1c18_32;
    a2->f0xc_16 = 4101;
    return;
}
