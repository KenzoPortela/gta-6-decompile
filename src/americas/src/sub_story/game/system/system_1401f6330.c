#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f6330.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/system/system_144e9b640.h"

void sub_1401f6330(uint64_t a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t v1, v17, v18, v19, v20, v21;
    uint32_t v2, v3, v4, v6, v14, v15, v16;
    int64_t v5, v7, v9, v11, v12, v22, v23;
    bool v8, v13, v24;
    uint8_t v10;
    uint8_t local_79;
    uint8_t local_78[56];

    *(ptr_u *)&local_78[40] = a3;
    v1 = a10;
    *(uint64_u *)&local_78[48] = a9;
    *(uint64_u *)&local_78[32] = a8;
    *(uint64_u *)&local_78[24] = a7;
    v2 = a6;
    v3 = a5;
    v4 = ((uint32_t)*(uint64_u *)&g_1475df2a0 >> 7) & 0xffffff;
    if (v4 != 0) {
        v5 = *(uint64_u *)&g_1475df2a0;
        v6 = v4;
        for (;;) {
            if (v5 < 4294967296) {
                pause();
                v5 = *(uint64_u *)&g_1475df2a0;
            } else {
                v7 = atomic_cas64((uint64_t)&g_1475df2a0, (uint64_t)v5, (uint64_t)(v5 + -4294967296));
                v8 = v5 == v7;
                v9 = v8 ? v5 : v7;
                if (v5 == v9) {
                    v10 = a2;
                    goto L_b13;
                }
                v5 = v9;
            }
            if (v6 == 1) break;
            v6 = v6 - 1;
        }
    }
    *(uint64_u *)&local_78[16] = a1;
    local_79 = a2;
    v11 = *(uint64_u *)&g_1475df2a0;
    *(uint64_u *)local_78 = v11;
    for (;;) {
        if (v11 > 4294967295) {
            v12 = atomic_cas64((uint64_t)&g_1475df2a0, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
            v13 = v11 == v12;
            v11 = v13 ? v11 : v12;
            if (*(uint64_u *)local_78 == (uint64_t)v11) break;
            *(uint64_u *)local_78 = v11;
        } else {
            if ((uint8_t)sub_140006180(&g_1475df2a0, 1, local_78) != 0) break;
            v11 = *(uint64_u *)local_78;
        }
    }
    a1 = *(uint64_u *)&local_78[16];
    v10 = local_79;
L_b13:
    sub_144e9b640(&g_1475e0da8);
    if (*(uint32_u *)&g_1475e0dc8 == 96) {
        sub_144e9b630(&g_1475e0da8); return;
    }
    v14 = *(uint32_u *)&g_1475e0dc0;
    *(uint32_u *)&g_1475e0dc0 = v14 + 1;
    if (v14 == 95) {
        *(uint32_u *)&g_1475e0dc0 = 0;
    }
    v15 = *(uint32_u *)&local_78[9];
    v16 = *(uint32_u *)&local_78[12];
    v17 = *(uint64_u *)&local_78[40];
    v18 = (int64_t)*(int32_u *)&g_1475e0dc0 * 72;
    *(uint64_u *)(g_1475df2a8 + v18) = a1;
    *(uint8_t *)(g_1475df2b0 + v18) = v10;
    *(uint32_u *)(g_1475df2b1 + v18) = v15;
    *(uint32_u *)(g_1475df2b4 + v18) = v16;
    v19 = *(uint64_u *)&local_78[24];
    *(uint64_u *)(g_1475df2b8 + v18) = v17;
    *(uint32_u *)(g_1475df2c0 + v18) = a4;
    *(uint32_u *)(g_1475df2c4 + v18) = v3;
    *(uint32_u *)(g_1475df2c8 + v18) = v2;
    v20 = *(uint64_u *)&local_78[32];
    *(uint64_u *)(g_1475df2d0 + v18) = v19;
    v21 = *(uint64_u *)&local_78[48];
    *(uint64_u *)(g_1475df2d8 + v18) = v20;
    *(uint64_u *)(g_1475df2e0 + v18) = v21;
    *(uint64_u *)(g_1475df2e8 + v18) = v1;
    *(uint32_u *)&g_1475e0dc8 = *(uint32_u *)&g_1475e0dc8 + 1;
    ((void (*)(FD_ANYARGS))sub_144e9b630)(&g_1475e0da8, (uint8_t)v15);
    v22 = *(uint64_u *)&g_1475e0dd0;
    *(uint64_u *)local_78 = v22;
    for (;;) {
        if (v22 < 0) {
            if ((uint8_t)sub_1400062d0(&g_1475e0dd0, 1, local_78) != 0) break;
            v22 = *(uint64_u *)local_78;
        } else {
            v23 = atomic_cas64((uint64_t)&g_1475e0dd0, (uint64_t)v22, (uint64_t)(v22 + 4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
            if (*(uint64_u *)local_78 == (uint64_t)v22) break;
            *(uint64_u *)local_78 = v22;
        }
    }
    return;
}
