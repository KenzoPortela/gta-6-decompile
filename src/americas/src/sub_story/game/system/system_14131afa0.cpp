#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14131afa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_1463b72e0 *class_1463b72e0::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_1463b72e0_vtbl *)((void *)&g_1463b72e0));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    this->f0x68_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0x6c_16 = 0;
    this->f0x6e_8 = 0;
    this->f0x70_64 = 0;
    this->f0x78_32 = 23;
    *(uint128_u *)(((char *)((void *)this)) + 124) = 0;
    this->f0x8c_32 = 0x1ffff;
    sub_14037d510(((struct s_1400601e0_33 *)(((char *)((void *)this)) + 144)));
    this->f0x9c_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    this->f0xa0_64 = 0;
    this->f0xb0_8 = this->f0xb0_8 & 0xf8;
    this->f0xb8_64 = 0;
    this->f0xc0_32 = 0;
    this->f0xc4_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint128_u *)(((char *)((void *)this)) + 200) = 0;
    this->f0xd8_64 = 0xfffcffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0xe0_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xe8_32 = 0;
    }
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_32 = 0x1ffff;
    this->f0x114_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 260) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 284) = 0;
    this->f0x12c_32 = 0;
    this->f0x130_64 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0x150_64 = (uint64_t)&g_147f02cd8;
    this->f0x158_16 = 0;
    this->f0x15c_32 = ((uint32_t)this->f0x15f_8 << 24) | 0xff0000;
    return this;
}
