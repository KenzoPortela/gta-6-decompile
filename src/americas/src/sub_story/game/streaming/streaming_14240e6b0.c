#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14240e6b0.h"
#include "americas/src/sub_story/game/peds/peds_140ca69e0.h"

void *sub_14240e6b0(void *a1, int32_t a2, void *a3)
{
    if (__builtin_expect(!!(a2 != -830488579), 0)) {
        return sub_140ca69e0(a1, (uint32_t)a2, a3);
    }
    *(uint32_u *)a3 = 12;
    return a1 + 84;
}
