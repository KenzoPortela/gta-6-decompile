#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a56310.h"

int8_t sub_142a56310(void *a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t local_38[6];
    uint8_t local_30[6];

    v1 = VCALL(a1, 12)(a1);
    v2 = VCALL(a2, 12)(a2);
    VCALL(a1, 13)(a1, local_30);
    VCALL(a2, 13)(a2, local_38);
    return ((uint8_t)v1 == (uint8_t)v2) & (((*(uint16_u *)&local_30[4] ^ *(uint16_u *)&local_38[4]) | (*(uint32_u *)local_30 ^ *(uint32_u *)local_38)) == 0);
}
