#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1437261c0.h"
#include "americas/src/sub_story/game/animation/animation_143726140.h"

int8_t class_1464f2e10::vf11(uint64_t a2, struct s_1437261c0_2 *a3)
{
    float v1, v2;
    uint8_t v3;

    v1 = a3->f0x2a94_f32;
    if (v1 > this->f0x20_f32) {
        v2 = this->f0x24_f32;
        v3 = 1;
        if (__builtin_expect(!!(0.0f > v2 || v2 > v1), 1)) {
            return v3;
        }
    }
    return 0;
}
