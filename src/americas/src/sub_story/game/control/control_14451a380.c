#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14451a380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int32_t sub_14451a380(struct s_14451a380_0 *a1)
{
    uint64_t v1, v2;
    struct s_14451a380_32 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14451a380_32 *)sub_140350170(local_10);
        if (v3 != NULL) {
            if (((uint32_t)28 >> (v3->f0x30_32 & 0x1f)) & 1) {
                return ((int32_t (*)(FD_ANYARGS))sub_144e25fa0)(v3, 28);
            }
        }
    }
    return 0;
}
