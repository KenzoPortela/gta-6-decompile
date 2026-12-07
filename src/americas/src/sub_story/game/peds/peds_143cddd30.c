#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143cddd30.h"
#include "americas/src/sub_story/game/task/ai_1403ad9c0.h"
#include "americas/src/sub_story/game/system/system_141b74220.h"
#include "americas/src/sub_story/game/peds/peds_143ccc8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143cddd30(uint32_t a1)
{
    void *v1, *v4, *v7, *v8;
    uint64_t v2, v5, v6;
    uint32_t v3;
    v256_t v9;

    if (a1 < 5) {
        v1 = (void *)&g_1492df870;
    } else {
        v2 = a1;
        v1 = (void *)sub_144d9c140(16, (v2 << 4) + (v2 << 5));
    }
    v3 = *(uint32_u *)&g_1492df854;
    v4 = *(ptr_u *)&g_1492df860;
    if (v3 != 0) {
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v6 = 0;
        do {
            v7 = v1 + v6;
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                v8 = v4 + v6;
                v9 = *(v256_u *)v8;
                *(v256_u *)(v7 + 16) = *(v256_u *)(v8 + 16);
                *(v256_u *)v7 = v9;
            }
            v6 = v6 + 48;
        } while (v5 != v6);
        v4 = *(ptr_u *)&g_1492df860;
    }
    if (((v4 == NULL) | ((void *)v4 == &g_1492df870)) == 0) {
        sub_144d9c130(v4);
    }
    *(ptr_u *)&g_1492df860 = v1;
    *(uint32_u *)&g_1492df850 = a1;
    return;
}
