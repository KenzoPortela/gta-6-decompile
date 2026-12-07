#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfa1b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141dfa1b0(void)
{
    uint32_t v1, v15, v37;
    void *v2, *v4, *v6, *v7, *v8, *v10, *v12, *v13, *v14, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25,
        *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v40, *v41, *v42, *v43, *v44,
        *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55;
    uint64_t v3, v5, v9, v11, v16, v17, v38, v39;

    v1 = *(uint32_u *)&g_1492dff90;
    if (v1 == 0) {
        *(uint32_u *)&g_1492dff94 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1492dff98;
    v3 = (uint64_t)v1 * 1296 + (uint64_t)v2;
    do {
        v4 = v2 + 16;
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b85;
            *(uint8_t *)v6 = 128;
            v7 = v4 + v5 * 80;
            *(uint32_u *)(v7 + 68) = 0;
            v8 = v7 + 72;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v7 + 64) = 0;
            *(uint64_u *)v8 = 0;
            *(uint32_u *)(v7 + 52) = 0;
            v10 = v7 + 56;
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            *(uint32_u *)(v7 + 48) = 0;
            *(uint64_u *)v10 = 0;
            v12 = v7 + 40;
            v13 = *(ptr_u *)v12;
            v14 = v7 + 32;
            v15 = *(uint32_u *)v14;
            if (v15 != 0) {
                v16 = (uint64_t)v15 * 272;
                v17 = 0;
                do {
                    v18 = v13 + v17;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v18 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v18 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v18 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v18 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v18 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v18 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v18 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = v18 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = v18 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = v18 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = v18 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = v18 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = v18 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = v18 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = v18 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v17 = v17 + 272;
                } while (v16 != v17);
                v13 = *(ptr_u *)v12;
            }
            *(uint32_u *)(v7 + 36) = 0;
            if (v13 != NULL) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)v14 = 0;
            *(uint64_u *)v12 = 0;
            v34 = v7 + 24;
            v35 = *(ptr_u *)v34;
            v36 = v7 + 16;
            v37 = *(uint32_u *)v36;
            if (v37 != 0) {
                v38 = ((uint64_t)v37 << 4) + ((uint64_t)v37 << 6);
                v39 = 0;
                do {
                    v40 = v35 + v39;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = v40 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = v40 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = v40 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = v40 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v45 = v40 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                        *(uint8_t *)v45 = 128;
                    }
                    v46 = v40 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                        *(uint8_t *)v46 = 128;
                    }
                    v47 = v40 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                        *(uint8_t *)v47 = 128;
                    }
                    v48 = v40 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                        *(uint8_t *)v48 = 128;
                    }
                    v49 = v40 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                        *(uint8_t *)v49 = 128;
                    }
                    v50 = v40 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                        *(uint8_t *)v50 = 128;
                    }
                    v51 = v40 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                        *(uint8_t *)v51 = 128;
                    }
                    v52 = v40 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                        *(uint8_t *)v52 = 128;
                    }
                    v53 = v40 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                        *(uint8_t *)v53 = 128;
                    }
                    v54 = v40 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                        *(uint8_t *)v54 = 128;
                    }
                    v55 = v40 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                        *(uint8_t *)v55 = 128;
                    }
                    v39 = v39 + 80;
                } while (v38 != v39);
                v35 = *(ptr_u *)v34;
            }
            *(uint32_u *)(v7 + 20) = 0;
            if (v35 != NULL) {
                sub_144d9c130(v35);
            }
            *(uint32_u *)v36 = 0;
            *(uint64_u *)v34 = 0;
        continue_b85:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = v2 + 1296;
    } while ((uint64_t)v2 != v3);
    *(uint32_u *)&g_1492dff94 = 0;
    return;
}
