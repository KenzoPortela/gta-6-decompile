#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ed730.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/stats/stats_140468460.h"

int8_t sub_1459ed730(struct s_140468460_0 *a1, void *a2)
{
    void *v1, *v4;
    uint8_t v2;
    uint64_t v3;
    uint64_t local_20;

    v1 = (void *)sub_140468460(a1);
    local_20 = 0;
    *(uint32_u *)_errno() = 0;
    if (*(uint8_t *)v1 == 48) {
        v2 = *(uint8_t *)(v1 + 1);
        if (v2 == 120) {
            v3 = 16;
        } else {
            v3 = v2 == 88 ? (uint32_t)16 : 10;
        }
    } else {
        v3 = 10;
    }
    *(uint32_u *)a2 = (uint32_t)strtoul(v1, &local_20, v3);
    v4 = (void *)_errno();
    return (local_20 != (uint64_t)v1) & (*(uint32_u *)v4 == 0);
}
