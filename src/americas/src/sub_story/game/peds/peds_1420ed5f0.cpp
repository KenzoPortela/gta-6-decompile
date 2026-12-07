#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420ed5f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int8_t class_146601cd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ed5f0_32 *v1;
    struct s_1420ed5f0_33 *v2;

    v1 = (struct s_1420ed5f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1420ed5f0_33 *)sub_144fdf3e0(v1->f0x9c_32);
        if (v2 != NULL) {
            return (v2->f0x2c_8 & 0x40) >> 6;
        }
    }
    return 0;
}
