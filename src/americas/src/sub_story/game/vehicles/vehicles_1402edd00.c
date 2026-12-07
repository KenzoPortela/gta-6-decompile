#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1402edd00.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"

uint64_t sub_1402edd00(struct s_145299ca0_0 *a1, uint128_t a2)
{
    uint8_t local_30[8];
    uint128_t local_28;

    *(uint32_u *)local_30 = 0;
    sub_144ec2e30(local_30, a2);
    local_28 = *(uint64_u *)local_30;
    return sub_145299a50(a1, 0x281e61a500000000, &local_28, 0, 0);
}
