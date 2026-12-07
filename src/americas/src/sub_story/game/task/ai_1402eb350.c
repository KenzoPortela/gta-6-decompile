#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1402eb350.h"

void sub_1402eb350(void *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = a3 - 1;
    } else {
        v1 = 11;
        a4 = (uint32_t)a4 - 1;
    }
    *(uint32_u *)a1 = v1;
    *(uint32_u *)a2 = a4;
    return;
}
