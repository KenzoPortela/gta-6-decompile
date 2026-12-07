#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142d2f570.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"

void sub_142d2f570(void *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct class_1462f7170 *v1;
    uint128_t local_18;

    v1 = ((struct class_1462f7170 *)(*(ptr_u *)a1));
    local_18 = *(uint128_t *)(((char *)(a1)) + 16);
    ((struct class_1462f7170 *)(v1))->vf76(&local_18, 0.0, (a4 & 0xffffffffffffff00) | 1, 1, 0, 1, 0, 0, 0, 1);
    return;
}
