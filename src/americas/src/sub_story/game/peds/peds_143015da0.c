#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143015da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_144ef66d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"

int8_t sub_143015da0(struct s_1450a0e20_0 *a1, uint32_t a2)
{
    struct s_144ef6ee0_0 *v1;
    uint64_t v2;
    uint128_t local_28;

    if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
        local_28 = 0;
        v2 = sub_144ef66d0(v1, a1, a2 | 2, 0, __unset(stack_28), __unset(stack_30));
        if ((int32_t)v2 > 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143015df0(uint16_t a1, struct s_1404f6a10_0 *a2, struct s_1450a0e20_0 *a3, uint8_t a4)
{
    if (__builtin_expect(!!(a4 == 0), 1)) {
        if ((uint8_t)sub_1404f6a10(a2, a3, 1) != 0) {
            return 1;
        }
    }
    return sub_143015da0(a3, a1);
}

int32_t sub_143015e30(struct s_1404f6a10_0 *a1, struct s_1450a0e20_0 *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_1498f802a == 0), 0)) {
        return sub_143015df0(1, a1, a2, 1);
    }
    return 0;
}

int32_t sub_143015e50(struct s_1404f6a10_0 *a1, struct s_1450a0e20_0 *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)&g_1498f802b == 0), 0)) {
        return sub_143015df0(8192, a1, a2, 0);
    }
    return 0;
}
