#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14235c1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"

uint64_t sub_14235c1d0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = *(uint32_u *)&g_1474fc2b0;
    if (v1 == 0) {
        v2 = v1;
        *(uint64_u *)&g_1474fc2b0 = 64;
        return v2;
    }
    v2 = (uint64_t)v1 * 272;
    v3 = 0;
    do {
        v4 = v3 + (uint64_t)g_1474fc2c0;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
        }
        v5 = v3 + (uint64_t)g_1474fc2c1;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = v3 + (uint64_t)g_1474fc2c2;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = v3 + (uint64_t)g_1474fc2c3;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v3 + (uint64_t)g_1474fc2c4;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v3 + (uint64_t)g_1474fc2c5;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v3 + (uint64_t)g_1474fc2c6;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v3 + (uint64_t)g_1474fc2c7;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v3 + (uint64_t)g_1474fc2c8;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v3 + (uint64_t)g_1474fc2c9;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v3 + (uint64_t)g_1474fc2ca;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v3 + (uint64_t)g_1474fc2cb;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v3 + (uint64_t)g_1474fc2cc;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v3 + (uint64_t)g_1474fc2cd;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v3 + (uint64_t)g_1474fc2ce;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v3 + (uint64_t)g_1474fc2cf;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v3 = v3 + 272;
    } while (v2 != v3);
    *(uint64_u *)&g_1474fc2b0 = 64;
    return v2;
}
