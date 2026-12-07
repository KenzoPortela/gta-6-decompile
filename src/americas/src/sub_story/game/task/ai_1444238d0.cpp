#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1444238d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/animation/animation_144423860.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"

int8_t class_146605810::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1444238d0_32 *v1;
    struct s_1444238d0_33 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_1444238d0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1444238d0_33 *)sub_145009180(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0x98_32;
            if (v3 != 0) {
                v4 = sub_144dc06c0(v3);
                if ((uint32_t)v4 <= this->f0x14_32) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
