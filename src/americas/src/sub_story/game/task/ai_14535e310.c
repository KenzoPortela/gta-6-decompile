#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14535e310.h"

void sub_14535e310(uint64_t a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    if ((uint32_t)a4 != 0) {
        v1 = a4 - 1;
        do {
            v2 = v1 - 1;
            v3 = (uint64_t)v1 << 2;
            v4 = a3 + v3;
            *(uint32_u *)(a2 + v3) = (uint32_t)a1 % *(uint32_u *)v4;
            a1 = (uint32_t)a1 / *(uint32_u *)v4;
            v1 = v2;
        } while (v1 < (uint32_t)a4);
    }
    return;
}
