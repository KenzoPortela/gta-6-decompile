#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fdc550.h"

void sub_145d0ff10(uint64_t a1, struct class_146383250 *a2)
{
    if (a2 != NULL) {
        ((struct class_14637ff80 *)((struct class_14637ff80 *)a2))->ctor();
        a2->f0x40_32 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 48) = 0;
        a2->vt = ((struct class_146383250_vtbl *)((void *)&g_146383250));
    }
    return;
}
