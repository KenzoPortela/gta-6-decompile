#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14370e870.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/camera/camera_140b946c0.h"
#include "americas/src/sub_story/game/audio/audio_14370e7d0.h"

int8_t class_1464fd9d0::vf11(uint64_t a2, struct class_146399310 *a3)
{
    uint64_t rax;
    uint128_t v1;
    float v2;
    uint8_t v3;

    if (a3->f0x2b58_32 != 1) {
        v1 = 0;
    } else {
        v1 = ((uint128_t (*)(FD_ANYARGS))sub_140b946c0)(a3,   &rax);
    }
    if (as_f32((uint32_t)v1) >= this->f0x20_f32) {
        v2 = this->f0x24_f32;
        v3 = 1;
        if (v2 != 0.0f) {
            v3 = v2 >= as_f32((uint32_t)v1);
        }
    } else {
        v3 = 0;
    }
    return v3;
}
