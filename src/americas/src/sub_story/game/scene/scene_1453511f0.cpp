#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1453511f0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_1438efe10.h"

struct class_14651ccc0 *class_14651ccc0::ctor()
{
    this->vt = ((struct class_14651ccc0_vtbl *)((void *)&g_14651ccc0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->f0x48_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 120) = 0x3f800000;
    this->f0xe4_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 188) = v256(0, 0, 0, 0);
    this->f0xec_32 = (this->f0xec_32 & 0x80000000) | ((*(uint32_u *)&g_149dd71a8 - 1) & 0x7fffffff);
    this->f0xf0_8 = this->f0xf0_8 & 0xfe;
    this->f0xdc_64 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0xffffffffffffffff;
    this->f0x110_64 = 127;
    this->f0x108_64 = 0xffffffff00000000;
    this->f0x118_32 = 0;
    this->f0x124_32 = 1000;
    this->f0x12c_32 = 0xffffffff;
    this->f0x132_64 = 0xffffffffffffffff;
    this->f0x138_64 = 0xffffffffffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0x150_32 = 0xffffffff;
    this->f0x154_16 = 0;
    this->f0x156_8 = 0;
    return this;
}
