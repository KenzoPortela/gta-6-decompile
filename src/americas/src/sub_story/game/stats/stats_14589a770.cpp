#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14589a770.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/audio/audio_141bab0e0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

uint64_t class_14653a4b0::vf31()
{
    uint64_t v1;

    v1 = sub_14526f780(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == 0) {
        return v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(sub_145451dc0(((void *)(v1))), ((char *)((void *)this)) + 396, 0, 0);
}
