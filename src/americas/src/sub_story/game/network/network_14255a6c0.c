#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14255a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/script/script_1409cb220.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int8_t sub_14255a6c0(struct s_14255a6c0_0 *a1)
{
    uint32_t v1, v3;
    struct s_14255a6c0_32 *v2;
    float v4;
    uint128_t v5;
    uint64_t v6, v7;
    struct s_14255a6c0_33 *v8;
    void *v9;
    struct s_14255a6c0_34 *v10;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14255a6c0_32 *)sub_1450bd950(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = v2->f0x68_f32;
        v5 = sub_1409cb8f0((void *)v2 + 32);
        if (v4 >= as_f32((uint32_t)v5)) {
            return 1;
        }
        v3 = a1->f0x9c_32;
    }
    v6 = sub_144e6ea40(v3);
    if (v6 != 0) {
        v7 = sub_140066b50(sub_144e6e9f0(v6), 0x44827ad1);
        if ((uint8_t)v7 != 0) {
            return 1;
        }
        v3 = a1->f0x9c_32;
    }
    if ((uint8_t)sub_1450aa5d0(v3, 1) == 0) {
        return 0;
    }
    v8 = (struct s_14255a6c0_33 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v8 != NULL) {
        v9 = (void *)v8->f0x1f30_64;
        if (v9 != NULL) {
            if (VCALL(v9, 16)(v9)   != 0) {
                v10 = (struct s_14255a6c0_34 *)VCALL(v9, 16)(v9);
                if (v10->f0x30_8 == 3) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
