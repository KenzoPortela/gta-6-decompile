#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144f60a90.h"

void *sub_144f60a90(uint32_t a1, uint64_t a2, void *a3)
{
    if (__builtin_expect(!!(a1 != -1), 0)) {
        a2 = *(uint64_u *)(a3 + ((uint64_t)a1 << 3));
    }
    return (void *)a2;
}
