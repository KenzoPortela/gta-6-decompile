#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142043e90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int8_t class_1464fdbb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142043e90_32 *v1;
    struct s_142043e90_33 *v2;

    v1 = (struct s_142043e90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142043e90_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 != NULL) {
        if (this->f0x14_8 != 1) {
            return (int32_t)v2->f0x5f84_32 > 2;
        }
        return v2->f0x5ddc_8;
    }
    return 0;
}
