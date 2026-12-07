#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e7df90.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c7c80.h"
#include "americas/src/sub_story/game/renderer/renderer_145abefb0.h"

void sub_145e7df90(uint64_t a1, struct class_146693dd8 *a2)
{
    if (a2 != NULL) {
        ((struct class_1466906b8 *)((struct class_1466906b8 *)a2))->ctor();
        a2->vt = ((struct class_146693dd8_vtbl *)((void *)&g_146693dd8));
    }
    return;
}
