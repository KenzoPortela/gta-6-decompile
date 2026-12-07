#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14231e5a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/script/script_140866260.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"

struct s_14231e5a0_16 *sub_14231e5a0(void *a1, uint32_t a2)
{
    struct s_14231e5a0_16 *v1;
    uint32_t v2, v4, v5, v6, v8, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v29, v30,
        v31, v32, v35, v36, v42, v43, v46, v47, v52, v53, v58, v59;
    void *v3, *v10, *v13, *v25, *v27, *v33, *v39, *v40, *v44, *v49, *v50, *v54;
    uint128_t v7, v11, v28, v45;
    uint64_t v24, v26, v34, v37, v38, v48, v55, v56;
    struct s_14231e5a0_32 *v41;
    struct s_14231e5a0_33 *v51;
    struct s_14231e5a0_34 *v57;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0xa0_32;
    if (v2 == 0) {
        v3 = (void *)v1->f0xa8_64;
        v4 = v2 << 4;
        v5 = v4;
    } else {
        v3 = (void *)v1->f0xa8_64;
        v6 = v2 - 1;
        v7 = (uint8_t)a2 & 0x7f;
        v8 = a2 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = v3 + (uint64_t)v9 * 400;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v13 = v10 + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v13 + (uint64_t)v15 * 24) != a2) goto continue_14231e625;
                    v16 = v15 | (v9 << 4);
                    if (v16 == -1) {
                        v4 = v2 << 4;
                        v5 = v4;
                        goto L_b11;
                    }
                    v17 = v2 << 4;
                    if (v16 == v17) {
                        v5 = v16;
                        v4 = v16;
                        goto L_b11;
                    }
                    v5 = v16;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) {
                            v4 = v17;
                            goto L_b11;
                        }
                        v18 = v5 + 1;
                        if (v17 == v18) {
                            v4 = v17;
                            v5 = v4;
                            goto L_b11;
                        }
                        v5 = v18;
                    }
                continue_14231e625:
                    v19 = (v14 - 1) & v14;
                    v14 = v19;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v4 = v2 << 4;
        v5 = v4;
    }
L_b11:
    sub_140c2e1d0(v3 + (uint64_t)(v5 >> 4) * 400 + (uint64_t)(v5 & 0xf) * 24 + 24);
    while (v4 != v5) {
        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) {
            v4 = v5;
            goto L_b17;
        }
        v20 = v5 + 1;
        v5 = v20;
    }
L_b17:
    v21 = v4 >> 4;
    v22 = v21;
    v23 = v4 & 0xf;
    for (;;) {
        v24 = v21;
        v25 = (void *)v1->f0xa8_64;
        v26 = v24 * 400;
        v27 = v25 + v26;
        v28 = *(uint128_t *)v27;
        v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
        v30 = v29 == 0 ? 16 : ctz32(v29);
        if (__builtin_expect(!!(v21 != v22), 0)) {
            if (v30 == 0) break;
            v31 = v1->f0xa0_32;
            v32 = v31 + 0x1ffffff;
            v33 = v27 + 16;
            v34 = 0;
            for (;;) {
                v35 = (*(uint32_u *)v33 >> 7) & v32;
                v36 = (v21 < v35 ? v31 : 0) + (v21 - v35);
                if (v22 - v35 + (v22 < v35 ? v31 : 0) <= v36) break;
                v34 = v34 + 1;
                if (v30 == v34) {
                    v37 = v30;
                    goto L_b37;
                }
                v33 = v33 + 24;
            }
            v38 = v23;
            v39 = v25 + (uint64_t)v22 * 400;
            *(uint8_t *)(v39 + v38) = *(uint8_t *)(v27 + v34);
            v40 = v39 + v38 * 24;
            *(uint32_u *)(v40 + 16) = *(uint32_u *)v33;
            v41 = *(ptr_u *)(v40 + 32);
            if (v41 != NULL) {
                v42 = atomic_add32((uint64_t)&v41->f0x8_32, 0xffffffff);
                if (__builtin_expect(!!(v42 == 1), 0)) {
                    VCALL(v41, 1)(v41, v32, v30, v36);
                    v43 = atomic_add32((uint64_t)&v41->f0xc_32, 0xffffffff);
                    if (v43 == 1) {
                        VCALL(v41, 2)(v41);
                    }
                }
            }
            v44 = v33 + 8;
            *(uint128_u *)(v40 + 24) = *(uint128_u *)v44;
            *(uint128_u *)v44 = 0;
            v27 = (void *)(v1->f0xa8_64 + v26);
            v45 = *(uint128_t *)v27;
            v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
            v37 = v46 == 0 ? 16 : ctz32(v46);
        } else {
            v37 = v30;
            v34 = v23;
        }
        v47 = v37 - 1;
        if (__builtin_expect(!!(v47 != (uint32_t)v34), 0)) {
            v48 = (uint32_t)v34;
            *(uint8_t *)(v27 + v48) = *(uint8_t *)(v27 + v47);
            v49 = v27 + (uint64_t)v47 * 24;
            v50 = v27 + v48 * 24;
            *(uint32_u *)(v50 + 16) = *(uint32_u *)(v49 + 16);
            v51 = *(ptr_u *)(v50 + 32);
            if (v51 != NULL) {
                v52 = atomic_add32((uint64_t)&v51->f0x8_32, 0xffffffff);
                if (__builtin_expect(!!(v52 == 1), 1)) {
                    VCALL(v51, 1)(v51, v48);
                    v53 = atomic_add32((uint64_t)&v51->f0xc_32, 0xffffffff);
                    if (v53 == 1) {
                        VCALL(v51, 2)(v51);
                    }
                }
            }
            v54 = v49 + 24;
            *(uint128_u *)(v50 + 24) = *(uint128_u *)v54;
            *(uint128_u *)v54 = 0;
            v22 = v24;
            v23 = v47;
        } else {
            v22 = v24;
            v23 = v34;
        }
    L_b37:
        if (__builtin_expect(!!((uint32_t)v37 != 16), 1)) {
            v25 = (void *)v1->f0xa8_64;
            break;
        }
        v21 = (v21 + 1) & (v1->f0xa0_32 - 1);
    }
    v56 = (uint64_t)v22 * 400 + (uint64_t)v25;
    v55 = v23;
    *(uint8_t *)(v55 + v56) = 128;
    v57 = *(ptr_u *)(v56 + v55 * 24 + 32);
    if (v57 != NULL) {
        v58 = atomic_add32((uint64_t)&v57->f0x8_32, 0xffffffff);
        if (v58 == 1) {
            VCALL(v57, 1)(v57);
            v59 = atomic_add32((uint64_t)&v57->f0xc_32, 0xffffffff);
            if (v59 == 1) {
                VCALL(v57, 2)(v57);
            }
        }
    }
    v1->f0xa4_32 = v1->f0xa4_32 - 1;
    return v1;
}
