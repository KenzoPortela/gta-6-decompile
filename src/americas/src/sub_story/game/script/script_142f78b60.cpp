#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f78b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ab180.h"

void sub_142f78b60(uint64_t a1, struct class_1463b6a20 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463b4d70 *)((struct class_1463b4d70 *)a2))->ctor();
        a2->vt = ((struct class_1463b6a20_vtbl *)((void *)&g_1463b6a20));
    }
    return;
}
