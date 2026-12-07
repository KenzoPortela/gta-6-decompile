#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f01900.h"
#include "americas/src/sub_story/game/audio/audio_1411c3d80.h"
#include "americas/src/sub_story/game/vfx/vfx_14376c910.h"

void class_14659d840::vf3(struct s_1411c3fa0_34 *a2)
{
    if (a2 != NULL) {
        if (a2->f0x30_32 != 0) {
            this->f0x18_32 = a2->f0x8_32;
            *(uint128_t *)(((char *)((void *)this)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 16);
            *(uint128_t *)(((char *)((void *)this)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 32);
            this->f0x40_32 = a2->f0x30_32;
            this->f0x50_8 = this->f0x50_8 | 1;
        }
    }
    return;
}
