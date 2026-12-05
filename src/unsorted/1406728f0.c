#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406728f0.h"
#include "unsorted/140006180.h"

int8_t sub_1406728f0(struct s_1406728f0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t r11;
    uint32_t v1, v3, v5, v8, v9, v10, v13, v15, v18, v22, v40, v41, v42, v44, v45, v50, v56, v58, v60;
    uint64_t v2, v6, v7, v11, v14, v23, v24, v27, v28, v29, v31, v32, v33, v35, v36, v37, v39, v49;
    bool v4, v30, v34, v38, v43, v48, v51, v52, v55, v57, v62, v66;
    void *v12, *v19, *v20, *v21, *v26;
    uint8_t v16, v17, v25;
    int64_t v46, v47, v53, v54, v59, v61, v63, v64, v65;
    uint64_t local_48;

    v1 = a1->f0x108_32;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x1ff0000) == 0) {
            v3 = a1->f0x108_32;
            v4 = v1 == v3;
            a1->f0x108_32 = v4 ? v1 + 1 : v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = a1->f0x48_32;
            if (a2 == 0 || v5 == 0) {
                v6 = v5;
                v7 = a1->f0x50_64;
            } else {
                v8 = v5 - 1;
                v9 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                v7 = a1->f0x50_64;
                v11 = ((v10 >> 16) ^ v10) & v8;
                v12 = (void *)(v7 + v11 * 104);
                v13 = *(uint32_u *)v12;
                if (((v13 == a2) | (v13 == 0)) == 0) {
                    do {
                        v11 = ((uint32_t)((v11 * 104 + (v7 + 104) - v7) >> 3) * 0xc4ec4ec5) & v8;
                        v14 = v11 * 104;
                        v12 = (void *)(v7 + v14);
                        v15 = *(uint32_u *)v12;
                        v16 = v15 != 0;
                    } while ((v16 & (v15 != a2)) != 0);
                    v17 = v16;
                } else {
                    v17 = v13 != 0;
                }
                if (v17 == 0) {
                    v6 = v5;
                } else {
                    v18 = (uint32_t)(((uint64_t)v12 - v7) >> 3) * 0xc4ec4ec5;
                    for (;;) {
                        if (v5 == v18) {
                            v6 = v5;
                            break;
                        }
                        v6 = v18;
                        if (*(uint32_u *)(v7 + v6 * 104) != 0) break;
                        v18 = v18 + 1;
                    }
                }
            }
            v19 = (void *)(v7 + (uint64_t)(uint32_t)v6 * 104);
            v20 = v19 + 8;
            v21 = v19 + 32;
            v22 = (a3 - *(uint64_u *)v20) / *(uint64_u *)v21;
            v23 = *(uint64_u *)(v19 + 72) + ((uint64_t)(v22 >> 5) << 2);
            *(uint32_u *)v23 = *(uint32_u *)v23 | ((uint32_t)1 << ((uint8_t)v22 & 0x1f));
            v24 = *(uint64_u *)v21;
            v25 = *(uint8_t *)(v19 + 47);
            v26 = v19 + 16;
            v27 = v22 * v24 + *(uint64_u *)v20 + v24;
            v28 = *(uint64_u *)v26;
            while (v28 < v27) {
                v29 = *(uint64_u *)v26;
                v30 = v28 == v29;
                *(uint64_u *)v26 = v30 ? v27 : v29;
                v31 = v30 ? v28 : v29;
                if (v28 == v31) break;
                v28 = v31;
            }
            v32 = a1->f0xf8_64;
            while (v32 > a3) {
                v33 = a1->f0xf8_64;
                v34 = v32 == v33;
                a1->f0xf8_64 = v34 ? a3 : v33;
                v35 = v34 ? v32 : v33;
                if (v32 == v35) break;
                v32 = v35;
            }
            v36 = a1->f0x100_64;
            while (v36 < v27) {
                v37 = a1->f0x100_64;
                v38 = v36 == v37;
                a1->f0x100_64 = v38 ? v27 : v37;
                v39 = v38 ? v36 : v37;
                if (v36 == v39) break;
                v36 = v39;
            }
            v40 = a1->f0x108_32 - 1;
            a1->f0x108_32 = v40;
            if ((uint8_t)v40 != 0) {
                return v25;
            }
            if ((v40 & 0xff0000) == 0) {
                if ((v40 & 0xff00) == 0) {
                    return v25;
                }
                v41 = a1->f0x108_32;
                for (;;) {
                    v42 = a1->f0x108_32;
                    v43 = v41 == v42;
                    a1->f0x108_32 = v43 ? v41 & 0xffff00ff : v42;
                    v44 = v43 ? (uint64_t)v41 : (uint64_t)v42;
                    if (v41 != v42) {
                        v41 = v44;
                    } else {
                        break;
                    }
                }
                v45 = (v44 >> 8) & 0xff;
                if (v45 == 0) {
                    return v25;
                }
                v46 = a1->f0x110_64;
                local_48 = v46;
                for (;;) {
                    if (v46 < 0) {
                        if ((uint8_t)sub_1400062d0((void *)a1 + 272, v45, &local_48) != 0) break;
                        v46 = local_48;
                    } else {
                        v47 = a1->f0x110_64;
                        v48 = v46 == v47;
                        a1->f0x110_64 = v48 ? v46 + ((uint64_t)v45 << 32) : (uint64_t)v47;
                        v46 = v48 ? v46 : v47;
                        if (local_48 == (uint64_t)v46) break;
                        local_48 = v46;
                    }
                }
            } else {
                v49 = v40;
                do {
                    if (((uint32_t)v49 & 0xff0000) == 0) {
                        return v25;
                    }
                    v50 = a1->f0x108_32;
                    v51 = (uint32_t)v49 == v50;
                    a1->f0x108_32 = v51 ? (uint32_t)(v49 - 0x10000) : v50;
                    v52 = (uint32_t)v49 != v50;
                    if (v52) {
                        v49 = v51 ? (uint64_t)(uint32_t)v49 : (uint64_t)v50;
                    } else {
                        v53 = a1->f0x118_64;
                        for (;;) {
                            local_48 = v53;
                            for (;;) {
                                if (v53 > -1) {
                                    v54 = a1->f0x118_64;
                                    v55 = v53 == v54;
                                    a1->f0x118_64 = v55 ? v53 + 4294967296 : v54;
                                    v53 = v55 ? v53 : v54;
                                    if (local_48 == (uint64_t)v53) goto break_b52;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 280, 1, &local_48) != 0) goto break_b52;
                                v53 = local_48;
                            }
                        }
                    }
                break_b52:;
                } while (v52);
            }
            return v25;
        }
        v56 = a1->f0x108_32;
        v57 = v1 == v56;
        a1->f0x108_32 = v57 ? v1 + 256 : v56;
        if (v1 != v56) {
            v1 = v57 ? v2 : (uint64_t)v56;
            continue;
        }
        v58 = ((uint32_t)a1->f0x110_64 >> 7) & 0xffffff;
        v59 = a1->f0x110_64;
        v60 = v58;
        while (v60 != 0) {
            if (v59 < 4294967296) {
                pause();
                v59 = a1->f0x110_64;
            } else {
                v61 = a1->f0x110_64;
                v62 = v59 == v61;
                a1->f0x110_64 = v62 ? v59 + -4294967296 : v61;
                v63 = v62 ? v59 : v61;
                if (v59 == v63) goto L_b17;
                v59 = v63;
            }
            v60 = v60 - 1;
        }
        v64 = a1->f0x110_64;
        do {
            local_48 = v64;
            for (; v64 <= 4294967295; v64 = local_48, r11 = __clobbered_r11) {
                if ((uint8_t)sub_140006180((void *)a1 + 272, 1, &local_48) != 0) {
                    r11 = __clobbered_r11;
                    goto L_b17;
                }
            }
            v65 = a1->f0x110_64;
            v66 = v64 == v65;
            a1->f0x110_64 = v66 ? v64 + -4294967296 : v65;
            v64 = v66 ? v64 : v65;
        } while (local_48 != (uint64_t)v64);
    L_b17:
        v1 = v2;
    }
}
