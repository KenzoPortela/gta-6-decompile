#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14441b6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/renderer/renderer_14441b650.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int8_t class_146609710::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14441b6c0_32 *v1;
    uint64_t v2;
    struct s_14441b6c0_33 *v3;

    v1 = (struct s_14441b6c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_14520f7a0(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = ((struct s_1408b7e10_32 *)(*(ptr_u *)sub_142da4c20(((void *)(v2)), 1)));
            if (v3 != NULL) {
                return (v3->f0xd2_8 & 4) >> 2;
            }
        }
    }
    return 0;
}
