#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140066290.h"
#include "americas/src/sub_story/game/audio/audio_1400400b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/system/system_144dda300.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144e565a0.h"
#include "americas/src/sub_story/game/audio/audio_144ee1290.h"
#include "americas/src/sub_story/game/streaming/streaming_14550dc10.h"

uint64_t sub_140066290(struct s_140066290_0 *a1, struct s_140066290_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v3, v4, v5;
    uint64_t v2, v6, v7;

    v1 = a1->f0x10_32;
    v2 = sub_144ee1290();
    if (v1 != (uint32_t)v2) {
        return v2;
    }
    v3 = a2->f0x0_32;
    if (v3 - 21 >= 8) {
        v4 = v3 - 48;
        if (v4 <= 37) {
            if (((uint64_t)0x3000000001 >> ((uint64_t)v4 & 0x3f)) & 1) goto L_b4;
        }
        sub_144e565a0((a1->f0x123_8 & 4) >> 2, 8191);
        if (a2->f0x28_8 == 1 && (a1->f0x123_8 & 8) != 0) {
            VCALL(a1, 39)(a1);
        }
    }
L_b4:
    sub_14550dc10(a1->f0xc0_32);
    v5 = a2->f0x0_32;
    if (v5 != 44 && v5 != 88) {
        sub_144e3dcc0(a1->f0xe4_32);
    }
    v6 = a1->f0x150_64;
    if (v6 != 0) {
        sub_144dda300(v6);
    }
    if (a2->f0x0_32 == 60) {
        v7 = a1->f0x8c0_64;
        if ((uint8_t)sub_1432ad560(v7) != 0) {
            sub_1432ad650(v7, 1);
        }
    }
    return VCALL(a1, 52)(a1, a2, a3, a4);
}
