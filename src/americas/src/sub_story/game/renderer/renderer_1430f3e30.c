#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430f3e30.h"
#include "americas/src/sub_story/game/task/ai_140062b50.h"
#include "americas/src/sub_story/game/task/ai_140571bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff9430.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff9480.h"
#include "americas/src/sub_story/game/system/system_141ff94d0.h"

void sub_1430f3e30(struct s_1430f3e30_0 *a1)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3;
    void *v4, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22;

    if (a1->f0xee_8 != 1) {
        return;
    }
    if ((a1->f0xbc_8 & 1) == 0) {
        if (a1->f0x8_16 != 0) {
            v1 = 0;
            do {
                v2 = v1 << 3;
                if ((uint32_t)sub_141ff9480(*(uint64_u *)(a1->f0x0_64 + v2)) != 0) {
                    return;
                }
                if ((uint32_t)sub_141ff9430(*(uint64_u *)(a1->f0x0_64 + v2)) != 0) {
                    return;
                }
                v1 = v1 + 1;
            } while (v1 < a1->f0x8_16);
        }
        v3 = *(uint32_u *)&g_14a951d80;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_14a951d88;
            v5 = (uint64_t)v3 * 272;
            v6 = 0;
            do {
                v7 = v4 + v6;
                if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                    *(uint8_t *)v7 = 128;
                }
                v8 = v7 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                    *(uint8_t *)v8 = 128;
                }
                v9 = v7 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                    *(uint8_t *)v9 = 128;
                }
                v10 = v7 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                    *(uint8_t *)v10 = 128;
                }
                v11 = v7 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                    *(uint8_t *)v11 = 128;
                }
                v12 = v7 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                    *(uint8_t *)v12 = 128;
                }
                v13 = v7 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                    *(uint8_t *)v13 = 128;
                }
                v14 = v7 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                    *(uint8_t *)v14 = 128;
                }
                v15 = v7 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                    *(uint8_t *)v15 = 128;
                }
                v16 = v7 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                    *(uint8_t *)v16 = 128;
                }
                v17 = v7 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                    *(uint8_t *)v17 = 128;
                }
                v18 = v7 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                    *(uint8_t *)v18 = 128;
                }
                v19 = v7 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                    *(uint8_t *)v19 = 128;
                }
                v20 = v7 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                    *(uint8_t *)v20 = 128;
                }
                v21 = v7 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                    *(uint8_t *)v21 = 128;
                }
                v22 = v7 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                    *(uint8_t *)v22 = 128;
                }
                v6 = v6 + 272;
            } while (v5 != v6);
        }
        *(uint32_u *)&g_14a951d84 = 0;
        *(uint16_u *)&g_14a952340 = 0;
        *(uint64_u *)&g_147f0ad28 = 0;
    }
    a1->f0xee_8 = 0;
    a1->f0x114_8 = 0;
    sub_141ff94d0(a1); return;
}
