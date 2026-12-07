#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14143f030.h"
#include "americas/src/sub_story/game/script/script_14100ae10.h"
#include "americas/src/sub_story/game/peds/peds_14143ef20.h"
#include "americas/src/sub_story/game/peds/peds_14143f0c0.h"
#include "americas/src/sub_story/game/task/ai_14143f0e0.h"

struct class_146353160 *class_146353160::ctor()
{
    this->vt = ((struct class_146353160_vtbl *)((void *)&g_146353160));
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    this->f0x14_32 = 0;
    sub_14143f0c0(((struct s_1400beae0_2 *)(((char *)((void *)this)) + 24)));
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 84) = v256(0, 0, 0, 0);
    this->f0x74_8 = 1;
    this->f0x75_32 = 0;
    this->f0x78_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 128) = v256(0, 0, 0, 0);
    sub_14100ae10(((char *)((void *)this)) + 160);
    this->f0xd8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 200) = 0;
    sub_14143f0e0(((struct s_14143f0e0_0 *)(((char *)((void *)this)) + 224)));
    this->f0xf8_16 = 0;
    return this;
}
