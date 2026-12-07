#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145944c20.h"
#include "americas/src/sub_story/game/weapons/weapons_144602430.h"
#include "americas/src/sub_story/game/weapons/weapons_144602460.h"
#include "americas/src/sub_story/game/frontend/frontend_145944c70.h"

void sub_145944c20(uint64_t a1, struct class_1466467d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466467d0 *)(a2))->ctor(); return;
}

struct class_1466467d0 *class_1466467d0::ctor()
{
    ((struct class_1466467c0 *)((struct class_1466467c0 *)this))->ctor();
    this->vt = ((struct class_1466467d0_vtbl *)((void *)&g_1466467d0));
    this->f0x20_64 = 0xbf800000;
    this->f0x28_32 = 0x3f800000;
    return this;
}
