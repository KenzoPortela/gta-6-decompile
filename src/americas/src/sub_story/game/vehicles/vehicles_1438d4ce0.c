#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1438d4ce0.h"
#include "americas/src/sub_story/game/audio/audio_14027a160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c8050.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1438d4ce0(void)
{
    uint32_t v1, v7;
    void *v2, *v6, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25;
    uint64_t v3, v4, v8, v9, v26, v27;
    struct s_1405c8050_0 *v5;

    v1 = *(uint32_u *)&g_14999f03c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14999f040;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                sub_1405c8050(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 176);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = *(ptr_u *)&g_14999f050;
    v7 = *(uint32_u *)&g_14999f048;
    if (v7 != 0) {
        v8 = (uint64_t)v7 * 272;
        v9 = 0;
        do {
            v10 = v6 + v9;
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
            v9 = v9 + 272;
        } while (v8 != v9);
    }
    *(uint32_u *)&g_14999f04c = 0;
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_14999f048 = 0;
    *(uint64_u *)&g_14999f050 = 0;
    *(uint32_u *)&g_14999f03c = 0;
    v26 = *(uint64_u *)&g_14999f040;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&g_14999f038 = 0;
    *(uint64_u *)&g_14999f040 = 0;
    *(uint32_u *)&g_14999f02c = 0;
    v27 = *(uint64_u *)&g_14999f030;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    *(uint32_u *)&g_14999f028 = 0;
    *(uint64_u *)&g_14999f030 = 0;
    return;
}
