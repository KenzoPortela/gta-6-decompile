#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fce50.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/peds/peds_141a03ed0.h"

void sub_1422fce50(uint64_t a1, struct class_1461b0250 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    a2->vt = ((struct class_1461b0250_vtbl *)((void *)&g_1461b0250));
    v1 = ((char *)((void *)a2)) + 24;
    ((struct class_1461a9af0 *)((struct class_1461a9af0 *)v1))->ctor(); return;
}
