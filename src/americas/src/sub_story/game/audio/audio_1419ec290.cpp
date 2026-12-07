#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419ec290.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/network/network_140d36240.h"
#include "americas/src/sub_story/game/audio/audio_1411741b0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_14631d4e0 *class_14631d4e0::ctor()
{
    ((struct class_14631d450 *)((struct class_14631d450 *)this))->ctor();
    this->vt = ((struct class_14631d4e0_vtbl *)((void *)&g_14631d4e0));
    this->f0x10_64 = (uint64_t)&g_14631d500;
    sub_140d36600(((struct s_140c25530_0 *)(((char *)((void *)this)) + 152)));
    sub_140d36560(((struct s_140951940_0 *)(((char *)((void *)this)) + 280)));
    sub_140d36560(((struct s_140951940_0 *)(((char *)((void *)this)) + 328)));
    sub_140d36560(((struct s_140951940_0 *)(((char *)((void *)this)) + 376)));
    sub_140d36560(((struct s_140951940_0 *)(((char *)((void *)this)) + 424)));
    sub_140d36560(((struct s_140951940_0 *)(((char *)((void *)this)) + 472)));
    sub_140d36560(((struct s_140951940_0 *)(((char *)((void *)this)) + 520)));
    sub_140d36560(((struct s_140951940_0 *)(((char *)((void *)this)) + 568)));
    sub_140d36580(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 616)));
    sub_140d36580(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 656)));
    sub_140d36580(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 696)));
    sub_140d36580(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 736)));
    sub_140d36580(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 776)));
    sub_140d36580(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 816)));
    sub_140d36580(((struct s_1405ce620_0 *)(((char *)((void *)this)) + 856)));
    this->f0x397_8 = 0;
    this->f0x398_32 = 0;
    this->f0x3a0_32 = 0;
    this->f0x3a4_16 = 0;
    this->f0x390_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 896) = 0;
    return this;
}

struct class_14631d450 *class_14631d450::ctor()
{
    struct class_14631d450 *self = this;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)self))->ctor();
    ((struct class_146307460 *)((struct class_146307460 *)&self->f0x10_64))->ctor();
    self->vt = ((struct class_14631d450_vtbl *)((void *)&g_14631d450));
    self->f0x10_64 = (uint64_t)&g_14631d470;
    self->f0x78_64 = 0;
    self->f0x80_32 = 0;
    self->f0x88_64 = 0xffffffffffffffff;
    self->f0x90_8 = 0;
    return self;
}
