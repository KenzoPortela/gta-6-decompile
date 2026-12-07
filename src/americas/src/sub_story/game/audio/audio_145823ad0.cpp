#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145823ad0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/peds/peds_141045f60.h"
#include "americas/src/sub_story/game/vfx/vfx_141ab01d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

int8_t class_1465176b0::vf55(struct s_141ab0280_1 *a2)
{
    uint64_t r8;
    uint64_t v1;
    uint8_t v2;
    struct s_145823ad0_33 *v3;

    v1 = sub_141ab0250(((struct class_1463fa7c0 *)(this)), a2, r8);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else if (this->f0x168_16 > 16) {
        v2 = 0;
    } else {
        sub_141ab0280(((struct s_141966950_0 *)(((char *)((void *)this)) + 352)), a2);
        this->f0x100_8 = this->f0x100_8 | 1;
        v3 = (struct s_145823ad0_33 *)sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156));
        v3->f0x62_8 = 1;
        v2 = 1;
    }
    return v2;
}
