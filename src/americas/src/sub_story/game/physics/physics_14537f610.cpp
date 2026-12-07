#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14537f610.h"
#include "americas/src/sub_story/game/peds/peds_1401395a0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"

struct class_146681970 *class_146681970::ctor_3(uint64_t x1)
{
    uint8_t v1;
    void *v2;

    this->vt = ((struct class_146681970_vtbl *)((void *)&g_146681970));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x30_32 = 0;
    this->f0x34_16 = this->f0x34_16 | 0x7ff;
    v1 = (this->f0x3e_8 & 0xe0) | 0xf;
    this->f0x36_8 = (this->f0x36_8 & 0xe0) | 0xf;
    this->f0x38_32 = 0;
    this->f0x3c_16 = this->f0x3c_16 | 0x7ff;
    this->f0x3e_8 = v1;
    this->f0x40_32 = 0;
    this->f0x44_16 = this->f0x44_16 | 0x7ff;
    this->f0x46_8 = (this->f0x46_8 & 0xe0) | 0xf;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    this->f0xa0_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe0_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    this->f0x120_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_64 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x176_8 = this->f0x176_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 368)), 0);
    *(uint128_u *)(((char *)((void *)this)) + 376) = 0;
    this->f0x188_64 = 0;
    this->f0x196_8 = this->f0x196_8 & 0xef;
    sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 400)), 0);
    v2 = ((char *)((void *)this)) + 436;
    this->f0x198_32 = *(uint32_u *)&g_14ab4344c;
    this->f0x19c_32 = 0xffffffff;
    this->f0x1a0_16 = 0;
    this->f0x1a8_64 = 0x3727c5ac;
    this->f0x1b0_32 = 0x3f800000;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(v2)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 452)));
    this->f0x1d4_64 = 0xfffcffff;
    this->f0x1dc_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 480) = 0x100000000;
    *(uint64_u *)(((char *)((void *)this)) + 488) = 0;
    this->f0x1f0_32 = 0;
    this->f0x1f4_64 = 0xffffffffffffffff;
    this->f0x1fc_8 = 255;
    this->f0x1fd_32 = 0;
    this->f0x201_8 = 0;
    sub_1453758b0(((struct s_140d5b1e0_0 *)(v2)), 0.001f, 1);
    this->f0x1a8_64 = 0x3727c5ac;
    this->f0x1b0_32 = 0x3f800000;
    return this;
}
