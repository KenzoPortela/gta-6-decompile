#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145d652b0.h"
#include "americas/src/sub_story/game/animation/animation_143601f80.h"
#include "americas/src/sub_story/game/weapons/weapons_143602060.h"
#include "americas/src/sub_story/game/animation/animation_14592fec0.h"

void sub_145d652b0(uint64_t a1, struct class_14647a670 *a2)
{
    if (a2 != NULL) {
        ((struct class_146478970 *)((struct class_146478970 *)a2))->ctor();
        a2->vt = ((struct class_14647a670_vtbl *)((void *)&g_14647a670));
        a2->f0x10_32 = 0;
    }
    return;
}
