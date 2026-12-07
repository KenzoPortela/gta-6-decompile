#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143172f20.h"
#include "americas/src/sub_story/game/animation/animation_143172e90.h"

int8_t class_1463d0b40::vf1(void *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    if (this->f0x8_32 == v1) {
        if (this->f0xc_32 == a3) {
            return 1;
        }
    }
    if (this->f0x10_32 != v1) {
        return 0;
    }
    return this->f0x14_32 == a3;
}
