#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1428c83a0.h"

int32_t sub_1428c83a0(uint64_t a1, void *a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2;
    uint32_t local_2c;
    uint8_t local_28[32];

    v1 = a5;
    *(uint128_t *)local_28 = 0;
    *(uint32_u *)&local_28[16] = a3;
    local_2c = 0;
    *(uint32_u *)&local_28[20] = (uint32_t)(a3 >> 32);
    *(uint64_u *)&local_28[24] = 0;
    v2 = -(int32_t)((uint32_t)WriteFile(a2, a4, v1, &local_2c, local_28) == 0);
    return v2;
}
