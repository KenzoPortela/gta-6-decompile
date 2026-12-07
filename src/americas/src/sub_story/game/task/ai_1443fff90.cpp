#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443fff90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/text/text_140876e50.h"
#include "americas/src/sub_story/game/task/ai_1443fff40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

int8_t class_1466161d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443fff90_32 *v1;
    uint8_t v2, v4;
    struct s_1443fff90_33 *v3;
    struct s_1443fff90_34 *v5;

    v1 = (struct s_1443fff90_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_1443fff90_33 *)sub_144edb7b0(v1->f0x9c_32);
        v4 = 1;
        if (v3 != NULL) {
            v5 = (struct s_1443fff90_34 *)v3->f0x1b80_64;
            if (v5 != NULL && (v5->f0x18_8 & 1) != 0) {
                v3 = (struct s_1443fff90_33 *)sub_140876e50(v1, v5);
                v4 = 0;
            }
        }
        v2 = (uint8_t)(uint64_t)v3 | v4;
    }
    return v2 & 1;
}
