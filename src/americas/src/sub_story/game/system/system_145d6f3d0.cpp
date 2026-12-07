#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d6f3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a570.h"
#include "americas/src/sub_story/game/script/script_14364aa50.h"

void sub_145d6f3d0(uint64_t a1, struct class_146483760 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647d1d0 *)((struct class_14647d1d0 *)a2))->ctor();
        a2->vt = ((struct class_146483760_vtbl *)((void *)&g_146483760));
    }
    return;
}
