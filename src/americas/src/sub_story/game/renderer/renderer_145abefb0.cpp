#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145abefb0.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d30.h"
#include "americas/src/sub_story/game/peds/peds_1448b8e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d67a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/text/text_145abf2a0.h"

struct class_1466906b8 *class_1466906b8::ctor()
{
    this->vt = ((struct class_1466906b8_vtbl *)((void *)&g_1466906b8));
    ((struct class_14671dfd8 *)((struct class_14671dfd8 *)((uint64_t)this + 8)))->ctor();
    *(uint128_u *)(((char *)((void *)this)) + 264) = 0;
    this->f0x100_64 = (uint64_t)&g_14671df78;
    this->f0x118_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 288) = 0;
    this->f0x130_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    this->f0x148_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 360) = 0;
    this->f0x178_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 384) = 0;
    this->f0x190_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 408) = 0;
    this->f0x1a8_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 432) = 0;
    this->f0x1c0_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 456) = 0;
    this->f0x1d8_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 504) = 0;
    this->f0x208_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 528) = 0;
    this->f0x220_64 = (uint64_t)&g_14671df88;
    *(uint128_u *)(((char *)((void *)this)) + 552) = 0;
    this->f0x238_64 = (uint64_t)&g_14671df88;
    *(uint128_u *)(((char *)((void *)this)) + 576) = 0;
    this->f0x250_64 = (uint64_t)&g_14671df98;
    *(uint128_u *)(((char *)((void *)this)) + 600) = 0;
    this->f0x268_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 624) = 0;
    this->f0x280_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 648) = 0;
    this->f0x298_64 = (uint64_t)&g_14671df48;
    *(uint128_u *)(((char *)((void *)this)) + 672) = 0;
    this->f0x2b0_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 696) = 0;
    this->f0x2c8_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 720) = 0;
    this->f0x2e0_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 744) = 0;
    this->f0x2f8_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 768) = 0;
    this->f0x310_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 792) = 0;
    this->f0x328_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 816) = 0;
    this->f0x340_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 840) = 0;
    this->f0x358_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 864) = 0;
    this->f0x370_64 = (uint64_t)&g_14671df48;
    *(uint128_u *)(((char *)((void *)this)) + 888) = 0;
    this->f0x388_64 = (uint64_t)&g_14671df28;
    *(uint128_u *)(((char *)((void *)this)) + 912) = 0;
    this->f0x3a0_64 = (uint64_t)&g_14671df28;
    *(uint128_u *)(((char *)((void *)this)) + 936) = 0;
    this->f0x3b8_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 960) = 0;
    this->f0x3d0_64 = (uint64_t)&g_14671df08;
    *(uint128_u *)(((char *)((void *)this)) + 984) = 0;
    this->f0x3e8_64 = (uint64_t)&g_14671df08;
    *(uint128_u *)(((char *)((void *)this)) + 1008) = 0;
    this->f0x400_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 1032) = 0;
    this->f0x418_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 1056) = 0;
    this->f0x430_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 1080) = 0;
    this->f0x448_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 1104) = 0;
    this->f0x460_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 1128) = 0;
    this->f0x478_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 1152) = 0;
    this->f0x490_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 1176) = 0;
    this->f0x4a8_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 1200) = 0;
    this->f0x4c0_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 1224) = 0;
    this->f0x4d8_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 1248) = 0;
    this->f0x4f0_64 = (uint64_t)&g_14671def8;
    *(uint128_u *)(((char *)((void *)this)) + 1272) = 0;
    this->f0x508_64 = 0;
    return this;
}
