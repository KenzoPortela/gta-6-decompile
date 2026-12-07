#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448561a0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407aebe0.h"
#include "americas/src/sub_story/game/audio/audio_142420250.h"
#include "americas/src/sub_story/game/audio/audio_1453ce670.h"

void class_1461de910::vf10()
{
    uint64_t rdx;
    uint128_t xmm2;
    void *v1, *v4;
    float v2;
    uint32_t v3;
    uint64_t v5;

    ((struct class_146682670 *)((struct class_146682670 *)this))->vf10((uint64_t)(rdx), (uint64_t)(xmm2));
    v1 = (void *)this->f0x108_64;
    if (v1 == NULL) {
        return;
    }
    v2 = as_f32((uint32_t)sub_1407aebe0(((struct s_1407aebe0_0 *)(this))));
    if (!(1.0f > v2) && this->f0x110_8 != 0) {
        return;
    }
    v3 = this->f0x100_32;
    if (v3 != 0) {
        v4 = ((char *)(v1)) + 41;
        v5 = 0;
        do {
            *(float_u *)(((char *)((void *)this)) + (v5 << 2) + 224) = f32_fma(v2, -1.0f + *(float_u *)v4, 1.0f);
            v5 = v5 + 1;
            v4 = ((char *)(v4)) + 20;
        } while (v3 != v5);
    }
    this->f0x110_8 = v2 >= 1.0f;
    return;
}
