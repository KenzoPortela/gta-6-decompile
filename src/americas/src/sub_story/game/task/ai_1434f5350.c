#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434f5350.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"

uint64_t sub_1434f5350(struct s_1434f5350_0 *a1)
{
    void *v1, *v2;
    uint128_t local_18;

    v1 = (void *)a1->f0x0_64;
    local_18 = *(uint128_t *)((void *)a1 + 16);
    v2 = *(ptr_u *)v1;
    return VTCALL(v2, 76)(v1, &local_18, v2, 0, 1, 0, 1, 0, 1, 1, 1);
}
