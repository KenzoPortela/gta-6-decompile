#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443ad4f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"

int32_t sub_1443ad4f0(struct s_1443ad4f0_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x28_32, 1);
    return v1 + 1;
}
