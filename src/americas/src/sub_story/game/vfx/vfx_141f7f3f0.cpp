#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f3f0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

struct class_1461f6560 *class_1461f6560::ctor()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1461f6560_vtbl *)((void *)&g_1461f6560));
    this->f0x10_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0xfffffffe;
    this->f0x2c_16 = 0;
    this->f0x2e_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_16 = 0;
    this->f0x44_32 = 0xffffffff;
    this->f0x48_64 = 0;
    this->f0x50_8 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 256;
    this->f0x64_8 = 0;
    this->f0x80_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0xa0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_32 = 0x1ffff;
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    return this;
}
