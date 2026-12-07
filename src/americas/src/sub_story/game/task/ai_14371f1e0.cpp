#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14371f1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/script/script_14371f170.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int32_t class_1464f5210::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371f1e0_32 *v1;
    struct s_140d6ced0_0 *v2;

    v1 = (struct s_14371f1e0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_140d6ced0_0 *)sub_144efb210(v1->f0x9c_32);
        if (v2 != NULL) {
            return sub_140d6ced0(v2, this->f0x14_8);
        }
    }
    return 0;
}
