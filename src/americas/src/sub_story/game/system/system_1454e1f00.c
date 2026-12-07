#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e1f00.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbeab0.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"

void sub_1454e1f00(void)
{
    uint32_t v1, v2, v3, v4, v7, v10;
    uint64_t v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    void *v9;

    if (*(uint32_u *)&g_1487a1174 == 0) {
        return;
    }
    sub_140fbf500();
    v1 = *(uint32_u *)&g_1487a1170;
    v2 = v1 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_1487a1150 + (uint64_t)(v3 >> 4) * 80 + (v3 & 0xf) + 48))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)v2 * 5;
    v6 = (uint64_t)(v3 >> 4) * 80 + ((uint64_t)(v3 & 0xf) << 2);
    if (v6 == v5) {
        v7 = v1;
    } else {
        v8 = v5 + 16;
        v9 = (void *)(v6 + 16);
        do {
            sub_140fc0330(*(uint32_u *)(g_1487a1180 + (uint64_t)v9), &g_1487b3358);
            if (v3 == v2) {
                v10 = v2;
                goto continue_b16;
            }
            v10 = v3 + 1;
            for (;;) {
                if (v10 >= v2) {
                    if (v10 == v2) {
                        v10 = v2;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(g_1487a1150 + (uint64_t)(v10 >> 4) * 80 + (v10 & 0xf) + 48))) break;
                v10 = v10 + 1;
            }
        continue_b16:
            v9 = (void *)((uint64_t)(v10 >> 4) * 80 + ((uint64_t)(v10 & 0xf) << 2) + 16);
            v3 = v10;
        } while ((uint64_t)v9 != v8);
        v7 = *(uint32_u *)&g_1487a1170;
    }
    if (v7 == 0) {
        *(uint32_u *)&g_1487a1174 = 0;
        return;
    }
    v11 = v7;
    v12 = (v11 << 4) + (v11 << 6);
    v13 = 0;
    do {
        v14 = v13 + (uint64_t)g_1487a1180;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v13 + (uint64_t)g_1487a1181;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v13 + (uint64_t)g_1487a1182;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v13 + (uint64_t)g_1487a1183;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v13 + (uint64_t)g_1487a1184;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v13 + (uint64_t)g_1487a1185;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = v13 + (uint64_t)g_1487a1186;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = v13 + (uint64_t)g_1487a1187;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v22 = v13 + (uint64_t)g_1487a1188;
        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
            *(uint8_t *)v22 = 128;
        }
        v23 = v13 + (uint64_t)g_1487a1189;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v13 + (uint64_t)g_1487a118a;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v13 + (uint64_t)g_1487a118b;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v13 + (uint64_t)g_1487a118c;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v13 + (uint64_t)g_1487a118d;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v13 + (uint64_t)g_1487a118e;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v13 + (uint64_t)g_1487a118f;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v13 = v13 + 80;
    } while (v12 != v13);
    *(uint32_u *)&g_1487a1174 = 0;
    return;
}
