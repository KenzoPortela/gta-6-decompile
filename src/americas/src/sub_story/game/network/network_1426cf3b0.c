#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426cf3b0.h"

void sub_1426cf3b0(void *a1)
{
    uint64_t rdx;
    uint8_t local_1c[28];

    *(uint32_u *)local_1c = 0;
    *(uint16_u *)&local_1c[4] = 0;
    *(uint32_u *)&local_1c[7] = 0;
    *(uint8_t *)&local_1c[11] = 0;
    *(uint64_u *)&local_1c[12] = 0x4461000042480000;
    *(uint64_u *)&local_1c[20] = 0x1ffff00000000;
    *(uint8_t *)&local_1c[6] = 1;
    VCALL(a1, 93)(a1, rdx, local_1c);
    return;
}
