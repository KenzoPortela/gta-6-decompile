#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141b5a8a0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"

struct class_146714218 *class_146714218::ctor(uint64_t x1)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_146714218_vtbl *)((void *)&g_146714218));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0x104083;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_32 = 0;
    this->f0x5c_64 = 0xbf800000;
    this->f0x64_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 129) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    this->f0xb8_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    this->f0xd0_32 = 0;
    this->f0xd4_64 = 0x42700000;
    this->f0xdc_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 224) = 0;
    this->f0xf4_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 273) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    this->f0x5c_32 = 0x40800000;
    this->f0xd4_32 = 0x42700000;
    this->f0xf0_32 = 0x1ffff;
    v1 = this->f0xf4_32;
    local_38 = 0;
    local_28 = v1;
    if ((uint8_t)sub_144fdb1a0(&local_28, &local_38) == 0) {
        this->f0xf4_32 = 0;
    }
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    return this;
}
