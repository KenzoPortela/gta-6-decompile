#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144c40cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/text/text_141bee840.h"
#include "americas/src/sub_story/game/audio/audio_144c40bc0.h"
#include "americas/src/sub_story/game/text/text_144c40c80.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

void class_146715ae0::vf42(uint64_t a2, uint32_t a3)
{
    struct s_140d91ee0_0 *v1;
    struct s_144c40cf0_32 *v2;
    uint32_t v3;

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_140d91ee0_0 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c40cf0_32 *)this->f0x8_64;
    if (v2->f0x3d_8 != 1) {
        return;
    }
    if (this->f0x98_8 != 1) {
        return;
    }
    v3 = v2->f0x38_32;
    if (v2->f0x3c_8 != 1) {
        sub_141bee840(v1, v3);
    } else {
        sub_140d91ee0(v1, v3, 0);
    }
    this->f0x98_8 = 0;
    return;
}
