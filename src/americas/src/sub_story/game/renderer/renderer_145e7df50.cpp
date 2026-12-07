#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e7df50.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_145abefb0.h"

void sub_145e7df50(uint64_t a1, struct class_146693e08 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146693e08_vtbl *)((void *)&g_146693e08));
        ((struct class_1466906b8 *)((struct class_1466906b8 *)&a2->f0x8_64))->ctor();
        a2->f0x8_64 = (uint64_t)&g_146693dd8;
    }
    return;
}
