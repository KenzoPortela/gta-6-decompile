#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448559c0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407aebe0.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/audio/audio_1453ce670.h"

void class_1461de710::vf10()
{
    uint64_t rdx;
    uint128_t xmm2;
    struct s_1448559c0_32 *v1;

    ((struct class_146682670 *)((struct class_146682670 *)this))->vf10((uint64_t)(rdx), (uint64_t)(xmm2));
    v1 = (struct s_1448559c0_32 *)this->f0xe0_64;
    if (v1 != NULL) {
        if (!(1.0f > as_f32((uint32_t)sub_1407aebe0(((struct s_1407aebe0_0 *)(this)))))) {
            this->f0xe8_64 = v1->f0x25_64;
            this->f0xf0_8 = v1->f0x2d_8 != 0;
        } else {
            this->f0xf0_8 = 0;
            this->f0xe8_64 = 0;
            this->f0xf4_8 = 2;
            this->f0xf5_32 = 0xffffffff;
            this->f0xf9_8 = 2;
            this->f0xfa_32 = 0xffffffff;
            this->f0xfe_8 = 2;
            this->f0xff_32 = 0xffffffff;
            this->f0x103_8 = 2;
            this->f0x104_32 = 0xffffffff;
            this->f0x108_8 = 2;
            this->f0x109_32 = 0xffffffff;
            this->f0x10d_8 = 2;
            this->f0x10e_32 = 0xffffffff;
            this->f0x112_8 = 2;
            this->f0x113_32 = 0xffffffff;
            this->f0x117_8 = 2;
            this->f0x118_32 = 0xffffffff;
            this->f0x11c_8 = 2;
            this->f0x11d_32 = 0xffffffff;
            this->f0x121_8 = 2;
            this->f0x122_32 = 0xffffffff;
            this->f0x126_8 = 2;
            this->f0x127_32 = 0xffffffff;
            this->f0x12b_8 = 2;
            this->f0x12c_32 = 0xffffffff;
            this->f0x130_8 = 2;
            this->f0x131_32 = 0xffffffff;
            this->f0x135_8 = 2;
            this->f0x136_32 = 0xffffffff;
            this->f0x13a_8 = 2;
            this->f0x13b_32 = 0xffffffff;
            this->f0x13f_8 = 2;
            this->f0x140_64 = 0xffffffff;
        }
    }
    return;
}
