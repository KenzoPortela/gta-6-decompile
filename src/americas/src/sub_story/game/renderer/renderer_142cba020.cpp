#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cba020.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9850.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f98a0.h"

void sub_142cba020(uint64_t a1, struct class_146354700 *a2)
{
    if (a2 != NULL) {
        ((struct class_14651be60 *)((struct class_14651be60 *)a2))->ctor();
        a2->vt = ((struct class_146354700_vtbl *)((void *)&g_146354700));
        a2->f0x40_64 = 0xbf80000000000000;
        a2->f0x30_32 = 8;
    }
    return;
}
