#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14245be80.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

struct s_14245be80_0 *sub_14245be80(struct s_14245be80_0 *a1, struct s_14245be80_1 *a2)
{
    uint32_t v1, v2, v3, v4, v6;
    uint64_t v5;
    uint8_t v7, v8, v9, v10;

    sub_1414e4890(a1);
    a1->f0x0_64 = sub_1409c9040(*(uint64_u *)&g_14ab5cdf8, a2->f0x38_32);
    v1 = a2->f0x3c_32;
    a1->f0x8_64 = sub_144e7e0f0(sub_144ddb100(2), v1, 54);
    v2 = a2->f0x48_32;
    a1->f0x10_64 = sub_144e7e0f0(sub_144ddb100(2), v2, 21);
    v3 = a2->f0x44_32;
    a1->f0x28_32 = v3;
    a1->f0x20_64 = a2->f0x4c_64;
    v4 = a2->f0x40_32;
    if (v4 == 0) {
        v5 = 0;
        v6 = v3;
    } else {
        v5 = sub_144e7e0f0(sub_144ddb100(0), v4, 289);
        v6 = a2->f0x44_32;
    }
    a1->f0x18_64 = v5;
    a1->f0x28_32 = v6;
    v7 = (a1->f0x38_8 & 0xfe) | a2->f0x54_8;
    a1->f0x38_8 = v7;
    v8 = (v7 & 0xfd) | (a2->f0x55_8 << 1);
    a1->f0x38_8 = v8;
    v9 = (v8 & 0xfb) | (a2->f0x56_8 << 2);
    a1->f0x38_8 = v9;
    v10 = (v9 & 0xf7) | (a2->f0x57_8 << 3);
    a1->f0x38_8 = v10;
    a1->f0x38_8 = (v10 & 0xef) | (a2->f0x58_8 << 4);
    return a1;
}
