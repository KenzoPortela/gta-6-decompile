#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144935cc0.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"

void sub_144935cc0(struct s_144935cc0_0 *a1, struct class_1462feb60 *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (a1->f0x4b_8 != 1) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
    } else {
        local_18 = *(uint128_t *)a3;
        v1 = *(uint128_t *)a1;
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        local_28 = v1;
        ((struct class_1462feb60 *)(a2))->sub_141571f10(((struct s_140014c20_0 *)(&local_28)), ((struct s_14001b020_1 *)(&local_38)), &local_18);
    }
    return;
}
