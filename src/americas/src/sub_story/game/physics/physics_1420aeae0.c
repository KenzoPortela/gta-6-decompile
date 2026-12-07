#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420aeae0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1405295c0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"

int8_t sub_1420aeae0(struct s_1420aeae0_0 *a1, uint8_t a2, uint8_t a3, struct s_1420aeae0_3 *a4)
{
    uint32_t v1, v5, v6;
    struct s_1420aeae0_33 *v2;
    uint8_t v3, v7;
    uint64_t v4;
    uint8_t local_48[12];

    v1 = *(uint32_u *)(a1->f0x450_64 + 156);
    v2 = (struct s_1420aeae0_33 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (v2->f0x234_8 & 0x10) >> 4;
    }
    v4 = sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v1) + 1632), 64);
    if (v4 != 0) {
        v4 = VCALL(v4, 154)(v4);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    if ((a1->f0x44c_8 & 1) != 0) {
        return 1;
    }
    v5 = v2->f0x234_32;
    v6 = a4->f0x18_32 & 0x10;
    v7 = ((v5 & 0x40) | v6) != 0;
    v4 = ((uint64_t)v6 & 0xffffffffffffff00) | v7;
    if ((v3 | v7) != 0) {
        return 1;
    }
    if (a3 != 0) {
        v4 = sub_144fc6390(v2);
        if ((uint8_t)v4 == 0) {
            v4 = sub_1450021f0(v5, v2->f0xb30_32);
            if (v4 != 0) {
                return 0;
            }
        }
    }
    if (a2 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1406e5a30)((void *)v2 + 1600, local_48,   &v4);
        if (-1000000.0f >= *(float_u *)&local_48[8]) {
            return 0;
        }
    }
    return 1;
}
