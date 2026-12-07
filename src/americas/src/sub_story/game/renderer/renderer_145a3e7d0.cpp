#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e7d0.h"
#include "americas/src/sub_story/game/peds/peds_1419507d0.h"
#include "americas/src/sub_story/game/weapons/weapons_144237070.h"

struct class_1466417d0 *class_1466417d0::ctor()
{
    ((struct class_146641380 *)((struct class_146641380 *)this))->ctor();
    this->vt = ((struct class_1466417d0_vtbl *)((void *)&g_1466417d0));
    this->f0x30_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    return this;
}
