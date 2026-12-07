#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d44de0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/frontend/frontend_145f248a0.h"

struct class_146646f60 *class_146646f60::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646f60_vtbl *)((void *)&g_146646f60));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    sub_145f248a0(((struct s_1409e96b0_0 *)(((char *)((void *)this)) + 40)));
    this->f0x54_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    this->f0x1c_32 = 0x34c53e77;
    return this;
}
