#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c4660.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#include "americas/src/sub_story/game/network/network_1400c3ad0.h"
#include "americas/src/sub_story/game/network/network_1408ec180.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3770.h"

struct class_14668c040 *class_14668c040::ctor(uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint32_t a8)
{
    uint8_t v1, v2, v3;
    uint32_t v4;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    v4 = a8 | 1;
    ((struct class_14668b200 *)((struct class_14668b200 *)this))->ctor();
    this->vt = ((struct class_14668c040_vtbl *)((void *)&g_14668c1e0));
    this->f0x20_32 = v4;
    this->f0x24_32 = (uint32_t)sub_1408ec1f0();
    this->f0x28_32 = 0;
    this->f0x2c_8 = this->f0x2c_8 & 0xfc;
    this->vt = ((struct class_14668c040_vtbl *)((void *)&g_14668c040));
    this->f0x38_64 = (uint64_t)this + 64;
    this->f0x30_64 = 8;
    this->f0x88_64 = (uint64_t)this + 144;
    this->f0x80_64 = 8;
    this->f0xa0_64 = (uint64_t)this + 168;
    this->f0x98_64 = 8;
    this->f0x170_64 = (uint64_t)this + 376;
    this->f0x168_64 = 8;
    this->f0x1a0_64 = (uint64_t)this + 424;
    this->f0x198_64 = 8;
    this->f0x1d0_64 = (uint64_t)this + 472;
    this->f0x1c8_64 = 8;
    this->f0x1fc_32 = 0;
    this->f0x200_64 = (uint64_t)this + 520;
    this->f0x1f8_32 = 8;
    this->f0x228_32 = a2;
    this->f0x22c_8 = a3;
    this->f0x22d_8 = a4;
    this->f0x22e_8 = (v2 << 2) | v3 | (v1 << 4) | (this->f0x22e_8 & 0xc8) | 2;
    return this;
}
