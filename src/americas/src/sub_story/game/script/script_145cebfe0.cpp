#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cebfe0.h"
#include "americas/src/sub_story/game/system/system_141b7fee0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ad78e0.h"

void sub_145cebfe0(uint64_t a1, struct class_14632dad0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146325600 *)((struct class_146325600 *)a2))->ctor();
        a2->vt = ((struct class_14632dad0_vtbl *)((void *)&g_14632dad0));
        a2->f0x10_32 = 0;
    }
    return;
}
