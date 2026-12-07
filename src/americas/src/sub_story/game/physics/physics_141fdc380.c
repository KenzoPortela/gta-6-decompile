#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fdc380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546d60.h"

int32_t sub_141fdc380(struct s_141fdc380_0 *a1)
{
    struct s_141fdc380_32 *v1;
    struct s_140447980_0 *v2;
    struct s_141fdc380_33 *v3;
    struct s_144f3ea40_0 *v4;
    struct s_141fdc380_34 *v5;
    uint64_t v6, v7, v10;
    uint8_t v8;
    struct s_141fdc380_35 *v9;

    v1 = (struct s_141fdc380_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140447980_0 *)sub_144fe0500(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_140447980(v2) != 0) {
            return 0;
        }
        v1 = (struct s_141fdc380_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    v3 = (struct s_141fdc380_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_144f3ea40_0 *)v3->f0x650_64;
    v5 = (struct s_141fdc380_34 *)sub_144f3ea40(v4, 207);
    if (v5 != NULL) {
        v6 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        if ((int8_t)v5->f0x7bd_8 >= 0) {
            v7 = sub_145546d60(v3, 133);
            v8 = (uint8_t)v7 ^ 1;
            return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & v8);
        }
    } else {
        v9 = (struct s_141fdc380_35 *)sub_144f3ea40(v4, 114);
        if (v9 != NULL) {
            v10 = sub_140e24b60(v9->f0xd0_32, v9->f0x6a0_32);
            if ((uint8_t)v10 != 0) {
                v6 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
                v8 = 1;
                return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & v8);
            }
        }
        v6 = 0;
    }
    v8 = 0;
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & v8);
}
