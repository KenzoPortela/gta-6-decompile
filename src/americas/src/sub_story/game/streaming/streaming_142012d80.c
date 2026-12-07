#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142012d80.h"
#include "americas/src/sub_story/game/task/ai_1404bf820.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1920.h"

void sub_142012d80(struct s_142012d80_0 *a1, uint16_t a2, void *a3, uint16_t a4)
{
    uint64_t v1;
    uint32_t v2;
    uint16_t local_14;
    uint16_t local_12;

    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x18_64 = (uint64_t)a3;
    local_12 = a4;
    local_14 = a2;
    v1 = sub_144dd1920(&local_14, 2, 0);
    v2 = sub_144dd1920(&local_12, 2, (uint32_t)v1) * 9;
    a1->f0x0_32 = ((v2 >> 11) ^ v2) * 0x8001;
    return;
}
