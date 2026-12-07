#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14143ef20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14143eff0.h"
#include "americas/src/sub_story/game/peds/peds_14143f010.h"
#include "americas/src/sub_story/game/peds/peds_14143f030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146353400 *class_146353400::ctor()
{
    uint64_t v1;

    ((struct class_146353160 *)((struct class_146353160 *)this))->ctor();
    this->vt = ((struct class_146353400_vtbl *)((void *)&g_146353400));
    sub_14143f010(((struct s_14011d520_0 *)(((char *)((void *)this)) + 256)));
    sub_14143eff0(((struct s_14143eff0_0 *)(((char *)((void *)this)) + 320)));
    this->f0x150_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 344) = 0;
    this->f0x168_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    this->f0x190_64 = 0x2000000001;
    v1 = sub_144f97130(4);
    this->f0x188_64 = v1;
    *(uint32_u *)v1 = 0;
    this->f0x198_32 = 0x1ffff;
    this->f0x19c_16 = 0;
    this->f0x19e_8 = 0;
    this->f0x1a0_16 = 32;
    this->f0x224_16 = 32;
    this->f0x428_16 = 32;
    this->f0x148_8 = this->f0x148_8 | 2;
    return this;
}
