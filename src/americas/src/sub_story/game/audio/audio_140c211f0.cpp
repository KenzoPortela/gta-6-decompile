#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140c211f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_140c21230.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"

int32_t class_1464ff6b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140c211f0_32 *v1;
    struct s_140c211f0_33 *v2;

    v1 = (struct s_140c211f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_140c211f0_33 *)sub_144ef6380(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_140c21230(v2->f0x12c_32);
        }
    }
    return 0;
}
