#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a1a2b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1402357a0.h"
#include "unsorted/1402380c0.h"
#include "unsorted/140735f40.h"
#include "unsorted/140736230.h"
#include "unsorted/140989c90.h"
#include "unsorted/1455db8cc.h"

void sub_140a1a2b0(struct s_140a1a2b0_0 *a1)
{
    struct s_140a1a2b0_33 *v1, *v2, *v3, *v4;
    struct s_140a1a2b0_34 *v5;
    uint64_t v6, v11, v15, v18, v20, v22, v24, v26, v27, v31, v33, v36, v39, v46, v47;
    uint16_t v7, v12;
    uint32_t v8, v35, v38, v42, v44;
    struct s_140a1a2b0_36 *v9, *v25;
    void *v10, *v17, *v21, *v23, *v52, *v70, *v72;
    struct s_140a1a2b0_37 *v13;
    uint8_t v14, v16, v28, v30, v32, v34, v37, v40, v41, v43, v45, v49, v50, v53, v54, v55, v56, v67,
        v68, v69, v71, v73;
    struct s_140a1a2b0_38 *v19;
    struct s_140a1a2b0_39 *v29;
    int8_t v48;
    float v51;
    uint128_t v57, v58, v59, v60, v61, v62, v63, v64, v65;
    bool v66;
    uint8_t local_b0[24];

    v1 = (struct s_140a1a2b0_33 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = v1;
        for (;;) {
            v3 = (struct s_140a1a2b0_33 *)v2->f0x90_64;
            if (v3 != NULL) goto continue_b3;
            v4 = v2;
            for (;;) {
                v3 = (struct s_140a1a2b0_33 *)v4->f0x98_64;
                if (v3 != NULL) break;
                v4 = (struct s_140a1a2b0_33 *)v4->f0x88_64;
                if (v4 == NULL) {
                    v2->f0xa0_64 = 0;
                    goto break_140a1a330;
                }
            }
        continue_b3:
            v2->f0xa0_64 = (uint64_t)v3;
            v2 = v3;
        }
    }
break_140a1a330:
    v1->f0xc8_32 = 0x3f800000;
    a1->f0x53_8 = a1->f0x53_8 & 0xf8;
    a1->f0x52_8 = a1->f0x52_8 & 0x40;
    v5 = (struct s_140a1a2b0_34 *)v1->f0x80_64;
    *(uint32_u *)local_b0 = 0xffffffff;
    *(uint8_t *)&local_b0[4] = 1;
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v7 = *(uint16_u *)v6;
        if (v7 != 0) {
            v8 = v7;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v8 = *(uint16_u *)v6;
        }
        *(uint16_u *)v6 = v8 + 1;
        v9 = (struct s_140a1a2b0_36 *)v5->f0x38_64;
        if (v9 != NULL) {
            v10 = (void *)*(uint64_t __seg_gs *)0x58;
            v11 = *(uint64_u *)v10 + 4842;
            v12 = *(uint16_u *)v11;
            v13 = *(ptr_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v14 = v13->f0x8_8;
            if (v12 != 0) {
                v15 = v9->f0xa8_64;
                if (v14 == 0) {
                    v16 = 0;
                    v17 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v18 = 0;
                    for (;;) {
                        if (v16 == 0) {
                            sub_1455db994();
                            v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v16 = v19->f0x8_8;
                        }
                        if (*(uint64_u *)v17 == v15) break;
                        v20 = *(uint16_u *)v11;
                        v18 = v18 + 1;
                        if (v18 >= v20) goto L_b24;
                        v17 = v17 + 16;
                    }
                } else {
                    v21 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v18 = 0;
                    while (*(uint64_u *)v21 != v15) {
                        v18 = v18 + 1;
                        if (v12 == v18) {
                            *(uint32_u *)local_b0 = v12;
                            *(uint16_u *)v11 = v12 + 1;
                            v20 = v12;
                            goto L_b26;
                        }
                        v21 = v21 + 16;
                    }
                }
                *(uint32_u *)local_b0 = (uint16_t)v18;
                v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v18 << 4) + 4856;
                *(uint16_u *)v22 = *(uint16_u *)v22 + 1;
                goto L_b28;
            }
            v20 = 0;
            v16 = v14;
        L_b24:
            *(uint16_u *)v11 = v20 + 1;
            *(uint32_u *)local_b0 = (uint16_t)v20;
            if (v16 == 0) {
                sub_1455db994();
            }
        L_b26:
            v23 = (void *)v9->f0xa8_64;
            v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v20 << 4);
            *(ptr_u *)(v24 + 4848) = v23;
            *(uint16_u *)(v24 + 4856) = 1;
            sub_1400716e0(v23 + 8);
        }
    }
L_b28:
    *(ptr_u *)&local_b0[8] = v5;
    v25 = (struct s_140a1a2b0_36 *)v5->f0x38_64;
    *(ptr_u *)&local_b0[16] = v25;
    if (v25 == NULL) {
        v26 = 0;
    } else {
        v27 = 0;
        v26 = 0;
        do {
            v28 = a1->f0x52_8;
            v29 = (struct s_140a1a2b0_39 *)v25->f0x80_64;
            v30 = (v25->f0xbc_f32 >= 0.0f) | v28;
            a1->f0x52_8 = v30;
            a1->f0x52_8 = (v30 & 0xdf) | (uint8_t)((v25->f0xce_8 & 1) != 0 ? 32 : (uint32_t)(v28 & 0x20));
            v31 = VCALL(v29, 25)(v29, 0, 1);
            v32 = a1->f0x52_8;
            a1->f0x52_8 = (v32 & 0xfd) | (uint8_t)((uint8_t)v31 != 0 ? 2 : (uint32_t)(v32 & 2));
            v33 = VCALL(v29, 25)(v29, 0, 2);
            v34 = a1->f0x52_8;
            v35 = (uint8_t)v33 != 0 ? 4 : (uint32_t)(v34 & 4);
            a1->f0x52_8 = (v34 & 0xfb) | (uint8_t)v35;
            v36 = VCALL(v29, 26)(v29, v35);
            v37 = a1->f0x52_8;
            v38 = (uint8_t)v36 != 0 ? 8 : (uint32_t)(v37 & 8);
            a1->f0x52_8 = (v37 & 0xf7) | (uint8_t)v38;
            v39 = VCALL(v29, 30)(v29, v38);
            v40 = a1->f0x52_8;
            v41 = a1->f0x53_8;
            v42 = (uint8_t)v39 != 0 ? 16 : (uint32_t)(v40 & 0x10);
            a1->f0x52_8 = (v40 & 0xef) | (uint8_t)v42;
            v43 = ((v29->f0x1e_8 >> 1) & 1) | v41;
            a1->f0x53_8 = v43;
            v44 = (v29->f0x1e_8 & 8) != 0 ? 2 : (uint32_t)(v41 & 2);
            v45 = (v43 & 0xfd) | (uint8_t)v44;
            a1->f0x53_8 = v45;
            a1->f0x53_8 = (v45 & 0xfb) | (uint8_t)((v29->f0x1e_8 & 0x10) != 0 ? 4 : (uint32_t)(v41 & 4));
            v46 = VCALL(v29, 6)(v29, v44, v42);
            if (v46 == v27) {
                v47 = __clobbered_rdx;
            } else {
                v48 = a1->f0x52_8;
                v49 = v27 != 0;
                v50 = (v48 & 0x7f) | (((v48 < 0) | v49) << 7);
                a1->f0x52_8 = v50;
                v47 = (__clobbered_rdx & 0xffffffffffffff00) | v50;
                v27 = v46;
            }
            v51 = v25->f0xbc_f32;
            v52 = (void *)v25->f0x88_64;
            if (v51 != 0.0f) {
                v53 = v25->f0xce_8 & 0xfb;
                v25->f0xce_8 = v53;
                v54 = v53;
                v25->f0xb8_32 = 0;
            } else {
                v55 = v29->f0x1a_8 & 0x20;
                v47 = (v47 & 0xffffffffffffff00) | v55;
                v56 = (v25->f0xce_8 & 0xfb) | (v55 >> 3);
                v54 = v56;
                v25->f0xce_8 = v56;
                if (v55 == 0) {
                    v25->f0xb8_32 = 0;
                } else {
                    v57 = *(uint128_t *)((void *)v29 + 96);
                    v58 = *(uint128_t *)((void *)v29 + 80);
                    v59 = *(uint128_t *)((void *)v29 + 112);
                    v60 = *(uint32_u *)&g_146d82770;
                    v61 = v_shuffle32x4(v58, v59, 0, 4, 1, 5);
                    v62 = v_shuffle32x4(v57, 0, 0, 4, 1, 5);
                    v63 = *(uint32_u *)&g_146d82774;
                    v64 = *(uint32_u *)&g_146d82778;
                    v65 = v_ftosi_rtz32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(u128(0x43ff8000, 0x447fc000447fc000), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v58, v59, 2, 6, 3, 7), v_shuffle32x4(v57, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v61, v62, 2, 6, 3, 7), v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v62, 0, 4, 1, 5), v_shuffle32x4(v60, v60, 0, 0, 0, 0))))), u128(0x43ff8000, 0x447fc000447fc000)), u128(0xc3ff8000, 0xc47fc000c47fc000))) & u128(0x3ff, 0x7ff000007ff);
                    v25->f0xb8_32 = v65 | (v_shl32x4(v_shuffle32x4(v65, v65, 1, 1, 1, 1), 11) | v_shl32x4(v_shuffle32x4(v65, v65, 2, 3, 2, 3), 22));
                }
            }
            v66 = v52 == NULL;
            if (v66 || (*(uint8_t *)(v52 + 206) & 8) == 0) {
                if ((v54 & 4) != 0) {
                    v67 = v54 | 8;
                    v68 = 128;
                } else {
                    v67 = v54 & 0xf3;
                    v68 = 0;
                }
            } else {
                v67 = v54 | 8;
                v68 = 128;
            }
            v25->f0xce_8 = v67;
            v29->f0x1a_8 = (v29->f0x1a_8 & 0x7f) | v68;
            v69 = v25->f0xce_8;
            v25->f0xce_8 = v69 & 0xbf;
            if ((((v69 & 0x20) == 0) | v66) == 0) {
                if (v25->f0xc8_f32 > 0.0f) {
                    v70 = v52 + 206;
                    *(uint8_t *)v70 = *(uint8_t *)v70 | 0x40;
                }
            }
            v71 = v25->f0xcf_8;
            v25->f0xcf_8 = v71 & 0xbf;
            if ((((v71 & 0x20) == 0) | v66) == 0) {
                v72 = v52 + 207;
                *(uint8_t *)v72 = *(uint8_t *)v72 | 0x40;
            }
            v25->f0xcc_16 = v26;
            v26 = (uint32_t)(v26 + 1);
            v25 = (struct s_140a1a2b0_36 *)v25->f0xa0_64;
        } while (v25 != NULL);
    }
    sub_140735f40(local_b0);
    a1->f0x50_16 = v26;
    v73 = a1->f0x52_8;
    a1->f0x52_8 = (((v73 & 5) != 0) << 2) | ((v73 & 0xf9) | (((v73 & 3) != 0) << 1));
    sub_140989ea0(*(uint64_u *)(a1->f0x0_64 + 128)); return;
}
