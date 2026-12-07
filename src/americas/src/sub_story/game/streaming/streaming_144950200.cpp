#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144950200.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f6d10.h"

void sub_144950200(uint64_t a1, struct class_1466a1788 *a2)
{
    if (a2 != NULL) {
        ((struct class_1466950a0 *)((struct class_1466950a0 *)a2))->ctor();
        a2->vt = ((struct class_1466a1788_vtbl *)((void *)&g_1466a1788));
        a2->f0x30_64 = (uint64_t)&g_14669b6a0;
        *(uint64_u *)(((char *)((void *)a2)) + 64) = 0x3f8000003f800000;
        *(uint64_u *)(((char *)((void *)a2)) + 72) = 0x3f8000003f800000;
        a2->f0x50_64 = 0x3f0000003f000000;
        sub_1457f6d10(((struct class_14662f2f0 *)(a2))); return;
    }
    return;
}
