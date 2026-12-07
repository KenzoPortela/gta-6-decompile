#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14480c460.h"
#include "americas/src/sub_story/game/stats/stats_14026abe0.h"
#include "americas/src/sub_story/game/physics/physics_1402c15c0.h"
#include "americas/src/sub_story/game/peds/peds_140ba7f60.h"
#include "americas/src/sub_story/game/peds/peds_1448089d0.h"

struct class_14667f380 *class_14667f380::ctor_3()
{
    ((struct class_14667f1c0 *)((struct class_14667f1c0 *)this))->ctor_4(4);
    this->vt = ((struct class_14667f380_vtbl *)((void *)&g_14667f380));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    ((void * (*)(FD_ANYARGS))sub_140ba7f60)(((char *)((void *)this)) + 64, 4);
    this->f0x90_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 148) = 0xff7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 156) = 0xff7fffff7f7fffff;
    this->f0xb4_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 164) = 0;
    return this;
}
