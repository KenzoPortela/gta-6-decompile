#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb9560.h"
#include "americas/src/sub_story/game/peds/peds_141d8e120.h"

int32_t sub_143eb9560(uint32_t a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t local_8[8];

    if ((uint16_t)a1 == 0xffff) {
        v1 = 0;
    } else if ((uint32_t)a2 == 0) {
        v1 = 0;
    } else {
        *(uint32_u *)local_8 = a2;
        *(uint32_u *)&local_8[4] = (uint32_t)(a2 >> 32);
        v1 = sub_141d8e120(local_8, a1, 0, 0);
    }
    return v1;
}
