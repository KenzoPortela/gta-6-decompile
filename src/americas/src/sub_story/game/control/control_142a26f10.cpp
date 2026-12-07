#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a26f10.h"
#include "americas/src/sub_story/game/audio/audio_14065fe90.h"
#include "americas/src/sub_story/game/network/network_141a3f400.h"
#include "americas/src/sub_story/game/network/network_141a3f520.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/control/control_145b6e0e0.h"

struct class_146314eb0 *class_146314eb0::ctor()
{
    uint128_t v1;

    ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->ctor();
    this->vt = ((struct class_146314eb0_vtbl *)((void *)&g_146314eb0));
    this->f0x8_64 = (uint64_t)&g_146314f88;
    this->f0x10_64 = (uint64_t)&g_146314f98;
    this->f0x18_64 = (uint64_t)&g_146314fa8;
    this->f0x20_64 = (uint64_t)&g_146314fb8;
    this->f0x28_64 = (uint64_t)&g_146314fc8;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    sub_141a3f520(((struct s_14050c330_1 *)(((char *)((void *)this)) + 112)));
    ((struct s_141a3f500_0 * (*)(FD_ANYARGS))sub_141a3f500)(((char *)((void *)this)) + 344,   &v1);
    sub_14065fe90(((char *)((void *)this)) + 376);
    this->f0x180_32 = 0;
    this->f0x194_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 388) = v_eq32x4(v1, v1);
    this->f0x198_64 = 0;
    return this;
}
