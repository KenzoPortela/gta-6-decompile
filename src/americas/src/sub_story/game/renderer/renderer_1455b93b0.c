#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455b93b0.h"
#include "americas/src/sub_story/game/system/system_141ff94d0.h"

uint64_t sub_1455b93b0(void *a1)
{
    uint32_t v1, v6, v8;
    void *v2, *v3;
    uint64_t v4, v5, v7;

    v1 = *(uint32_u *)&g_14a951cdc;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(ptr_u *)&g_14a951ce0;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v3 != (uint64_t)a1) {
        if (v4 == 8) {
            return v1;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    v6 = v5 >> 3;
    if ((uint32_t)(v5 >> 3) == -1) {
        v7 = v1;
    } else {
        v8 = v1 - 1;
        if (v8 == (uint32_t)(v5 >> 3)) {
            v7 = v8;
        } else {
            v7 = *(uint64_u *)(v2 + ((uint64_t)v8 << 3));
            *(uint64_u *)(v2 + ((uint64_t)(uint32_t)(v5 >> 3) << 3)) = v7;
            v6 = *(uint32_u *)&g_14a951cdc - 1;
        }
        *(uint32_u *)&g_14a951cdc = v6;
    }
    return v7;
}
