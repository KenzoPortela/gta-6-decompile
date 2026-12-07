#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e42f60.h"

int8_t sub_143e42f60(uint64_t a1)
{
    uint16_t v1;
    uint8_t v2;

    v1 = (uint32_t)a1 - 1;
    if (v1 > 43) {
        v2 = 9;
    } else {
        v2 = *(uint8_t *)(g_14655bcf0 + v1);
    }
    return v2;
}
