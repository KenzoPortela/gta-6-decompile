#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144c40c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/text/text_141bee840.h"
#include "americas/src/sub_story/game/audio/audio_144c40bc0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

void class_146715ae0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_140d91ee0_0 *v1;
    struct s_144c40c80_32 *v2;
    uint64_t v3, v4;
    uint8_t local_9;

    if (a3 != 1) {
        return;
    }
    if ((this->f0x88_8 & 0x20) != 0) {
        if (*(uint8_t *)(this->f0x8_64 + 61) != 0) {
            return;
        }
    }
    v1 = (struct s_140d91ee0_0 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c40c80_32 *)this->f0x8_64;
    if (v2->f0x3c_8 != 1) {
        local_9 = 0;
        v3 = sub_140d91ee0(v1, v2->f0x38_32, &local_9);
        if ((uint8_t)v3 == 0) {
            return;
        }
        v4 = (v3 & 0xffffffffffffff00) | (local_9 ^ 1);
    } else {
        v4 = sub_141bee840(v1, v2->f0x38_32);
    }
    this->f0x98_8 = v4;
    return;
}
