#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425d7960.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1425d7960(struct s_1425d7960_0 *a1)
{
    struct s_1425d7960_32 *v1;
    void *v2, *v6, *v7, *v9, *v10, *v12, *v13, *v15, *v16, *v18, *v19, *v21, *v22, *v24, *v25, *v27, *v28,
        *v30, *v31, *v33, *v34, *v36, *v37, *v39, *v40, *v42, *v43, *v45, *v46, *v48, *v49, *v51, *v52;
    uint32_t v3;
    uint64_t v4, v5, v8, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50, v53, v54;

    v1 = (struct s_1425d7960_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_1424957a0(v1->f0x8_64);
        sub_1424957a0(v1->f0x0_64);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    v2 = (void *)a1->f0x198_64;
    v3 = a1->f0x190_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 528;
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                *(uint32_u *)(v6 + 28) = 0;
                v7 = v6 + 32;
                v8 = *(uint64_u *)v7;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                *(uint32_u *)(v6 + 24) = 0;
                *(uint64_u *)v7 = 0;
            }
            v9 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint32_u *)(v6 + 60) = 0;
                v10 = v6 + 64;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)(v6 + 56) = 0;
                *(uint64_u *)v10 = 0;
            }
            v12 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint32_u *)(v6 + 92) = 0;
                v13 = v6 + 96;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)(v6 + 88) = 0;
                *(uint64_u *)v13 = 0;
            }
            v15 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint32_u *)(v6 + 124) = 0;
                v16 = v6 + 128;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                *(uint32_u *)(v6 + 120) = 0;
                *(uint64_u *)v16 = 0;
            }
            v18 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint32_u *)(v6 + 156) = 0;
                v19 = v6 + 160;
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                *(uint32_u *)(v6 + 152) = 0;
                *(uint64_u *)v19 = 0;
            }
            v21 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                *(uint32_u *)(v6 + 188) = 0;
                v22 = v6 + 192;
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                *(uint32_u *)(v6 + 184) = 0;
                *(uint64_u *)v22 = 0;
            }
            v24 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                *(uint32_u *)(v6 + 220) = 0;
                v25 = v6 + 224;
                v26 = *(uint64_u *)v25;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                *(uint32_u *)(v6 + 216) = 0;
                *(uint64_u *)v25 = 0;
            }
            v27 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                *(uint32_u *)(v6 + 252) = 0;
                v28 = v6 + 256;
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                *(uint32_u *)(v6 + 248) = 0;
                *(uint64_u *)v28 = 0;
            }
            v30 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
                *(uint32_u *)(v6 + 284) = 0;
                v31 = v6 + 288;
                v32 = *(uint64_u *)v31;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                *(uint32_u *)(v6 + 280) = 0;
                *(uint64_u *)v31 = 0;
            }
            v33 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                *(uint32_u *)(v6 + 316) = 0;
                v34 = v6 + 320;
                v35 = *(uint64_u *)v34;
                if (v35 != 0) {
                    sub_144d9c130(v35);
                }
                *(uint32_u *)(v6 + 312) = 0;
                *(uint64_u *)v34 = 0;
            }
            v36 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                *(uint32_u *)(v6 + 348) = 0;
                v37 = v6 + 352;
                v38 = *(uint64_u *)v37;
                if (v38 != 0) {
                    sub_144d9c130(v38);
                }
                *(uint32_u *)(v6 + 344) = 0;
                *(uint64_u *)v37 = 0;
            }
            v39 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                *(uint32_u *)(v6 + 380) = 0;
                v40 = v6 + 384;
                v41 = *(uint64_u *)v40;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                *(uint32_u *)(v6 + 376) = 0;
                *(uint64_u *)v40 = 0;
            }
            v42 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                *(uint32_u *)(v6 + 412) = 0;
                v43 = v6 + 416;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    sub_144d9c130(v44);
                }
                *(uint32_u *)(v6 + 408) = 0;
                *(uint64_u *)v43 = 0;
            }
            v45 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                *(uint32_u *)(v6 + 444) = 0;
                v46 = v6 + 448;
                v47 = *(uint64_u *)v46;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
                *(uint32_u *)(v6 + 440) = 0;
                *(uint64_u *)v46 = 0;
            }
            v48 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                *(uint32_u *)(v6 + 476) = 0;
                v49 = v6 + 480;
                v50 = *(uint64_u *)v49;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                *(uint32_u *)(v6 + 472) = 0;
                *(uint64_u *)v49 = 0;
            }
            v51 = v6 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b68;
            *(uint8_t *)v51 = 128;
            *(uint32_u *)(v6 + 508) = 0;
            v52 = v6 + 512;
            v53 = *(uint64_u *)v52;
            if (v53 != 0) {
                sub_144d9c130(v53);
            }
            *(uint32_u *)(v6 + 504) = 0;
            *(uint64_u *)v52 = 0;
        continue_b68:
            v5 = v5 + 528;
        } while (v4 != v5);
        v2 = (void *)a1->f0x198_64;
    }
    a1->f0x194_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x190_32 = 0;
    a1->f0x198_64 = 0;
    a1->f0xac_32 = 0;
    v54 = a1->f0xb0_64;
    if (v54 != 0) {
        sub_144d9c130(v54);
    }
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    CloseHandle(a1->f0x28_64);
    CloseHandle(a1->f0x18_64); return;
}
