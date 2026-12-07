#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455980c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/peds/peds_1420e7b00.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14660b2d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1455980c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1455980c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL || (~v1->f0xa4_32 & 0x7ffe) == 0) {
        return 0;
    }
    v2 = v1->f0xa0_32;
    return sub_144d9d7a0((uint16_t)v2, v2 >> 16);
}
