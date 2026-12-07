#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14190fc90.h"
#include "americas/src/sub_story/game/scene/scene_1410a0170.h"
#include "americas/src/sub_story/game/vfx/vfx_141984170.h"

void sub_14190fc90(uint64_t a1, struct class_1463c90a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463c90a0 *)(a2))->ctor(); return;
}

struct class_1463c90a0 *class_1463c90a0::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_32 = 0;
    sub_1410a0170(((char *)((void *)this)) + 32);
    this->vt = ((struct class_1463c90a0_vtbl *)((void *)&g_1463c90a0));
    this->f0x50_32 = 0;
    sub_141984170(((char *)((void *)this)) + 84);
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0;
    this->f0xa4_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 148) = 0;
    this->f0xb8_8 = 1;
    this->f0xd0_64 = 0xbf80000000000000;
    this->f0xb0_32 = 0x1b7fa700;
    return this;
}
