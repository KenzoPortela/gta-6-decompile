#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402abbd0.h"
#include "unsorted/140006180.h"
#include "unsorted/1402a1be0.h"
#include "unsorted/140322d70.h"
#include "unsorted/142125280.h"
#include "unsorted/1455d9c30.h"

int8_t sub_1402abbd0(struct s_1402abbd0_0 *a1, struct s_1402abbd0_1 *a2, void *a3, uint16_t a4, uint8_t a5)
{
    uint16_t v1, v2, v3;
    uint8_t v4;
    uint64_t v5, v9, v10, v12, v13, v16, v17, v21, v35, v40, v47, v59, v62, v63, v64;
    bool v6, v8, v23, v25, v31, v38, v43, v51, v53, v57;
    int64_t v7, v28, v30, v32, v33, v37, v46, v50, v54, v56;
    void *v11, *v14, *v18, *v26, *v34, *v36, *v48, *v49, *v55, *v58;
    int32_t v15, v19, v61;
    uint32_t v20, v22, v24, v27, v29, v39, v41, v42, v44, v45, v52, v60, v65, v66;
    uint8_t local_78[56];

    v1 = a4 + 1;
    v2 = *(uint16_u *)(*(uint64_u *)a3 + ((uint64_t)a4 << 3) + 6) == 0;
    v3 = v1 - v2;
    if (v1 == v2) {
        return v3 != 0;
    }
    v4 = a5;
    a2->f0x14_32 = a2->f0x14_32 + v3;
    *(uint32_u *)&local_78[44] = v3;
    v5 = (uint32_t)(v4 ^ 1) << 2;
    v6 = v4 != 0;
    v7 = v6 ? (uint64_t)0x5ad8 : 0x72e0;
    v8 = a2->f0x8c_8 != 0;
    v9 = v8 ? (uint64_t)a1 + 1960 : (uint64_t)a1 + 40;
    v10 = v8 ? v5 + 0x8ae8 : v5 | 0x5ad0;
    v11 = (void *)a1 + (v8 ? (uint64_t)v7 : (v6 ? (uint64_t)0x2ac0 : 0x42c8));
    *(uint64_u *)&local_78[48] = v9;
    if (v4 == 0) {
        v12 = 0;
        do {
            v13 = *(uint64_u *)a3 + (v12 << 3);
            *(uint16_u *)v13 = a2->f0x74_32 + 1;
            v14 = (void *)a1 + v10;
            v15 = *(uint32_u *)v14 + 1;
            *(uint32_u *)v14 = v15;
            if (v15 > 512) {
                *(uint32_u *)v14 = *(uint32_u *)v14 - 1;
                sub_140322d70(a1, *(uint64_u *)v13, 0, 0);
            } else {
                sub_1455d9c30(v11, *(uint64_u *)v13);
            }
            v12 = v12 + 1;
        } while (v3 != v12);
    } else {
        *(ptr_u *)&local_78[8] = (void *)a1 + 0x2aa0;
        *(ptr_u *)&local_78[32] = (void *)a1 + 0x2aa8;
        v16 = 0;
        do {
            v17 = *(uint64_u *)a3 + (v16 << 3);
            *(uint16_u *)v17 = a2->f0x74_32 + 1;
            v18 = (void *)a1 + v10;
            v19 = *(uint32_u *)v18 + 1;
            *(uint32_u *)v18 = v19;
            if (v19 > 512) {
                *(uint32_u *)v18 = *(uint32_u *)v18 - 1;
                v20 = a1->f0x2a98_32;
                for (;;) {
                    v21 = v20;
                    if ((v20 & 0x1ff0000) == 0) {
                        v22 = a1->f0x2a98_32;
                        v23 = v20 == v22;
                        a1->f0x2a98_32 = v23 ? v20 + 1 : v22;
                        if (v20 == v22) break;
                        v20 = v23 ? v21 : (uint64_t)v22;
                    } else {
                        v24 = a1->f0x2a98_32;
                        v25 = v20 == v24;
                        a1->f0x2a98_32 = v25 ? v20 + 256 : v24;
                        if (v20 != v24) {
                            v20 = v25 ? v21 : (uint64_t)v24;
                            continue;
                        }
                        v26 = *(ptr_u *)&local_78[8];
                        v27 = ((uint32_t)*(uint64_u *)v26 >> 7) & 0xffffff;
                        if (v27 != 0) {
                            v28 = *(uint64_u *)v26;
                            v29 = v27;
                            for (;;) {
                                if (v28 < 4294967296) {
                                    pause();
                                    v28 = *(uint64_u *)*(uint64_u *)&local_78[8];
                                } else {
                                    v9 = *(uint64_u *)&local_78[8];
                                    v7 = v28 + -4294967296;
                                    v30 = *(uint64_u *)v9;
                                    v31 = v28 == v30;
                                    *(uint64_u *)v9 = v31 ? v7 : v30;
                                    v32 = v31 ? v28 : v30;
                                    if (v28 == v32) goto L_b24;
                                    v28 = v32;
                                }
                                if (v29 == 1) break;
                                v29 = v29 - 1;
                            }
                        }
                        v33 = *(uint64_u *)*(uint64_u *)&local_78[8];
                        do {
                            *(uint64_u *)local_78 = v33;
                            for (; v33 <= 4294967295; v33 = *(uint64_u *)local_78, v7 = __clobbered_r8, v9 = __clobbered_r9) {
                                v34 = *(ptr_u *)&local_78[8];
                                *(uint64_u *)&local_78[16] = v21;
                                v35 = sub_140006180(v34, 1, local_78);
                                v21 = *(uint64_u *)&local_78[16];
                                if ((uint8_t)v35 != 0) {
                                    v7 = __clobbered_r8;
                                    v9 = __clobbered_r9;
                                    goto L_b24;
                                }
                            }
                            v36 = *(ptr_u *)&local_78[8];
                            v37 = *(uint64_u *)v36;
                            v38 = v33 == v37;
                            *(uint64_u *)v36 = v38 ? v33 + -4294967296 : v37;
                            v33 = v38 ? v33 : v37;
                        } while (*(uint64_u *)local_78 != (uint64_t)v33);
                    L_b24:
                        v20 = v21;
                    }
                }
                if (a1->f0x2ab0_8 == 0) {
                    v39 = a1->f0x2a98_32 - 1;
                    a1->f0x2a98_32 = v39;
                    if ((uint8_t)v39 == 0) {
                        if ((v39 & 0xff0000) == 0) {
                            if ((v39 & 0xff00) == 0) {
                                v40 = v39;
                            } else {
                                v41 = a1->f0x2a98_32;
                                for (;;) {
                                    v42 = a1->f0x2a98_32;
                                    v43 = v41 == v42;
                                    a1->f0x2a98_32 = v43 ? v41 & 0xffff00ff : v42;
                                    v44 = v43 ? (uint64_t)v41 : (uint64_t)v42;
                                    if (v41 != v42) {
                                        v41 = v44;
                                    } else {
                                        break;
                                    }
                                }
                                v45 = (v44 >> 8) & 0xff;
                                if (v45 == 0) {
                                    v40 = v39;
                                } else {
                                    v46 = *(uint64_u *)*(uint64_u *)&local_78[8];
                                    *(uint64_u *)local_78 = v46;
                                    v47 = (uint64_t)v45 << 32;
                                    v40 = v45;
                                    for (;;) {
                                        if (v46 < 0) {
                                            *(uint64_u *)&local_78[24] = v47;
                                            v48 = *(ptr_u *)&local_78[8];
                                            *(uint64_u *)&local_78[16] = v40;
                                            if ((uint8_t)sub_1400062d0(v48, v40, local_78) != 0) {
                                                v40 = __clobbered_r8;
                                                break;
                                            }
                                            v46 = *(uint64_u *)local_78;
                                            v47 = *(uint64_u *)&local_78[24];
                                            v40 = *(uint64_u *)&local_78[16];
                                        } else {
                                            v49 = *(ptr_u *)&local_78[8];
                                            v50 = *(uint64_u *)v49;
                                            v51 = v46 == v50;
                                            *(uint64_u *)v49 = v51 ? v47 + v46 : (uint64_t)v50;
                                            v46 = v51 ? v46 : v50;
                                            if (*(uint64_u *)local_78 == (uint64_t)v46) break;
                                            *(uint64_u *)local_78 = v46;
                                        }
                                    }
                                }
                            }
                        } else {
                            v40 = v39;
                            for (;;) {
                                if (((uint32_t)v40 & 0xff0000) == 0) break;
                                v52 = a1->f0x2a98_32;
                                v53 = (uint32_t)v40 == v52;
                                a1->f0x2a98_32 = v53 ? (uint32_t)(v40 - 0x10000) : v52;
                                v9 = (v9 & 0xffffffffffffff00) | (uint8_t)v53;
                                if ((uint32_t)v40 != v52) {
                                    v40 = v53 ? (uint64_t)(uint32_t)v40 : (uint64_t)v52;
                                } else {
                                    v54 = *(uint64_u *)*(uint64_u *)&local_78[32];
                                    for (;;) {
                                        *(uint64_u *)local_78 = v54;
                                        for (;;) {
                                            if (v54 > -1) {
                                                v55 = *(ptr_u *)&local_78[32];
                                                v56 = *(uint64_u *)v55;
                                                v57 = v54 == v56;
                                                *(uint64_u *)v55 = v57 ? v54 + 4294967296 : v56;
                                                v54 = v57 ? v54 : v56;
                                                if (*(uint64_u *)local_78 == (uint64_t)v54) goto break_b41;
                                                break;
                                            }
                                            v58 = *(ptr_u *)&local_78[32];
                                            *(uint64_u *)&local_78[16] = v40;
                                            *(uint8_t *)&local_78[24] = v9;
                                            v59 = sub_1400062d0(v58, 1, local_78);
                                            v9 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)&local_78[24];
                                            v40 = *(uint64_u *)&local_78[16];
                                            if ((uint8_t)v59 != 0) goto break_b41;
                                            v54 = *(uint64_u *)local_78;
                                        }
                                    }
                                }
                            break_b41:
                                if ((uint8_t)v9 != 0) break;
                            }
                        }
                    } else {
                        v40 = v39;
                    }
                    v60 = *(uint32_u *)&g_14a95ddb8;
                    v61 = v60 + 1;
                    *(uint32_u *)&g_14a95ddb8 = v61;
                    if (!((v60 == -1) | ((v61 < 0) ^ add_overflow_s32(v60, 1)))) {
                        sub_1402a1be0(*(uint64_u *)&g_14a95ddc0, 1);
                        *(uint32_u *)&g_14a95ddbc = *(uint32_u *)&g_14a95ddbc - 1;
                        v40 = __clobbered_r8;
                    }
                    v62 = *(uint64_u *)v17;
                    v63 = (v40 & 0xffffffffffffff00) | 1;
                    v64 = 0;
                } else {
                    v62 = *(uint64_u *)v17;
                    v63 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                    v64 = (v9 & 0xffffffffffffff00) | 1;
                }
                sub_140322d70(a1, v62, v63, v64);
            } else {
                sub_1455d9c30(v11, *(uint64_u *)v17);
            }
            v16 = v16 + 1;
            v7 = __clobbered_r8;
            v9 = __clobbered_r9;
        } while (v16 != v3);
    }
    v65 = *(uint32_u *)&local_78[44];
    if (v65 == 1) {
        v66 = v65;
    } else {
        sub_142125280(*(uint64_u *)&local_78[48], v65 - 1);
        v66 = v65;
    }
    return v66 != 0;
}
