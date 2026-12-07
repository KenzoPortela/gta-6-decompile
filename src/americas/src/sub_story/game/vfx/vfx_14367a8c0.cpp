#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14367a8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca0160.h"

void sub_14367a8c0(uint64_t a1, struct class_146488bd0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484b60 *)((struct class_146484b60 *)a2))->ctor();
        a2->vt = ((struct class_146488bd0_vtbl *)((void *)&g_146488bd0));
        a2->f0x30_32 = 0;
    }
    return;
}
