#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404b1a10.h"
#include "unsorted/1400056a0.h"
#include "unsorted/1404b0ab0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452bb7b0.h"

void sub_1404b1a10(struct s_1404b1a10_0 *a1, struct s_1404b1a10_1 *a2)
{
    uint32_t v1, v2, v3, v4, v10, v11, v18, v19, v23, v25, v26, v27, v28, v29, v30, v37, v38, v42, v44,
        v45, v46, v47, v48, v55, v56, v60, v62, v63, v64;
    uint64_t v5, v6, v7, v8, v9, v12, v13, v14, v15, v17, v20, v31, v32, v33, v34, v35, v36, v39, v40,
        v51, v53, v54, v57, v58, v65;
    void *v16, *v21, *v49, *v50, *v52;
    uint128_t v22, v24, v41, v43, v59, v61;
    uint8_t local_278[8];
    uint64_t local_268;
    uint128_t local_258;

    if ((void *)a2 == a1) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (((v2 != 0) & ((v1 & 0xfffffff) == 1)) == 0) {
        v3 = a2->f0x0_32;
        v4 = a2->f0x4_32;
        if (((v4 != 0) & ((v3 & 0xfffffff) == 1)) == 0) {
            a1->f0x0_32 = v3;
            a2->f0x0_32 = v1;
            a1->f0x4_32 = v4;
            a2->f0x4_32 = v2;
            v5 = (uint64_t)a1 + 32;
            v6 = (uint64_t)a2 + 32;
            v7 = a1->f0x10_64;
            a1->f0x10_64 = v5;
            v8 = a2->f0x10_64;
            v9 = v5 == v7 ? (uint64_t)&local_268 : v7;
            a1->f0x10_64 = v6 == v8 ? v5 : v8;
            a2->f0x10_64 = (uint64_t)&local_268 == v9 ? v6 : v9;
            return;
        }
    }
    local_268 = (uint64_t)&local_258;
    *(uint64_u *)local_278 = 1;
    local_258 = u128(0x8080808080808080, 0x8080808080808080);
    if (v2 > 13) {
        sub_1452bb7b0(local_278, v2);
        v10 = a1->f0x0_32;
    } else {
        v10 = v1;
    }
    if (v10 == 0) {
        v11 = 0;
    } else {
        v12 = a1->f0x10_64;
        v13 = v12;
        do {
            v14 = 0;
            do {
                v15 = v13 + v14;
                if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b10;
                v16 = (void *)local_268;
                v17 = v13 + 16 + (v14 << 5);
                v18 = *(uint64_u *)v17;
                v19 = *(uint32_u *)local_278 - 1;
                v20 = (v18 >> 7) & v19;
                v21 = v16 + v20 * 528;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v23 == 0) {
                    for (;;) {
                        v20 = ((uint32_t)v20 + 1) & v19;
                        v21 = v16 + v20 * 528;
                        v24 = *(uint128_t *)v21;
                        v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                        if (v25 != 0) {
                            v26 = v25;
                            break;
                        }
                    }
                } else {
                    v26 = v23;
                }
                v27 = ctz32(v26);
                *(uint8_t *)(v21 + v27) = (uint8_t)v18 & 0x7f;
                *(v256_u *)(v21 + (v27 << 5) + 16) = *(v256_u *)v17;
                *(uint8_t *)v15 = 128;
            continue_b10:
                v14 = v14 + 1;
            } while (v14 != 16);
            v13 = v13 + 528;
        } while (v13 != (uint64_t)v10 * 528 + v12);
        v11 = a1->f0x0_32 * 1392 / 100;
    }
    *(uint32_u *)&local_278[4] = a1->f0x4_32;
    a1->f0x4_32 = 0;
    v28 = a2->f0x4_32;
    if (v11 < v28) {
        sub_1452bb7b0(a1, v28);
    }
    v29 = a2->f0x0_32;
    if (v29 == 0) {
        v30 = 0;
    } else {
        v31 = a2->f0x10_64;
        v32 = v31;
        do {
            v33 = 0;
            do {
                v34 = v32 + v33;
                if (sub_overflow_s8(0, *(uint8_t *)v34)) goto continue_b21;
                v35 = a1->f0x10_64;
                v36 = v32 + 16 + (v33 << 5);
                v37 = *(uint64_u *)v36;
                v38 = a1->f0x0_32 - 1;
                v39 = (v37 >> 7) & v38;
                v40 = v35 + v39 * 528;
                v41 = *(uint128_t *)v40;
                v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                if (v42 == 0) {
                    for (;;) {
                        v39 = ((uint32_t)v39 + 1) & v38;
                        v40 = v35 + v39 * 528;
                        v43 = *(uint128_t *)v40;
                        v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                        if (v44 != 0) {
                            v45 = v44;
                            break;
                        }
                    }
                } else {
                    v45 = v42;
                }
                v46 = ctz32(v45);
                *(uint8_t *)(v40 + v46) = (uint8_t)v37 & 0x7f;
                *(v256_u *)(v40 + (v46 << 5) + 16) = *(v256_u *)v36;
                *(uint8_t *)v34 = 128;
            continue_b21:
                v33 = v33 + 1;
            } while (v33 != 16);
            v32 = v32 + 528;
        } while (v32 != (uint64_t)v29 * 528 + v31);
        v30 = a2->f0x0_32 * 1392 / 100;
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    v47 = *(uint32_u *)&local_278[4];
    if (v30 < v47) {
        sub_1452bb7b0(a2, v47);
    }
    v48 = *(uint32_u *)local_278;
    if (v48 != 0) {
        v49 = (void *)local_268;
        v50 = v49;
        do {
            v51 = 0;
            do {
                v52 = v50 + v51;
                if (sub_overflow_s8(0, *(uint8_t *)v52)) goto continue_b32;
                v53 = a2->f0x10_64;
                v54 = (uint64_t)v50 + 16 + (v51 << 5);
                v55 = *(uint64_u *)v54;
                v56 = a2->f0x0_32 - 1;
                v57 = (v55 >> 7) & v56;
                v58 = v53 + v57 * 528;
                v59 = *(uint128_t *)v58;
                v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                if (v60 == 0) {
                    for (;;) {
                        v57 = ((uint32_t)v57 + 1) & v56;
                        v58 = v53 + v57 * 528;
                        v61 = *(uint128_t *)v58;
                        v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                        if (v62 != 0) {
                            v63 = v62;
                            break;
                        }
                    }
                } else {
                    v63 = v60;
                }
                v64 = ctz32(v63);
                *(uint8_t *)(v58 + v64) = (uint8_t)v55 & 0x7f;
                *(v256_u *)(v58 + (v64 << 5) + 16) = *(v256_u *)v54;
                *(uint8_t *)v52 = 128;
            continue_b32:
                v51 = v51 + 1;
            } while (v51 != 16);
            v50 = v50 + 528;
        } while ((uint64_t)v50 != (uint64_t)v48 * 528 + (uint64_t)v49);
    }
    a2->f0x4_32 = *(uint32_u *)&local_278[4];
    *(uint32_u *)&local_278[4] = 0;
    sub_1404b1310(local_278);
    v65 = local_268;
    if ((uint64_t)&local_258 != v65 && v65 != 0) {
        sub_144d9c130(v65);
    }
    return;
}
