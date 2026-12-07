#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d0190.h"

void sub_1452d0190(uint32_t a1, void *a2, fn_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v6;
    bool v3;
    void *v5;

    if (a1 == 0) {
        return;
    }
    v1 = ((uint64_t)a1 << 3) - 8;
    v2 = 0;
    for (;;) {
        v3 = v1 == v2;
        if (__builtin_expect(!!(v3), 0)) {
            v4 = *(uint64_u *)(a2 + v2);
            if (v4 == 0) break;
        } else {
            v5 = a2 + v2;
            prefetch_nta(*(uint64_u *)(v5 + 8));
            v4 = *(uint64_u *)v5;
            if (v4 == 0) goto continue_b6;
        }
        v6 = a3(v4, a4);
        if (v3 || (uint8_t)v6 == 0) break;
    continue_b6:
        v2 = v2 + 8;
    }
    return;
}
