#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443be510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int32_t sub_1443be510(struct s_1443be510_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t v3;

    v1 = sub_144f3a1d0(a1->f0x9c_32);
    if (v1 == 0) {
        return 1;
    }
    v2 = (uint32_t)sub_144edcff0(v1 + 5136, a2);
    if (v2 == 2) {
        v3 = *(uint32_u *)(sub_144eda820(a1->f0x9c_32) + 16);
        if (a2 == 0) {
            if ((v3 & 0x40) == 0) {
                return 1;
            }
        } else if ((v3 & 0x40) != 0) {
            return 1;
        }
    } else if (v2 != 1) {
        return 1;
    }
    return 0;
}
