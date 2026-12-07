#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e363c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ab5e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbeab0.h"

uint64_t sub_141e363c0(void)
{
    uint32_t v1, v20, v24, v30;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22,
        v23, v25, v27, v28, v29, v31;
    void *v26;

    *(uint32_u *)&g_1487ae9a4 = 0;
    v1 = *(uint32_u *)&g_1487a3980;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 272;
        v3 = 0;
        do {
            v4 = v3 + (uint64_t)g_1487a3990;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v3 + (uint64_t)g_1487a3991;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v3 + (uint64_t)g_1487a3992;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v3 + (uint64_t)g_1487a3993;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v3 + (uint64_t)g_1487a3994;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v3 + (uint64_t)g_1487a3995;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v3 + (uint64_t)g_1487a3996;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v3 + (uint64_t)g_1487a3997;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v3 + (uint64_t)g_1487a3998;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v3 + (uint64_t)g_1487a3999;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v3 + (uint64_t)g_1487a399a;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v3 + (uint64_t)g_1487a399b;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v3 + (uint64_t)g_1487a399c;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v3 + (uint64_t)g_1487a399d;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v3 + (uint64_t)g_1487a399e;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v3 + (uint64_t)g_1487a399f;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while (v2 != v3);
    }
    *(uint32_u *)&g_1487a3984 = 0;
    *(uint32_u *)&g_1487b09b4 = 0;
    *(uint32_u *)&g_1487b29bc = 0;
    v20 = *(uint32_u *)&g_1487a115c;
    if (v20 == 0) {
        return 0;
    }
    if (*(uint32_u *)&g_1487a1158 == 0) {
        return 0;
    }
    v21 = 1;
    v22 = 0;
    v23 = 0;
    v24 = v20;
    do {
        if ((uint32_t)v21 == 0) {
            v21 = 0;
            goto continue_b26;
        }
        v25 = v22 * 56;
        v26 = *(ptr_u *)&g_1487a1150;
        v27 = 0;
        do {
            v28 = v27 << 3;
            v29 = *(uint64_u *)(v26 + v28) + v25;
            *(uint64_u *)v29 = v23 + v27;
            *(uint64_u *)(v29 + 8) = 0xffffffffffffffff;
            *(uint32_u *)(v29 + 16) = 0;
            *(uint64_u *)(v29 + 20) = 0;
            *(uint64_u *)((void *)(v29 + 20) + 8) = 0x3f8000003f800000;
            *(uint32_u *)(v29 + 36) = 0xffffffff;
            *(uint8_t *)(v29 + 52) = 0;
            *(uint64_u *)(v29 + 40) = 0;
            *(uint16_u *)(v29 + 48) = 0;
            v26 = *(ptr_u *)&g_1487a1150;
            v30 = *(uint32_u *)&g_1487ae9a4;
            v31 = *(uint64_u *)(v26 + v28);
            v27 = v27 + 1;
            *(uint32_u *)&g_1487ae9a4 = v30 + 1;
            *(uint64_u *)(g_1487ae9a8 + ((uint64_t)v30 << 3)) = v31 + v25;
            v21 = *(uint32_u *)&g_1487a1158;
        } while (v27 < v21);
        v24 = *(uint32_u *)&g_1487a115c;
    continue_b26:
        v22 = v22 + 1;
        v23 = v23 + 0x100000000;
    } while (v22 < v24);
    return v23;
}
