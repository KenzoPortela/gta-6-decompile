#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141cd8d00.h"
#include "americas/src/sub_story/game/weapons/weapons_1407558c0.h"
#include "americas/src/sub_story/game/network/network_145df3f00.h"

struct class_1465b84c0 *class_1465b84c0::ctor(struct class_146645ec0 *a2)
{
    ((struct class_1465bdba0 *)((struct class_1465bdba0 *)this))->ctor(a2);
    this->vt = ((struct class_1465b84c0_vtbl *)((void *)&g_1465b84c0));
    *(uint128_t *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0x20ffffffff;
    this->f0x60_32 = 0;
    this->f0x64_8 = 0;
    this->f0x68_8 = 0;
    return this;
}
