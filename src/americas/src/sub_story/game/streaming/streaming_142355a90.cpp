#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142355a90.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d8f0.h"

void sub_142355a90(uint64_t a1, struct class_1461bc4d0 *a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        *(uint128_u *)(((char *)((void *)a2)) + 8) = 0;
        a2->vt = ((struct class_1461bc4d0_vtbl *)((void *)&g_1461bc4d0));
        v1 = ((char *)((void *)a2)) + 24;
        ((struct class_1461b2890 *)((struct class_1461b2890 *)v1))->ctor(); return;
    }
    return;
}
