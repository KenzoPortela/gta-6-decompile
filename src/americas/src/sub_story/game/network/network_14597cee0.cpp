#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14597cee0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_141c8caa0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/network/network_1458699f0.h"

struct class_14655d540 *class_14655d540::ctor()
{
    this->vt = ((struct class_14655d540_vtbl *)((void *)&g_14655d540));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 256;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x34_8 = 0;
    this->f0x1b4_8 = 0;
    this->f0x1f4_8 = 0;
    this->f0x278_32 = 0;
    this->f0x27c_8 = 0;
    this->f0x291_8 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 664)), 0, 0);
    this->f0x2b8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 680) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 700) = 0xffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 708) = 0x800000000;
    this->f0x2cc_64 = 0;
    this->f0x2d2_64 = 0;
    this->f0x2da_16 = 239;
    this->f0x2dc_8 = 0;
    this->f0x2e0_32 = 0;
    sub_144e72fd0(((struct s_14242bfd0_0 *)(((char *)((void *)this)) + 744)));
    this->f0x310_8 = 0;
    return this;
}
