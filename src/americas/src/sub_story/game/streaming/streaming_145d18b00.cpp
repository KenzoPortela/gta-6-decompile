#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145d18b00.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_141b16160.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"

struct class_146395130 *class_146395130::ctor()
{
    ((struct class_146204a50 *)((struct class_146204a50 *)this))->ctor_3(1);
    this->vt = ((struct class_146395130_vtbl *)((void *)&g_146395130));
    this->f0x10_64 = 23;
    this->f0x7798_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 0x7770) = v256(0, 0, 0, 0);
    this->f0x778d_64 = 0;
    this->f0x779c_64 = 0;
    this->f0x77a8_32 = 0;
    this->f0x77b0_64 = 127;
    this->f0x77b8_64 = 127;
    this->f0x77c0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 0x77c8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 0x77e0) = v256(0, 0, 0, 0);
    this->f0x7808_64 = 127;
    this->f0x7800_64 = 0xffffffff00000000;
    this->f0x7810_32 = 0;
    this->f0x781c_64 = 0x100000003e8;
    this->f0x7824_32 = 0;
    this->f0x7828_64 = (uint64_t)this + 0x7830;
    this->f0x7c30_32 = 0;
    this->f0x7c38_64 = 127;
    this->f0x7c40_64 = 127;
    this->f0x7c58_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x7c48) = 0;
    this->f0x7c60_64 = 127;
    this->f0x7c68_64 = 127;
    this->f0x7c70_64 = 0xffffffffffffffff;
    this->f0x7c78_8 = 0;
    return this;
}
