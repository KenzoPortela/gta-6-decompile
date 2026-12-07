#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14494de30.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/renderer/renderer_141011a90.h"
#include "americas/src/sub_story/game/audio/audio_1411b26d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141346f70.h"
#include "americas/src/sub_story/game/audio/audio_14494da70.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144ea49f0.h"
#include "americas/src/sub_story/game/peds/peds_144f63820.h"

void class_1466a1c20::vf4(struct s_14494de30_1 *a2)
{
    struct s_14494de30_32 *v1;
    struct s_14494de30_33 *v2;
    uint32_t v3, v4;
    uint16_t v5, v9;
    void *v6, *v10;
    uint64_t v7, v8, v11, v12;
    uint8_t v13, v14;
    struct s_14494de30_34 *v15;
    struct s_14494de30_35 *v16;

    v1 = (struct s_14494de30_32 *)this->f0x8_64;
    v2 = (struct s_14494de30_33 *)a2->f0x0_64;
    v3 = a2->f0x20_32;
    if (v3 != 0) {
        v4 = v3;
    } else {
        this->f0x28_8 = 0;
        v5 = v1->f0x20_16;
        if (v5 == 0) {
            v4 = 0;
            goto L_b9;
        }
        v6 = (void *)v1->f0x18_64;
        v7 = (uint32_t)v5 << 2;
        v8 = 0;
        do {
            sub_141346f70(((struct s_14010ab40_32 *)(v2->f0x28_64)), *(uint32_u *)(((char *)(v6)) + v8), 7);
            v8 = v8 + 4;
        } while (v7 != v8);
        v4 = a2->f0x20_32;
    }
    if (v4 != 3 && v4 != 0) {
        return;
    }
L_b9:
    if (this->f0x28_8 != 0) {
        return;
    }
    v9 = v1->f0x20_16;
    if (v9 != 0) {
        v10 = (void *)v1->f0x18_64;
        v11 = (uint32_t)v9 << 2;
        v12 = 0;
        v13 = 1;
        do {
            v14 = v13 & (uint8_t)sub_141011a90(((struct s_14010ab40_32 *)(v2->f0x28_64)), *(uint32_u *)(((char *)(v10)) + v12));
            v12 = v12 + 4;
            v13 = v14;
        } while (v11 != v12);
        if (v14 == 0) {
            return;
        }
        v4 = a2->f0x20_32;
    }
    v15 = (struct s_14494de30_34 *)v2->f0x28_64;
    if (v4 == 0) {
        sub_144e4e190(((struct s_14003bdc0_0 *)(sub_1411b28d0(((struct s_140473000_2 *)(v15->f0x48_64))))), 0x8875e556, 1);
    } else {
        v16 = (struct s_14494de30_35 *)v15->f0x28_64;
        sub_144f63820(v16);
        sub_144ea49f0(((struct s_140034d40_0 *)(v16->f0x10_64)), 0x8875e556, 1);
    }
    this->f0x28_8 = 1;
    return;
}
