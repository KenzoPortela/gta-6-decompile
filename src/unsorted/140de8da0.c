#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140de8da0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400c3d00.h"
#include "unsorted/14014a8e0.h"
#include "unsorted/14025e3c0.h"
#include "unsorted/140283e20.h"
#include "unsorted/1402bc2a0.h"
#include "unsorted/1402bcb50.h"
#include "unsorted/1402bf850.h"
#include "unsorted/140d45dd0.h"
#include "unsorted/140de9360.h"
#include "unsorted/140ea7550.h"
#include "unsorted/1420feac0.h"
#include "unsorted/145159190.h"
#include "unsorted/14518ae00.h"

void sub_140de8da0(struct s_140de8da0_0 *a1, struct s_140de8da0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v9, v10, v11, v24, v25, v28, v29, v33, v35, v40, v47, v48, v50, v55, v56, v59, v60,
        v61, v63, v65;
    struct s_140de8da0_32 *v3;
    struct s_140de8da0_46 *v4;
    struct s_140d466f0_0 *v5;
    struct s_140de8da0_33 *v6;
    struct s_140de8da0_34 *v7;
    bool v8, v58;
    int64_t v12;
    void *v13, *v14, *v16, *v20, *v23, *v32, *v37, *v41, *v43, *v53, *v62;
    uint32_t v15, v17, v18, v22, v42, v44, v45, v46, v49, v54, v64;
    int32_t v19, v34, v52;
    struct s_140de8da0_36 *v21;
    struct s_140de9360_0 *v26;
    struct s_140de8da0_47 *v27;
    struct s_140de8da0_38 *v30;
    uint16_t v31;
    struct s_140de8da0_41 *v36;
    struct class_146638f90 *v38;
    struct s_140de8da0_42 *v39;
    struct s_140de8da0_43 *v51;
    struct s_140de8da0_45 *v57;
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a3 << 4;
    v2 = a1->f0x0_64 + v1;
    v3 = *(ptr_u *)v2;
    if ((int16_t)v3->f0x6a_16 < 0) {
        v4 = *(ptr_u *)(a2->f0x20_64 + 16);
        sub_1402bf850(v4->f0x54b0_64, v4->f0x54b8_64, v3, a2); return;
    }
    v5 = (struct s_140d466f0_0 *)VCALL(a2, 71)(a2, a2, v3);
    v6 = *(ptr_u *)v2;
    v7 = (struct s_140de8da0_34 *)sub_145159650(v6);
    v8 = v7 == NULL;
    if (!v8) {
        v7->f0x18_64 = v7->f0x18_64 + 1;
    }
    if (a3 == 0) {
        *(uint32_u *)(v2 + 8) = 0;
        v9 = 0;
    } else {
        v10 = a3 - 1;
        v11 = a1->f0x8_64 - 1;
        v12 = v10 < v11 ? v10 : v11;
        if (v12 >= 0) {
            v13 = (void *)a1->f0x0_64;
            v14 = v13 + (v12 << 4) + 8;
            for (;;) {
                v15 = *(uint32_u *)v14;
                if (v15 == -1) goto continue_140de921c;
                v16 = v13 + (v12 << 4);
                if (*(uint16_u *)(*(uint64_u *)v16 + 104) != 0 || *(uint32_u *)(v16 + 12) != -1) {
                    if (v12 == 0) {
                        v17 = 0;
                    } else {
                        v17 = 0;
                        for (;;) {
                            if (*(uint32_u *)(v14 + 4) != -1) {
                                v18 = *(uint32_u *)v14;
                            } else {
                                if (*(uint32_u *)v14 != -1) break;
                                v18 = 0xffffffff;
                            }
                            v17 = v17 + (v18 != -1);
                            if (v12 == 1) {
                                v12 = 0;
                                break;
                            }
                            v14 = v14 - 16;
                            v12 = v12 - 1;
                        }
                    }
                    v19 = v6->f0x2c_32;
                    v20 = v13 + (v12 << 4);
                    v21 = *(ptr_u *)v20;
                    if (v19 <= v21->f0x68_16 && (v19 == -1 || v19 > (int32_t)v21->f0x2c_32)) {
                        v22 = *(uint32_u *)(v20 + 8);
                        *(uint32_u *)(v2 + 8) = v22;
                        local_80 = v22;
                        v23 = (void *)(v2 + 12);
                        *(uint32_u *)v23 = v17;
                        v24 = sub_145159620(v5) + 144;
                        v25 = *(uint64_u *)v24;
                        v26 = *(ptr_u *)((((uint8_t)v25 & 1) == 0 ? v24 : (v25 & 0xfffffffffffffffe) + 16) + ((uint64_t)v22 << 3));
                        if (v6->f0x68_16 != 0) {
                            v27 = (struct s_140de8da0_47 *)sub_1420feac0(sub_140ebab30(*(uint64_u *)(a2->f0x20_64 + 16)));
                            sub_140eb5f40(v27, v7);
                            sub_140de9360(v26, *(uint32_u *)v23, v27);
                            v28 = v27->f0x18_64;
                            v27->f0x18_64 = v28 - 1;
                            if (v28 == 1) {
                                sub_1402bd1e0(v27);
                            }
                        } else {
                            sub_140de9360(v26, *(uint32_u *)v23, v7);
                        }
                        v29 = a1->f0x8_64;
                        if (a3 + 1 >= v29) goto L_b14;
                        v30 = *(ptr_u *)v20;
                        v31 = v30->f0x68_16;
                        v32 = (void *)(v1 + a1->f0x0_64 + 28);
                        v33 = ~a3 + v29;
                        for (;;) {
                            v34 = *(uint32_u *)(*(uint64_u *)(v32 - 12) + 44);
                            if (v34 > v31 || (v34 != -1 && v34 <= (int32_t)v30->f0x2c_32)) goto L_b14;
                            if (*(uint32_u *)(v32 - 4) != -1) {
                                *(uint32_u *)v32 = *(uint32_u *)v32 + 1;
                            }
                            if (v33 == 1) goto L_b14;
                            v32 = v32 + 16;
                            v33 = v33 - 1;
                        }
                    }
                }
                v9 = (uint64_t)v15 + 1;
                *(uint32_u *)(v2 + 8) = v9;
                goto L_b10;
            continue_140de921c:
                if (v12 > 0) {
                    v14 = v14 - 16;
                    v12 = v12 - 1;
                } else {
                    break;
                }
            }
        }
        *(uint32_u *)(v2 + 8) = 0;
        v9 = 0;
    L_b10:;
    }
    v35 = a3 + 1;
    if (v6->f0x68_16 != 0) {
        v36 = (struct s_140de8da0_41 *)sub_140ebab30(*(uint64_u *)(a2->f0x20_64 + 16));
        v37 = (void *)v36->f0x28_64;
        local_80 = (uint64_t)v36;
        v38 = (struct class_146638f90 *)VCALL(v37, 10)(v37, 160, 0);
        local_68 = (uint64_t)v5;
        if (v38 != NULL) {
            v38->f0x8_32 = 0x10002;
            *(v256_u *)&v38->f0x10_32 = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v38 + 32) = v256(0, 0, 0, 0);
            v38->f0x10_32 = 0x3f800000;
            v38->f0x24_32 = 0x3f800000;
            v38->f0x38_32 = 0x3f800000;
            *(uint128_u *)((void *)v38 + 64) = 0;
            sub_14518ae00((void *)v38 + 80);
            *(v256_u *)((void *)v38 + 112) = v256(0, 0, 0, 0);
            v38->vt = (void *)&g_146638f90;
            *(uint128_u *)((void *)v38 + 144) = 0;
        }
        v39 = (struct s_140de8da0_42 *)sub_140284bd0(v36, v38);
        sub_140eb5f40(v39, v7);
        v40 = a1->f0x8_64;
        if (v35 < v40) {
            v41 = (void *)a1->f0x0_64;
            v42 = *(uint32_u *)(v41 + (v35 << 4) + 8);
            if (v42 == -1) {
                v43 = v41 + v1 + 40;
                for (;;) {
                    if (2 - v40 + v35 == 1) {
                        v35 = v40;
                        v44 = 1;
                        goto L_b48;
                    }
                    v45 = *(uint32_u *)v43;
                    v35 = v35 + 1;
                    if (v45 != -1) {
                        v46 = v45;
                        break;
                    }
                    v43 = v43 + 16;
                }
            } else {
                v46 = v42;
            }
            if (v35 >= v40) {
                v44 = 1;
            } else {
                v47 = v46;
                v48 = (v35 << 4) | 0xc;
                v49 = 0;
                v44 = 1;
                for (;;) {
                    v50 = a1->f0x0_64 + v48;
                    v51 = *(ptr_u *)(v50 - 12);
                    v52 = v51->f0x2c_32;
                    if (v52 > v6->f0x68_16 || v52 <= (int32_t)v6->f0x2c_32 || v51->f0x68_16 != 0) break;
                    v53 = (void *)(v50 - 4);
                    v54 = *(uint32_u *)v53;
                    local_78 = v47;
                    local_6c = v49;
                    local_80 = v48;
                    if (v54 == -1) {
                        v49 = v49;
                    } else {
                        v55 = sub_145159620(v5) + 144;
                        v56 = *(uint64_u *)v55;
                        v57 = *(ptr_u *)((((uint8_t)v56 & 1) == 0 ? v55 : (v56 & 0xfffffffffffffffe) + 16) + (v47 << 3));
                        v58 = v57 == NULL;
                        if (!v58) {
                            v57->f0x18_64 = v57->f0x18_64 + 1;
                        }
                        local_60 = (uint64_t)v57;
                        sub_140d466f0(v5, v47, 1);
                        *(uint32_u *)v53 = *(uint32_u *)(v2 + 8);
                        *(uint32_u *)v50 = v49;
                        sub_140de9360(v39, v49, v57);
                        if (!v58) {
                            v59 = v57->f0x18_64;
                            v57->f0x18_64 = v59 - 1;
                            if (v59 == 1) {
                                sub_1402bd1e0(v57);
                            }
                        }
                        v49 = v49 + 1;
                        v44 = v44 - 1;
                    }
                    v35 = v35 + 1;
                    if (v35 >= a1->f0x8_64) break;
                    v48 = v48 + 16;
                }
            }
        } else {
            v44 = 1;
        }
    L_b48:
        sub_140de9360(v5, *(uint32_u *)(v2 + 8), v39);
        v60 = v39->f0x18_64;
        v39->f0x18_64 = v60 - 1;
        if (v60 == 1) {
            sub_1402bd1e0(v39);
        }
    } else {
        sub_140de9360(v5, v9, v7);
        v44 = 1;
    }
    v61 = a1->f0x8_64;
    if (v61 > v35) {
        v62 = (void *)((v35 << 4) + a1->f0x0_64 + 8);
        v63 = v61 - v35;
        for (;;) {
            v64 = *(uint32_u *)v62;
            if (v64 != -1) {
                *(uint32_u *)v62 = v64 + v44;
            }
            if (v63 == 1) break;
            v62 = v62 + 16;
            v63 = v63 - 1;
        }
    }
L_b14:
    if (!v8) {
        v65 = v7->f0x18_64;
        v7->f0x18_64 = v65 - 1;
        if (v65 == 1) {
            sub_1402bd1e0(v7); return;
        }
    }
    return;
}
