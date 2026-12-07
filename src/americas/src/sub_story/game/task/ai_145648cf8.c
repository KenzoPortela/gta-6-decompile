#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145648cf8.h"

void __ArrayUnwind(uint64_t a1, uint64_t a2, uint64_t a3, fn_t a4)
{
    uint64_t v1;
    uint64_t local_30;

    v1 = 0;
    for (;;) {
        local_30 = v1;
        if (v1 == a3) break;
        a1 = a1 - a2;
        a4(a1);
        v1 = v1 + 1;
    }
    return;
}
