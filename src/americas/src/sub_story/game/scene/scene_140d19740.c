#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140d19740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140d19820.h"
#include "americas/src/sub_story/game/task/ai_143c706a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_140d19740(struct s_140d19740_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t rdi;
    struct s_140d19740_32 *v1;
    struct s_140668f90_0 *v2;
    uint8_t v3;
    uint64_t v4, v8;
    struct s_140d19740_33 *v5;
    struct s_140d19740_34 *v6;
    struct s_140668f90_0 *v7;
    uint8_t local_1a;
    uint8_t local_19;

    v1 = (struct s_140d19740_32 *)sub_140d19820(a1, 1, 1, 1, a3);
    if (v1 != NULL) {
        v2 = (struct s_140668f90_0 *)v1->f0x28_64;
    } else {
        v2 = NULL;
    }
    v3 = (uint32_t)sub_140668f90(v2) == 4;
    v4 = (rdi & 0xffffffffffffff00) | v3;
    if ((a2 | v3) != 0) {
        return v4;
    }
    v5 = (struct s_140d19740_33 *)sub_144da10f0(a1->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_140d19740_34 *)sub_144f3ea40(v5->f0x650_64, 346);
        if (v6 != NULL) {
            v7 = (struct s_140668f90_0 *)sub_143c706a0(v6->f0x140_32);
            if (v7 != NULL) {
                v8 = sub_140668f90(v7);
                v4 = (rdi & 0xffffffffffffff00) | 1;
                if ((uint32_t)v8 == 4) {
                    return v4;
                }
            }
        }
    }
    local_19 = 0;
    local_1a = 0;
    if ((uint8_t)sub_140a37870(a1, &local_19, &local_1a, 0) != 0) {
        v4 = (v4 & 0xffffffffffffff00) | 1;
        if (sub_140d149e0(a1, local_19, local_1a, 1, 0, 0) != 0) {
            return v4;
        }
    }
    return 0;
}
