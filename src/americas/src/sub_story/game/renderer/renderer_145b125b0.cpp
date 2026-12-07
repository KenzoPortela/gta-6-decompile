#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b125b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/peds/peds_140ca6fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

void sub_145b125b0(uint64_t a1, struct class_146648120 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146648120 *)(a2))->ctor(); return;
}

struct class_146648120 *class_146648120::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146648120_vtbl *)((void *)&g_146648120));
    this->f0x10_64 = 0x25800000000;
    this->f0x18_64 = (uint64_t)&g_14671a010;
    this->f0x20_64 = 0;
    this->f0x28_64 = (uint64_t)&g_14671a010;
    this->f0x30_64 = 0;
    this->f0x38_64 = (uint64_t)&g_14671a010;
    this->f0x54_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_8 = 0;
    return this;
}
