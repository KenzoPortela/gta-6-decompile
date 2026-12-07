#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423540e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1416f6d10.h"
#include "americas/src/sub_story/game/streaming/streaming_145aa0d90.h"

void sub_1423540e0(uint64_t a1, struct class_1461bc510 *a2)
{
    void *v1;

    if (a2 == NULL) {
        return;
    }
    *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
    a2->vt = ((struct class_1461bc510_vtbl *)((void *)&g_1461bc510));
    v1 = ((char *)((void *)a2)) + 24;
    ((struct class_1461b2d20 *)((struct class_1461b2d20 *)v1))->ctor(); return;
}
