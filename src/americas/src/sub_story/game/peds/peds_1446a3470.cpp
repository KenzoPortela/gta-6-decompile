#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446a3470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/peds/peds_1446a3370.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

uint64_t class_146662910::vf1(uint8_t a2, struct s_1400016d0_33 *a3)
{
    uint64_t v1;

    v1 = sub_140d00420(((struct class_146661070 *)(this)), a2, a3);
    if (1.0f > this->f0x8_f32) {
        v1 = sub_14526f780(a3->f0x9c_32);
        if (v1 != 0) {
            v1 = sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v1))))), 35, 0, 1000, 21);
        }
    }
    return v1;
}
