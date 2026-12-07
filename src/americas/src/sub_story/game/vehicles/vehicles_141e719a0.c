#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e719a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b83c0.h"
#include "americas/src/sub_story/game/task/ai_14180d440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c50a00.h"

void sub_141e719a0(uint32_t a1)
{
    uint32_t v1, v22, v24;
    int32_t v2, v23;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t v21;
    uint64_t local_418;

    *(uint8_t *)&g_149e43999 = 0;
    if (a1 != 32) {
        return;
    }
    *(uint8_t *)&g_149e43998 = 1;
    local_418 = 32;
    sub_145c50a00(&local_418);
    *(uint32_u *)&g_149e42468 = 0;
    *(uint64_u *)&g_149e42460 = 0;
    *(uint32_u *)&g_149e42674 = 0;
    *(uint64_u *)&g_149e4266c = 0;
    *(uint32_u *)&g_149e4267c = 0;
    *(uint32_u *)&g_149e42a88 = 128;
    *(uint32_u *)&g_149e42b18 = 0;
    *(uint64_u *)&g_149e42b10 = 0;
    *(uint32_u *)&g_149e42b20 = 0;
    v1 = *(uint32_u *)&g_149e42bb0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 * 336;
        v4 = 0;
        do {
            v5 = v4 + (uint64_t)g_149e42bc0;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint64_u *)(g_149e42bd4 + v4) = 8;
            }
            v6 = v4 + (uint64_t)g_149e42bc1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                *(uint64_u *)(g_149e42be8 + v4) = 8;
            }
            v7 = v4 + (uint64_t)g_149e42bc2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint64_u *)(g_149e42bfc + v4) = 8;
            }
            v8 = v4 + (uint64_t)g_149e42bc3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint64_u *)(g_149e42c10 + v4) = 8;
            }
            v9 = v4 + (uint64_t)g_149e42bc4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint64_u *)(g_149e42c24 + v4) = 8;
            }
            v10 = v4 + (uint64_t)g_149e42bc5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint64_u *)(g_149e42c38 + v4) = 8;
            }
            v11 = v4 + (uint64_t)g_149e42bc6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint64_u *)(g_149e42c4c + v4) = 8;
            }
            v12 = v4 + (uint64_t)g_149e42bc7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint64_u *)(g_149e42c60 + v4) = 8;
            }
            v13 = v4 + (uint64_t)g_149e42bc8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint64_u *)(g_149e42c74 + v4) = 8;
            }
            v14 = v4 + (uint64_t)g_149e42bc9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint64_u *)(g_149e42c88 + v4) = 8;
            }
            v15 = v4 + (uint64_t)g_149e42bca;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint64_u *)(g_149e42c9c + v4) = 8;
            }
            v16 = v4 + (uint64_t)g_149e42bcb;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint64_u *)(g_149e42cb0 + v4) = 8;
            }
            v17 = v4 + (uint64_t)g_149e42bcc;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint64_u *)(g_149e42cc4 + v4) = 8;
            }
            v18 = v4 + (uint64_t)g_149e42bcd;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint64_u *)(g_149e42cd8 + v4) = 8;
            }
            v19 = v4 + (uint64_t)g_149e42bce;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint64_u *)(g_149e42cec + v4) = 8;
            }
            v20 = v4 + (uint64_t)g_149e42bcf;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint64_u *)(g_149e42d00 + v4) = 8;
            }
            v4 = v4 + 336;
        } while (v3 != v4);
        v2 = *(uint32_u *)&g_149e42b18;
    }
    *(uint32_u *)&g_149e42bb4 = 0;
    *(uint32_u *)&g_149e43104 = 0;
    *(uint32_u *)&g_149e43114 = 0;
    *(uint32_u *)&g_149e43124 = 0;
    *(uint32_u *)&g_149e43130 = 0x7fffffff;
    *(uint8_t *)&g_149e43134 = 0;
    if (v2 > 127) {
        return;
    }
    v21 = 0;
    do {
        if (v2 > 127) {
            v2 = 128;
        } else {
            v22 = *(uint32_u *)&g_149e42b10;
            v23 = v22 == 127 ? 0 : v22 + 1;
            v24 = v2 + 1;
            *(uint8_t *)(g_149e42a90 + v23) = v21;
            *(uint32_u *)&g_149e42b10 = v23;
            *(uint32_u *)&g_149e42b18 = v24;
            v2 = v24;
        }
        v21 = v21 + 1;
    } while (v21 != 128);
    return;
}
