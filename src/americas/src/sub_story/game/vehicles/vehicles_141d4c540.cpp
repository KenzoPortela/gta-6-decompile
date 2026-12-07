#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4c540.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"
#include "americas/src/sub_story/game/stats/stats_1457d4120.h"

struct class_1465f1c40 *class_1465f1c40::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1465f1c40_vtbl *)((void *)&g_1465f1c40));
    this->f0x28_8 = 0;
    this->f0x2c_64 = 0xffffffff;
    this->f0x34_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    sub_14439ef90(((struct s_1418af410_0 *)(((char *)((void *)this)) + 152)), 0.33333f, 250);
    sub_14439ef90(((struct s_1418af410_0 *)(((char *)((void *)this)) + 300)), 0.33333f, 250);
    sub_14439efe0(((struct s_140003340_34 *)(((char *)((void *)this)) + 448)));
    sub_14439efe0(((struct s_140003340_34 *)(((char *)((void *)this)) + 468)));
    sub_14439ef90(((struct s_1418af410_0 *)(((char *)((void *)this)) + 488)), 0.25f, 200);
    sub_14439ef90(((struct s_1418af410_0 *)(((char *)((void *)this)) + 636)), 0.25f, 200);
    sub_14439ef90(((struct s_1418af410_0 *)(((char *)((void *)this)) + 784)), 0.15f, 100);
    sub_14439ef90(((struct s_1418af410_0 *)(((char *)((void *)this)) + 932)), 0.15f, 100);
    this->f0x438_32 = 0;
    this->f0x45c_64 = 0x100000101000000;
    this->f0x464_8 = 0;
    this->f0x468_32 = 0;
    this->f0x46c_8 = 0;
    this->f0x490_64 = 0;
    VCALL(this, 14)(this, 0.15f, 100);
    this->f0x44c_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1084) = 0;
    this->sub_1457d4120();
    return this;
}
