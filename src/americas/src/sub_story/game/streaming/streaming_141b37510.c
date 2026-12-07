#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37510.h"
#include "americas/src/sub_story/game/task/ai_1419f2320.h"

int32_t sub_141b37510(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;

    v1 = a1;
    v2 = (v1 << 2) + (uint64_t)g_1477bc560;
    if (__builtin_expect(!!(*(uint32_u *)v2 == 0), 1)) {
        *(uint32_u *)v2 = a3;
        *(ptr_u *)(g_1477bd008 + (v1 << 3)) = a2;
    }
    return a1;
}
