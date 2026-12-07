#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cba1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9850.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f98a0.h"

void sub_142cba1f0(uint64_t a1, struct class_146369840 *a2)
{
    if (a2 != NULL) {
        ((struct class_14651be60 *)((struct class_14651be60 *)a2))->ctor();
        a2->vt = ((struct class_146369840_vtbl *)((void *)&g_146369840));
        a2->f0x30_32 = 2;
    }
    return;
}
