#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0bf0.h"

int8_t sub_1404a0bf0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    bool v3;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v1 = (uint64_t)a1 * 56 - 56;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a2 + v2) == a3;
        if (v3) break;
        if (v1 != v2) {
            v2 = v2 + 56;
        } else {
            break;
        }
    }
    return v3;
}
