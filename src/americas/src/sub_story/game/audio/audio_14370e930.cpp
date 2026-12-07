#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14370e930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_142d55300.h"
#include "americas/src/sub_story/game/audio/audio_14370e8c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"

int8_t class_1464fd970::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370e930_32 *v1;
    struct s_14370e930_33 *v2;
    struct s_14370e930_34 *v3;
    uint64_t v4;

    v1 = (struct s_14370e930_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14370e930_33 *)sub_144ef6310(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14370e930_34 *)sub_144fce000(v2->f0x14_32);
        if (v3 != NULL) {
            v4 = VCALL(v3, 3)(v3);
            if ((uint8_t)v4 != 0) {
                return v3->f0x340_8 & 1;
            }
        }
    }
    return 0;
}
