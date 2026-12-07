#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14208ddc0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"

int32_t sub_14208ddc0(uint64_t a1, int32_t a2)
{
    uint64_t v1;
    struct s_144ef6ee0_0 *v2;
    uint128_t local_18;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
        local_18 = 0;
        v1 = sub_144ef66d0(v2, a1, (int64_t)a2, 0, __unset(stack_28), __unset(stack_30));
    }
    return v1;
}
