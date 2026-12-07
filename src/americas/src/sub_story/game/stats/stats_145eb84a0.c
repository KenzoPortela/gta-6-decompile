#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb84a0.h"

int32_t sub_145eb84a0(int32_t a1, void *a2, void *a3)
{
    uint64_t v1;

    if (a1 < 1) {
        return 0xffffffff;
    }
    v1 = 0;
    do {
        if (*(uint64_u *)(a2 + (v1 << 3)) == (uint64_t)a3) {
            return v1;
        }
        v1 = v1 + 1;
    } while ((uint32_t)a1 != v1);
    return 0xffffffff;
}
