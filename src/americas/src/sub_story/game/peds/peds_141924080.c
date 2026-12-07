#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141924080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_140250010.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140754e20.h"
#include "americas/src/sub_story/game/control/control_140754ea0.h"
#include "americas/src/sub_story/game/scene/scene_1408fea90.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"

uint64_t sub_141924080(struct s_141924080_0 *a1)
{
    bool v1;
    struct s_141924080_33 *v2;
    struct s_141924080_32 *v3;
    uint32_t v4, v7, v8, v12;
    struct s_141924080_34 *v5;
    struct s_141924080_35 *v6;
    uint16_t v9;
    struct s_140a0ae50_0 *v10;
    struct s_141924080_36 *v11;
    struct s_141924080_37 *v13;
    struct s_141924080_38 *v14;
    struct s_141924080_39 *v15;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8 != 3;
    if (v1) {
        v2 = (struct s_141924080_33 *)sub_140b07760(a1);
        if (v2 == NULL) {
            return 0;
        }
    } else {
        v3 = (struct s_141924080_32 *)sub_144eda820(a1->f0x9c_32);
        if (v3 != NULL) {
            if ((v3->f0x15_8 & 0x20) != 0) {
                return 1;
            }
        }
        v2 = (struct s_141924080_33 *)sub_140b07760(a1);
        if (v2 == NULL) {
            if (v1) {
                return 0;
            }
            v4 = a1->f0x9c_32;
            if ((uint8_t)sub_144db7b20(v4) == 0) {
                return 0;
            }
            v5 = (struct s_141924080_34 *)sub_1450da490(v4);
            if (v5 == NULL) {
                return 0;
            }
            v6 = (struct s_141924080_35 *)v5->f0x888_64;
            if (v6 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_140754ea0(v6) != 0) {
                return 3;
            }
            if ((int8_t)v6->f0xc6_8 > -1) {
                return 0;
            }
            return 3;
        }
    }
    v7 = v2->f0xd0_32;
    v8 = (int32_t)(v7 << 7) >> 25;
    if (v8 > 15) {
        return 0;
    }
    switch ((uint64_t)v8) {
    case 0: case 1:
        v9 = v2->f0x9a8_64;
        if (((uint8_t)v9 & 9) != 0) {
            return 3;
        }
        return (uint32_t)((v9 >> 13) & 1) + 2;
    case 2: case 15:
        return 3;
    case 3: case 6:
        v10 = (struct s_140a0ae50_0 *)((uint64_t (*)(FD_ANYARGS))sub_1452c9e40)(a1, 96);
        if (v10 == NULL) {
            return 3;
        }
        if ((uint8_t)sub_143044ad0(v2, v8) != 0) {
            v11 = (struct s_141924080_36 *)sub_1408fea90(a1->f0x30_8, a1->f0x9c_32);
            if (v11 == NULL || (v11->f0xd0_32 & 0x1fc0000) != 0x180000) {
                return 3;
            }
        }
        v12 = (uint32_t)sub_140a0ade0(v10);
        if (v12 == 1) {
            return 5;
        }
        if ((v12 & 0xfffffffe) == 2) {
            return 7;
        }
        if (v12 == 4) {
            return 11;
        }
        return 3;
    case 4: case 12:
        return 4;
    case 5:
        if (v1) {
            return 6;
        }
        v13 = (struct s_141924080_37 *)((uint64_t (*)(FD_ANYARGS))sub_144da10f0)(a1->f0x9c_32, 96);
        if (v13 != NULL) {
            v14 = (struct s_141924080_38 *)sub_144f3ea40(v13->f0x668_64, 324);
            if (v14 != NULL) {
                v15 = (struct s_141924080_39 *)v14->f0x3f0_64;
                if (v15 != NULL) {
                    if ((v15->f0x158_8 & 8) != 0) {
                        return 10;
                    }
                }
            }
        }
        return 6;
    case 7:
        return 8;
    case 8:
        return 9;
    case 9:
        return (uint64_t)((v7 & 0xfe000000) == 0xa000000) * 3 + 3;
    case 10:
        return 5;
    case 11: case 13: case 14:
        break;
    default:
        __unreachable();
    }
    return 0;
}
