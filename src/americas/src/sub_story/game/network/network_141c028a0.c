#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c028a0.h"

void sub_141c028a0(void *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v13;
    bool v7, v12;

    if (a3 == 0) {
        v1 = atomic_add64((uint64_t)&g_149a62310, 1);
    } else {
        v2 = VCALL(a1, 9)(a1);
        v3 = atomic_add64((uint64_t)&g_149a62318, v2);
        v4 = atomic_add64((uint64_t)&g_149a62300, v2);
        v5 = *(uint64_u *)&g_149a622f8;
        while (v5 < v2) {
            v6 = atomic_cas64((uint64_t)&g_149a622f8, v5, v2);
            v7 = v5 == v6;
            v8 = v7 ? v5 : v6;
            if (v5 == v8) break;
            v5 = v8;
        }
        v9 = *(uint64_u *)&g_149a62318;
        v10 = *(uint64_u *)&g_149a62320;
        for (;;) {
            if (v10 >= v9) {
                return;
            }
            v11 = atomic_cas64((uint64_t)&g_149a62320, v10, v9);
            v12 = v10 == v11;
            v13 = v12 ? v10 : v11;
            if (v10 != v13) {
                v10 = v13;
            } else {
                break;
            }
        }
    }
    return;
}
