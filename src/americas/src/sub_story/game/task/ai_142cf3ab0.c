#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf3ab0.h"

void sub_142cf3ab0(void *a1, void *a2, int32_t a3)
{
    uint128_t v1, v3;
    uint64_t v2;

    if (__builtin_expect(!!(*(int32_u *)(a1 + 8320) <= a3), 0)) {
        v1 = 0;
    } else {
        v2 = a3;
        if (*(int32_u *)(a1 + (v2 << 2) + 8192) < 1) {
            v1 = 0;
        } else {
            v3 = *(uint32_u *)(a1 + (v2 << 8) + 12);
            v1 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        }
    }
    *(uint128_t *)a2 = v1;
    return;
}
