#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442c9fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141c2abc0.h"
#include "americas/src/sub_story/game/stats/stats_1420c0bc0.h"

void *class_1465d77f0__vf1(uint64_t a1, void *a2, struct s_1404f17e0_0 *a3)
{
    uint64_t local_10;

    local_10 = 0;
    if ((uint8_t)sub_1420c0bc0(a3, &local_10) == 0) {
        *(uint32_u *)a2 = 0;
    } else {
        sub_141c2abc0(local_10, a2, 2);
    }
    return a2;
}
