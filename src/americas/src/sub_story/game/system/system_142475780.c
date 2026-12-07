#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142475780.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_145eb1d80.h"

void sub_142475780(uint16_t a1)
{
    sub_140004b40(&g_1475b30f8);
    sub_1424757b0(a1);
    sub_144d9dab0(&g_1475b30f8); return;
}

void sub_1424757b0(uint16_t a1)
{
    uint64_t v1, v2, v3, v5, v7, v8, v9, v12, v15, v16, v18, v19, v20, v21, v23, v24;
    uint16_t v4;
    struct s_1424757b0_32 *v6;
    uint32_t v10, v11, v13, v14, v22, v25, v26;
    void *v17;

    v1 = a1;
    v2 = v1 << 1;
    v3 = v2 + (uint64_t)g_1475a6140;
    v4 = *(uint16_u *)v3;
    *(uint16_u *)v3 = v4 - 1;
    if (v4 != 1) {
        return;
    }
    v5 = (v1 << 3) + (uint64_t)g_1475a58d0;
    v6 = *(ptr_u *)v5;
    v7 = sub_145eb22c0(v6->f0x8_64);
    if (v7 == 0) {
        v8 = *(uint32_u *)&g_1475a58c0;
        v9 = *(uint64_u *)&g_1475a58c8;
        v10 = v8;
    } else {
        v9 = *(uint64_u *)&g_1475a58c8;
        v11 = *(uint32_u *)&g_1475a58c0;
        v12 = v7 - v9;
        v10 = v12 >> 4;
        if (v11 != (uint32_t)(v12 >> 4)) {
            for (;;) {
                if (*(uint64_u *)(v9 + ((uint64_t)v10 << 4)) != 0) break;
                v13 = v10 + 1;
                if (v11 == v13) {
                    v8 = v11;
                    v10 = v8;
                    goto L_b9;
                }
                v10 = v13;
            }
            if (v10 == v11) {
                v8 = v11;
                v10 = v8;
            } else {
                for (;;) {
                    if (*(uint64_u *)(v9 + ((uint64_t)v10 << 4)) != 0) {
                        v8 = v11;
                        break;
                    }
                    v14 = v10 + 1;
                    if (v11 == v14) {
                        v8 = v11;
                        v10 = v8;
                        break;
                    }
                    v10 = v14;
                }
            }
        } else {
            v8 = (uint32_t)(v12 >> 4);
        }
    }
L_b9:
    v15 = (uint64_t)v10 << 4;
    v16 = v15 + v9;
    v17 = (void *)(v9 + ((uint64_t)((uint32_t)((v15 + 16) >> 4) & (uint32_t)(v8 - 1)) << 4));
    v18 = *(uint64_u *)v17;
    if (v18 != 0) {
        do {
            v19 = (uint32_t)v8;
            v20 = ((v18 >> 33) ^ v18) * 0xff51afd7ed558ccd;
            v21 = ((v20 >> 33) ^ v20) * 0xc4ceb9fe1a85ec53;
            v22 = v8 - 1;
            v23 = ((uint64_t)(((uint32_t)(v21 >> 33) ^ (uint32_t)v21) & v22) << 4) + v9;
            if (v16 < v23) {
                v24 = v19;
            } else {
                v24 = 0;
            }
            if ((uint64_t)v17 >= v23) {
                v19 = 0;
            }
            if ((uint32_t)(((v24 << 4) + v16 - v23) >> 4) >= (uint32_t)(((v19 << 4) + (uint64_t)v17 - v23) >> 4)) {
                v25 = v22;
            } else {
                *(uint128_u *)v16 = *(uint128_u *)v17;
                v26 = *(uint32_u *)&g_1475a58c0;
                v9 = *(uint64_u *)&g_1475a58c8;
                v25 = v26 - 1;
                v8 = v26;
                v16 = (uint64_t)v17;
            }
            v17 = (void *)(v9 + ((uint64_t)(v25 & (uint32_t)(((uint64_t)v17 - v9 + 16) >> 4)) << 4));
            v18 = *(uint64_u *)v17;
        } while (v18 != 0);
        v6 = *(ptr_u *)v5;
    }
    *(uint64_u *)v16 = 0;
    *(uint32_u *)&g_1475a58c4 = *(uint32_u *)&g_1475a58c4 - 1;
    sub_140164010(v6);
    *(uint16_u *)(g_1475a635c + v2) = *(uint16_u *)&g_1475a6578;
    *(uint16_u *)&g_1475a6578 = a1;
    return;
}
