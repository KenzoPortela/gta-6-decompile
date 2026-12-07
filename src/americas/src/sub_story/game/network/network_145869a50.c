#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145869a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t sub_145869a50(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2, v3;

    if ((a1 >> 18) & 1) {
        v1 = 0;
    } else {
        v2 = sub_144fd53c0();
        v3 = sub_144f98300(a2, (uint32_t)v2);
        v1 = (uint8_t)v3 ^ 1;
    }
    return v1;
}
