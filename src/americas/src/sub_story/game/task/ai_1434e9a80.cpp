#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434e9a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/peds/peds_143484f10.h"

void sub_1434e9a80(struct s_1434e9a80_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1;
    struct class_1462f7170 *v2;
    uint128_t local_18;

    v1 = a1->f0x20_32;
    v2 = (struct class_1462f7170 *)a1->f0x0_64;
    local_18 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    ((struct class_1462f7170 *)(v2))->vf76(&local_18, v1, (a4 & 0xffffffffffffff00) | 1, 1, 0, 1, 0, 0, 0, 1);
    return;
}
