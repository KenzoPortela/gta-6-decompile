#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143d9ad30.h"
#include "americas/src/sub_story/game/stats/stats_140fea710.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void *sub_143d9ad30(void *a1, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t v1;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a1,   &v1);
    return (void *)sub_140fea710((uint32_t)v1, 0, 0, shadow_2);
}
