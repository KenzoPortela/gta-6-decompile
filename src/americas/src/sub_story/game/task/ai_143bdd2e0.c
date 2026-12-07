#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bdd2e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143bdd2e0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_1492a7f40;
    v2 = *(uint32_u *)&g_1492a7f3c;
    if (v2 != 0) {
        v3 = v1;
        v4 = v2;
        for (;;) {
            if (*(uint64_u *)v3 != 0) {
                v5 = v4 - 1;
                *(uint64_u *)v3 = 0;
                *(uint32_u *)&g_1492a7f3c = v5;
                v4 = v5;
            }
            v3 = v3 + 16;
            if (v4 == 0) break;
        }
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492a7f38 = 0;
    *(uint64_u *)&g_1492a7f40 = 0;
    return;
}
