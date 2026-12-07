#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c5df00.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a3550.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3090.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c30d0.h"
#include "americas/src/sub_story/game/task/ai_145c5dfb0.h"

struct class_1461a0f60 *class_1461a0f60::ctor()
{
    this->vt = ((struct class_1461a0f60_vtbl *)((void *)&g_1461a0f60));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 250;
    this->f0x24_64 = 0x3e8000003ecccccd;
    *(uint64_u *)(((char *)((void *)this)) + 44) = 0x6000000c8;
    *(uint64_u *)(((char *)((void *)this)) + 52) = 0xc800000bb8;
    *(v256_u *)(((char *)((void *)this)) + 60) = v256(0, 0, 0, 0);
    this->f0x5c_64 = 0x3f80000000000003;
    this->f0x64_32 = 200;
    this->f0x68_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 108) = 0x200000001;
    *(uint64_u *)(((char *)((void *)this)) + 116) = 0x4100000000000003;
    this->f0x7c_16 = 256;
    this->f0x7e_8 = 1;
    this->f0x97_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 127) = 0;
    this->f0x8c_64 = 0;
    ((struct class_1461a0f50 *)((struct class_1461a0f50 *)((uint64_t)this + 152)))->ctor();
    return this;
}
