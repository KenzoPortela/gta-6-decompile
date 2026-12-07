#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1427fb160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/text/text_145a7f7d0.h"

struct class_1462f94e0 *class_1462f94e0::ctor(struct s_1400016d0_33 *a2, uint64_t a3, uint8_t a4)
{
    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->ctor_2(a2, 9, ((struct s_140141810_42 *)(a3)), a4);
    this->vt = ((struct class_1462f94e0_vtbl *)((void *)&g_1462f94e0));
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0xbf800000;
    *(uint128_t *)(((char *)((void *)this)) + 304) = 0;
    this->f0x140_64 = 0;
    this->f0x140_32 = 5;
    this->f0x290_32 = 0;
    this->f0x2b0_16 = 257;
    this->f0x2b2_8 = 1;
    this->f0x2b4_64 = 0;
    this->f0x2bc_16 = 257;
    this->f0x2be_8 = 1;
    this->f0x2c0_64 = 0;
    this->f0x2c8_32 = 0x1ffff;
    this->f0x2d0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 736) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 746) = 0;
    this->f0x2a0_64 = (uint64_t)&g_1462f9cf0;
    this->f0x300_16 = 0;
    return this;
}
