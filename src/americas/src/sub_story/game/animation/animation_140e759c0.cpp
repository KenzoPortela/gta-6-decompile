#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e759c0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"

uint64_t class_146636690::vf3(struct s_14001b020_1 *a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = ((char *)((void *)this)) + 392;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0xe8_32;
    if (this->f0x1c8_64 > v2) {
        v3 = this->f0x1c0_64 + (v2 << 4);
        *(uint64_u *)v3 = a2->f0x0_64;
        *(uint32_u *)(v3 + 8) = a2->f0x8_32;
        this->f0x1d8_32 = this->f0x1d8_32 + 1;
    }
    return sub_14515ada0(((struct s_140004b40_0 *)(v1)));
}
