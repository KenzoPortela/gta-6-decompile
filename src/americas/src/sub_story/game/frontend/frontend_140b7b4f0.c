#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7b4f0.h"

int32_t sub_140b7b4f0(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0xffffffff;
    }
    if (a3 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    for (;;) {
        if (*(uint64_u *)(a2 + (int64_t)(int32_t)v1 * 48 + 8) == a3) break;
        v2 = v1 + 1;
        if (a1 == v2) {
            return 0xffffffff;
        }
        v1 = v2;
    }
    return v1;
}
