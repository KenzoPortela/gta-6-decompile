#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142cba180.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9850.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f98a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14195e9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd2100.h"

void sub_142cba180(uint64_t a1, struct class_14651be30 *a2)
{
    if (a2 != NULL) {
        ((struct class_14651be60 *)((struct class_14651be60 *)a2))->ctor();
        a2->vt = ((struct class_14651be30_vtbl *)((void *)&g_14651be30));
        a2->f0x30_32 = 7;
    }
    return;
}
