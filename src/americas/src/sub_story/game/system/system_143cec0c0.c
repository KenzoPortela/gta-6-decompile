#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cec0c0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/peds/peds_14208e170.h"
#include "americas/src/sub_story/game/peds/peds_143ccc8e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

void sub_143cec0c0(void)
{
    void *v1, *v5;
    uint32_t v2, v6;
    struct s_140d95680_0 *v3;
    uint64_t v4, v8;
    struct s_140d95680_0 *v7;

    v1 = *(ptr_u *)&g_1492defd8;
    v2 = *(uint32_u *)&g_1492defd4;
    if (v2 != 0) {
        v3 = v1 + 16;
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        do {
            sub_140d95680(v3);
            v3 = (void *)v3 + 48;
            v4 = v4 - 48;
        } while (v4 != 0);
        v1 = *(ptr_u *)&g_1492defd8;
    }
    *(uint32_u *)&g_1492defd4 = 0;
    if (((v1 == NULL) | ((void *)v1 == &g_1492defe0)) == 0) {
        sub_144d9c130(v1);
    }
    v5 = *(ptr_u *)&g_1492df2e8;
    v6 = *(uint32_u *)&g_1492df2e4;
    *(ptr_u *)&g_1492defd8 = (void *)&g_1492defe0;
    *(uint32_u *)&g_1492defd0 = 16;
    if (v6 != 0) {
        v7 = v5 + 24;
        v8 = (uint64_t)v6 * 56;
        do {
            sub_140d95680(v7);
            if (*(uint64_u *)((void *)v7 - 24) != 0) {
                sub_145171ef0(*(uint32_u *)((void *)v7 - 16));
            }
            v7 = (void *)v7 + 56;
            v8 = v8 - 56;
        } while (v8 != 0);
        v5 = *(ptr_u *)&g_1492df2e8;
    }
    *(uint32_u *)&g_1492df2e4 = 0;
    if (((v5 == NULL) | ((void *)v5 == &g_1492df2f0)) == 0) {
        sub_144d9c130(v5);
    }
    *(ptr_u *)&g_1492df2e8 = (void *)&g_1492df2f0;
    *(uint32_u *)&g_1492df2e0 = 16;
    return;
}
