#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dea0.h"

int32_t sub_14002dea0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a3 >> 16;
    if (__builtin_expect(!!(v1 >= a1), 0)) {
        return 0;
    }
    return *(uint32_u *)(a2 + ((uint64_t)v1 << 2));
}
