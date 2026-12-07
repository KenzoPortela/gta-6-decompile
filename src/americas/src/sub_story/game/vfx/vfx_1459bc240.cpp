#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1459bc240.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14a60.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbd630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_145869570.h"

struct class_1463112e0 *sub_1459bc240(void)
{
    struct class_1463112e0 *v1;

    v1 = (struct class_1463112e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(512, 8);
    if (v1 != NULL) {
        ((struct class_1463112e0 *)(v1))->ctor();
    }
    return v1;
}

struct class_1463112e0 *class_1463112e0::ctor()
{
    ((struct class_146310f80 *)((struct class_146310f80 *)this))->ctor();
    this->vt = ((struct class_1463112e0_vtbl *)((void *)&g_1463112e0));
    this->f0x8_64 = (uint64_t)&g_146311638;
    this->f0x10_64 = (uint64_t)&g_146311648;
    this->f0x18_64 = (uint64_t)&g_146311658;
    this->f0x20_64 = (uint64_t)&g_146311668;
    this->f0x28_64 = (uint64_t)&g_146311678;
    sub_141502c50(((struct s_14148ff70_34 *)(((char *)((void *)this)) + 456)));
    this->f0x1d8_64 = 0;
    this->f0x1e0_32 = 0;
    this->f0x1f8_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 488) = 0;
    return this;
}
