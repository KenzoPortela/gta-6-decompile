#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14015bd30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140989c90.h"
#include "unsorted/141f97950.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_14015bd30(struct s_14015bd30_0 *a1, uint8_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v6, v12, v16, v19, v42, v44, v52, v56, v60, v66, v70;
    uint64_t v2, v3, v13, v17, v26, v27, v39, v45, v49, v50, v57, v58, v59, v63, v65, v68, v72;
    struct s_14015bd30_34 *v4, *v22, *v64;
    uint16_t v5, v14, v33, v35, v37, v47, v54, v62;
    struct s_14015bd30_36 *v7;
    uint8_t v8, v9, v30, v53, v69;
    struct s_14015bd30_37 *v10;
    struct s_14015bd30_38 *v11;
    struct s_14015bd30_39 *v15;
    struct s_14098d540_0 *v18;
    void *v20, *v21, *v24, *v28, *v38, *v43, *v46, *v51, *v55, *v61, *v67, *v71, *v73, *v74, *v75, *v76,
        *v77, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88;
    struct s_14015bd30_40 *v23;
    struct s_14015bd30_43 *v25, *v40;
    struct s_14015bd30_48 *v29;
    struct s_14015bd30_49 *v31;
    struct s_14015bd30_50 *v32;
    struct s_14015bd30_51 *v34;
    struct s_14015bd30_57 *v36;
    struct s_14015bd30_44 *v41;
    struct s_14015bd30_53 *v48;
    uint8_t local_d8[12];
    uint8_t local_c4[20];
    uint8_t local_b0[112];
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
    if (a1->f0x87_8 != 0) {
        return;
    }
    a1->f0x87_8 = 1;
    a1->f0x83_8 = 0;
    if (a1->f0xc_32 == 0) {
        *(uint64_u *)&local_b0[56] = 0;
    } else {
        ((fn_t)*(uint64_u *)&g_149095b50)(&g_149095b38, a1);
        v1 = a1->f0xc_32;
        if (v1 == 0) {
            *(uint64_u *)&local_b0[56] = 0;
        } else {
            __chkstk();
            *(ptr_u *)&local_b0[56] = (void *)local_d8 - ((((uint64_t)v1 << 2) + 15) & 0xfffffffffffffff0);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_t __seg_gs *)0x58;
    v3 = *(uint64_u *)v2 + 5026;
    if (*(uint16_u *)v3 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)local_b0 = 0;
        v5 = v4->f0x13a4_16;
        *(uint8_t *)&local_b0[8] = v5 == 0;
        if (v5 != 0) {
            v6 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        } else {
            *(ptr_u *)local_b0 = (void *)&g_14aad4568;
            sub_1400fd6e0(&g_14aad4568);
            v6 = 0;
        }
    } else {
        *(uint64_u *)local_b0 = 0;
        *(uint8_t *)&local_b0[8] = 0;
        v6 = (v2 & 0xffffffffffffff00) | 1;
    }
    *(uint32_u *)&local_b0[24] = v6;
    v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v8 = v7->f0x8_8;
    if (v8 != 0) {
        v9 = v8;
    } else {
        sub_1455db994();
        v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = v10->f0x8_8;
    }
    if (*(uint16_u *)v3 == 0) {
        if (v9 == 0) {
            sub_1455db994();
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = v11->f0x8_8;
        }
        v12 = (v3 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0);
    } else {
        v12 = 0;
    }
    if (v9 == 0) {
        sub_1455db994();
    }
    if ((uint8_t)v12 == 0) {
        *(uint64_u *)&local_b0[72] = 0;
        *(uint64_u *)&local_b0[48] = 0;
    } else {
        v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v14 = *(uint16_u *)v13;
        *(uint16_u *)v13 = v14 + 1;
        if (v14 == 0) {
            *(ptr_u *)&local_b0[72] = (void *)&g_14aad4568;
            sub_1400716e0(&g_14aad4568);
            *(uint64_u *)&local_b0[48] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            *(uint64_u *)&local_b0[48] = v13;
            *(ptr_u *)&local_b0[72] = (void *)&g_14aad4568;
        }
    }
    v15 = *(ptr_u *)&g_14abbf348;
    v16 = a1->f0x78_32;
    *(uint8_t *)&local_b0[111] = a2;
    *(uint32_u *)&local_b0[28] = v12;
    v17 = v15->f0x28_64 + ((uint32_t)(uint16_t)v16 << 4);
    if (*(uint16_u *)(v17 + 8) != (uint16_t)(v16 >> 16)) {
        *(uint64_u *)&local_b0[96] = 0;
        v18 = NULL;
    } else {
        *(uint64_u *)&local_b0[96] = 0;
        v18 = *(ptr_u *)v17;
    }
    v19 = a1->f0xc_32;
    if (v19 != 0) {
        v20 = (void *)a1->f0x10_64;
        v21 = v20 + ((uint64_t)v19 << 3);
        v22 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_b0[96] = 0;
        *(ptr_u *)&local_b0[32] = a1;
        *(ptr_u *)&local_b0[40] = v18;
        *(ptr_u *)&local_b0[88] = v21;
        *(ptr_u *)&local_b0[16] = (void *)v22 + 4840;
        *(ptr_u *)&local_b0[80] = (void *)v22 + 4976;
        *(ptr_u *)&local_b0[64] = (void *)v22 + 5176;
        do {
            v23 = *(ptr_u *)*(uint64_u *)v20;
            if (v23 == NULL || (v23->f0x1c_8 & 8) == 0) goto continue_b77;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            if (*(uint16_u *)*(uint64_u *)&local_b0[16] == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint16_u *)*(uint64_u *)&local_b0[80] == 0) {
                    sub_1400716e0(&g_14a95deb8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v24 = *(ptr_u *)&local_b0[80];
                *(uint16_u *)v24 = *(uint16_u *)v24 + 1;
                v25 = (struct s_14015bd30_43 *)v23->f0x38_64;
                if (v25 == NULL) {
                    v26 = 0xffffffff;
                } else {
                    *(ptr_u *)&local_c4[12] = v25;
                    v27 = v25->f0xa8_64;
                    v28 = (void *)*(uint64_t __seg_gs *)0x58;
                    v29 = *(ptr_u *)(v28 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v30 = v29->f0x8_8;
                    v26 = 0;
                    v31 = (struct s_14015bd30_49 *)(*(uint64_u *)v28 + 4848);
                    for (;;) {
                        if (v30 == 0) {
                            sub_1455db994();
                            v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v30 = v32->f0x8_8;
                        }
                        v33 = v22->f0x12ea_16;
                        if (v26 >= v33) break;
                        if (v30 == 0) {
                            sub_1455db994();
                            v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v30 = v34->f0x8_8;
                        }
                        if (v31->f0x0_64 == v27) {
                            v31->f0x8_16 = v31->f0x8_16 + 1;
                            v18 = *(ptr_u *)&local_b0[40];
                            a1 = *(ptr_u *)&local_b0[32];
                            goto L_b38;
                        }
                        v26 = v26 + 1;
                        v31 = (void *)v31 + 16;
                    }
                    if (v30 == 0) {
                        sub_1455db994();
                        v35 = v22->f0x12ea_16;
                        a1 = *(ptr_u *)&local_b0[32];
                        v18 = *(ptr_u *)&local_b0[40];
                        v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v22->f0x12ea_16 = v35 + 1;
                        if (v36->f0x8_8 != 0) {
                            v37 = v35;
                        } else {
                            sub_1455db994();
                            v37 = v35;
                        }
                    } else {
                        a1 = *(ptr_u *)&local_b0[32];
                        v18 = *(ptr_u *)&local_b0[40];
                        v22->f0x12ea_16 = v33 + 1;
                        v37 = v33;
                    }
                    v38 = *(ptr_u *)(*(uint64_u *)&local_c4[12] + 168);
                    v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v37 << 4);
                    *(ptr_u *)(v39 + 4848) = v38;
                    *(uint16_u *)(v39 + 4856) = 1;
                    sub_1400716e0(v38 + 8);
                    v26 = v37;
                }
            } else {
                v26 = 0xffffffff;
            }
        L_b38:
            v40 = (struct s_14015bd30_43 *)v23->f0x38_64;
            if (v40 != NULL) {
                v41 = (struct s_14015bd30_44 *)v40->f0x88_64;
                if (v41 != NULL && v41->f0x80_64 == (uint64_t)v18) {
                    v42 = v23->f0x10_32;
                    v43 = *(ptr_u *)&local_b0[56];
                    v44 = *(uint64_u *)&local_b0[96];
                    *(uint64_u *)&local_b0[96] = v44 + 1;
                    *(uint32_u *)(v43 + ((uint64_t)v44 << 2)) = v42;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)*(uint64_u *)&local_b0[16] == 0) {
                if ((int32_t)v26 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v26 << 4);
                    v46 = (void *)(v45 + 4856);
                    v47 = *(uint16_u *)v46;
                    *(uint16_u *)v46 = v47 - 1;
                    if (v47 == 1) {
                        v48 = *(ptr_u *)(v45 + 4848);
                        v49 = v48->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v50 = sub_1400063f0();
                            *(uint64_u *)*(uint64_u *)&local_b0[64] = v50;
                        } else {
                            v50 = *(uint64_u *)*(uint64_u *)&local_b0[64];
                        }
                        if (v50 != v49) {
                            sub_1402c59f0((void *)v48 + 8);
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v22->f0x12ea_16 = v22->f0x12ea_16 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v51 = *(ptr_u *)&local_b0[80];
                    v21 = *(ptr_u *)&local_b0[88];
                    v52 = (uint32_t)*(uint16_u *)v51 - 1;
                    v53 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v51 = v52;
                    if (v53 != 0) {
                        v54 = v52;
                    } else {
                        sub_1455db994();
                        v54 = *(uint16_u *)*(uint64_u *)&local_b0[80];
                    }
                } else {
                    v55 = *(ptr_u *)&local_b0[80];
                    v21 = *(ptr_u *)&local_b0[88];
                    v56 = (uint32_t)*(uint16_u *)v55 - 1;
                    *(uint16_u *)v55 = v56;
                    v54 = v56;
                }
                if (v54 != 0) goto continue_b77;
                v57 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v58 = sub_1400063f0();
                    *(uint64_u *)*(uint64_u *)&local_b0[64] = v58;
                } else {
                    v58 = *(uint64_u *)*(uint64_u *)&local_b0[64];
                }
                if (v58 != v57) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
            v21 = *(ptr_u *)&local_b0[88];
        continue_b77:
            v20 = v20 + 8;
        } while (v20 != v21);
    }
    if (v18 != NULL) {
        v59 = *(uint64_u *)&local_b0[56];
        *(uint8_t *)local_c4 = 2;
        *(uint64_u *)&local_c4[4] = 0x100000000;
        v60 = *(uint64_u *)&local_b0[96];
        *(uint64_u *)local_d8 = v59;
        *(uint32_u *)&local_d8[8] = v60;
        sub_14098d540(v18, 0, local_d8, local_c4);
    }
    if (*(uint8_t *)&local_b0[28] != 0) {
        v61 = *(ptr_u *)&local_b0[48];
        v62 = *(uint16_u *)v61;
        *(uint16_u *)v61 = v62 - 1;
        if (v62 == 1) {
            v63 = *(uint64_u *)(*(uint64_u *)&local_b0[72] + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v64 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v64->f0x1440_8 = 1;
                v65 = sub_1400063f0();
                v64->f0x1438_64 = v65;
            } else {
                v65 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v65 != v63) {
                sub_1402c59f0(*(uint64_u *)&local_b0[72]);
            }
        }
    }
    if (*(uint8_t *)&local_b0[24] == 0) {
        sub_14098cf70(local_b0);
    }
    a1->f0x83_8 = 1;
    v66 = a1->f0xc_32;
    if (v66 != 0) {
        v67 = (void *)a1->f0x10_64;
        v68 = 0;
        do {
            sub_141f97950(*(uint64_u *)(v67 + v68));
            v68 = v68 + 8;
        } while ((uint64_t)v66 << 3 != v68);
    }
    a1->f0xc_32 = 0;
    v69 = *(uint8_t *)&local_b0[111];
    v70 = a1->f0x38_32;
    if (v70 != 0) {
        v71 = (void *)a1->f0x40_64;
        v72 = 0;
        do {
            v73 = v71 + v72;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = v73 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = v73 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = v73 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = v73 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = v73 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = v73 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = v73 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v81 = v73 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                *(uint8_t *)v81 = 128;
            }
            v82 = v73 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                *(uint8_t *)v82 = 128;
            }
            v83 = v73 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                *(uint8_t *)v83 = 128;
            }
            v84 = v73 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                *(uint8_t *)v84 = 128;
            }
            v85 = v73 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                *(uint8_t *)v85 = 128;
            }
            v86 = v73 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                *(uint8_t *)v86 = 128;
            }
            v87 = v73 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                *(uint8_t *)v87 = 128;
            }
            v88 = v73 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                *(uint8_t *)v88 = 128;
            }
            v72 = v72 + 272;
        } while ((uint64_t)v70 * 272 != v72);
    }
    a1->f0x3c_32 = 0;
    a1->f0x85_8 = v69 != 0 ? 0 : (uint32_t)a1->f0x85_8;
    a1->f0x86_8 = 0;
    return;
}
