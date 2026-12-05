#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140575b40.h"
#include "unsorted/140006180.h"

uint64_t sub_140575b40(struct s_140575b40_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v6, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v27, v28,
        v33, v40, v42, v44;
    bool v3, v26, v31, v34, v35, v38, v41, v46, v50;
    void *v5, *v13;
    uint64_t v7, v8, v23, v32, v39;
    uint128_t v10, v14;
    int64_t v29, v30, v36, v37, v43, v45, v47, v48, v49;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x0_32;
            v3 = v1 == v2;
            a1->f0x0_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x18_32;
            if (v4 == 0) {
                v5 = (void *)a1->f0x20_64;
                v6 = v4 << 4;
            } else {
                v5 = (void *)a1->f0x20_64;
                v7 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
                v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
                v9 = (v8 >> 33) ^ v8;
                v10 = (uint8_t)v9 & 0x7f;
                v11 = v9 >> 7;
                for (;;) {
                    v12 = v11 & (v4 - 1);
                    v13 = v5 + (uint64_t)v12 * 784;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint64_u *)(v13 + 16 + v17 * 48) != a2) goto continue_140575cb1;
                            v18 = v17 | (v12 << 4);
                            if (v18 == -1) {
                                v6 = v4 << 4;
                                goto L_b32;
                            }
                            v19 = v4 << 4;
                            if (v18 == v19) {
                                v6 = v18;
                                goto L_b32;
                            }
                            v6 = v18;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v6 >> 4) * 784 + (v6 & 0xf)))) goto L_b32;
                                v20 = v6 + 1;
                                if (v19 == v20) {
                                    v6 = v19;
                                    goto L_b32;
                                }
                                v6 = v20;
                            }
                        continue_140575cb1:
                            v21 = (v16 - 1) & v16;
                            v16 = v21;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
                v6 = v4 << 4;
            }
        L_b32:
            v22 = a1->f0x0_32 - 1;
            a1->f0x0_32 = v22;
            if ((uint8_t)v22 != 0) {
                v23 = (v6 & 0xf) * 48 + (uint64_t)(v6 >> 4) * 784;
                return v23 != (uint64_t)(v4 & 0xfffffff) * 784 ? (uint64_t)v5 + v23 + 24 : 0;
            }
            if ((v22 & 0xff0000) == 0) {
                if ((v22 & 0xff00) == 0) {
                    v23 = (v6 & 0xf) * 48 + (uint64_t)(v6 >> 4) * 784;
                    return v23 != (uint64_t)(v4 & 0xfffffff) * 784 ? (uint64_t)v5 + v23 + 24 : 0;
                }
                v24 = a1->f0x0_32;
                for (;;) {
                    v25 = a1->f0x0_32;
                    v26 = v24 == v25;
                    a1->f0x0_32 = v26 ? v24 & 0xffff00ff : v25;
                    v27 = v26 ? (uint64_t)v24 : (uint64_t)v25;
                    if (v24 != v25) {
                        v24 = v27;
                    } else {
                        break;
                    }
                }
                v28 = (v27 >> 8) & 0xff;
                if (v28 == 0) {
                    v23 = (v6 & 0xf) * 48 + (uint64_t)(v6 >> 4) * 784;
                    return v23 != (uint64_t)(v4 & 0xfffffff) * 784 ? (uint64_t)v5 + v23 + 24 : 0;
                }
                v29 = a1->f0x8_64;
                local_48 = v29;
                for (;;) {
                    if (v29 < 0) {
                        if ((uint8_t)sub_1400062d0((void *)a1 + 8, v28, &local_48) != 0) break;
                        v29 = local_48;
                    } else {
                        v30 = a1->f0x8_64;
                        v31 = v29 == v30;
                        a1->f0x8_64 = v31 ? v29 + ((uint64_t)v28 << 32) : (uint64_t)v30;
                        v29 = v31 ? v29 : v30;
                        if (local_48 == (uint64_t)v29) break;
                        local_48 = v29;
                    }
                }
            } else {
                v32 = v22;
                do {
                    if (((uint32_t)v32 & 0xff0000) == 0) {
                        v23 = (v6 & 0xf) * 48 + (uint64_t)(v6 >> 4) * 784;
                        return v23 != (uint64_t)(v4 & 0xfffffff) * 784 ? (uint64_t)v5 + v23 + 24 : 0;
                    }
                    v33 = a1->f0x0_32;
                    v34 = (uint32_t)v32 == v33;
                    a1->f0x0_32 = v34 ? (uint32_t)(v32 - 0x10000) : v33;
                    v35 = (uint32_t)v32 != v33;
                    if (v35) {
                        v32 = v34 ? (uint64_t)(uint32_t)v32 : (uint64_t)v33;
                    } else {
                        v36 = a1->f0x10_64;
                        for (;;) {
                            local_48 = v36;
                            for (;;) {
                                if (v36 > -1) {
                                    v37 = a1->f0x10_64;
                                    v38 = v36 == v37;
                                    a1->f0x10_64 = v38 ? v36 + 4294967296 : v37;
                                    v36 = v38 ? v36 : v37;
                                    if (local_48 == (uint64_t)v36) goto break_b46;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 16, 1, &local_48) != 0) goto break_b46;
                                v36 = local_48;
                            }
                        }
                    }
                break_b46:;
                } while (v35);
            }
            v23 = (v6 & 0xf) * 48 + (uint64_t)(v6 >> 4) * 784;
            return v23 != (uint64_t)(v4 & 0xfffffff) * 784 ? (uint64_t)v5 + v23 + 24 : 0;
        }
        v39 = v1;
        v40 = a1->f0x0_32;
        v41 = v1 == v40;
        a1->f0x0_32 = v41 ? v1 + 256 : v40;
        if (v1 != v40) {
            v1 = v41 ? v39 : (uint64_t)v40;
            continue;
        }
        v42 = ((uint32_t)a1->f0x8_64 >> 7) & 0xffffff;
        v43 = a1->f0x8_64;
        v44 = v42;
        while (v44 != 0) {
            if (v43 < 4294967296) {
                pause();
                v43 = a1->f0x8_64;
            } else {
                v45 = a1->f0x8_64;
                v46 = v43 == v45;
                a1->f0x8_64 = v46 ? v43 + -4294967296 : v45;
                v47 = v46 ? v43 : v45;
                if (v43 == v47) {
                    v1 = v39;
                    goto continue_b1;
                }
                v43 = v47;
            }
            v44 = v44 - 1;
        }
        v48 = a1->f0x8_64;
        do {
            local_48 = v48;
            for (; v48 <= 4294967295; v48 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 8, 1, &local_48) != 0) {
                    v1 = v39;
                    goto continue_b1;
                }
            }
            v49 = a1->f0x8_64;
            v50 = v48 == v49;
            a1->f0x8_64 = v50 ? v48 + -4294967296 : v49;
            v48 = v50 ? v48 : v49;
        } while (local_48 != (uint64_t)v48);
        v1 = v39;
    }
}
