#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d57840.h"
#include "americas/src/sub_story/game/streaming/streaming_1414e6bc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c7e2a0.h"
#include "americas/src/sub_story/game/system/system_141c7e460.h"
#include "americas/src/sub_story/game/script/script_1433f5e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d57840(uint64_t a1, struct s_141c7e460_1 *a2)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v3, v8, v9;
    uint16_t v5;
    void *v7, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25;
    uint8_t local_30[30];

    sub_141c7e2a0(local_30, a2, 1);
    v1 = *(uint32_u *)&g_14875f3e4;
    v2 = (uint64_t)v1 << 5;
    *(uint32_u *)&g_14875f3e4 = v1 + 1;
    sub_1414e6bc0((void *)&g_14875f3e8 + v2, local_30);
    v3 = *(uint64_u *)&local_30[16];
    *(uint64_u *)&local_30[16] = 0;
    v4 = *(uint32_u *)&local_30[24];
    v5 = *(uint16_u *)&local_30[28];
    *(uint64_u *)(g_14875f3f8 + v2) = v3;
    v6 = *(uint32_u *)local_30;
    *(uint32_u *)(g_14875f400 + v2) = v4;
    v7 = *(ptr_u *)&local_30[8];
    *(uint16_u *)(g_14875f404 + v2) = v5;
    if (v6 != 0) {
        v8 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6);
        v9 = 0;
        do {
            v10 = v7 + v9;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v10 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v10 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v10 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v10 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v10 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v10 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v10 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v10 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v10 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v10 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v10 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v10 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v10 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v10 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v10 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v9 = v9 + 80;
        } while (v8 != v9);
        v7 = *(ptr_u *)&local_30[8];
    }
    *(uint32_u *)&local_30[4] = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    return;
}
