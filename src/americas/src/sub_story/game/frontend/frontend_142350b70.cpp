#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142350b70.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/renderer/renderer_145b88860.h"

void sub_142350b70(uint64_t a1, struct class_1461bcb10 *a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
        a2->vt = ((struct class_1461bcb10_vtbl *)((void *)&g_1461bcb10));
        v1 = ((char *)((void *)a2)) + 24;
        ((struct class_1461b31e0 *)((struct class_1461b31e0 *)v1))->ctor(); return;
    }
    return;
}
