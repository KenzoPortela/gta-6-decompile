#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373c780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/scene/scene_142ceafc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/renderer/renderer_145456240.h"

int32_t class_146357ac0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373c780_32 *v1;
    uint32_t v2;
    struct s_14373c780_33 *v3;
    uint64_t v4, v5, v6;

    v1 = (struct s_14373c780_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14373c780_33 *)sub_1409ebe80(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((uint64_t)(sub_144f01400(v2)));
    if (v4 != 0) {
        v5 = sub_145456240(((struct s_1402112f0_0 *)(v4 + 16)));
        if (v5 != 0) {
            v6 = sub_144eb3750(v3->f0x9c_32);
            if (((v6 == v5) | (v6 == 0)) == 0) {
                return sub_144fe0a80(v1, ((void *)(v6)));
            }
        }
    }
    return 0;
}
