#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c29be0.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/camera/camera_140b2d0d0.h"
#include "americas/src/sub_story/game/peds/peds_14194ef50.h"
#include "americas/src/sub_story/game/peds/peds_1451a33f0.h"

struct class_146720e30 *class_146720e30::ctor()
{
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->ctor(0, 0);
    this->vt = ((struct class_146720e30_vtbl *)((void *)&g_146720e30));
    sub_140a18d00(((struct s_140a18d00_0 *)(((char *)((void *)this)) + 80)));
    sub_140a18990(((struct s_140a18990_0 *)(((char *)((void *)this)) + 160)));
    *(v256_u *)(((char *)((void *)this)) + 976) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 992) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 1024) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1032) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1040) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1048) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1056) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1064) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1072) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1088) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1096) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1104) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1112) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1120) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1128) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1136) = 0;
    this->f0x670_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1568) = 0;
    this->f0x630_64 = 0;
    this->f0x67c_32 = 0x3f800000;
    this->f0x688_64 = 0;
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 1680)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 1696)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 1712)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 1728)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 1744)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 1760)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 1776)));
    sub_1451a33f0(((struct s_140038110_0 *)(((char *)((void *)this)) + 1792)));
    this->f0x72c_64 = 0xffffffffffffffff;
    this->f0x734_32 = 0xffffffff;
    this->f0x738_16 = 15;
    *(uint64_u *)(((char *)((void *)this)) + 1808) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1816) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1820) = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1828) = 0xffffffffffffffff;
    this->f0x744_16 = 6;
    this->f0x74a_8 = 192;
    this->f0x74b_8 = this->f0x74b_8 & 2;
    this->f0x74c_8 = this->f0x74c_8 & 0xfe;
    this->f0x674_64 = 0;
    this->f0x680_64 = 0x3f8000003f800000;
    this->vt->vf14(this, u128(0xffffffffffffffff, 0xffffffffffffffff));
    return this;
}
