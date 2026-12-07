#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a96340.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/stats/stats_140468460.h"

int8_t sub_145a96340(struct s_140468460_0 *a1, void *a2)
{
    uint64_t v1, v2, v7;
    uint8_t v3;
    void *v4;
    uint32_t v5, v6;
    uint64_t local_30;

    v1 = sub_140468460(a1);
    v2 = *(uint64_u *)_errno;
    local_30 = 0;
    v3 = *(uint8_t *)v1;
    v4 = (void *)((v3 == 45) + v1);
    *(uint32_u *)((fn_t)v2)()   = 0;
    v5 = (uint32_t)strtoul(v4, &local_30, 10);
    v6 = v3 != 45 ? v5 : -v5;
    *(uint32_u *)a2 = v6;
    v7 = ((fn_t)v2)(v6);
    return (local_30 != (uint64_t)v4) & (*(uint32_u *)v7 == 0);
}
