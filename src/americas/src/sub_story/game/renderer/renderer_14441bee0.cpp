#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14441bee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14441be70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int8_t class_146609470::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441bee0_32 *v1;
    struct s_142dab780_0 *v2;
    uint64_t v3;
    uint8_t local_18[16];

    v1 = (struct s_14441bee0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_142dab780_0 *)sub_14520f7a0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_142dab780(v2, ((struct s_140089a50_32 *)(local_18)), 0, this->f0x14_8);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
