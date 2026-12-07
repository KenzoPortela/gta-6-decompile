#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14372af70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/task/ai_142049fe0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int8_t class_1464f1470::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372af70_32 *v1;
    uint32_t v2, v4, v6;
    struct s_1406b8d70_0 *v3;
    uint64_t v5, v8;
    uint8_t v7;

    v1 = (struct s_14372af70_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1406b8d70_0 *)sub_144fab120(v2);
    if (v3 == NULL) {
        v4 = this->f0x14_32;
    } else {
        v5 = ((uint64_t)(sub_1406b8d70(v3)));
        v6 = this->f0x14_32;
        v7 = 1;
        if (*(uint32_u *)v5 == v6) {
            return v7;
        }
        v4 = v6;
    }
    v8 = sub_144f94120(v2);
    if (*(uint32_u *)v8 == v4) {
        return 1;
    }
    return 0;
}
