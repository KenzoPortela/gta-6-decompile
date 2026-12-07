#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141c06770.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/physics/physics_1416c2650.h"
#include "americas/src/sub_story/game/task/ai_14178ee90.h"
#include "americas/src/sub_story/game/peds/peds_1437ebb20.h"

void sub_141c06770(struct s_1416c2a70_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1416c2a70(a1, &local_14, a2);
    v1 = local_14;
    if (v1 != 0) {
        if ((uint8_t)sub_1437ebb20(v1) != 0) {
            sub_14178ee90(a1, v1, 1); return;
        }
    }
    return;
}
