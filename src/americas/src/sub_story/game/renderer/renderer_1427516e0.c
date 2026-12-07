#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1427516e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_140b09710.h"
#include "americas/src/sub_story/game/audio/audio_1411daac0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf7660.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451256d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

int32_t sub_1427516e0(struct s_1427516e0_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x30_8;
    if (v1 == 1 || v1 == 4) {
        return 1;
    }
    return sub_144eeb4c0(a1);
}

void sub_142751700(struct s_142751700_0 *a1, uint32_t a2)
{
    struct s_142751700_32 *v1;
    uint32_t v2, v3, v5;
    uint32_t v4;
    struct s_142751700_33 *v6;
    uint8_t v7;

    if ((uint8_t)sub_1427516e0(a1) == 0) {
        return;
    }
    v1 = (struct s_142751700_32 *)sub_144eb0080(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x34_32 + v1->f0x24_32 + v1->f0x44_32;
        v3 = v1->f0x58_64 != 0;
        v4 = v3 + v2;
        if (!((v4 == 0) | ((v4 < 0) ^ add_overflow_s32(v3, v2)))) {
            sub_140b09af0(*(uint64_u *)&g_14ab5d000, a1, 0, 0);
        }
    }
    VCALL(a1, 64)(a1, 3);
    if (a1->f0x38_64 != 0) {
        VCALL(a1, 85)(a1);
        sub_1451f3530(a1);
    }
    sub_1451256e0(a1, a2);
    a1->f0xb0_8 = a1->f0xb0_8 & 0xef;
    v5 = a1->f0x30_32;
    if (((uint32_t)28 >> (v5 & 0x1f)) & 1) {
        a1->f0xe8_8 = a1->f0xe8_8 & 0xdf;
        if ((uint8_t)v5 == 4) {
            sub_142bf82c0(a1);
        }
    }
    v6 = (struct s_142751700_33 *)sub_144e929d0(a2);
    if (sub_144e4c850(v6->f0x58_32, v6->f0x84_8) != 0) {
        VCALL(a1, 63)(a1, 3);
    }
    if ((uint8_t)sub_144eeb4c0(a1) == 0 && (v7 = v6->f0x84_8, (((v7 & 0x27) != 34) & ((v7 & 7) != 1)) == 0)) {
        VCALL(a1, 83)(a1);
        VCALL(a1, 84)(a1);
    }
    a1->f0x94_8 = a1->f0x94_8 | 0x80;
    VCALL(a1, 52)(a1);
    sub_1411dabf0(*(uint64_u *)&g_14ab5d000, a1); return;
}
