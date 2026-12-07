#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e0460.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_1405e0540.h"

uint64_t sub_1405e0460(struct s_1405e0540_0 *a1, struct s_1405e0460_1 *a2)
{
    uint64_t v1;

    v1 = VCALL(a2, 7)(a2, a1);
    if (v1 == 0) {
        return v1;
    }
    return sub_1405e0540(a1, a2, v1);
}
