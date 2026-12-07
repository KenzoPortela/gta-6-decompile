#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420f44f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_1420f44f0(struct s_1420f44f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2, v5, v6;
    struct s_1420f44f0_32 *v3;
    uint32_t v4;
    uint8_t v7;
    struct s_1420f44f0_33 *v8;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_1420f44f0_32 *)sub_14526e340(local_20);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = sub_144da10f0(v4);
    if (v5 != 0) {
        v6 = sub_144e92640(v5 + 848, 354);
        v7 = (uint32_t)v6 != -1;
        if ((a2 & v7) != 1) {
            return v7;
        }
        v8 = (struct s_1420f44f0_33 *)sub_144f3e9a0(v4, 0, 0xffffffff);
        if (v8 != NULL) {
            if ((v8->f0xd0_32 & 0x1fc0000) == 0x80000) {
                return 1;
            }
        }
    }
    return 0;
}
