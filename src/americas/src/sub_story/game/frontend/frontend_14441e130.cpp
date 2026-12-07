#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14441e130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fd00.h"
#include "americas/src/sub_story/game/frontend/frontend_14441e0c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t class_1466084b0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_14441e130_32 *v1;
    uint32_t v2;
    struct s_14441e130_33 *v3;
    uint64_t v4;
    struct s_14441e130_34 *v5;
    struct s_14441e130_35 *v6;

    v1 = (struct s_14441e130_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        rsi = 0;
        return rsi;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14441e130_33 *)sub_144da10f0(v2);
    if (v3 != NULL) {
        v4 = sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 444);
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (v4 != 0) {
            return rsi;
        }
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_1451540e0(v2, 1) != 0) {
        return rsi;
    }
    v5 = (struct s_14441e130_34 *)sub_14031fd00(v1);
    if (v5 != NULL && (v5->f0xd0_32 & 0x1fc0000) == 0x2c0000) {
        return rsi;
    }
    v6 = (struct s_14441e130_35 *)sub_14520f7a0(v2);
    if (v6 != NULL && (v6->f0x15_8 & 0x20) != 0) {
        return rsi;
    }
    rsi = 0;
    return rsi;
}
