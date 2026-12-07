#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14334c940.h"
#include "americas/src/sub_story/game/renderer/renderer_140438da0.h"
#include "americas/src/sub_story/game/task/ai_141d41190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14334c940(void)
{
    void *v1, *v5, *v6, *v10;
    uint32_t v2, v7;
    uint64_t v3, v4, v8, v9;

    v1 = *(ptr_u *)&g_1485b4f68;
    v2 = *(uint32_u *)&g_1485b4f64;
    if (v2 != 0) {
        v3 = (int64_t)v2 * 1100;
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint64_u *)(v5 + 1036) = 4;
            *(uint64_u *)(v5 + 4) = 32;
            v4 = v4 + 1100;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1485b4f64 = 0;
    if (((v1 == NULL) | ((void *)v1 == &g_1485b4f70)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1485b4f60 = 256;
    *(uint64_u *)&g_1485b4f68 = 0;
    v6 = *(ptr_u *)&g_148570358;
    v7 = *(uint32_u *)&g_148570354;
    if (v7 != 0) {
        v8 = (int64_t)v7 * 1100;
        v9 = 0;
        do {
            v10 = v6 + v9;
            *(uint64_u *)(v10 + 1036) = 4;
            *(uint64_u *)(v10 + 4) = 32;
            v9 = v9 + 1100;
        } while (v8 != v9);
    }
    *(uint32_u *)&g_148570354 = 0;
    if (((v6 == NULL) | ((void *)v6 == &g_148570360)) == 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_148570350 = 256;
    *(uint64_u *)&g_148570358 = 0;
    return;
}
