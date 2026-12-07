#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d6f390.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a570.h"
#include "americas/src/sub_story/game/script/script_14364a960.h"

void sub_145d6f390(uint64_t a1, struct class_146483790 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647d1d0 *)((struct class_14647d1d0 *)a2))->ctor();
        a2->vt = ((struct class_146483790_vtbl *)((void *)&g_146483790));
        a2->f0x18_32 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
    }
    return;
}
