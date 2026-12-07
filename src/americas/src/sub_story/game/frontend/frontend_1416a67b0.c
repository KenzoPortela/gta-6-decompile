#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a67b0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1416a67b0(struct s_1416a67b0_0 *a1)
{
    struct s_1416a67b0_32 *v1;
    uint64_t v2, v4, v6, v9, v12, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52,
        v55, v58, v61, v62, v63;
    struct s_1416a67b0_33 *v3;
    uint32_t v5, v7, v11;
    void *v8, *v10, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27, *v29, *v30, *v32, *v33,
        *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51, *v53, *v54, *v56, *v57,
        *v59, *v60;

    v1 = (struct s_1416a67b0_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v1->f0x1c_32 = 0;
        v2 = v1->f0x20_64;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    v3 = (struct s_1416a67b0_33 *)a1->f0x68_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (v3->f0x7a_16 != 0) {
            v4 = v3->f0x70_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 128);
    }
    v5 = a1->f0xcc_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = *(ptr_u *)(a1->f0xd0_64 + (v6 << 3));
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
                v7 = a1->f0xcc_32;
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    a1->f0xcc_32 = 0;
    v9 = a1->f0xd0_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_144d9c130(v9);
    }
    a1->f0xc8_32 = 0;
    a1->f0xd0_64 = 0;
    v10 = (void *)a1->f0xb0_64;
    v11 = a1->f0xa8_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 * 528;
        v13 = 0;
        do {
            v14 = v10 + v13;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint32_u *)(v14 + 36) = 0;
                v15 = v14 + 40;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint32_u *)(v14 + 32) = 0;
                *(uint64_u *)v15 = 0;
            }
            v17 = v14 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint32_u *)(v14 + 68) = 0;
                v18 = v14 + 72;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint32_u *)(v14 + 64) = 0;
                *(uint64_u *)v18 = 0;
            }
            v20 = v14 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint32_u *)(v14 + 100) = 0;
                v21 = v14 + 104;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)(v14 + 96) = 0;
                *(uint64_u *)v21 = 0;
            }
            v23 = v14 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                *(uint32_u *)(v14 + 132) = 0;
                v24 = v14 + 136;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)(v14 + 128) = 0;
                *(uint64_u *)v24 = 0;
            }
            v26 = v14 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                *(uint32_u *)(v14 + 164) = 0;
                v27 = v14 + 168;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint32_u *)(v14 + 160) = 0;
                *(uint64_u *)v27 = 0;
            }
            v29 = v14 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                *(uint32_u *)(v14 + 196) = 0;
                v30 = v14 + 200;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint32_u *)(v14 + 192) = 0;
                *(uint64_u *)v30 = 0;
            }
            v32 = v14 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                *(uint32_u *)(v14 + 228) = 0;
                v33 = v14 + 232;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint32_u *)(v14 + 224) = 0;
                *(uint64_u *)v33 = 0;
            }
            v35 = v14 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                *(uint32_u *)(v14 + 260) = 0;
                v36 = v14 + 264;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)(v14 + 256) = 0;
                *(uint64_u *)v36 = 0;
            }
            v38 = v14 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                *(uint32_u *)(v14 + 292) = 0;
                v39 = v14 + 296;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint32_u *)(v14 + 288) = 0;
                *(uint64_u *)v39 = 0;
            }
            v41 = v14 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                *(uint32_u *)(v14 + 324) = 0;
                v42 = v14 + 328;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint32_u *)(v14 + 320) = 0;
                *(uint64_u *)v42 = 0;
            }
            v44 = v14 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                *(uint32_u *)(v14 + 356) = 0;
                v45 = v14 + 360;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint32_u *)(v14 + 352) = 0;
                *(uint64_u *)v45 = 0;
            }
            v47 = v14 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                *(uint32_u *)(v14 + 388) = 0;
                v48 = v14 + 392;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint32_u *)(v14 + 384) = 0;
                *(uint64_u *)v48 = 0;
            }
            v50 = v14 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                *(uint32_u *)(v14 + 420) = 0;
                v51 = v14 + 424;
                v52 = *(uint64_u *)v51;
                if (v52 != 0) {
                    sub_144d9c130(v52);
                }
                *(uint32_u *)(v14 + 416) = 0;
                *(uint64_u *)v51 = 0;
            }
            v53 = v14 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                *(uint32_u *)(v14 + 452) = 0;
                v54 = v14 + 456;
                v55 = *(uint64_u *)v54;
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                *(uint32_u *)(v14 + 448) = 0;
                *(uint64_u *)v54 = 0;
            }
            v56 = v14 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                *(uint32_u *)(v14 + 484) = 0;
                v57 = v14 + 488;
                v58 = *(uint64_u *)v57;
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                *(uint32_u *)(v14 + 480) = 0;
                *(uint64_u *)v57 = 0;
            }
            v59 = v14 + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v59)) goto continue_b70;
            *(uint8_t *)v59 = 128;
            *(uint32_u *)(v14 + 516) = 0;
            v60 = v14 + 520;
            v61 = *(uint64_u *)v60;
            if (v61 != 0) {
                sub_144d9c130(v61);
            }
            *(uint32_u *)(v14 + 512) = 0;
            *(uint64_u *)v60 = 0;
        continue_b70:
            v13 = v13 + 528;
        } while (v12 != v13);
        v10 = (void *)a1->f0xb0_64;
    }
    a1->f0xac_32 = 0;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_144d9c130(v10);
    }
    a1->f0xa8_32 = 0;
    a1->f0xb0_64 = 0;
    if (__builtin_expect(!!(a1->f0x5a_16 != 0), 0)) {
        v62 = a1->f0x50_64;
        if (v62 != 0) {
            sub_144d9c130(v62);
        }
    }
    if (__builtin_expect(!!(a1->f0x4a_16 != 0), 0)) {
        v63 = a1->f0x40_64;
        if (v63 != 0) {
            sub_144d9c130(v63); return;
        }
    }
    return;
}
