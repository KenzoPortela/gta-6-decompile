#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455934b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/scene/scene_1454c0f00.h"

int32_t sub_1455934b0(uint64_t a1, uint8_t a2)
{
    struct s_1455934b0_32 *rsi;
    struct s_1455934b0_32 *v1;
    struct s_144fa4da0_0 *v2;
    uint32_t v3;
    struct s_1455934b0_33 *v4;
    struct s_1455934b0_34 *v5;
    struct s_1455934b0_35 *v6;

    v1 = (struct s_1455934b0_32 *)(a1 & 0xfffffffffffffff0);
    if ((a2 & 0x40) != 0) {
        v2 = (struct s_144fa4da0_0 *)sub_144e258f0(v1);
        if (v2 == NULL) {
            rsi = v1;
        } else {
            if (sub_144fa4da0(v2) == (uint64_t)v2) {
                return 0;
            }
            rsi = v1;
        }
    }
    v3 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    if (v1->f0x30_8 != 3) {
        return v3;
    }
    v4 = (struct s_1455934b0_33 *)sub_144e63d10(v1->f0x9c_32);
    if (v4 == NULL) {
        return v3;
    }
    v5 = (struct s_1455934b0_34 *)sub_1450021f0(v4->f0x234_32, v4->f0xb30_32);
    if (v5 == NULL) {
        return v3;
    }
    if ((uint8_t)sub_144fc6390(v4) == 0) {
        return v3;
    }
    v6 = (struct s_1455934b0_35 *)sub_1454c0f00(v5->f0x9c_32);
    if (v6 == NULL) {
        return v3;
    }
    if (v6->f0x10_32 == 0) {
        return 0;
    }
    return v3;
}
