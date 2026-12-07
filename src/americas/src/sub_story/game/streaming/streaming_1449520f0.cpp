#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1449520f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6d10.h"

void sub_1449520f0(uint64_t a1, struct class_1466a0080 *a2)
{
    if (a2 != NULL) {
        ((struct class_1466950a0 *)((struct class_1466950a0 *)a2))->ctor();
        a2->vt = ((struct class_1466a0080_vtbl *)((void *)&g_1466a0080));
        a2->f0x18_64 = 0;
        sub_1457f6d10(((struct class_14662f2f0 *)(a2))); return;
    }
    return;
}
