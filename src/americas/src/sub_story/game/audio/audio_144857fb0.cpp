#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144857fb0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407aebe0.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/audio/audio_1453ce670.h"

void class_1461dee90::vf10()
{
    uint64_t rdx;
    uint128_t xmm2;
    struct s_144857fb0_32 *v1;
    float v2;
    uint8_t v3;
    uint32_t v4, v5;

    ((struct class_146682670 *)((struct class_146682670 *)this))->vf10((uint64_t)(rdx), (uint64_t)(xmm2));
    v1 = (struct s_144857fb0_32 *)this->f0xe0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = as_f32((uint32_t)sub_1407aebe0(((struct s_1407aebe0_0 *)(this))));
    if (!(1.0f > v2)) {
        this->f0xe8_32 = v1->f0x25_32;
        this->f0xf4_8 = v1->f0x29_8;
        v3 = v1->f0x2a_8 != 0;
        v4 = v1->f0x2b_32;
        v5 = v1->f0x2f_32;
    } else {
        this->f0xe8_f32 = f32_fma(-1.0f + v1->f0x25_f32, v2, 1.0f);
        this->f0xf4_8 = 0;
        v3 = 0;
        v4 = 0xbf800000;
        v5 = 0xbf800000;
    }
    this->f0xf5_8 = v3;
    this->f0xec_32 = v4;
    this->f0xf0_32 = v5;
    return;
}
