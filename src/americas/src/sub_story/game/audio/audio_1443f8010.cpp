#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443f8010.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1443f7f80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1466190f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f8010_32 *v1;
    uint32_t v2;

    v1 = (struct s_1443f8010_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        if (((uint32_t)28 >> (v2 & 0x1f)) & 1) {
            if ((v1->f0xee_8 & 1) != 0) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
