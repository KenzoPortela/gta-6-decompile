#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145f05c60.h"

int8_t sub_145f05c60(uint32_t a1, void *a2, uint64_t a3)
{
    uint8_t v1, v2;
    uint64_t v3, v4, v6;
    bool v5;

    v1 = a3 == 0;
    v2 = v1;
    if (__builtin_expect(!!(((a1 == 0) | v1) == 0), 0)) {
        v3 = ((uint64_t)a1 << 4) - 16;
        v4 = 0;
        for (;;) {
            v5 = *(uint64_u *)(a2 + v4 + 8) == a3;
            v2 = v5;
            if (__builtin_expect(!!(v5), 1)) {
                return v2;
            }
            v6 = v4 + 16;
            if (v3 == v4) {
                return v2;
            }
            v4 = v6;
        }
    }
    return 0;
}
