#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420e48b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466116f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e48b0_32 *v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = (struct s_1420e48b0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL && ((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
        sub_14003d080(&local_14, v1);
        v2 = local_14;
        if ((~v2 & this->f0x14_32) == 0) {
            return (this->f0x18_32 & v2) == 0;
        }
    }
    return 0;
}
