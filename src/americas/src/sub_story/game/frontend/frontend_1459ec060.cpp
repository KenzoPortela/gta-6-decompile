#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459ec060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604450.h"
#include "americas/src/sub_story/game/frontend/frontend_144604640.h"
#include "americas/src/sub_story/game/frontend/frontend_14585dfb0.h"

void sub_1459ec060(uint64_t a1, struct class_146645a90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146645a90 *)(a2))->ctor(); return;
}

struct class_146645a90 *class_146645a90::ctor()
{
    ((struct class_146645a30 *)((struct class_146645a30 *)this))->ctor();
    this->vt = ((struct class_146645a90_vtbl *)((void *)&g_146645a90));
    this->f0x28_8 = 1;
    return this;
}
