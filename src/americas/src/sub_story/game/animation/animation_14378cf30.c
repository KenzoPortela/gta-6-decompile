#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14378cf30.h"

void sub_14378cf30(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 <= a4), 0)) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(a1 + ((uint64_t)a4 << 2));
    }
    *(uint32_u *)a3 = v1;
    return;
}
