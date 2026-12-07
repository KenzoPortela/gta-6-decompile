#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145863530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109b1e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141508900.h"
#include "americas/src/sub_story/game/animation/animation_1418da840.h"
#include "americas/src/sub_story/game/task/ai_1419d4940.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void class_1462ea410::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1452da260_0 *v1;
    uint64_t v2, v5;
    struct s_14109b1e0_0 *v3;
    uint32_t v4, v6, v7, v8;

    v1 = (struct s_1452da260_0 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = ((uint64_t)(sub_1452da260(v1)));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v2)));
    v4 = this->f0x8_32;
    if (v4 != 0) {
        v5 = v4;
    } else {
        v6 = this->f0x14_32;
        if (v6 == 0) goto L_b6;
        v5 = sub_1418da840(v6);
        if ((uint32_t)v5 == 0) goto L_b6;
    }
    sub_141508900(v3, (uint32_t)v5, this->f0xc_32, 0, 0);
L_b6:
    v7 = this->f0x10_32;
    if (v7 != 0) {
        sub_14109b1c0(v3, v7, 0, 0, 5);
    } else {
        v8 = this->f0x18_32;
        if (v8 != 0) {
            sub_141023060(v3, v8, 0, 0, 5);
        }
    }
    return;
}
