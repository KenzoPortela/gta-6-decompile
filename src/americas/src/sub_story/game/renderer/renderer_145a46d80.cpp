#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46d80.h"
#include "americas/src/sub_story/game/script/script_14364ac00.h"
#include "americas/src/sub_story/game/script/script_14364ad40.h"
#include "americas/src/sub_story/game/renderer/renderer_145a46db0.h"

void sub_145a46d80(uint64_t a1, struct class_146483710 *a2)
{
    if (a2 != NULL) {
        ((struct class_14647d130 *)((struct class_14647d130 *)a2))->ctor();
        a2->vt = ((struct class_146483710_vtbl *)((void *)&g_146483710));
        a2->f0x10_32 = 0;
    }
    return;
}
