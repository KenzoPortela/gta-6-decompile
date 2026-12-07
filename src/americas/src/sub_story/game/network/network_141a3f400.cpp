#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a3f400.h"
#include "americas/src/sub_story/game/audio/audio_14065fe90.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d480.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/network/network_141a3f520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b9f10 *sub_141a3f400(void)
{
    struct class_1461b9f10 *v1;

    v1 = (struct class_1461b9f10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(440, 8);
    if (v1 != NULL) {
        ((struct class_1461b9f10 *)(v1))->ctor();
    }
    return v1;
}

struct class_1461b9f10 *class_1461b9f10::ctor()
{
    ((struct class_1461b9c20 *)((struct class_1461b9c20 *)this))->ctor();
    this->vt = ((struct class_1461b9f10_vtbl *)((void *)&g_1461b9f10));
    this->f0x8_64 = (uint64_t)&g_1461b9ff0;
    this->f0x10_64 = (uint64_t)&g_1461ba000;
    this->f0x18_64 = (uint64_t)&g_1461ba010;
    this->f0x20_64 = (uint64_t)&g_1461ba020;
    this->f0x28_64 = (uint64_t)&g_1461ba030;
    this->f0x58_64 = (uint64_t)&g_1461ba040;
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    this->f0x70_64 = 0;
    sub_141a3f520(((struct s_14050c330_1 *)(((char *)((void *)this)) + 120)));
    sub_141a3f500(((struct s_141a3f500_0 *)(((char *)((void *)this)) + 352)));
    sub_14065fe90(((char *)((void *)this)) + 384);
    *(uint64_u *)(((char *)((void *)this)) + 392) = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)this)) + 400) = 0xffffffffffffffff;
    this->f0x198_64 = 0xffffffff00000000;
    this->f0x1a0_32 = 0xffffffff;
    this->f0x1a8_64 = 0;
    this->f0x1b0_32 = 0;
    return this;
}

struct s_141a3f500_0 *sub_141a3f500(struct s_141a3f500_0 *a1)
{
    uint128_t xmm0;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 12) = v_eq32x4(xmm0, xmm0);
    a1->f0x1c_8 = 0;
    return a1;
}
