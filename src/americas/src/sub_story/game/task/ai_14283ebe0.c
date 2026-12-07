#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283ebe0.h"

void sub_14283ebe0(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a3 > 3), 0)) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(a1 + ((uint64_t)a3 << 2) + 3904);
    }
    *(uint32_u *)a2 = v1;
    return;
}
