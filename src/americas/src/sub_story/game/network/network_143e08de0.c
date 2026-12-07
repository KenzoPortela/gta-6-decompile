#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e08de0.h"

void *sub_143e08de0(void *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = ((int64_t)((uint64_t)a1 - (uint64_t)a2 - 8) >> 4) * -6148914691236517205;
    v2 = (uint64_t)a2 + ((uint64_t)(v1 >> 5) << 2) + 4;
    *(uint32_u *)v2 = *(uint32_u *)v2 & rol32(0xfffffffe, (uint8_t)v1 & 0x1f);
    *(v256_u *)(a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}
