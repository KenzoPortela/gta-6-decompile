#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14040dae0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14040d1b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d870.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct class_1463854c0 *class_1463854c0::ctor(uint32_t a2, struct s_140050480_35 *a3, struct class_146385460 *a4, uint16_t a5, uint16_t a6)
{
    uint16_t v1, v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = a6;
    this->vt = ((struct class_1463854c0_vtbl *)((void *)&g_1463854c0));
    this->f0x10_64 = (uint64_t)a4;
    this->f0x18_32 = a2;
    this->f0x1c_16 = v1;
    this->f0x1e_16 = v2;
    this->f0x20_32 = a3->f0x14_32;
    this->f0x28_64 = (uint64_t)a3;
    sub_1450caf90(((struct s_1400016d0_33 *)(a3)), ((char *)((void *)this)) + 40);
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_32 = 2;
    this->f0x50_64 = 512;
    this->f0xe060_8 = 0;
    this->f0xe080_64 = 0x3200000000;
    this->f0xe088_32 = 0;
    this->f0xe154_8 = 0;
    this->f0xe158_64 = 0x3fffffffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 0xe160) = 0;
    this->f0xe170_32 = 0;
    this->f0xe174_64 = 0x3f8000003f800000;
    this->f0xe17c_32 = 0;
    v3 = *(uint64_u *)&g_146df5b88;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    this->f0xe180_32 = (uint32_t)v4 & 0x7fff;
    return this;
}
