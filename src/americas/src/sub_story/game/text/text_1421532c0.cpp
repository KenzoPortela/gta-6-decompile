#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1421532c0.h"
#include "americas/src/sub_story/game/stats/stats_14026ae90.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a0100.h"

struct class_146726880 *class_146726880::ctor()
{
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(21, 0);
    this->vt = ((struct class_146726880_vtbl *)((void *)&g_146726880));
    this->f0x50_64 = (uint64_t)&g_146300e48;
    this->f0x70_64 = (uint64_t)&g_146300e48;
    this->f0x90_64 = (uint64_t)&g_146300e48;
    *(v256_u *)(((char *)((void *)this)) + 176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 240) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 248) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 256) = 0x1d632ba1fa46cb8a;
    *(uint64_u *)(((char *)((void *)this)) + 264) = 0x62d429f798b024a1;
    this->f0x110_32 = 0xc3385ca9;
    *(uint64_u *)(((char *)((void *)this)) + 276) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 284) = 0x3c23d70a;
    this->f0x124_64 = 0;
    this->f0x12c_8 = 1;
    this->f0x12d_32 = 0;
    this->f0x131_8 = 0;
    this->f0x58_64 = 0x1ffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    this->f0x78_64 = 0x1ffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 136) = 0x3f80000000000000;
    this->f0x98_64 = 0x1ffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    return this;
}
