#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418ce830.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1408064a0.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

uint64_t class_14647c5b0::vf1(struct s_1408064a0_1 *a2)
{
    struct s_1418ce830_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1418ce830_32 *)sub_144e6ea20(((struct s_14004dc20_0 *)(a2->f0x20_64)), this->f0x8_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x30_8;
    if (v2 == 2) {
        return (uint64_t)v1;
    }
    if (v2 == 3) {
        v3 = v1->f0x9c_32;
        if (sub_144eb3780(v3) != 0) {
            return (uint64_t)v1;
        }
        return ((uint64_t)(sub_144e58940(v3)));
    }
    return 0;
}
