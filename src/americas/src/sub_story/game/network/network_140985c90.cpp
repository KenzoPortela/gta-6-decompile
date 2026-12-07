#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140985fd0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146629a40 *class_146629a40::ctor()
{
    ((struct class_1465fb190 *)((struct class_1465fb190 *)this))->ctor();
    this->vt = ((struct class_146629a40_vtbl *)((void *)&g_146629a40));
    this->f0x198_64 = 0xbf80000000000000;
    this->f0x1a0_32 = 0xbf800000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x1a4_8 = 0;
    }
    this->f0x1a5_8 = 0;
    ((struct class_146629d10 *)((struct class_146629d10 *)((uint64_t)this + 432)))->ctor();
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)this)) + 752)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 772)));
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)this)) + 788)));
    sub_140891d40(((struct s_140223560_0 *)(((char *)((void *)this)) + 808)));
    this->f0x33c_64 = 0xffffffff0000000a;
    this->f0x344_32 = 0xffffffff;
    return this;
}

struct class_1465fb190 *class_1465fb190::ctor()
{
    struct class_1465fb190 *self = this;
    ((struct class_1465fb480 *)((struct class_1465fb480 *)self))->ctor();
    self->vt = ((struct class_1465fb190_vtbl *)((void *)&g_1465fb190));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&self->f0xe8_64))->ctor();
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)&self->f0xf8_64))->ctor_2();
    self->f0xe8_64 = (uint64_t)&g_1465fbca0;
    self->f0x100_64 = 0;
    self->f0xf8_64 = (uint64_t)&g_1465fbcc0;
    self->f0x108_64 = 0x1000000000000;
    *(uint128_u *)(((char *)((void *)self)) + 272) = 0;
    self->f0x120_8 = self->f0x120_8 & 0xfe;
    self->f0xa4_8 = 3;
    return self;
}

struct class_1461ae0e0 *class_1461ae0e0::ctor_2()
{
    this->vt = ((struct class_1461ae0e0_vtbl *)((void *)&g_1461ae0e0));
    return this;
}

struct class_1465fb480 *class_1465fb480::ctor()
{
    ((struct class_1465fbf80 *)((struct class_1465fbf80 *)this))->ctor();
    this->vt = ((struct class_1465fb480_vtbl *)((void *)&g_1465fb480));
    this->f0xd0_32 = 0xffffffff;
    this->f0xd4_16 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0;
    return this;
}

struct class_1465fbf80 *class_1465fbf80::ctor()
{
    struct class_1465fbf80 *self = this;
    ((struct class_146650250 *)((struct class_146650250 *)self))->ctor();
    self->vt = ((struct class_1465fbf80_vtbl *)((void *)&g_1465fbf80));
    *(uint128_u *)(((char *)((void *)self)) + 176) = 0;
    self->f0xc0_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&self->f0xb8_64))->ctor();
    self->f0xb8_64 = (uint64_t)&g_146307788;
    self->f0xc8_64 = (uint64_t)self;
    return self;
}

struct class_146650250 *class_146650250::ctor()
{
    int32_t v1;

    this->vt = ((struct class_146650250_vtbl *)((void *)&g_146650250));
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 52) = v256(0, 0, 0, 0);
    this->f0x58_32 = 16;
    this->f0x57_64 = 0;
    this->f0x5f_8 = 0;
    this->f0xa0_32 = 0xffffffff;
    this->f0xa4_8 = 1;
    this->f0xac_16 = 0;
    v1 = *(uint32_u *)&g_149e38b60;
    *(uint32_u *)&g_149e38b60 = v1 + 1;
    this->f0xa8_32 = v1;
    if (__builtin_expect(!!(v1 < -1), 0)) {
        *(uint32_u *)&g_149e38b60 = 0;
    }
    return this;
}

struct class_146629d10 *class_146629d10::ctor()
{
    ((struct class_1461d2350 *)((struct class_1461d2350 *)this))->ctor();
    this->vt = ((struct class_146629d10_vtbl *)((void *)&g_146629d10));
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    this->f0x120_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x128_32 = 0;
    }
    this->f0x130_32 = 0;
    return this;
}
