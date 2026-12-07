#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142081760.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140038190.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"

int32_t sub_142081760(struct s_142081760_0 *a1, struct s_142081760_1 *a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1)   != 0) {
            v1 = sub_140038190(a1, a2->f0x20_32);
            return sub_144e3f970(a1->f0x170_64, (uint16_t)v1);
        }
    }
    return 0;
}
