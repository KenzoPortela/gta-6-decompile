#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1407a01a0.h"

void *sub_1407a01a0(void *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = VCALL(a1, 0)(a1);
        if (__builtin_expect(!!(((v2 == (uint64_t)&g_1468b7ed0) | (v2 == 0)) == 0), 0)) {
            for (;;) {
                v2 = *(uint64_u *)v2;
                if (((v2 != 0) & (v2 != (uint64_t)&g_1468b7ed0)) == 0) break;
            }
        }
        v1 = v2 == (uint64_t)&g_1468b7ed0 ? a1 : NULL;
    }
    return v1;
}

uint64_t class_1461ff660__vf0(void)
{
    return (uint64_t)&g_1468b7ed0;
}
