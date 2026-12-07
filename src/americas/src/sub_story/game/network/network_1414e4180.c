#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414e4180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144feb630.h"

void sub_1414e4180(struct class_146337d60 *a1, uint64_t a2, struct s_1414e41b0_0 *a3)
{
    if ((a1->f0x2b8_8 & 2) == 0) {
        if ((uint8_t)sub_1414e41b0(a3, a2) != 0) {
            a1->f0x2b8_8 = a1->f0x2b8_8 | 2;
        }
    }
    return;
}

int32_t sub_1414e41b0(struct s_1414e41b0_0 *a1, uint64_t a2)
{
    struct s_1414e41b0_32 *v1;
    struct s_1414e41b0_33 *v2;
    uint64_t v3;
    struct s_1414e41b0_34 *v4;
    struct s_1414e41b0_35 *v5;
    struct s_140e29640_0 *v6;

    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_1414e41b0_32 *)sub_144e23bb0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x10_8 & 3) == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab83d78;
    v3 = sub_144feb630(v1, 0);
    v4 = (struct s_1414e41b0_34 *)sub_144f1ba00(v2->f0xc_32, v2->f0x10_64, (uint16_t)v3);
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0xb8_64 != 0) {
        v5 = (struct s_1414e41b0_35 *)sub_144da10f0(a1->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct s_140e29640_0 *)sub_144f3ea40(v5->f0x650_64, 114);
            if (v6 != NULL) {
                sub_1414e4250(v6, a2);
                return 1;
            }
        }
    }
    return 0;
}

void sub_1414e4250(struct s_140e29640_0 *a1, uint64_t a2)
{
    struct s_1406dd660_0 *v1;

    v1 = (struct s_1406dd660_0 *)sub_140e29640(a1, 0);
    if (v1 == NULL) {
        return;
    }
    sub_1406dd660(v1, a2); return;
}
