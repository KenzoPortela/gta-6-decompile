#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145df3e40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_140c1df80.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"

int32_t sub_145df3e40(uint32_t a1, struct s_145df3e40_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_145df3e40_32 *v3;
    struct s_144f3ea40_0 *v4;
    struct s_145df3e40_33 *v5;
    struct s_145df3e40_34 *v6;
    struct s_145df3e40_35 *v7;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 != 0) {
        return v1;
    }
    if ((uint8_t)sub_145204f00(a2, 0, 0, 0, 0, 0) != 0) {
        return v1;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_145df3e40_32 *)sub_144da10f0(v2);
    if (v3 != NULL) {
        v4 = (struct s_144f3ea40_0 *)v3->f0x650_64;
        v5 = (struct s_145df3e40_33 *)sub_144f3ea40(v4, 439);
        if (v5 != NULL && (uint32_t)(((int32_t)(v5->f0xd0_32 << 7) >> 25) - 3) < 2) {
            return v1;
        }
        v6 = (struct s_145df3e40_34 *)sub_144f3ea40(v4, 366);
        if (v6 != NULL) {
            if ((uint8_t)sub_143429a20(v6->f0x320_32, 18) != 0) {
                return v1;
            }
        }
    }
    v7 = (struct s_145df3e40_35 *)sub_1450f21c0(v2);
    if (v7 == NULL || v7->f0x4c0_32 <= 2) {
        v1 = 0;
    }
    return v1;
}
