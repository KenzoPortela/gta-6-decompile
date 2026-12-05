#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140067a10.h"
#include "unsorted/140006180.h"

void *sub_140067a10(struct s_140067a10_0 *a1, uint32_t a2)
{
    void *v1, *v11;
    uint32_t v2, v3, v5, v6, v7, v8, v12, v14, v17, v19, v20, v21, v22, v24, v25, v30, v37, v39, v41;
    bool v4, v13, v15, v23, v28, v31, v32, v35, v38, v43, v47;
    uint64_t v9, v10, v16, v18, v29, v36;
    int64_t v26, v27, v33, v34, v40, v42, v44, v45, v46;
    uint64_t local_48;

    if (a2 == -1) {
        v1 = NULL;
    } else {
        v2 = a1->f0x78240_32;
        for (;;) {
        continue_b2:
            if ((v2 & 0x1ff0000) == 0) {
                v3 = a1->f0x78240_32;
                v4 = v2 == v3;
                a1->f0x78240_32 = v4 ? v2 + 1 : v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                v5 = a1->f0x77238_32;
                if (v5 == 0) {
                    v1 = NULL;
                } else {
                    v6 = v5 - 1;
                    v7 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                    v9 = (uint64_t)a1 + 0x77240;
                    v10 = ((v8 >> 16) ^ v8) & v6;
                    v11 = (void *)a1 + (v10 << 3) + 0x77240;
                    v12 = *(uint32_u *)v11;
                    v13 = v12 == -1;
                    if (((v12 == a2) | v13) != 0) {
                        if (v13) {
                            v1 = NULL;
                            goto L_b34;
                        }
                    } else {
                        do {
                            v10 = (uint32_t)(((uint64_t)a1 + 0x77248 + (v10 << 3) - v9) >> 3) & v6;
                            v11 = (void *)(v9 + (v10 << 3));
                            v14 = *(uint32_u *)v11;
                            v15 = v14 == -1;
                        } while (!v15 && v14 != a2);
                        if (v15) {
                            v1 = NULL;
                            goto L_b34;
                        }
                    }
                    v16 = (uint64_t)v11 - v9;
                    if (v5 == (uint32_t)(v16 >> 3)) {
                        v1 = NULL;
                    } else {
                        v17 = v16 >> 3;
                        for (;;) {
                            v18 = (uint64_t)v17 << 3;
                            if (*(uint32_u *)(v9 + v18) != -1) break;
                            v19 = v17 + 1;
                            if (v5 == v19) {
                                v1 = NULL;
                                goto L_b34;
                            }
                            v17 = v19;
                        }
                        if (v17 != v5) {
                            v1 = (void *)a1 + (uint64_t)*(uint16_u *)((void *)a1 + v18 + 0x77244) * 1792 + 16;
                        } else {
                            v1 = NULL;
                        }
                    }
                }
            L_b34:
                v20 = a1->f0x78240_32 - 1;
                a1->f0x78240_32 = v20;
                if ((uint8_t)v20 != 0) break;
                if ((v20 & 0xff0000) == 0) {
                    if ((v20 & 0xff00) == 0) break;
                    v21 = a1->f0x78240_32;
                    for (;;) {
                        v22 = a1->f0x78240_32;
                        v23 = v21 == v22;
                        a1->f0x78240_32 = v23 ? v21 & 0xffff00ff : v22;
                        v24 = v23 ? (uint64_t)v21 : (uint64_t)v22;
                        if (v21 != v22) {
                            v21 = v24;
                        } else {
                            break;
                        }
                    }
                    v25 = (v24 >> 8) & 0xff;
                    if (v25 == 0) break;
                    v26 = a1->f0x78248_64;
                    local_48 = v26;
                    for (;;) {
                        if (v26 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 0x78248, v25, &local_48) != 0) {
                                return v1;
                            }
                            v26 = local_48;
                        } else {
                            v27 = a1->f0x78248_64;
                            v28 = v26 == v27;
                            a1->f0x78248_64 = v28 ? v26 + ((uint64_t)v25 << 32) : (uint64_t)v27;
                            v26 = v28 ? v26 : v27;
                            if (local_48 == (uint64_t)v26) {
                                return v1;
                            }
                            local_48 = v26;
                        }
                    }
                }
                v29 = v20;
                do {
                    if (((uint32_t)v29 & 0xff0000) == 0) {
                        return v1;
                    }
                    v30 = a1->f0x78240_32;
                    v31 = (uint32_t)v29 == v30;
                    a1->f0x78240_32 = v31 ? (uint32_t)(v29 - 0x10000) : v30;
                    v32 = (uint32_t)v29 != v30;
                    if (v32) {
                        v29 = v31 ? (uint64_t)(uint32_t)v29 : (uint64_t)v30;
                    } else {
                        v33 = a1->f0x78250_64;
                        for (;;) {
                            local_48 = v33;
                            for (;;) {
                                if (v33 > -1) {
                                    v34 = a1->f0x78250_64;
                                    v35 = v33 == v34;
                                    a1->f0x78250_64 = v35 ? v33 + 4294967296 : v34;
                                    v33 = v35 ? v33 : v34;
                                    if (local_48 == (uint64_t)v33) goto break_b48;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0((void *)a1 + 0x78250, 1, &local_48) != 0) goto break_b48;
                                v33 = local_48;
                            }
                        }
                    }
                break_b48:;
                } while (v32);
                break;
            }
            v36 = v2;
            v37 = a1->f0x78240_32;
            v38 = v2 == v37;
            a1->f0x78240_32 = v38 ? v2 + 256 : v37;
            if (v2 != v37) {
                v2 = v38 ? v36 : (uint64_t)v37;
                continue;
            }
            v39 = ((uint32_t)a1->f0x78248_64 >> 7) & 0xffffff;
            v40 = a1->f0x78248_64;
            v41 = v39;
            while (v41 != 0) {
                if (v40 < 4294967296) {
                    pause();
                    v40 = a1->f0x78248_64;
                } else {
                    v42 = a1->f0x78248_64;
                    v43 = v40 == v42;
                    a1->f0x78248_64 = v43 ? v40 + -4294967296 : v42;
                    v44 = v43 ? v40 : v42;
                    if (v40 == v44) {
                        v2 = v36;
                        goto continue_b2;
                    }
                    v40 = v44;
                }
                v41 = v41 - 1;
            }
            v45 = a1->f0x78248_64;
            do {
                local_48 = v45;
                for (; v45 <= 4294967295; v45 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 0x78248, 1, &local_48) != 0) {
                        v2 = v36;
                        goto continue_b2;
                    }
                }
                v46 = a1->f0x78248_64;
                v47 = v45 == v46;
                a1->f0x78248_64 = v47 ? v45 + -4294967296 : v46;
                v45 = v47 ? v45 : v46;
            } while (local_48 != (uint64_t)v45);
            v2 = v36;
        }
    }
    return v1;
}
