#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c84b30.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"

void sub_141c84b30(void *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v12;
    uint64_t v4, v10, v11;
    bool v9;

    v1 = *(uint32_u *)&g_14aad4540;
    if (*(uint32_u *)&g_14aad4548 - *(uint32_u *)&g_14aad4544 >= v1) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = *(uint32_u *)&g_14aad4548;
        for (;;) {
            v5 = *(uint32_u *)(*(uint64_u *)&g_14aad4550 + ((uint64_t)((uint32_t)v4 & v3) << 2));
            if (v5 != (uint32_t)v4) {
                v6 = *(uint32_u *)&g_14aad4548;
                if (v5 < (uint32_t)v4) break;
                v4 = v6;
            } else {
                v7 = v4 + 1;
                v8 = atomic_cas32((uint64_t)&g_14aad4548, (uint32_t)v4, v7);
                v9 = (uint32_t)v4 == v8;
                v10 = v9 ? v4 : (uint64_t)v8;
                if ((uint32_t)v4 == v8) {
                    v11 = (uint32_t)v10 & v3;
                    *(uint64_u *)(*(uint64_u *)&g_14aad4558 + (v11 << 3)) = *(uint64_u *)a1;
                    *(uint32_u *)(*(uint64_u *)&g_14aad4550 + (v11 << 2)) = v7;
                    return;
                }
                v4 = v10;
            }
        }
        v12 = *(uint32_u *)&g_14aad4540;
        v2 = v12;
    } while (v6 - *(uint32_u *)&g_14aad4544 < v2);
    return;
}
