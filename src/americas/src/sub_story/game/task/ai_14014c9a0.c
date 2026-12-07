#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"

int8_t sub_14014c9a0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    bool v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = ((uint64_t)a1 << 3) - 8;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(*(uint64_u *)(a2 + v2) + 36) == a3;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 8;
        } else {
            break;
        }
    }
    return v3;
}
