#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142acf640.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142acf640(void)
{
    uint32_t v1, v13;
    void *v2, *v4, *v6, *v7, *v8, *v10, *v11, *v12, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27, *v28, *v29, *v30, *v31;
    uint64_t v3, v5, v9, v14, v15;

    v1 = *(uint32_u *)&g_14a922f00;
    if (v1 == 0) {
        *(uint32_u *)&g_14a922f04 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14a922f08;
    v3 = (uint64_t)v1 * 656 + (uint64_t)v2;
    do {
        v4 = v2 + 16;
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b9;
            *(uint8_t *)v6 = 128;
            v7 = v4 + v5 * 40;
            *(uint32_u *)(v7 + 28) = 0;
            v8 = v7 + 32;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v7 + 24) = 0;
            *(uint64_u *)v8 = 0;
            v10 = v7 + 16;
            v11 = *(ptr_u *)v10;
            v12 = v7 + 8;
            v13 = *(uint32_u *)v12;
            if (v13 != 0) {
                v14 = (uint64_t)v13 * 272;
                v15 = 0;
                do {
                    v16 = v11 + v15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = v16 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v16 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v16 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v16 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v16 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v16 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v16 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v16 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v16 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v16 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v16 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = v16 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = v16 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = v16 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = v16 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v15 = v15 + 272;
                } while (v14 != v15);
                v11 = *(ptr_u *)v10;
            }
            *(uint32_u *)(v7 + 12) = 0;
            if (v11 != NULL) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)v12 = 0;
            *(uint64_u *)v10 = 0;
        continue_b9:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = v2 + 656;
    } while ((uint64_t)v2 != v3);
    *(uint32_u *)&g_14a922f04 = 0;
    return;
}
