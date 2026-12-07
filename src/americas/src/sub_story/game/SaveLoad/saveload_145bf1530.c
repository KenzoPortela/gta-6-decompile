#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf1530.h"
#include "americas/src/sub_story/game/network/network_141ded060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bf1530(uint32_t a1)
{
    uint64_t v1, v4, v5, v9, v10, v11;
    uint32_t v2;
    void *v3, *v6, *v7, *v8;

    v1 = sub_144d9c140(8, (uint64_t)a1 << 4);
    v2 = *(uint32_u *)&g_149dd7c84;
    v3 = *(ptr_u *)&g_149dd7c88;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                *(uint32_u *)v6 = *(uint32_u *)v7;
                v8 = v7 + 8;
                v9 = *(uint64_u *)v8;
                *(uint64_u *)v8 = 0;
                *(uint64_u *)(v6 + 8) = v9;
            }
            v5 = v5 + 16;
        } while (v4 != v5);
        v10 = 0;
        do {
            v11 = *(uint64_u *)(v3 + v10 + 8);
            if (v11 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 4);
            }
            v10 = v10 + 16;
        } while (v4 != v10);
        v3 = *(ptr_u *)&g_149dd7c88;
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_149dd7c88 = v1;
    *(uint32_u *)&g_149dd7c80 = a1;
    return;
}
