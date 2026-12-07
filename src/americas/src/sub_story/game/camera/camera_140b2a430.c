#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b2a430.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_14526a040.h"

int32_t sub_140b2a430(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v3, v4, v5;
    struct s_140b2a430_32 *v2;
    struct s_140066b50_0 *v6;

    v1 = a2;
    v2 = (struct s_140b2a430_32 *)sub_144d9f7c0(a1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144f14c70(v2->f0x14_32, 1);
    if ((uint8_t)a2 != 0) {
        v1 = (v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return v1;
        }
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14526a040)(v2->f0x8_64, 1)   != 0) {
            return v1;
        }
    } else if ((uint8_t)v3 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v4 = ((int32_t (*)(FD_ANYARGS))sub_140c5f6e0)(v2, 1);
    v1 = (v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0) {
        return v1;
    }
    v5 = sub_144e6ea40(a1);
    if (v5 != 0) {
        v6 = (struct s_140066b50_0 *)sub_144e6e9f0(v5);
        if (a3 == 0) {
            if ((uint8_t)sub_140066b50(v6, 0x1173dfbcb) != 0) {
                return v1;
            }
        }
        return sub_140066b50(v6, 0x1a8d090fc);
    }
    return 0;
}
