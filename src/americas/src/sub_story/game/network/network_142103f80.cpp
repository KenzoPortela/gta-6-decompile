#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142103f80.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"

uint64_t class_146643a30::vf4()
{
    struct s_142103f80_32 *v1;
    float v2;
    uint8_t v3, v5;
    uint64_t v4;

    v1 = (struct s_142103f80_32 *)sub_144ed2680();
    v2 = v1->f0x1f0_f32;
    v3 = v1->f0x29e_8;
    if (__builtin_expect(!!(this->f0x18_8 != (uint8_t)((v3 >> 2) & 1)), 0)) {
        v4 = v3;
        v5 = 0;
    } else if (this->f0x19_8 != 1) {
        v4 = v3;
        v5 = 1;
    } else {
        v4 = (v3 & 8) >> 3;
        v5 = v4;
    }
    return (v4 & 0xffffffffffffff00) | ((v2 >= this->f0x10_f32) & v5 & (this->f0x14_f32 >= v2));
}
