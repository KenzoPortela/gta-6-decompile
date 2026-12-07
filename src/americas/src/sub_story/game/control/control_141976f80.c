#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141976f80.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/script/script_1419770a0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

struct s_141976f80_0 *sub_141976f80(struct s_141976f80_0 *a1, struct s_141976f80_1 *a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;
    uint8_t v5, v6, v7, v8, v9;
    uint32_t local_1c;

    sub_1414e4890(a1);
    a1->f0x28_32 = a2->f0x0_32;
    a1->f0x0_64 = sub_1409c9040(*(uint64_u *)&g_14ab5cdf8, a2->f0x4_32);
    v1 = a2->f0x8_32;
    a1->f0x8_64 = sub_144e7e0f0(sub_144ddb100(2), v1, 54);
    v2 = a2->f0xc_32;
    a1->f0x10_64 = sub_144e7e0f0(sub_144ddb100(2), v2, 21);
    a1->f0x20_64 = a2->f0x14_64;
    v3 = a2->f0x10_32;
    if (v3 != 0) {
        v4 = sub_144e7e0f0(sub_144ddb100(0), v3, 289);
    } else {
        v4 = 0;
    }
    a1->f0x18_64 = v4;
    sub_1419770a0(&local_1c, a2->f0x0_32, a2->f0x29_8);
    a1->f0x2c_32 = local_1c;
    a1->f0x30_64 = a2->f0x1c_64;
    v5 = (a1->f0x38_8 & 0xfe) | a2->f0x24_8;
    a1->f0x38_8 = v5;
    v6 = (v5 & 0xfd) | (a2->f0x25_8 << 1);
    a1->f0x38_8 = v6;
    v7 = (v6 & 0xfb) | (a2->f0x26_8 << 2);
    a1->f0x38_8 = v7;
    v8 = (v7 & 0xf7) | (a2->f0x27_8 << 3);
    a1->f0x38_8 = v8;
    v9 = (v8 & 0xef) | (a2->f0x28_8 << 4);
    a1->f0x38_8 = v9;
    a1->f0x38_8 = (v9 & 0xdf) | (a2->f0x29_8 << 5);
    return a1;
}
