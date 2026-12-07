#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443fea40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404339b0.h"
#include "americas/src/sub_story/game/system/system_141944950.h"
#include "americas/src/sub_story/game/system/system_1443fe9f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t class_146616d70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443fea40_32 *v1;
    struct s_1443fea40_33 *v2;
    uint64_t v3;

    v1 = (struct s_1443fea40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443fea40_33 *)sub_144fa1860(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_141944950(v2->f0x28_32, v2->f0x30_32);
            return v3;
        }
    }
    return 0;
}
