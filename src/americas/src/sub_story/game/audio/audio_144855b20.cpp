#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144855b20.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407aebe0.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1453ce670.h"

void class_1461de690::vf10()
{
    uint64_t rdx;
    uint128_t xmm2;
    struct s_144855b20_32 *v1;
    float v2;
    uint8_t v3;
    uint32_t v4, v7;
    struct s_144dd3550_0 *v5;
    struct s_144855b20_33 *v6;
    uint32_t local_24;

    ((struct class_146682670 *)((struct class_146682670 *)this))->vf10((uint64_t)(rdx), (uint64_t)(xmm2));
    v1 = (struct s_144855b20_32 *)this->f0xe0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = as_f32((uint32_t)sub_1407aebe0(((struct s_1407aebe0_0 *)(this))));
    if (!(1.0f > v2)) {
        this->f0xe8_32 = v1->f0x25_32;
        v3 = (this->f0xf8_8 & 0xfe) | (v1->f0x29_8 & 1);
        this->f0xf8_8 = v3;
        this->f0xf8_8 = (v3 & 0xfd) | ((v1->f0x2e_8 << 1) & 2);
        this->f0xf0_32 = v1->f0x2a_32;
        this->f0xf4_32 = v1->f0x33_32;
        v4 = v1->f0x2f_32;
        v5 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v4)), &local_24);
        v6 = (struct s_144855b20_33 *)sub_144dd3550(v5, local_24, 204);
        if (v6 == NULL) {
            return;
        }
        v7 = v6->f0x4_8;
    } else {
        this->f0xe8_f32 = f32_fma(v1->f0x25_f32 + -1.0f, v2, 1.0f);
        this->f0xf8_8 = this->f0xf8_8 & 0xfc;
        this->f0xf0_64 = 0;
        v7 = 5;
    }
    this->f0xec_32 = v7;
    return;
}
