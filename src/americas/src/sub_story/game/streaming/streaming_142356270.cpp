#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142356270.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f880.h"
#include "americas/src/sub_story/game/streaming/streaming_145b6eb20.h"

void sub_142356270(uint64_t a1, struct class_1461bc450 *a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
        a2->vt = ((struct class_1461bc450_vtbl *)((void *)&g_1461bc450));
        v1 = ((char *)((void *)a2)) + 24;
        ((struct class_1461b2670 *)((struct class_1461b2670 *)v1))->ctor(); return;
    }
    return;
}
