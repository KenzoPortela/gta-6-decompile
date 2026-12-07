#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d8aec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/peds/peds_14513b330.h"
#include "americas/src/sub_story/game/audio/audio_145d8ae80.h"

int8_t class_1464f2ab0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145d8aec0_32 *v1;
    struct s_145d8aec0_33 *v2;
    uint64_t v3;

    v1 = (struct s_145d8aec0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_145d8aec0_33 *)sub_144ef6310(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_14513b810(v2->f0x2c_32);
            return v3 != 0;
        }
    }
    return 0;
}
