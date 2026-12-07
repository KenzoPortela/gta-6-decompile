#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3e700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604450.h"
#include "americas/src/sub_story/game/frontend/frontend_144604670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7420.h"
#include "americas/src/sub_story/game/frontend/frontend_14585dfb0.h"

void sub_145a3e700(uint64_t a1, struct class_146645a70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645a70 *)(a2))->ctor(); return;
}

struct class_146645a70 *class_146645a70::ctor()
{
    ((struct class_146645a30 *)((struct class_146645a30 *)this))->ctor();
    this->vt = ((struct class_146645a70_vtbl *)((void *)&g_146645a70));
    this->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 48) = 0;
    return this;
}
