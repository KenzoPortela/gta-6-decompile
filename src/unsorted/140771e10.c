#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140771e10.h"
#include "unsorted/1406b0d60.h"
#include "unsorted/1406e9390.h"

void sub_140771e10(struct s_140771e10_0 *a1)
{
    uint32_t v1, v4, v7, v8, v10, v12, v13, v15, v16, v19, v20, v21, v22, v23, v24, v25, v29, v30, v31,
        v32, v33, v39, v40, v41, v44, v49, v50;
    int32_t v2;
    int64_t v3;
    void *v5, *v6, *v9, *v11, *v17, *v34, *v37, *v47;
    uint128_t v14, v18, v38, v48;
    uint64_t v26, v27, v35, v36, v42, v43, v45, v46, v51;
    uint8_t v28;

    if (a1->f0x13bc_8 != 0) {
        return;
    }
    if (a1->f0x13ca_8 != 1) {
        return;
    }
    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        a1->f0x13ca_8 = 0;
        return;
    }
    v3 = (uint32_t)v2;
    v4 = v1;
    for (;;) {
        v5 = (void *)a1->f0x8_64;
        v6 = v5 + v3 * 24;
        if ((*(uint8_t *)(v6 + 4) & 4) == 0) goto continue_b50;
        v7 = a1->f0x4_32;
        v8 = *(uint32_u *)v6;
        if (v7 != v4) {
            v9 = v5 + (uint64_t)(v7 - 1) * 24;
            *(uint64_u *)(v6 + 16) = *(uint64_u *)(v9 + 16);
            *(uint128_u *)v6 = *(uint128_u *)v9;
            v4 = a1->f0x4_32;
        }
        a1->f0x4_32 = v4 - 1;
        v10 = a1->f0x880_32;
        v11 = (void *)a1->f0x890_64;
        if (v10 == 0) {
            v12 = v10 << 4;
            v13 = v12;
        } else {
            v14 = (uint8_t)v8 & 0x7f;
            v15 = v8 >> 7;
            for (;;) {
                v16 = v15 & (v10 - 1);
                v17 = v11 + (uint64_t)v16 * 144;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(v17 + ((uint64_t)v21 << 3) + 16) != v8) goto continue_140771f00;
                        v22 = v21 | (v16 << 4);
                        if (v22 == -1) {
                            v12 = v10 << 4;
                            v13 = v12;
                            goto L_b23;
                        }
                        v23 = v10 << 4;
                        if (v22 == v23) {
                            v13 = v22;
                            v12 = v22;
                            goto L_b23;
                        }
                        v13 = v22;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) {
                                v12 = v23;
                                goto L_b23;
                            }
                            v24 = v13 + 1;
                            if (v23 == v24) {
                                v12 = v23;
                                v13 = v12;
                                goto L_b23;
                            }
                            v13 = v24;
                        }
                    continue_140771f00:
                        v25 = (v20 - 1) & v20;
                        v20 = v25;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
            v12 = v10 << 4;
            v13 = v12;
        }
    L_b23:
        v26 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3);
        if (v26 != (uint64_t)(v10 << 4) * 9) {
            v27 = (uint64_t)v11 + (v26 + 16) + 4;
            v28 = *(uint8_t *)v27;
            if (v28 == 1) {
                sub_1406b0d60(a1, v8, 0);
                if (v13 == v12) {
                    v29 = v12 >> 4;
                    v30 = v29;
                    v31 = v12 & 0xf;
                } else {
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) goto continue_140771fd4;
                        v32 = v13;
                        v29 = v32 >> 4;
                        v30 = v29;
                        v31 = v32 & 0xf;
                        goto L_b35;
                    continue_140771fd4:
                        v33 = v13 + 1;
                        v13 = v33;
                    } while (v12 != v13);
                    v29 = v12 >> 4;
                    v30 = v29;
                    v31 = v12 & 0xf;
                }
                for (;;) {
                L_b35:
                    v34 = (void *)a1->f0x890_64;
                    v35 = v29;
                    v36 = v35 * 144;
                    v37 = v34 + v36;
                    v38 = *(uint128_t *)v37;
                    v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                    v40 = v39 == 0 ? 16 : ctz32(v39);
                    if (v29 != v30) {
                        if (v40 == 0) break;
                        v41 = a1->f0x880_32;
                        v42 = 0;
                        for (;;) {
                            v43 = (uint64_t)v37 + (v42 << 3) + 16;
                            v44 = (*(uint32_u *)v43 >> 7) & (v41 + 0x1ffffff);
                            if ((v30 < v44 ? v41 : 0) + (v30 - v44) <= (v29 < v44 ? v41 : 0) + (v29 - v44)) break;
                            v42 = v42 + 1;
                            if (v40 == v42) {
                                v45 = v40;
                                goto L_b46;
                            }
                        }
                        v46 = v31;
                        v47 = v34 + (uint64_t)v30 * 144;
                        *(uint8_t *)(v47 + v46) = *(uint8_t *)(v37 + v42);
                        *(uint64_u *)(v47 + (v46 << 3) + 16) = *(uint64_u *)v43;
                        v37 = (void *)(a1->f0x890_64 + v36);
                        v48 = *(uint128_t *)v37;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        v45 = v49 == 0 ? 16 : ctz32(v49);
                    } else {
                        v45 = v40;
                        v42 = v31;
                    }
                    v50 = v45 - 1;
                    if (v50 != (uint32_t)v42) {
                        v51 = (uint32_t)v42;
                        *(uint8_t *)(v37 + v51) = *(uint8_t *)(v37 + v50);
                        *(uint64_u *)(v37 + (v51 << 3) + 16) = *(uint64_u *)(v37 + ((uint64_t)v50 << 3) + 16);
                        v30 = v35;
                        v31 = v50;
                    } else {
                        v30 = v35;
                        v31 = v42;
                    }
                L_b46:
                    if ((uint32_t)v45 != 16) {
                        v34 = (void *)a1->f0x890_64;
                        break;
                    }
                    v29 = (v29 + 1) & (a1->f0x880_32 - 1);
                }
                *(uint8_t *)(v34 + (uint64_t)v30 * 144 + v31) = 128;
                a1->f0x884_32 = a1->f0x884_32 - 1;
                goto continue_b50;
            }
            *(uint8_t *)v27 = v28 - 1;
        } else {
            sub_1406e9ba0();
        }
    continue_b50:
        if (v3 > 0) {
            v4 = v3;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    a1->f0x13ca_8 = 0;
    return;
}
