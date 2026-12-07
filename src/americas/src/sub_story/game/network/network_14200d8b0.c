#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14200d8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"

void sub_14200d8b0(struct s_14200d8b0_0 *a1)
{
    uint64_t v1, v2, v3, v6, v7;
    void *v4, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23;
    uint32_t v5;

    sub_144e3af50((void *)a1 + 3396);
    sub_144e3af50((void *)a1 + 3392);
    sub_144e3af50((void *)a1 + 3388);
    a1->f0xcfc_32 = 0;
    v1 = a1->f0xd00_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xcf8_32 = 0;
    a1->f0xd00_64 = 0;
    a1->f0xcec_32 = 0;
    v2 = a1->f0xcf0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0xce8_32 = 0;
    a1->f0xcf0_64 = 0;
    a1->f0xcdc_32 = 0;
    v3 = a1->f0xce0_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0xcd8_32 = 0;
    a1->f0xce0_64 = 0;
    v4 = (void *)a1->f0x8c8_64;
    v5 = a1->f0x8c0_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 528;
        v7 = 0;
        do {
            v8 = v4 + v7;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v8 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v8 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v8 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v8 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v8 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v8 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v8 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v8 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v8 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v8 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v8 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v8 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v8 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v8 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v8 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v7 = v7 + 528;
        } while (v6 != v7);
        v4 = (void *)a1->f0x8c8_64;
    }
    a1->f0x8c4_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    a1->f0x8c0_32 = 0;
    a1->f0x8c8_64 = 0;
    return;
}
