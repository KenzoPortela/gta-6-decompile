#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144516960.h"
#include "americas/src/sub_story/game/streaming/streaming_142b322f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450db00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_144516960(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_20[16];

    sub_142b322f0(*(uint64_u *)sub_14450db00(), local_20, a1);
    v1 = *(uint32_u *)&local_20[4];
    v2 = *(uint64_u *)&local_20[8];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    return v1;
}
