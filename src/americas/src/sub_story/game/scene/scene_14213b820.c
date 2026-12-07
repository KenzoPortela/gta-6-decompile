#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14213b820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dda0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/network/network_142089ba0.h"
#include "americas/src/sub_story/game/audio/audio_1424e4580.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

void sub_14213b820(struct s_14213b820_0 *a1, uint128_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_14213b820_32 *v3;
    uint32_t v4, v7;
    struct s_14213b820_33 *v5;
    uint8_t v6;
    struct s_14213b820_34 *v8;
    uint8_t local_58;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_14213b820_32 *)sub_140d35050(local_48);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_14213b820_33 *)sub_144db7a10(v4);
    if (v5 == NULL) {
        return;
    }
    if ((v3->f0x31_8 & 1) == 0) {
        v6 = v3->f0xfa_8;
        if (v6 > 6 || !(((uint32_t)98 >> ((uint32_t)v6 & 0x1f)) & 1)) {
            v7 = v4;
        } else {
            if ((uint8_t)sub_1424e4580(v3) == 0) {
                local_58 = 1;
                sub_1401e38c0(v5, local_48, a2, a3, local_58);
                return;
            }
            v7 = v3->f0x9c_32;
        }
        v8 = (struct s_14213b820_34 *)sub_140a6dda0(v7);
        if (v8 != NULL && (v8->f0x6f4_8 & 0x10) != 0) {
            v5->f0x44c_32 = a2;
            v5->f0x225_8 = v5->f0x225_8 | 4;
        }
        local_58 = 0;
        sub_1401e38c0(v5, local_48, a2, a3, local_58);
        return;
    }
    v5->f0x44c_32 = a2;
    v5->f0x222_8 = v5->f0x222_8 | 0x40;
    return;
}
