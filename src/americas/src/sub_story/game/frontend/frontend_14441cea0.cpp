#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14441cea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/frontend/frontend_14441ce30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t class_146608d50::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_14441cea0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_14441cea0_33 *v4;

    v1 = (struct s_14441cea0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_14520f7a0(v1->f0x9c_32)));
        if (v2 != 0) {
            v3 = (rsi & 0xffffffffffffff00) | 1;
            v4 = ((struct s_140705c60_33 *)(*(ptr_u *)sub_142da4c20(((void *)(v2)), 1)));
            if (v4 != NULL && (v4->f0xd0_8 & 1) != 0) {
                return v3;
            }
        }
    }
    return 0;
}
