#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145b6df00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/scene/scene_141fbd330.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/network/network_142a2bd00.h"
#include "americas/src/sub_story/game/network/network_142a2c210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1458e4380.h"
#include "americas/src/sub_story/game/control/control_145b6e060.h"

struct class_1463149a0 *sub_145b6df00(void)
{
    struct class_1463149a0 *v1;

    v1 = (struct class_1463149a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(848, 8);
    if (v1 != NULL) {
        ((struct class_1463149a0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463149a0 *class_1463149a0::ctor()
{
    memset(this, 0, 456);
    ((struct class_1463127c0 *)((struct class_1463127c0 *)this))->ctor();
    this->vt = ((struct class_1463149a0_vtbl *)((void *)&g_1463149a0));
    this->f0x8_64 = (uint64_t)&g_146314d08;
    this->f0x10_64 = (uint64_t)&g_146314d18;
    this->f0x18_64 = (uint64_t)&g_146314d28;
    this->f0x20_64 = (uint64_t)&g_146314d38;
    this->f0x28_64 = (uint64_t)&g_146314d48;
    this->f0x1c8_64 = (uint64_t)&g_146314d58;
    this->f0x1d0_64 = (uint64_t)&g_146314d70;
    ((struct class_146314fe0 *)((struct class_146314fe0 *)((uint64_t)this + 472)))->ctor();
    this->f0x2a8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 648) = v256(0, 0, 0, 0);
    sub_141502c50(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 688)));
    *(uint128_u *)(((char *)((void *)this)) + 712) = 0;
    this->f0x2c0_64 = (uint64_t)&g_146317120;
    *(uint128_u *)(((char *)((void *)this)) + 736) = 0;
    this->f0x2d8_64 = (uint64_t)&g_146317120;
    *(uint128_u *)(((char *)((void *)this)) + 760) = 0;
    this->f0x2f0_64 = (uint64_t)&g_146317120;
    *(v256_u *)(((char *)((void *)this)) + 776) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 792) = v256(0, 0, 0, 0);
    this->f0x338_64 = 0xffffffffffffffff;
    this->f0x340_32 = 0xffffffff;
    this->f0x344_64 = 0;
    this->f0x34c_16 = 0;
    return this;
}
