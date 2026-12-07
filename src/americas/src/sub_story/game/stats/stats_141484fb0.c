#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141484fb0.h"

void sub_141484fb0(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3;
    void *v4;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(a2 + v2);
            v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4)   == a4 ? (uint64_t)v4 : v3;
            v2 = v2 + 8;
            if (v1 == v2) {
                *(uint64_u *)a3 = v3;
                return;
            }
        }
    }
    v3 = 0;
    *(uint64_u *)a3 = v3;
    return;
}
