#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588e8e0.h"
#include "americas/src/sub_story/game/control/control_14044f1f0.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/frontend/frontend_14588e9c0.h"

struct class_1465add40 *class_1465add40::ctor(struct s_140f31930_1 *a2)
{
    ((struct class_1465adee0 *)((struct class_1465adee0 *)this))->ctor(a2);
    this->vt = ((struct class_1465add40_vtbl *)((void *)&g_1465add40));
    this->f0x270_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 632) = 0;
    this->f0x288_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 655) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 668) = 0;
    this->f0x2ac_8 = this->f0x2ac_8 & 0xe0;
    this->f0x2b0_64 = 0;
    this->f0x2b8_64 = 0xffffffff0001ffff;
    *(uint64_u *)(((char *)((void *)this)) + 704) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 712) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 720) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 728) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 736) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 744) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 752) = 0;
    this->f0x300_64 = 0;
    this->f0x308_64 = 0x3ffffffff;
    this->f0x310_32 = 0;
    this->f0x314_8 = this->f0x314_8 & 0xfc;
    this->f0x318_64 = 0;
    return this;
}
