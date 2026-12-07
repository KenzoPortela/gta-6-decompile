#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141102900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1407f2530.h"
#include "americas/src/sub_story/game/animation/animation_141102960.h"

int32_t class_14666eb90::vf32(uint32_t a2, uint64_t a3, void *a4)
{
    uint64_t rbx;
    uint32_t v1, v3;
    struct s_141102900_32 *v2;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a2 == 1) {
        return v1;
    }
    v2 = (struct s_141102900_32 *)this->f0x10_64;
    if (v2 == NULL) {
        return v1;
    }
    if ((uint8_t)sub_141102960(v2->f0x9c_32) != 0) {
        v3 = this->f0x660_32;
        if (!((v3 >> 9) & 1)) {
            this->f0x660_16 = v3 | 0x200;
        }
        *(uint32_u *)a4 = 1;
        v1 = 0;
    }
    return v1;
}
