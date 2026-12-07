#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14497df60.h"
#include "americas/src/sub_story/game/renderer/renderer_141962470.h"

void sub_14497df60(struct s_14497df60_0 *a1)
{
    uint64_t r14;
    uint64_t rbx;
    uint128_t xmm0;
    uint128_t ymm0h;
    uint64_t v1, v2, v7, v29, v30, v42, v46, v47, v50, v51, v54, v55, v59, v62;
    int32_t v3, v4, v9, v12, v13, v17, v33, v43, v56;
    v256_t v5, v6;
    uint32_t v8, v10, v15, v19, v21, v23, v24, v25, v26, v28, v32, v35, v37, v38, v39, v41, v45, v49,
        v53, v58;
    void *v11, *v14, *v16, *v18, *v20, *v27, *v31, *v34, *v36, *v44, *v48, *v52, *v57, *v61, *v64;
    uint8_t v22;
    bool v40;
    int64_t v60, v63;
    uint8_t local_aa8[72];
    uint8_t local_a5a[18];
    uint8_t local_a48[2568];

    if ((int32_t)a1->f0xf0_32 <= 0) {
        *(uint64_u *)(a1->f0x0_64 + 40) = 19;
        xmm0 = VCALL(a1, 0)(a1,   &ymm0h);
    }
    v1 = a1->f0xf8_64;
    if (*(uint32_u *)(v1 + 20) != 0 || *(uint32_u *)(v1 + 24) != 63) {
        a1->f0x124_8 = 1;
        v2 = (rbx & 0xffffffffffffff00) | 1;
        v3 = a1->f0x4c_32;
        if (v3 < 1) {
            v4 = v3;
        } else {
            v5 = concat256_128(ymm0h, xmm0);
            v6 = v_eq32x8(v5, v5);
            v7 = (uint64_t)local_a48;
            v8 = v3;
            do {
                *(v256_u *)(v7 + 224) = v6;
                *(v256_u *)(v7 + 192) = v6;
                *(v256_u *)(v7 + 160) = v6;
                *(v256_u *)(v7 + 128) = v6;
                *(v256_u *)(v7 + 96) = v6;
                *(v256_u *)(v7 + 64) = v6;
                *(v256_u *)(v7 + 32) = v6;
                *(v256_u *)v7 = v6;
                v7 = v7 + 256;
                v8 = v8 - 1;
            } while (v8 != 0);
            v4 = v3;
        }
    } else {
        a1->f0x124_8 = 0;
        v9 = a1->f0x4c_32;
        if (v9 < 1) {
            v2 = 0;
            v4 = v9;
        } else {
            memset(local_a5a, 0, (int64_t)v9);
            v2 = 0;
            v4 = v9;
        }
    }
    if ((int32_t)a1->f0xf0_32 >= 1) {
        *(uint64_u *)&local_aa8[32] = 1;
        do {
            v10 = *(uint32_u *)v1;
            *(uint64_u *)&local_aa8[48] = v10;
            if (__builtin_expect(!!(v10 - 5 <= 0xfffffffb), 1)) {
                v11 = (void *)a1->f0x0_64;
                v12 = *(uint64_u *)&local_aa8[48];
                *(uint32_u *)(v11 + 40) = 26;
                *(uint32_u *)(v11 + 44) = v12;
                *(uint32_u *)(a1->f0x0_64 + 48) = 4;
                VCALL(a1, 0)(a1);
                if (v12 < 1) {
                    r14 = 0;
                    goto L_b26;
                }
            }
            v13 = *(uint32_u *)(v1 + 4);
            if (v13 < 0 || v13 >= (int32_t)a1->f0x4c_32) {
                v14 = (void *)a1->f0x0_64;
                v15 = *(uint64_u *)&local_aa8[32];
                *(uint32_u *)(v14 + 40) = 19;
                *(uint32_u *)(v14 + 44) = v15;
                VCALL(a1, 0)(a1);
            }
            r14 = (r14 & 0xffffffffffffff00) | 1;
            if (*(uint32_u *)&local_aa8[48] != 1) {
                v2 = 1;
                do {
                    v16 = (void *)(v1 + (v2 << 2));
                    v17 = *(uint32_u *)(v16 + 4);
                    if (v17 < 0 || v17 >= (int32_t)a1->f0x4c_32) {
                        v18 = (void *)a1->f0x0_64;
                        v19 = *(uint64_u *)&local_aa8[32];
                        *(uint32_u *)(v18 + 40) = 19;
                        *(uint32_u *)(v18 + 44) = v19;
                        VCALL(a1, 0)(a1);
                    }
                    if (v17 <= *(int32_u *)v16) {
                        v20 = (void *)a1->f0x0_64;
                        v21 = *(uint64_u *)&local_aa8[32];
                        *(uint32_u *)(v20 + 40) = 19;
                        *(uint32_u *)(v20 + 44) = v21;
                        VCALL(a1, 0)(a1);
                    }
                    v2 = v2 + 1;
                } while (*(uint64_u *)&local_aa8[48] != v2);
            }
        L_b26:
            v22 = a1->f0x124_8;
            v23 = *(uint32_u *)(v1 + 24);
            v24 = *(uint32_u *)(v1 + 20);
            v25 = *(uint32_u *)(v1 + 28);
            v26 = *(uint32_u *)(v1 + 32);
            *(uint64_u *)&local_aa8[64] = v1;
            *(uint32_u *)&local_aa8[44] = v23;
            if (v22 == 0) {
                if ((v24 | v25) != 0 || *(uint32_u *)&local_aa8[44] != 63 || v26 != 0) {
                    v27 = (void *)a1->f0x0_64;
                    v28 = *(uint64_u *)&local_aa8[32];
                    *(uint32_u *)(v27 + 40) = 17;
                    *(uint32_u *)(v27 + 44) = v28;
                    VCALL(a1, 0)(a1);
                }
                if ((uint8_t)r14 == 0) goto continue_b66;
                v29 = 0;
                do {
                    v2 = *(int32_u *)(*(uint64_u *)&local_aa8[64] + (v29 << 2) + 4);
                    v30 = (uint64_t)local_aa8 + v2 + 78;
                    if (*(uint8_t *)v30 != 0) {
                        v31 = (void *)a1->f0x0_64;
                        v32 = *(uint64_u *)&local_aa8[32];
                        *(uint32_u *)(v31 + 40) = 19;
                        *(uint32_u *)(v31 + 44) = v32;
                        VCALL(a1, 0)(a1);
                    }
                    v29 = v29 + 1;
                    *(uint8_t *)v30 = 1;
                } while (*(uint64_u *)&local_aa8[48] != v29);
            } else {
                if (v24 <= 63) {
                    v33 = *(uint32_u *)&local_aa8[44];
                    if (((v26 > 10) | (v25 > 10) | ((v33 > 63) | (v33 < (int32_t)v24))) != 1) goto L_b30;
                }
                v34 = (void *)a1->f0x0_64;
                v35 = *(uint64_u *)&local_aa8[32];
                *(uint32_u *)(v34 + 40) = 17;
                *(uint32_u *)(v34 + 44) = v35;
                VCALL(a1, 0)(a1);
            L_b30:
                if (v24 == 0) {
                    if (*(uint32_u *)&local_aa8[44] == 0) goto L_b33;
                } else if (*(uint32_u *)&local_aa8[48] == 1) goto L_b33;
                v36 = (void *)a1->f0x0_64;
                v37 = *(uint64_u *)&local_aa8[32];
                *(uint32_u *)(v36 + 40) = 17;
                *(uint32_u *)(v36 + 44) = v37;
                VCALL(a1, 0)(a1);
            L_b33:
                if ((uint8_t)r14 == 0) goto continue_b66;
                v38 = *(uint32_u *)&local_aa8[44];
                v39 = v25 - 1;
                *(uint64_u *)&local_a5a[10] = (int32_t)v24;
                v40 = v26 == v39;
                *(ptr_u *)&local_aa8[56] = (void *)local_aa8 + ((int64_t)(int32_t)v24 << 2) + 96;
                v41 = v38 - v24 + 1;
                v42 = 0;
                v43 = v24;
                do {
                    v2 = (int64_t)*(int32_u *)(*(uint64_u *)&local_aa8[64] + (v42 << 2) + 4) << 8;
                    if (v43 != 0 && *(int32_u *)(local_aa8 + v2 + 96) <= -1) {
                        v44 = (void *)a1->f0x0_64;
                        v45 = *(uint64_u *)&local_aa8[32];
                        *(uint32_u *)(v44 + 40) = 17;
                        *(uint32_u *)(v44 + 44) = v45;
                        VCALL(a1, 0)(a1);
                    }
                    if (v43 > *(int32_u *)&local_aa8[44]) goto continue_b55;
                    if (v25 == 0) {
                        if (!(v26 != v39)) {
                            v2 = v2 + *(uint64_u *)&local_aa8[56];
                            v50 = 0;
                            do {
                                v51 = v2 + (v50 << 2);
                                if (*(int32_u *)v51 >= 1) {
                                    v52 = (void *)a1->f0x0_64;
                                    v53 = *(uint64_u *)&local_aa8[32];
                                    *(uint32_u *)(v52 + 40) = 17;
                                    *(uint32_u *)(v52 + 44) = v53;
                                    VCALL(a1, 0)(a1);
                                }
                                *(uint32_u *)v51 = v26;
                                v50 = v50 + 1;
                            } while (v41 != (uint32_t)v50);
                        } else {
                            v2 = v2 + *(uint64_u *)&local_aa8[56];
                            v46 = 0;
                            do {
                                v47 = v2 + (v46 << 2);
                                if (*(int32_u *)v51 >= 1) {
                                    v48 = (void *)a1->f0x0_64;
                                    v49 = *(uint64_u *)&local_aa8[32];
                                    *(uint32_u *)(v48 + 40) = 17;
                                    *(uint32_u *)(v48 + 44) = v49;
                                    VCALL(a1, 0)(a1);
                                }
                                *(uint32_u *)v47 = v26;
                                v46 = v46 + 1;
                            } while (v41 != (uint32_t)v46);
                        }
                    } else {
                        v2 = v2 + *(uint64_u *)&local_aa8[56];
                        v54 = 0;
                        do {
                            v55 = v2 + (v54 << 2);
                            v56 = *(uint32_u *)v55;
                            if (((v25 == (uint32_t)v56) & (v56 > -1) & v40) == 0) {
                                v57 = (void *)a1->f0x0_64;
                                v58 = *(uint64_u *)&local_aa8[32];
                                *(uint32_u *)(v57 + 40) = 17;
                                *(uint32_u *)(v57 + 44) = v58;
                                VCALL(a1, 0)(a1);
                            }
                            *(uint32_u *)v55 = v26;
                            v54 = v54 + 1;
                        } while (v41 != (uint32_t)v54);
                    }
                continue_b55:
                    v42 = v42 + 1;
                    v43 = *(uint64_u *)&local_a5a[10];
                } while (v42 != *(uint64_u *)&local_aa8[48]);
                r14 = v41;
            }
        continue_b66:
            v59 = *(uint64_u *)&local_aa8[32];
            v1 = *(uint64_u *)&local_aa8[64] + 36;
            *(uint64_u *)&local_aa8[32] = (uint32_t)(v59 + 1);
        } while ((int32_t)v59 < (int32_t)a1->f0xf0_32);
        v2 = (v2 & 0xffffffffffffff00) | a1->f0x124_8;
        v4 = a1->f0x4c_32;
    }
    if ((uint8_t)v2 == 0) {
        if (v4 < 1) {
            return;
        }
        v60 = 0;
        do {
            if (*(uint8_t *)(local_aa8 + v60 + 78) == 0) {
                v61 = (void *)a1->f0x0_64;
                *(uint32_u *)(v61 + 40) = 45;
                VTCALL(v61, 0)(a1);
                v4 = a1->f0x4c_32;
            }
            v60 = v60 + 1;
        } while (v60 < v4);
    } else {
        if (v4 < 1) {
            return;
        }
        v62 = (uint64_t)local_a48;
        v63 = 0;
        do {
            if (*(int32_u *)v62 <= -1) {
                v64 = (void *)a1->f0x0_64;
                *(uint32_u *)(v64 + 40) = 45;
                VTCALL(v64, 0)(a1);
                v4 = a1->f0x4c_32;
            }
            v63 = v63 + 1;
            v62 = v62 + 256;
        } while (v63 < v4);
    }
    return;
}
