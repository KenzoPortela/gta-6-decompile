#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411917b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401160a0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140275110.h"
#include "unsorted/1414af520.h"
#include "unsorted/1437e2e60.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/145647140.h"

void sub_1411917b0(struct s_1411917b0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v6, v10, v11, v12, v17, v20, v21, v24, v27, v29, v32, v33, v36, v39, v40, v43, v46, v47,
        v52;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v18, v19, v22, v23, v25, v26, v28, v30, v31, v44, v48, v49, v50,
        v54, v56, v57, v60;
    void *v13, *v14, *v15, *v34, *v35, *v41, *v42, *v45, *v51;
    struct s_1411917b0_32 *v16;
    struct s_1411917b0_33 *v37;
    int32_t v38, v53;
    bool v55;
    struct s_1411917b0_34 *v58;
    struct s_1411917b0_35 *v59;
    uint8_t local_88[8];
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0xc_32;
    *(uint32_u *)&local_70[4] = 0;
    *(uint32_u *)&local_60[4] = 0;
    *(uint32_u *)&local_50[4] = 0;
    __chkstk();
    v2 = (uint64_t)local_88 - ((((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0);
    *(uint64_u *)&local_70[8] = v2;
    *(uint32_u *)&local_80[4] = 0;
    *(uint32_u *)local_70 = v1;
    __chkstk();
    v3 = v2 - ((((uint64_t)v1 << 2) + 15) & 0xfffffffffffffff0);
    *(uint64_u *)&local_50[8] = v3;
    *(uint32_u *)local_50 = v1;
    v4 = (((uint64_t)a1->f0x1c_32 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = v3 - v4;
    *(uint64_u *)&local_60[8] = v5;
    v6 = __clobbered_r10;
    *(uint32_u *)local_60 = v6;
    __chkstk();
    v7 = v5 - v4;
    *(uint64_u *)&local_80[8] = v7;
    *(uint32_u *)local_80 = v6;
    *(ptr_u *)(v7 - 16) = local_80;
    sub_1437e51b0(a1, local_70, local_50, local_60, __unset(stack_28));
    v8 = a1->f0x3c_32 + v1;
    __chkstk();
    v9 = v7 - ((v8 << 4) + (v8 << 7));
    v10 = *(uint32_u *)&local_70[4];
    if (v10 == 0) {
        v11 = 0;
    } else {
        v12 = *(uint32_u *)&local_50[4];
        v13 = *(ptr_u *)&local_70[8];
        v14 = *(ptr_u *)&local_50[8];
        v15 = v13;
        v11 = 0;
        do {
            v16 = *(ptr_u *)v15;
            if (v12 != 0) {
                v17 = v16->f0x80_32;
                v18 = 0;
                do {
                    if (*(uint32_u *)(v14 + v18) == v17) goto continue_b18;
                    v18 = v18 + 4;
                } while ((uint64_t)v12 << 2 != v18);
            }
            v19 = v11;
            if (v11 == 0) {
                v20 = v16->f0x80_32;
            } else {
                v21 = v16->f0x80_32;
                v22 = v9;
                v23 = (v19 << 4) + (v19 << 7);
                while (*(uint32_u *)v22 != v21) {
                    if (v23 == 144) {
                        v20 = v21;
                        goto L_b13;
                    }
                    v22 = v22 + 144;
                    v23 = v23 - 144;
                }
                v24 = (uint32_t)((v22 - v9) >> 4) * 0x38e38e39;
                if (v24 != -1) {
                    v25 = v9 + (uint64_t)v24 * 144;
                    v26 = v25 + 12;
                    v27 = *(uint32_u *)v26;
                    if (v27 == *(uint32_u *)(v25 + 8)) {
                        v16->f0x98_8 = (v16->f0x98_8 & 0x77) | 0x80;
                        goto continue_b18;
                    }
                    *(uint32_u *)v26 = v27 + 1;
                    *(uint32_u *)(v25 + ((uint64_t)v27 << 2) + 16) = v16->f0x84_32;
                    v28 = v25 + 4;
                    *(uint32_u *)v28 = *(uint32_u *)v28 | v16->f0x94_16;
                    v16->f0x98_8 = (v16->f0x98_8 & 0x77) | 0x80;
                    goto continue_b18;
                }
                v20 = v21;
            }
        L_b13:
            v29 = v16->f0x84_32;
            v30 = v19 * 144 + v9;
            *(uint64_u *)v30 = ((uint64_t)v16->f0x94_16 << 32) | v20;
            v31 = v30 + 8;
            *(uint64_u *)v31 = 32;
            if (v29 == 0) {
                v32 = 0;
            } else {
                *(uint32_u *)(v30 + 16) = v29;
                v32 = 1;
            }
            *(uint32_u *)v31 = 32;
            *(uint32_u *)(v30 + 12) = v32;
            v11 = v11 + 1;
            v16->f0x98_8 = (v16->f0x98_8 & 0x77) | 0x80;
        continue_b18:
            v15 = v15 + 8;
        } while ((uint64_t)v15 != (uint64_t)v13 + ((uint64_t)v10 << 3));
    }
    v33 = *(uint32_u *)&local_60[4];
    if (v33 != 0) {
        v34 = *(ptr_u *)&local_60[8];
        v35 = v34;
        do {
            v36 = a1->f0x3c_32;
            v37 = *(ptr_u *)v35;
            v38 = v36 - 1;
            if (v38 < 0) goto continue_b36;
            v39 = v38;
            v40 = v36;
            do {
                v41 = (void *)a1->f0x40_64;
                v42 = v41 + ((uint64_t)v39 << 4);
                if (*(uint64_u *)v42 != (uint64_t)v37) {
                    v43 = 0xffffffff;
                    goto continue_b35;
                }
                v44 = v11;
                v45 = v42 + 8;
                if (v11 == 0) {
                    v46 = *(uint32_u *)v45;
                } else {
                    v47 = *(uint32_u *)v45;
                    v48 = v9;
                    v49 = (v44 << 4) + (v44 << 7);
                    while (*(uint32_u *)v48 != v47) {
                        if (v49 == 144) {
                            v46 = v47;
                            goto L_b33;
                        }
                        v48 = v48 + 144;
                        v49 = v49 - 144;
                    }
                    if ((uint32_t)((v48 - v9) >> 4) * 0x38e38e39 != -1) goto L_b34;
                    v46 = v47;
                }
            L_b33:
                v50 = v44 * 144 + v9;
                *(uint64_u *)v50 = v46;
                *(uint64_u *)(v50 + 8) = 32;
                v11 = v11 + 1;
            L_b34:
                v51 = v42 + 16;
                memmove(v42, v51, v41 + ((uint64_t)v40 << 4) - (uint64_t)v51);
                v52 = a1->f0x3c_32 - 1;
                a1->f0x3c_32 = v52;
                v43 = -(int32_t)(v39 == v52);
                v40 = v52;
            continue_b35:
                v53 = v39 + v43;
                v39 = v53;
            } while ((int32_t)v39 > -1);
        continue_b36:
            v37->f0xd_8 = v37->f0xd_8 & 0xfe;
            v35 = v35 + 8;
        } while ((uint64_t)v35 != (uint64_t)v34 + ((uint64_t)v33 << 3));
    }
    v54 = v11;
    v55 = v11 == 0;
    if (!v55) {
        v56 = v9;
        v57 = (v54 << 4) + (v54 << 7);
        do {
            ((fn_t)a1->f0x60_64)(a1->f0x80_64, v56, 1);
            v56 = v56 + 144;
            v57 = v57 - 144;
        } while (v57 != 0);
    }
    v58 = (struct s_1411917b0_34 *)a1->f0x80_64;
    if (v58 != NULL && v58->f0x30_8 == 2) {
        if (a1->f0xe4_8 == 1) {
            a1->f0xe4_8 = 0;
            v59 = (struct s_1411917b0_35 *)sub_144e25990(v58->f0x9c_32);
            if (v59 != NULL) {
                sub_1414b0290(v59->f0x8_64, v59->f0x18_64);
            }
        }
    }
    if (!v55) {
        v60 = 0;
        do {
            *(uint64_u *)(v9 + v60 + 8) = 32;
            v60 = v60 + 144;
        } while ((v54 << 4) + (v54 << 7) != v60);
    }
    return;
}
