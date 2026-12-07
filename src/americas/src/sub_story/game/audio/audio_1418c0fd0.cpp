#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418c0fd0.h"
#include "americas/src/sub_story/game/system/system_1401f1590.h"
#include "americas/src/sub_story/game/system/system_1401f15d0.h"
#include "americas/src/sub_story/game/peds/peds_14143ef20.h"
#include "americas/src/sub_story/game/peds/peds_14143eff0.h"
#include "americas/src/sub_story/game/peds/peds_14143f010.h"
#include "americas/src/sub_story/game/peds/peds_14143f030.h"
#include "americas/src/sub_story/game/script/script_1416aa380.h"

struct class_1463536a0 *class_1463536a0::ctor()
{
    ((struct class_146353160 *)((struct class_146353160 *)this))->ctor();
    this->vt = ((struct class_1463536a0_vtbl *)((void *)&g_1463536a0));
    sub_14143f010(((struct s_14011d520_0 *)(((char *)((void *)this)) + 256)));
    sub_14143eff0(((struct s_14143eff0_0 *)(((char *)((void *)this)) + 320)));
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    this->f0x170_64 = 0;
    this->f0x178_64 = (uint64_t)this + 384;
    this->f0x170_32 = 20;
    this->f0x1d0_64 = 0xffffffffffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 480) = 0;
    this->f0x1f0_64 = 0xffffffff;
    sub_1418c10b0(((struct s_1418c10b0_0 *)(((char *)((void *)this)) + 504)));
    this->f0x214_64 = 0x5ffffffff;
    this->f0x21c_16 = 0;
    this->f0x21e_8 = 0;
    this->f0x220_64 = 0;
    this->f0x228_32 = 0;
    sub_1401f15d0(this, 2);
    return this;
}

struct s_1418c10b0_0 *sub_1418c10b0(struct s_1418c10b0_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0x1ffff0001ffff;
    a1->f0x10_64 = 0x1ffff0001ffff;
    a1->f0x18_32 = 0x1ffff;
    return a1;
}
