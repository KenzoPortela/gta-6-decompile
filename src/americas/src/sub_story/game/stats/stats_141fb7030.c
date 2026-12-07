#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141fb7030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

int8_t sub_141fb7030(struct s_141fb7030_0 *a1, struct s_141fb7030_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v5;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v1) != 0) {
        return 1;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v2) != 0) {
        return 1;
    }
    v3 = sub_144e6ea40(v1);
    if (v3 == 0) {
        v4 = v2;
    } else {
        if ((uint8_t)sub_1401ff310(sub_144e6e9f0(v3), 0x7d210529) != 0) {
            return 1;
        }
        v4 = a1->f0x9c_32;
    }
    v5 = sub_144e6ea40(v4);
    if (v5 != 0) {
        if ((uint8_t)sub_1401ff310(sub_144e6e9f0(v5), 0x7d210529) != 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_1450a0e20(a2, 0) == 0) {
        if ((uint8_t)sub_1450a0e20(a1, 0) == 0) {
            return sub_145268800(a2);
        }
    }
    return 1;
}
