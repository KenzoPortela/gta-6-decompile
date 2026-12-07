#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1411917b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/peds/peds_1414af520.h"
#include "americas/src/sub_story/game/physics/physics_1437e2e60.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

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
    uint32_t v1, v8, v13, v14, v15, v21, v24, v25, v28, v31, v33, v36, v37, v40, v43, v44, v47, v50, v51,
        v56;
    uint64_t v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v19, v22, v23, v26, v27, v29, v30, v32, v34, v35,
        v48, v52, v53, v54, v58, v60, v61, v64, v65;
    void *v16, *v17, *v18, *v38, *v39, *v45, *v46, *v49, *v55;
    struct s_1411917b0_32 *v20;
    struct s_1411917b0_33 *v41;
    int32_t v42, v57;
    bool v59;
    struct s_1411917b0_34 *v62;
    struct s_1411917b0_35 *v63;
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
    v2 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_88 - v2;
    *(uint64_u *)&local_70[8] = v3;
    *(uint32_u *)&local_80[4] = 0;
    *(uint32_u *)local_70 = v1;
    v4 = (((uint64_t)v1 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = v3 - v4;
    *(uint64_u *)&local_50[8] = v5;
    *(uint32_u *)local_50 = v1;
    v6 = (((uint64_t)a1->f0x1c_32 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v7 = v5 - v6;
    *(uint64_u *)&local_60[8] = v7;
    v8 = __clobbered_r10;
    *(uint32_u *)local_60 = v8;
    __chkstk();
    v9 = v7 - v6;
    *(uint64_u *)&local_80[8] = v9;
    *(uint32_u *)local_80 = v8;
    *(ptr_u *)(v9 - 16) = local_80;
    sub_1437e51b0(a1, local_70, local_50, local_60, __unset(stack_28));
    v10 = a1->f0x3c_32 + v1;
    v11 = (v10 << 4) + (v10 << 7);
    __chkstk();
    v12 = v9 - v11;
    v13 = *(uint32_u *)&local_70[4];
    if (v13 == 0) {
        v14 = 0;
    } else {
        v15 = *(uint32_u *)&local_50[4];
        v16 = *(ptr_u *)&local_70[8];
        v17 = *(ptr_u *)&local_50[8];
        v18 = v16 + ((uint64_t)v13 << 3);
        v19 = (uint64_t)v15 << 2;
        v14 = 0;
        do {
            v20 = *(ptr_u *)v16;
            if (v15 != 0) {
                v21 = v20->f0x80_32;
                v22 = 0;
                do {
                    if (*(uint32_u *)(v17 + v22) == v21) goto continue_b18;
                    v22 = v22 + 4;
                } while (v19 != v22);
            }
            v23 = v14;
            if (v14 == 0) {
                v24 = v20->f0x80_32;
            } else {
                v25 = v20->f0x80_32;
                v26 = v12;
                v27 = (v23 << 4) + (v23 << 7);
                while (*(uint32_u *)v26 != v25) {
                    if (v27 == 144) {
                        v24 = v25;
                        goto L_b13;
                    }
                    v26 = v26 + 144;
                    v27 = v27 - 144;
                }
                v28 = (uint32_t)((v26 - v12) >> 4) * 0x38e38e39;
                if (v28 != -1) {
                    v29 = v12 + (uint64_t)v28 * 144;
                    v30 = v29 + 12;
                    v31 = *(uint32_u *)v30;
                    if (v31 == *(uint32_u *)(v29 + 8)) {
                        v20->f0x98_8 = (v20->f0x98_8 & 0x77) | 0x80;
                        goto continue_b18;
                    }
                    *(uint32_u *)v30 = v31 + 1;
                    *(uint32_u *)(v29 + ((uint64_t)v31 << 2) + 16) = v20->f0x84_32;
                    v32 = v29 + 4;
                    *(uint32_u *)v32 = *(uint32_u *)v32 | v20->f0x94_16;
                    v20->f0x98_8 = (v20->f0x98_8 & 0x77) | 0x80;
                    goto continue_b18;
                }
                v24 = v25;
            }
        L_b13:
            v33 = v20->f0x84_32;
            v34 = v23 * 144 + v12;
            *(uint64_u *)v34 = ((uint64_t)v20->f0x94_16 << 32) | v24;
            v35 = v34 + 8;
            *(uint64_u *)v35 = 32;
            if (v33 == 0) {
                v36 = 0;
            } else {
                *(uint32_u *)(v34 + 16) = v33;
                v36 = 1;
            }
            *(uint32_u *)v35 = 32;
            *(uint32_u *)(v34 + 12) = v36;
            v14 = v14 + 1;
            v20->f0x98_8 = (v20->f0x98_8 & 0x77) | 0x80;
        continue_b18:
            v16 = v16 + 8;
        } while (v16 != v18);
    }
    v37 = *(uint32_u *)&local_60[4];
    if (v37 != 0) {
        v38 = *(ptr_u *)&local_60[8];
        v39 = v38 + ((uint64_t)v37 << 3);
        do {
            v40 = a1->f0x3c_32;
            v41 = *(ptr_u *)v38;
            v42 = v40 - 1;
            if (v42 < 0) goto continue_b36;
            v43 = v42;
            v44 = v40;
            do {
                v45 = (void *)a1->f0x40_64;
                v46 = v45 + ((uint64_t)v43 << 4);
                if (*(uint64_u *)v46 != (uint64_t)v41) {
                    v47 = 0xffffffff;
                    goto continue_b35;
                }
                v48 = v14;
                v49 = v46 + 8;
                if (v14 == 0) {
                    v50 = *(uint32_u *)v49;
                } else {
                    v51 = *(uint32_u *)v49;
                    v52 = v12;
                    v53 = (v48 << 4) + (v48 << 7);
                    while (*(uint32_u *)v52 != v51) {
                        if (v53 == 144) {
                            v50 = v51;
                            goto L_b33;
                        }
                        v52 = v52 + 144;
                        v53 = v53 - 144;
                    }
                    if ((uint32_t)((v52 - v12) >> 4) * 0x38e38e39 != -1) goto L_b34;
                    v50 = v51;
                }
            L_b33:
                v54 = v48 * 144 + v12;
                *(uint64_u *)v54 = v50;
                *(uint64_u *)(v54 + 8) = 32;
                v14 = v14 + 1;
            L_b34:
                v55 = v46 + 16;
                memmove(v46, v55, v45 + ((uint64_t)v44 << 4) - (uint64_t)v55);
                v56 = a1->f0x3c_32 - 1;
                a1->f0x3c_32 = v56;
                v47 = -(int32_t)(v43 == v56);
                v44 = v56;
            continue_b35:
                v57 = v43 + v47;
                v43 = v57;
            } while ((int32_t)v43 > -1);
        continue_b36:
            v41->f0xd_8 = v41->f0xd_8 & 0xfe;
            v38 = v38 + 8;
        } while (v38 != v39);
    }
    v58 = v14;
    v59 = v14 == 0;
    if (!v59) {
        v60 = v12;
        v61 = (v58 << 4) + (v58 << 7);
        do {
            ((fn_t)a1->f0x60_64)(a1->f0x80_64, v60, 1);
            v60 = v60 + 144;
            v61 = v61 - 144;
        } while (v61 != 0);
    }
    v62 = (struct s_1411917b0_34 *)a1->f0x80_64;
    if (v62 != NULL && v62->f0x30_8 == 2) {
        if (a1->f0xe4_8 == 1) {
            a1->f0xe4_8 = 0;
            v63 = (struct s_1411917b0_35 *)sub_144e25990(v62->f0x9c_32);
            if (v63 != NULL) {
                sub_1414b0290(v63->f0x8_64, v63->f0x18_64);
            }
        }
    }
    if (!v59) {
        v64 = (v58 << 4) + (v58 << 7);
        v65 = 0;
        do {
            *(uint64_u *)(v12 + v65 + 8) = 32;
            v65 = v65 + 144;
        } while (v64 != v65);
    }
    return;
}
