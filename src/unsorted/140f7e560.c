#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f7e560.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140071900.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/1400fbd40.h"
#include "unsorted/140f3c150.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ed2a00.h"

void sub_140f7e560(struct s_140f7e560_0 *a1)
{
    struct s_140f7e7a0_0 *v1;
    void *v2;

    v1 = (struct s_140f7e7a0_0 *)a1->f0x690_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_140f7e7a0(v1, *(uint64_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32);
    }
    sub_140f7e5c0((void *)a1 + 136); return;
}

void sub_140f7e5c0(struct s_140f7e5c0_0 *a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1 + 208;
    sub_140004b40(v1);
    v2 = a1->f0xa4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 + v3 + 168);
            VCALL(v4, 12)(v4);
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
    }
    sub_144d9dab0(v1); return;
}

void sub_140f7e620(void *a1)
{
    sub_140f7e630(a1 + 8); return;
}

void sub_140f7e630(struct s_140f7e630_0 *a1)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v10;
    struct s_140f7e630_32 *v7;
    struct s_140f7e630_33 *v8;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v7 = v2 + (v6 + 16);
    for (;;) {
        v8 = (struct s_140f7e630_33 *)v7->f0x10_64;
        sub_140f7e760(v8->f0x25c_32, v8->f0x260_64);
        if (__builtin_expect(!!(v4 == v3), 0)) {
            v9 = v3;
        } else {
            v9 = v4 + 1;
            for (;;) {
                if (__builtin_expect(!!(v9 >= v3), 0)) {
                    if (v9 == v3) {
                        v9 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) break;
                v9 = v9 + 1;
            }
        }
        v10 = (uint64_t)(v9 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v9 & 0xf) * 24;
        if (v10 == (uint64_t)(a1->f0x0_32 & 0xfffffff) * 400 + a1->f0x8_64) break;
        v7 = (struct s_140f7e630_32 *)(v10 + 16);
        v4 = v9;
    }
    return;
}

void sub_140f7e760(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_144ed2fd0_0 *v3;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3 != NULL) {
            sub_144ed2fd0(v3, 0xffffffff);
        }
        v2 = v2 + 48;
    } while ((v1 << 4) + (v1 << 5) != v2);
    return;
}

void sub_140f7e7a0(struct s_140f7e7a0_0 *a1, uint64_t a2)
{
    sub_140f7eab0(a1);
    VCALL(a1, 14)(a1, a2);
    sub_140f7e830((void *)a1 + 2448);
    VCALL(a1, 13)(a1, a2);
    sub_140f7e7f0((void *)a1 + 16); return;
}

int32_t sub_140f7e7f0(struct s_140f7e7f0_0 *a1)
{
    sub_140f3c640((void *)a1 + 32);
    a1->f0x154_32 = 0;
    a1->f0x17c_32 = 0;
    a1->f0x10_64 = 0;
    *(uint128_u *)((void *)a1 + 648) = 0;
    a1->f0x298_64 = 0;
    return 0;
}

void sub_140f7e830(struct s_140f7e830_0 *a1)
{
    uint32_t v1, v20;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38;
    uint64_t v3, v21;

    a1->f0x4_32 = 0;
    v1 = a1->f0x9b0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x9c0_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 144;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v3);
    }
    a1->f0x9b4_32 = 0;
    a1->f0x424_32 = 0;
    v20 = a1->f0xa60_32;
    if (v20 == 0) {
        a1->f0xa64_32 = 0;
        return;
    }
    v21 = 0;
    do {
        v22 = (void *)a1 + v21;
        v23 = v22 + 2672;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
        }
        v24 = v22 + 2673;
        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
            *(uint8_t *)v24 = 128;
        }
        v25 = v22 + 2674;
        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
            *(uint8_t *)v25 = 128;
        }
        v26 = v22 + 2675;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
        }
        v27 = v22 + 2676;
        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
            *(uint8_t *)v27 = 128;
        }
        v28 = v22 + 2677;
        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
            *(uint8_t *)v28 = 128;
        }
        v29 = v22 + 2678;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
        }
        v30 = v22 + 2679;
        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
            *(uint8_t *)v30 = 128;
        }
        v31 = v22 + 2680;
        if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
            *(uint8_t *)v31 = 128;
        }
        v32 = v22 + 2681;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
        }
        v33 = v22 + 2682;
        if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
            *(uint8_t *)v33 = 128;
        }
        v34 = v22 + 2683;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = v22 + 2684;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = v22 + 2685;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = v22 + 2686;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = v22 + 2687;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v21 = v21 + 144;
    } while (((uint64_t)v20 << 4) + ((uint64_t)v20 << 7) != v21);
    a1->f0xa64_32 = 0;
    return;
}

void sub_140f7eab0(struct s_140f7eab0_0 *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    uint32_t v1, v20, v39;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v21, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37,
        *v38, *v42, *v43, *v44, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56;
    uint64_t v3, v22, v40, v41;
    v256_t v57;

    v1 = a1->f0x2c0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x2c8_64;
        v3 = 0;
        do {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 80;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 6) != v3);
    }
    a1->f0x2c4_32 = 0;
    v20 = a1->f0x2d0_32;
    if (v20 != 0) {
        v21 = (void *)a1->f0x2d8_64;
        v22 = 0;
        do {
            v23 = v21 + v22;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = v23 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = v23 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = v23 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = v23 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = v23 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = v23 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = v23 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = v23 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = v23 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = v23 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = v23 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = v23 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = v23 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = v23 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = v23 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v22 = v22 + 80;
        } while (((uint64_t)v20 << 4) + ((uint64_t)v20 << 6) != v22);
    }
    a1->f0x2d4_32 = 0;
    v39 = a1->f0x2e0_32;
    if (v39 != 0) {
        v40 = 0;
        do {
            v41 = (uint64_t)a1 + 752 + v40;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                *(uint64_u *)(v41 + 20) = 19;
            }
            v42 = (void *)(v41 + 1);
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                *(uint64_u *)(v41 + 108) = 19;
            }
            v43 = (void *)(v41 + 2);
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                *(uint64_u *)(v41 + 196) = 19;
            }
            v44 = (void *)(v41 + 3);
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                *(uint64_u *)(v41 + 284) = 19;
            }
            v45 = (void *)(v41 + 4);
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                *(uint64_u *)(v41 + 372) = 19;
            }
            v46 = (void *)(v41 + 5);
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                *(uint64_u *)(v41 + 460) = 19;
            }
            v47 = (void *)(v41 + 6);
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                *(uint64_u *)(v41 + 548) = 19;
            }
            v48 = (void *)(v41 + 7);
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
                *(uint64_u *)(v41 + 636) = 19;
            }
            v49 = (void *)(v41 + 8);
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
                *(uint64_u *)(v41 + 724) = 19;
            }
            v50 = (void *)(v41 + 9);
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
                *(uint64_u *)(v41 + 812) = 19;
            }
            v51 = (void *)(v41 + 10);
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
                *(uint64_u *)(v41 + 900) = 19;
            }
            v52 = (void *)(v41 + 11);
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
                *(uint64_u *)(v41 + 988) = 19;
            }
            v53 = (void *)(v41 + 12);
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
                *(uint64_u *)(v41 + 1076) = 19;
            }
            v54 = (void *)(v41 + 13);
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
                *(uint64_u *)(v41 + 1164) = 19;
            }
            v55 = (void *)(v41 + 14);
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
                *(uint64_u *)(v41 + 1252) = 19;
            }
            v56 = (void *)(v41 + 15);
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
                *(uint64_u *)(v41 + 1340) = 19;
            }
            v40 = v40 + 1424;
        } while ((uint64_t)v39 * 1424 != v40);
    }
    v57 = concat256_128(ymm0h, xmm0);
    a1->f0x2e4_32 = 0;
    *(v256_u *)((void *)a1 + 2208) = v_eq32x8(v57, v57);
    return;
}
