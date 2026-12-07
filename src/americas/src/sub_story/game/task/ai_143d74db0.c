#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143d74db0.h"
#include "americas/src/sub_story/game/peds/peds_14546c720.h"

uint64_t sub_143d74db0(void *a1)
{
    uint64_t v1;
    uint8_t local_18[16];

    sub_14546c720(local_18, *(uint32_u *)a1);
    v1 = *(uint64_u *)&local_18[8] - *(uint64_u *)local_18;
    return ((v1 >> 5) & 0xffffffffffffff00) | (uint8_t)((int32_t)(uint32_t)(v1 >> 5) > 0);
}
