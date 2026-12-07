#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1416beb30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463c8f20 *sub_1416beb30(void)
{
    struct class_1463c8f20 *v1;

    v1 = (struct class_1463c8f20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1463c8f20 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463c8f20 *class_1463c8f20::ctor()
{
    ((struct class_1463c8ed0 *)((struct class_1463c8ed0 *)this))->ctor();
    this->vt = ((struct class_1463c8f20_vtbl *)((void *)&g_1463c8f20));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 26) = 0;
    return this;
}

struct class_1463c8ed0 *class_1463c8ed0::ctor()
{
    this->vt = ((struct class_1463c8ed0_vtbl *)((void *)&g_1463c8ed0));
    this->f0x8_8 = 0;
    this->f0xc_32 = 0xbf800000;
    return this;
}
