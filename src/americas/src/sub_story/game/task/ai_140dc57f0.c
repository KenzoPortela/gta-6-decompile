#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140dc57f0.h"

void sub_140dc57f0(void *a1, int32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 == -1 || a2 > 7), 0)) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14ab42e40 + ((int64_t)a2 << 2));
    }
    *(uint32_u *)a1 = v1;
    return;
}
