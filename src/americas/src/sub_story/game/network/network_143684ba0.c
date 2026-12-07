#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143684ba0.h"

void *sub_143684ba0(void *a1, uint32_t a2)
{
    return a1 + ((uint64_t)a2 << 2);
}

void sub_143684bb0(uint64_t a1, int32_t a2, void *a3, int32_t a4)
{
    uint32_t v1;

    if (((a2 > a4) & (a4 > -1)) != 1) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)sub_143684ba0(a1, (uint32_t)a4);
    }
    *(uint32_u *)a3 = v1;
    return;
}
