#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1458dc220.h"
#include "americas/src/sub_story/game/peds/peds_14025c8f0.h"
#include "americas/src/sub_story/game/network/network_1416e0bc0.h"

struct class_146641800 *class_146641800::ctor()
{
    ((struct class_1466413e0 *)((struct class_1466413e0 *)this))->ctor();
    this->vt = ((struct class_146641800_vtbl *)((void *)&g_146641800));
    this->f0x30_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    return this;
}
