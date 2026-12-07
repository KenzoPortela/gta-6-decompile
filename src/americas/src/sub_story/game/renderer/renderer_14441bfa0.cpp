#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14441bfa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/renderer/renderer_14441bf30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int8_t class_146609410::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441bfa0_32 *v1;
    struct s_142da8e60_0 *v2;
    uint64_t v3;
    uint8_t local_9;

    v1 = (struct s_14441bfa0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142da8e60_0 *)sub_14520f7a0(v1->f0x9c_32);
    local_9 = 0;
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_142da8e60(v2, &local_9, 0);
    if ((uint8_t)v3 != 0) {
        if (this->f0x14_8 != 1 || local_9 == 1) {
            return 1;
        }
    }
    return 0;
}
