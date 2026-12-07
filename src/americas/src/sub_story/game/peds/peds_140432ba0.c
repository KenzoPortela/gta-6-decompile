#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140432ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_14526a040.h"

int32_t sub_140432ba0(struct s_140432ba0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v6;
    struct s_140066b50_0 *v4;
    struct s_140432ba0_32 *v7;

    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (struct s_140066b50_0 *)sub_144e6e9f0(v2);
        v5 = sub_140066b50(v4, 0x1a9b56d08);
        v6 = sub_140066b50(v4, 0x10698c211);
        if ((uint8_t)v5 != 0 || (uint8_t)v6 != 0) {
            return 0x8c1d9dc0;
        }
        v3 = a1->f0x9c_32;
    }
    v7 = (struct s_140432ba0_32 *)sub_144d9f7c0(v3);
    if (v7 != NULL) {
        if ((uint8_t)sub_144f14c70(v7->f0x14_32, 1) != 0) {
            return 0xe6612d14;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14526a040)(v7->f0x8_64, 1)   != 0) {
            return 0xe6612d14;
        }
    }
    return 0x1bbbad68;
}
