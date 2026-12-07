#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be2e90.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/animation/animation_14127f310.h"
#include "americas/src/sub_story/game/task/ai_14413ba80.h"
#include "americas/src/sub_story/game/task/ai_1459284d0.h"

void sub_144be2e90(void *a1, uint32_t a2)
{
    struct s_14127f330_0 *v1;
    uint64_t v2;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_14127f330_0 *)sub_1459284d0(&local_28);
    if (v1 != NULL) {
        v2 = sub_14413ba80(a2);
        if ((int32_t)v2 >= 0) {
            sub_14127f310(v1, (uint32_t)v2); return;
        }
    }
    return;
}
