#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14592fe90.h"
#include "americas/src/sub_story/game/animation/animation_143601f80.h"
#include "americas/src/sub_story/game/animation/animation_14592fec0.h"

void sub_14592fe90(uint64_t a1, struct class_146478990 *a2)
{
    if (a2 != NULL) {
        ((struct class_146478970 *)((struct class_146478970 *)a2))->ctor();
        a2->vt = ((struct class_146478990_vtbl *)((void *)&g_146478990));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}
