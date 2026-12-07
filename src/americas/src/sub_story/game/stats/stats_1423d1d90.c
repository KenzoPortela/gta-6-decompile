#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1423d1d90.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1cd0.h"

int32_t sub_1423d1d90(struct s_1404e1cd0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;

    v1 = 0;
    do {
        v2 = sub_1404e1cd0(a1, *(uint64_u *)(a2 + (v1 << 3)));
        v1 = v1 + 1;
    } while (a3 != v1);
    return v2;
}
