#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5e5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604450.h"
#include "americas/src/sub_story/game/weapons/weapons_144604610.h"
#include "americas/src/sub_story/game/network/network_14579e940.h"
#include "americas/src/sub_story/game/frontend/frontend_14585dfb0.h"

void sub_145a5e5f0(uint64_t a1, struct class_146645ab0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645ab0 *)(a2))->ctor(); return;
}

struct class_146645ab0 *class_146645ab0::ctor()
{
    ((struct class_146645a30 *)((struct class_146645a30 *)this))->ctor();
    this->vt = ((struct class_146645ab0_vtbl *)((void *)&g_146645ab0));
    this->f0x28_64 = 0x3f3333333d99999a;
    this->f0x30_64 = 0;
    return this;
}
