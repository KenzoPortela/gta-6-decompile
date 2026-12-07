#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141238760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_141238740.h"
#include "americas/src/sub_story/game/renderer/renderer_14261dc50.h"
#include "americas/src/sub_story/game/renderer/renderer_14261f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143285830.h"
#include "americas/src/sub_story/game/peds/peds_144d9f8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fb70.h"
#include "americas/src/sub_story/game/audio/audio_144e54970.h"
#include "americas/src/sub_story/game/audio/audio_144e55600.h"
#include "americas/src/sub_story/game/audio/audio_144e565a0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5700.h"
#include "americas/src/sub_story/game/scene/scene_144efb9c0.h"
#include "americas/src/sub_story/game/network/network_144f8d920.h"
#include "americas/src/sub_story/game/physics/physics_145154190.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b3b70.h"
#include "americas/src/sub_story/game/streaming/streaming_14550dc10.h"
#include "americas/src/sub_story/game/system/system_1455648b0.h"
#include "americas/src/sub_story/game/audio/audio_14557d730.h"
#include "americas/src/sub_story/game/renderer/renderer_14557ec50.h"
#include "americas/src/sub_story/game/peds/peds_1455cc220.h"
#include "americas/src/sub_story/game/peds/peds_1455cc380.h"
#include "americas/src/sub_story/game/network/network_1455db860.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141238760(struct s_141238760_0 *a1, struct s_141238760_1 *a2)
{
    uint32_t v1, v2, v4;
    uint128_t v3, v5;
    uint8_t v6, v7, v11, v12;
    struct s_141238760_33 *v8;
    uint64_t v9, v13;
    struct s_141238760_34 *v10;
    uint8_t local_38[24];

    sub_14557f310(a1->f0x108_32);
    sub_14550dc10(a1->f0xc0_32);
    sub_144e565a0((a1->f0x123_8 & 4) >> 2, (uint32_t)a1->f0x130_16 & 0x1fff);
    v1 = a2->f0x0_32;
    if (v1 - 21 >= 8) {
        v2 = v1 - 48;
        if (v2 <= 37) {
            if (((uint64_t)0x3000000001 >> ((uint64_t)v2 & 0x3f)) & 1) goto L_b3;
        }
        if ((a1->f0x125_8 & 0x10) != 0) {
            v3 = 0;
        } else {
            v3 = sub_144e552d0((uint8_t)a1->f0xc4_32);
        }
        sub_144e55600(v3);
        sub_14557d730(a1->f0x118_16);
        v4 = a1->f0xe0_32;
        VCALL(a1, 24)(a1, local_38);
        sub_144e3fb70(local_38, v4, a2->f0x0_32, a2->f0x10_32);
        if (a2->f0x28_8 == 1 && (a1->f0x123_8 & 8) != 0) {
            VCALL(a1, 39)(a1);
        }
    }
L_b3:
    if ((a1->f0x124_8 & 0x20) != 0) {
        sub_144e3dcc0(a1->f0xe4_32);
    }
    if (a2->f0x0_32 - 10 <= 5) {
        ((uint128_t (*)(FD_ANYARGS))sub_144ea5700)(a1,   &v5);
        sub_1453b3b70(v5);
    }
    sub_144efb9c0(a1, 1);
    v6 = a1->f0x126_8;
    if ((v6 & 4) == 0) {
        v7 = v6;
    } else {
        sub_1455648b0();
        v7 = a1->f0x126_8;
    }
    if ((v7 & 8) != 0) {
        sub_145154500(1);
    }
    if ((int8_t)a1->f0x125_8 < 0 || (a1->f0x126_8 & 2) != 0) {
        v8 = (struct s_141238760_33 *)sub_144e929d0(a1->f0x100_32);
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = v8->f0x60_64;
        }
        if ((a1->f0x126_8 & 2) != 0) {
            v10 = (struct s_141238760_34 *)sub_144e8f430((void *)v8 + 16, *(uint32_u *)&g_14999ef14);
            if (v10 != NULL) {
                v9 = v10->f0x8_64;
            }
        }
        sub_14261ddc0(v9);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14261f0f0(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), v9);
    }
    if ((int8_t)a1->f0x123_8 <= -1) {
        sub_1455db860();
    }
    sub_144f8d920(a2->f0x20_32);
    sub_1455cc220(a2->f0x24_32);
    v11 = a1->f0x129_8;
    if ((v11 & 1) == 0) {
        v12 = v11;
    } else {
        if (a1->f0x138_8 == 20) {
            v13 = 0;
        } else {
            v13 = a1->f0x104_32;
        }
        sub_143289490(v13);
        v12 = a1->f0x129_8;
    }
    sub_1455cc380((v12 & 0x10) != 0 ? (uint64_t)a1 + 48 : 0);
    return sub_144d9f8a0(a1->f0x118_16, 1);
}
