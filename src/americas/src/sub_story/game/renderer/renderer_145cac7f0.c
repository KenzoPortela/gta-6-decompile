#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac7f0.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_connection.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145014330.h"
#include "americas/src/sub_story/game/renderer/renderer_1450498a0.h"

struct s_145cac7f0_0 *sub_145cac7f0(struct s_145cac7f0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint8_t local_18[8];

    a1->f0x0_8 = a3;
    a1->f0x8_64 = a2;
    a1->f0x10_64 = 0;
    if (a3 == 0) {
        sub_140054df0(local_18, 256, 0, 1, 1);
        a1->f0x10_64 = sub_145014330(a1->f0x8_64, 0);
        sub_1450498a0(local_18);
    } else {
        a1->f0x10_64 = ((uint64_t (*)(FD_ANYARGS))sub_140104070)(sub_144fc99c0(0, 0), a2, 16);
    }
    return a1;
}
