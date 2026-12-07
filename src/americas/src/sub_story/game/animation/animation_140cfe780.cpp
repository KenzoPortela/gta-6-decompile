#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140cfe780.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/animation/animation_140cfe800.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"

void class_1467068d0::sub_140cfe780(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t x1)
{
    void *v1;
    uint128_t v2, v5, v6;
    struct s_140cfe780_32 *v3;
    float v4;

    v1 = (void *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(a4)));
    if (v1 != NULL) {
        v2 = VCALL(v1, 4)(v1);
        v3 = (struct s_140cfe780_32 *)this->f0x8_64;
        v4 = (as_f32((uint32_t)v2) - v3->f0x58_f32) * v3->f0x5c_f32;
    } else {
        v4 = 0.0f;
    }
    v5 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v6);
    this->sub_140cfe800(insert128(v5, as_u32(f32_min_x86(as_f32((uint32_t)v5) - as_f32((uint32_t)v6) + *(float_u *)(this->f0x8_64 + 84), v4)), 0, 32)); return;
}
