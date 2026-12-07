#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1437265a0.h"
#include "americas/src/sub_story/game/animation/animation_143726520.h"

uint64_t class_1464f2bd0::vf11(uint64_t a2, struct s_1437265a0_2 *a3)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t v2;

    if (a3->f0x2b58_32 != 1) {
        v1 = 0;
    } else {
        if (this->f0x20_8 != 1) {
            v1 = (rax & 0xffffffffffffff00) | 1;
        } else {
            v2 = a3->f0xb240_32;
            v1 = ((uint64_t)(v2 >> 22) & 0xffffffffffffff00) | ((uint8_t)(v2 >> 22) & 1);
        }
        if (this->f0x21_8 == 1) {
            v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a3->f0xb242_8 >> 7));
        }
        if (this->f0x22_8 == 1) {
            v1 = (v1 & 0xffffffffffffff00) | (((uint8_t)v1 != 0) & (a3->f0xb244_8 >> 6));
        }
    }
    return v1;
}
