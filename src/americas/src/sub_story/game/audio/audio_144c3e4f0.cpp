#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3e4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/task/ai_14178f6b0.h"
#include "americas/src/sub_story/game/audio/audio_144c3e430.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

void class_1467093c0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c3e4f0_32 *v1;
    struct s_144c3e4f0_33 *v2;
    struct s_144c3e4f0_34 *v3;
    uint64_t v4;
    uint32_t v5;

    if (a3 == 0) {
        v1 = (struct s_144c3e4f0_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v1 != NULL) {
            v2 = (struct s_144c3e4f0_33 *)sub_140dcade0(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = (struct s_144c3e4f0_34 *)this->f0x8_64;
                v4 = sub_144c3e560(v3->f0x3c_32);
                v5 = v3->f0x38_32;
                sub_14178f6b0(v2->f0x10_8, (uint32_t)v4, 0x45835226, v3->f0x40_32, -(int32_t)(v5 == 0) | v5);
            }
        }
    }
    return;
}

int32_t sub_144c3e560(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 11) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(g_146719d3c + ((uint64_t)a1 << 2));
    }
    return v1;
}
