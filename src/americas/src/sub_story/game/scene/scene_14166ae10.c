#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14166ae10.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"

int8_t sub_14166ae10(uint64_t a1)
{
    uint32_t v1;
    uint8_t v2;
    uint32_t local_18;
    uint32_t local_14;

    local_18 = 0x3fffff;
    sub_1400bf810(a1, &local_18, 0);
    if ((~local_18 & 0x3fffff) == 0) {
        sub_140e2a370(&local_14, a1);
        v1 = ~local_14;
        v2 = (v1 & 0x3fffff) != 0;
    } else {
        v2 = 1;
    }
    return v2;
}
