#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1442ca270.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/task/ai_141d12b10.h"
#include "americas/src/sub_story/game/stats/stats_1420c0bc0.h"

void *class_1465cd5a0::vf1(void *a2, struct s_14002dec0_36 *a3)
{
    uint64_t v1;
    uint32_t v2;
    uint64_t local_18;

    local_18 = 0;
    if ((uint8_t)sub_1420c0bc0(a3, &local_18) == 0) {
        v1 = 8;
    } else {
        v2 = *(uint32_u *)(local_18 + 88);
        v1 = v2 != 0 ? ((uint64_t)(v2 != 1) << 2) + 12 : 8;
    }
    *(uint32_u *)a2 = *(uint32_u *)(((char *)((void *)this)) + v1);
    return a2;
}
