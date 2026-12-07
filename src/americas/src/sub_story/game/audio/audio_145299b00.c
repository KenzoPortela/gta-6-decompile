#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145299b00.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"

uint64_t sub_145299b00(struct s_144ec2da0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint128_t v2;
    uint8_t local_30[8];
    uint128_t local_28;

    v1 = sub_144fcf9d0(a1);
    if ((uint8_t)v1 == 0 && a2 == 0) {
        return v1;
    }
    if (a2 != 0) {
        v2 = 0x3f800000;
    } else {
        v2 = 0;
    }
    *(uint32_u *)local_30 = 0;
    sub_144ec2e30(local_30, v2);
    local_28 = *(uint64_u *)local_30;
    v1 = sub_145299a50(a1, 0x281e61a500000000, &local_28, 0, 0);
    return v1;
}
