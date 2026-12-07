#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14494cdd0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/animation/animation_14494cc90.h"

int8_t class_1466a1c80::vf3(uint32_t a2)
{
    struct s_14494cdd0_32 *v1;
    uint8_t v2, v3;

    v1 = (struct s_14494cdd0_32 *)this->f0x8_64;
    v2 = v1->f0x1c_8;
    v3 = 1;
    if (__builtin_expect(!!(((a2 == 0) & (v2 ^ 1)) == 0 && (v2 == 0 || (a2 != 3 && a2 != 9))), 1)) {
        v3 = a2 == 1;
    }
    return v3;
}
