#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143b9aa60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1426d22a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9aa10.h"

int32_t class_146534ab0::vf5(struct s_143b9aa60_1 *a2, struct s_143b9aa60_2 *a3)
{
    struct s_143b9aa60_32 *v1;
    uint64_t v2, v3;
    uint32_t v4;

    if (this->f0x2c_8 == 1) {
        v1 = (struct s_143b9aa60_32 *)a2->f0x20_64;
        if (v1 != NULL && v1->f0x30_8 == 3) {
            v2 = sub_1426d7200(((struct s_1400016d0_33 *)(a2->f0x18_64)), v1, (*(uint8_t *)(a3->f0x8_64 + 10) & 0x10) >> 4, this->f0x28_32);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
        }
    }
    v3 = a3->f0x8_64 + 12;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 0x40;
    v4 = this->f0x28_32;
    *(uint32_u *)(a3->f0x8_64 + 88) = v4;
    return (uint64_t)v4;
}
