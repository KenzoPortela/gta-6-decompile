#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142048b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int8_t class_1464f43d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_142048b20_32 *v1;
    struct s_142048b20_33 *v2;
    uint64_t v3;
    struct s_142048b20_34 *v4;
    uint32_t v5;

    v1 = (struct s_142048b20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142048b20_33 *)sub_144e6ea00(a2, this->f0x14_32);
    if (v2 != NULL) {
        v3 = ((uint64_t)(sub_144efb210(v1->f0x9c_32)));
        if (v3 != 0) {
            v4 = (struct s_142048b20_34 *)sub_144ef6110(v2->f0x9c_32);
            if (v4 != NULL) {
                v5 = v4->f0x158_32;
                return (*(uint32_u *)(v3 + ((uint64_t)(v5 >> 5) << 2) + 528) >> (v5 & 0x1f)) & 1;
            }
        }
    }
    return 0;
}
