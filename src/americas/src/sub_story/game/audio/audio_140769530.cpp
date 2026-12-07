#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140769530.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140769570.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146619510::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140769530_32 *v1;

    v1 = (struct s_140769530_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
            return sub_140769570(v1);
        }
    }
    return 0;
}
