#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144c1da20.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcc620.h"
#include "americas/src/sub_story/game/task/ai_143242820.h"

void sub_144c1da20(void *a1, float a2, uint128_t a3)
{
    void *v1;
    uint128_t v2;
    struct s_143242d70_0 *v3;
    uint32_t local_3c;
    uint128_t local_38;

    local_3c = as_u32(a2);
    if ((uint8_t)sub_140333d10() != 0) {
        v1 = *(ptr_u *)&g_14aae3818;
        if (v1 != NULL) {
            sub_144c1da90(&local_3c);
            v2 = local_3c;
            local_38 = *(uint128_t *)a1;
            v3 = *(ptr_u *)v1;
            sub_143242d70(v3, &local_38, v2, a3);
        }
    }
    return;
}

void sub_144c1da90(void *a1)
{
    if (__builtin_expect(!!(!(9.424778f > as_f32((uint32_t)((uint128_t)*(uint32_u *)a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))), 0)) {
        *(uint32_u *)a1 = 0;
        return;
    }
    return;
}
