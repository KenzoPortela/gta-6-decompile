#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144400fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144400f10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_145311e60.h"
#include "americas/src/sub_story/game/task/ai_145311e70.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/stats/stats_1457639a0.h"

int32_t class_146615950::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_144400fa0_32 *v1;
    uint32_t v2, v3;
    struct s_144400fa0_33 *v4;
    struct s_144400fa0_34 *v5;
    uint64_t v6;
    struct s_1457639a0_0 *v7;

    v1 = (struct s_144400fa0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_144400fa0_33 *)sub_144edb7b0(v3);
    if (v4 == NULL) {
        return v2;
    }
    v5 = (struct s_144400fa0_34 *)v4->f0x1b80_64;
    if (v5 == NULL) {
        return v2;
    }
    if ((v5->f0x18_8 & 1) == 0) {
        return v2;
    }
    v6 = ((uint64_t)(sub_145311f50(v3)));
    if (v6 != 0) {
        v7 = (struct s_1457639a0_0 *)sub_145311e70(((void *)(v6)));
        if ((uint8_t)sub_145311e60(v7) != 0) {
            if ((uint8_t)sub_1457639a0(v7, v5) != 0) {
                return v2;
            }
        }
    }
    return 0;
}
