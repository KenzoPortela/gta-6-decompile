#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b8b30.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"

struct s_1458b8b30_16 *class_14647ab10::vf11()
{
    struct s_1458b8b30_16 *v1;
    bool v2;
    uint32_t v3, v4, v5;

    v1 = (struct s_1458b8b30_16 *)this->f0xf0_64;
    v2 = ((v1->f0x1c_8 | v1->f0x1d_8) & 1) != 0;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = v1->f0x8_32;
    } else {
        v3 = 0;
    }
    this->f0xe0_32 = v3;
    if (__builtin_expect(!!(v1->f0x35_8 != 0 || (v1->f0x34_8 & 1) != 0), 1)) {
        v4 = v1->f0x20_32;
    } else {
        v4 = 0;
    }
    this->f0xe8_32 = v4;
    if (__builtin_expect(!!(v1->f0x4d_8 != 0 || (v1->f0x4c_8 & 1) != 0), 1)) {
        v5 = v1->f0x38_32;
    } else if (v2) {
        v5 = 0x42c80000;
    } else {
        v5 = 0;
    }
    this->f0xe4_32 = v5;
    return v1;
}
