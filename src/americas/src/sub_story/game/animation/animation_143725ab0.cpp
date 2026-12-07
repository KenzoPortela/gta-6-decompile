#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143725ab0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/animation/animation_143725a20.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1464f31d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143725ab0_32 *v1;

    v1 = (struct s_143725ab0_32 *)sub_144e6ea20(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 == 3) {
        if ((uint8_t)sub_144e52860(v1->f0x9c_32) != 0) {
            return (uint32_t)(this->f0x10_32 == 0);
        }
    }
    return 0;
}
