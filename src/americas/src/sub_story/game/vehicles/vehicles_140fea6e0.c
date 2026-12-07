#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140fea6e0.h"
#include "americas/src/sub_story/game/stats/stats_140fea710.h"

void *sub_140fea6e0(void *a1, uint32_t a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_8;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_8 = (uint64_t)shadow_2;
    return (void *)sub_140fea710(0, a1, a2, shadow_2);
}
