#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fcdc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141a31e90.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

void sub_141fcdc20(void)
{
    int32_t v1;
    void *v2, *v5, *v12, *v17, *v18, *v19, *v20, *v23;
    uint64_t v3, v4, v6, v8, v11, v13, v14, v15, v16, v21, v22, v24, v25, v26, v27, v28;
    struct s_141fcdc20_32 *v7, *v9, *v10;
    struct s_1450cb0e0_0 *v29;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    sub_140004b40(&g_147c1ccd0);
    v1 = *(uint32_u *)&g_147c1ccf0;
    v2 = *(ptr_u *)&g_147c1ccc8;
    if (v1 >= 1) {
        v3 = ((uint64_t)(uint32_t)v1 << 5) + ((uint64_t)(uint32_t)v1 << 7);
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
                v2 = *(ptr_u *)&g_147c1ccc8;
            }
            v4 = v4 + 160;
        } while (v3 != v4);
    }
    if (v1 != 0) {
        v6 = *(uint32_u *)&g_147c1ccc4;
        v7 = v2 + (uint64_t)(uint32_t)v1 * 160;
        v8 = v6 * 160 + (uint64_t)v2;
        v9 = (struct s_141fcdc20_32 *)((((-(uint64_t)(uint32_t)v1 << 2) - (uint32_t)v1) << 5) + v8);
        v10 = (uint64_t)v9 >= (uint64_t)v7 ? v9 : v7;
        if ((uint64_t)v10 != v8) {
            v11 = ((uint64_t)(uint32_t)v1 << 5) + ((uint64_t)(uint32_t)v1 << 7);
            v12 = v2 + 39;
            v13 = v8 - v11;
            v14 = v11 + (uint64_t)v2;
            v15 = (v13 > v14 ? v13 : v14) + 39;
            local_48 = v15;
            local_58 = (uint64_t)v12;
            v16 = 0;
            for (;;) {
                v17 = v2 + v16;
                local_50 = (uint64_t)v17;
                if (v2 == v10) {
                    v18 = (void *)v10 + v16;
                    *(uint32_u *)(v17 + 8) = *(uint32_u *)(v18 + 8);
                    *(uint32_u *)(v17 + 12) = *(uint32_u *)(v18 + 12);
                    *(uint32_u *)(v17 + 16) = *(uint32_u *)(v18 + 16);
                    *(uint8_t *)(v17 + 20) = *(uint8_t *)(v18 + 20);
                } else {
                    v19 = (void *)v10 + v16;
                    sub_145302dc0(v17, *(uint64_u *)v19);
                    *(uint32_u *)(v17 + 8) = *(uint32_u *)(v19 + 8);
                    *(uint32_u *)(v17 + 12) = *(uint32_u *)(v19 + 12);
                    *(uint32_u *)(v17 + 16) = *(uint32_u *)(v19 + 16);
                    *(uint8_t *)(v17 + 20) = *(uint8_t *)(v19 + 20);
                    v20 = v17 + 120;
                    v21 = *(uint64_u *)v20;
                    if (v21 != 0) {
                        ((fn_t)v21)(((uint64_t)v12 + v16) & 0xfffffffffffffff0);
                    }
                    v22 = *(uint64_u *)(v19 + 112);
                    if (v22 != 0) {
                        ((fn_t)v22)(((uint64_t)v12 + v16) & 0xfffffffffffffff0, (v15 + v16) & 0xfffffffffffffff0);
                    }
                    *(uint64_u *)(v17 + 104) = *(uint64_u *)(v19 + 104);
                    *(uint64_u *)(v17 + 112) = v22;
                    *(uint64_u *)v20 = *(uint64_u *)(v19 + 120);
                }
                v23 = (void *)v10 + v16;
                sub_142bff050(v17 + 128, v23 + 128);
                sub_142bff050(v17 + 144, v23 + 144);
                v16 = v16 + 160;
                if ((uint64_t)v23 + 160 == v8) break;
            }
            v6 = *(uint32_u *)&g_147c1ccc4;
            v2 = *(ptr_u *)&g_147c1ccc8;
        }
        v24 = v6 * 160 + (uint64_t)v2;
        if ((uint64_t)v9 != v24) {
            v25 = v8 - (((uint64_t)(uint32_t)v1 << 5) + ((uint64_t)(uint32_t)v1 << 7)) + 39;
            for (;;) {
                v9->f0x94_32 = 0;
                v26 = v9->f0x98_64;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                v9->f0x90_32 = 0;
                v9->f0x98_64 = 0;
                v9->f0x84_32 = 0;
                v27 = v9->f0x88_64;
                if (v27 != 0) {
                    sub_144d9c130(v27);
                }
                v9->f0x80_32 = 0;
                v9->f0x88_64 = 0;
                v28 = v9->f0x78_64;
                if (v28 != 0) {
                    ((fn_t)v28)(v25 & 0xfffffffffffffff0);
                }
                v29 = (struct s_1450cb0e0_0 *)v9->f0x0_64;
                if (v29 != NULL) {
                    sub_1450cb0e0(v29, v9);
                }
                v9->f0x0_64 = 0;
                v9 = (void *)v9 + 160;
                v25 = v25 + 160;
                if ((uint64_t)v9 == v24) break;
            }
            v6 = *(uint32_u *)&g_147c1ccc4;
        }
        *(uint32_u *)&g_147c1ccc4 = (uint32_t)v6 - v1;
    }
    *(uint32_u *)&g_147c1ccf0 = 0;
    *(uint8_t *)&g_147c1ccf4 = 0;
    *(uint8_t *)&g_147c1ccf5 = 0;
    sub_144d9dab0(&g_147c1ccd0); return;
}
