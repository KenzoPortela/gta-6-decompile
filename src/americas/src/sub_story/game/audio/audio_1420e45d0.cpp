#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e45d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146611b10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e45d0_32 *v1;
    uint64_t v2;
    uint8_t local_1[1];

    v1 = (struct s_1420e45d0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        v2 = 0;
    } else {
        v2 = sub_140dcee80(v1, local_1, 0, 0);
    }
    return v2;
}
