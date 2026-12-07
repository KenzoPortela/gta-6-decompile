#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aee50.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_1419ad680.h"

void sub_1419aee50(struct s_1419aee50_0 *a1)
{
    uint32_t v1, v13, v33;
    uint64_t v2, v7, v14, v15, v34, v35;
    void *v3, *v4, *v5, *v6, *v8, *v9, *v10, *v11, *v12, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v36, *v37, *v38, *v39, *v40, *v41, *v42,
        *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (uint64_t)a1 + (uint64_t)v1 * 3600 + 16;
    v3 = (void *)a1 + 16;
    v4 = (void *)a1 + 95;
    v5 = (void *)a1 + 191;
    do {
        v6 = v3 + 16;
        v7 = 0;
        v8 = v5;
        v9 = v4;
        do {
            v10 = v3 + v7;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_1419af0a6;
            *(uint8_t *)v10 = 128;
            v11 = v6 + v7 * 224;
            v12 = v11 + 128;
            v13 = *(uint32_u *)v12;
            if (v13 != 0) {
                v14 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 6);
                v15 = 0;
                do {
                    v16 = v8 + v15;
                    v17 = v16 - 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v16 - 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v16 - 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v16 - 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v16 - 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v16 - 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v16 - 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v16 - 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v16 - 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v16 - 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v16 - 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = v16 - 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = v16 - 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = v16 - 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = v16 - 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v15 = v15 + 80;
                } while (v14 != v15);
            }
            *(uint64_u *)v12 = 1;
            v32 = v11 + 32;
            v33 = *(uint32_u *)v32;
            if (v33 != 0) {
                v34 = ((uint64_t)v33 << 4) + ((uint64_t)v33 << 6);
                v35 = 0;
                do {
                    v36 = v9 + v35;
                    v37 = v36 - 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                        *(uint8_t *)v37 = 128;
                    }
                    v38 = v36 - 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v39 = v36 - 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v40 = v36 - 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = v36 - 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = v36 - 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = v36 - 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = v36 - 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v45 = v36 - 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                    }
                    v46 = v36 - 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                        *(uint8_t *)v46 = 128;
                    }
                    v47 = v36 - 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                        *(uint8_t *)v47 = 128;
                    }
                    v48 = v36 - 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                        *(uint8_t *)v48 = 128;
                    }
                    v49 = v36 - 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                    }
                    v50 = v36 - 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                    }
                    v51 = v36 - 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                        *(uint8_t *)v36 = 128;
                    }
                    v35 = v35 + 80;
                } while (v34 != v35);
            }
            *(uint64_u *)v32 = 1;
        continue_1419af0a6:
            v7 = v7 + 1;
            v8 = v8 + 224;
            v9 = v9 + 224;
        } while (v7 != 16);
        v3 = v3 + 3600;
        v4 = v4 + 3600;
        v5 = v5 + 3600;
    } while ((uint64_t)v3 != v2);
    a1->f0x4_32 = 0;
    return;
}
