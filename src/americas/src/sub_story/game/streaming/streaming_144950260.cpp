#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144950260.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"

void sub_144950260(uint64_t a1, struct class_1466a1778 *a2)
{
    if (a2 != NULL) {
        ((struct class_1466950a0 *)((struct class_1466950a0 *)a2))->ctor();
        a2->vt = ((struct class_1466a1778_vtbl *)((void *)&g_1466a1778));
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x18_8 = 1;
        a2->f0x38_64 = 0;
        a2->f0x40_32 = 0;
        a2->f0x30_8 = 1;
    }
    return;
}
