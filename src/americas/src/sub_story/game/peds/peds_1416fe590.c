#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416fe590.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08d60.h"

int32_t sub_1416fe590(uint32_t a1, uint32_t a2)
{
    return sub_1416fe5a0(a1, a2);
}

int32_t sub_1416fe5a0(uint32_t a1, uint32_t a2)
{
    struct s_142b08de0_0 *v1;

    v1 = (struct s_142b08de0_0 *)sub_1413975d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_142b08de0(v1, a2);
}
