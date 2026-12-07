#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14554a240.h"
#include "americas/src/sub_story/game/renderer/renderer_140058470.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"

void *sub_14554a240(uint32_t a1)
{
    uint64_t v1, v5, v13, v14;
    uint32_t v2, v6, v8, v10, v11, v12, v15, v18, v20;
    bool v3, v7;
    void *v4, *v9, *v17;
    uint8_t v16, v19;

    v1 = sub_145037ab0();
    v2 = *(uint32_u *)&g_1487598bc;
    v3 = v2 == (uint32_t)v1 + 1;
    if (v3) {
        v4 = NULL;
    } else {
        v5 = v2;
        for (;;) {
            if ((int32_t)v5 <= 0) {
                v6 = atomic_cas32((uint64_t)&g_1487598bc, (uint32_t)v5, (uint32_t)(v5 - 1));
                v7 = (uint32_t)v5 == v6;
                if (v7) {
                    v4 = (void *)&g_1487598bc;
                    break;
                }
            }
            pause();
            v5 = *(uint32_u *)&g_1487598bc;
        }
    }
    v8 = *(uint32_u *)&g_1487598c0;
    if (v8 == 0) {
        v9 = NULL;
    } else {
        v10 = v8 - 1;
        v11 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
        v13 = *(uint64_u *)&g_1487598c8;
        v14 = ((v12 >> 16) ^ v12) & v10;
        v15 = *(uint32_u *)(v13 + (v14 << 4));
        v16 = v15 != 0;
        if (((v15 == a1) | (v15 == 0)) == 0) {
            v17 = (void *)(v13 + 16);
            for (;;) {
                v14 = (uint32_t)(((v14 << 4) + (uint64_t)v17 - v13) >> 4) & v10;
                v18 = *(uint32_u *)(v13 + (v14 << 4));
                v19 = v18 != 0;
                v16 = v19;
                if ((v19 & (v18 != a1)) == 0) break;
            }
        }
        if (v16 == 0) {
            v9 = NULL;
        } else {
            v9 = *(ptr_u *)(v13 + (v14 << 4) + 8);
        }
    }
    if (!v3) {
        v20 = atomic_add32((uint64_t)v4, 1);
    }
    return v9;
}
