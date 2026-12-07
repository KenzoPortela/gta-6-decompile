#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1409ef050.h"

void sub_1409ef050(void *a1, uint32_t a2, uint64_t a3)
{
    sub_1409ef060(a1, a2, a3); return;
}

void *sub_1409ef060(void *a1, uint32_t a2, uint64_t a3)
{
    uint128_t v1;

    if (a3 != 16) {
        return memset(a1, a2, a3);
    }
    v1 = (uint8_t)a2;
    *(uint128_u *)a1 = v_shuffle8x16(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    return a1;
}
