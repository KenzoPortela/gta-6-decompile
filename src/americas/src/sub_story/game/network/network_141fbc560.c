#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141fbc560.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"

int8_t sub_141fbc560(uint64_t a1)
{
    uint32_t v1, v3;
    uint8_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_140e2a370(&local_14, a1);
    v1 = ~local_14;
    if (__builtin_expect(!!((v1 & 0x3fffff) != 0), 0)) {
        v2 = 1;
    } else {
        local_18 = 0x3fffff;
        sub_1400bf810(a1, &local_18, 0);
        v3 = ~local_18;
        v2 = (v3 & 0x3fffff) != 0;
    }
    return v2;
}
