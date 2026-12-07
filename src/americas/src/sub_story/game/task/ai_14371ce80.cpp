#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14371ce80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/peds/peds_140239c10.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/task/ai_14371ce10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"

int32_t class_1464f5e10::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371ce80_32 *v1;
    struct s_14371ce80_33 *v2;
    struct s_14371ce80_34 *v3;
    uint64_t v4;
    uint32_t v5;

    v1 = (struct s_14371ce80_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14371ce80_33 *)sub_144efb270(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14371ce80_34 *)sub_144efb2c0(v2->f0x13c_32);
        if (v3 != NULL) {
            v4 = sub_140698610(v3->f0x294_32);
            if (v4 != 0) {
                v5 = this->f0x10_32;
                return (uint32_t)((*(uint32_u *)(v4 + ((uint64_t)(v5 >> 5) << 2) + 256) >> (v5 & 0x1f)) & 1);
            }
        }
    }
    return 0;
}
