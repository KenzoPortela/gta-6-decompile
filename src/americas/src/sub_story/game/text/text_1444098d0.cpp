#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444098d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_144409890.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_14530f020.h"

uint64_t class_146611750::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444098d0_32 *v1;
    uint64_t v2, v3, v4;
    uint64_t local_18;

    v1 = (struct s_1444098d0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        v2 = 0;
    } else {
        sub_14530f020(&local_18, v1);
        v3 = local_18;
        v4 = (v3 & this->f0x20_64) | (~v3 & this->f0x18_64);
        v2 = (v4 & 0xffffffffffffff00) | (uint8_t)(v4 == 0);
    }
    return v2;
}
