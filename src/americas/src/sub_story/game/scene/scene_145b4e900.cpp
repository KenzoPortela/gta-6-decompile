#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4e900.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/text/text_141bfd1d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145b4e900(uint64_t a1, struct class_1466470a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466470a0 *)(a2))->ctor(); return;
}

struct class_1466470a0 *class_1466470a0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_1466470a0_vtbl *)((void *)&g_1466470a0));
    this->f0x10_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = (uint64_t)&g_14671a010;
    this->f0x7c_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 88) = v256(0, 0, 0, 0);
    this->f0x78_8 = 0;
    this->f0x84_32 = 0xbfc7f1e9;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_8 = 0;
    this->f0xa0_64 = (uint64_t)&g_14671a010;
    this->f0xa8_64 = 0;
    return this;
}
