#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142048460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

uint64_t class_1464f5570::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142048460_32 *v1;
    uint32_t v2, v6;
    struct s_142048460_33 *v3;
    struct s_142048460_35 *v4;
    struct s_142048460_34 *v5;

    v1 = (struct s_142048460_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_142048460_33 *)sub_144fe0500(v2);
    if (v3 != NULL) {
        v4 = (struct s_142048460_35 *)sub_1408e7d50(v3->f0x20_32);
    } else {
        v5 = (struct s_142048460_34 *)sub_144efb210(v2);
        if (v5 == NULL) {
            return 0;
        }
        v4 = (struct s_142048460_35 *)sub_1408e7d50(v5->f0x184_32);
    }
    if (v4 != NULL) {
        v6 = ~v4->f0x1bc_32 & this->f0x14_32;
        return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v6 == 0);
    }
    return 0;
}
