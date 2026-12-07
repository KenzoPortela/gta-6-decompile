#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14001b230.h"

uint64_t sub_14001b230(void *a1, uint64_t a2, uint32_t a3)
{
    uint8_t local_38[20];

    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0x3f80000000000000;
    *(uint32_u *)&local_38[16] = a3;
    VCALL(a1, 37)(a1);
    VCALL(a1, 31)(a1, local_38, a2);
    return a2;
}
