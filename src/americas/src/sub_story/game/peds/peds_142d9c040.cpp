#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9c040.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"

void sub_142d9c040(void *a1)
{
    struct s_142d9c040_32 *v1;
    uint128_t v2;
    uint128_t local_28;

    v1 = ((struct class_1462f7170 *)(*(ptr_u *)a1));
    v2 = atan2f(v1->f0x44_32, v1->f0x54_32);
    local_28 = *(uint128_t *)(((char *)(a1)) + 16);
    ((struct class_1462f7170 *)((struct class_1462f7170 *)v1))->vf76(&local_28, v2, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 0, 1, 0, 0, 0, 1);
    return;
}
