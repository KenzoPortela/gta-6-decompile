#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef5870.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ef5870(void)
{
    uint32_t v1, v4, v7, v9, v15;
    void *v2, *v6, *v10, *v14;
    uint64_t v3, v5, v8, v11, v12, v13, v16, v17, v18;

    v1 = *(uint32_u *)&g_14aaf41c4;
    v2 = *(ptr_u *)&g_14aaf41c8;
    if (v1 != 0) {
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = v3 << 3;
            v6 = *(ptr_u *)(v2 + v5);
            if (v6 != NULL) {
                sub_1439cf310(v6 + 144);
                sub_1439cf310(v6 + 568);
                sub_1439cf310(v6 + 992);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 64);
                *(uint64_u *)(*(uint64_u *)&g_14aaf41c8 + v5) = 0;
                v4 = *(uint32_u *)&g_14aaf41c4;
                v2 = *(ptr_u *)&g_14aaf41c8;
            }
            v3 = v3 + 1;
            if (v3 >= v4) break;
        }
    }
    *(uint32_u *)&g_14aaf41c4 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14aaf41c8 = 0;
    *(uint32_u *)&g_14aaf41c0 = 0;
    v7 = *(uint32_u *)&g_14aaf41d4;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        for (;;) {
            v10 = *(ptr_u *)&g_14aaf41d8;
            v11 = v8 << 3;
            v12 = *(uint64_u *)(v10 + v11);
            if (v12 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 48);
                v10 = *(ptr_u *)&g_14aaf41d8;
                v9 = *(uint32_u *)&g_14aaf41d4;
            }
            *(uint64_u *)(v10 + v11) = 0;
            v8 = v8 + 1;
            if (v8 >= v9) break;
        }
    }
    *(uint32_u *)&g_14aaf41d4 = 0;
    v13 = *(uint64_u *)&g_14aaf41d8;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint64_u *)&g_14aaf41d8 = 0;
    *(uint32_u *)&g_14aaf41d0 = 0;
    v14 = *(ptr_u *)&g_14aaf41e8;
    v15 = *(uint32_u *)&g_14aaf41e4;
    if (v15 != 0) {
        v16 = (uint64_t)v15 << 5;
        do {
            VCALL(v14, 0)(v14, 0);
            v14 = v14 + 32;
            v16 = v16 - 32;
        } while (v16 != 0);
        v14 = *(ptr_u *)&g_14aaf41e8;
    }
    *(uint32_u *)&g_14aaf41e4 = 0;
    if (v14 != NULL) {
        sub_144d9c130(v14);
    }
    *(uint64_u *)&g_14aaf41e8 = 0;
    *(uint32_u *)&g_14aaf41e0 = 0;
    v17 = *(uint64_u *)&g_14aaf41f8;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint64_u *)&g_14aaf41f8 = 0;
    *(uint32_u *)&g_14aaf4200 = 0;
    *(uint8_t *)&g_14aaf41f0 = 1;
    v18 = *(uint64_u *)&g_14aaf4210;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    *(uint64_u *)&g_14aaf4210 = 0;
    *(uint32_u *)&g_14aaf4218 = 0;
    *(uint8_t *)&g_14aaf4208 = 1;
    return;
}
