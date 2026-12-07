#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444090e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14031ed60.h"
#include "americas/src/sub_story/game/text/text_144409090.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146611bd0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444090e0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1444090e0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        v2 = 0;
    } else {
        v3 = v1->f0xec_32;
        if (this->f0x14_8 != 1) {
            if ((v3 >> 16) & 1) {
                v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            } else {
                v2 = (uint32_t)(uint16_t)v3 >> 15;
            }
        } else {
            v2 = (v3 >> 16) & 1;
        }
    }
    return v2;
}
