#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14370d330.h"
#include "americas/src/sub_story/game/vfx/vfx_14370d2c0.h"

int32_t class_1464fe270::vf11(uint64_t a2, struct s_14370d330_2 *a3)
{
    int32_t v1;
    int8_t v2;

    if (a3->f0x2b58_32 == 1) {
        v1 = a3->f0xb214_8;
        if (v1 >= (int8_t)this->f0x20_8) {
            v2 = this->f0x21_8;
            if (((v1 < v2) | (v2 == -1)) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
