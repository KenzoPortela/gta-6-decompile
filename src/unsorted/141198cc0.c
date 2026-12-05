#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141198cc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400063f0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003eee0.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140234c80.h"
#include "unsorted/140235000.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1404a5720.h"
#include "unsorted/140735f40.h"
#include "unsorted/140989c90.h"
#include "unsorted/144453190.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14527ccc0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_141198cc0(void)
{
    sub_141198cd0(); return;
}

void sub_141198cd0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_141198cd0_33 *v1;
    uint16_t v2, v3, v4, v19, v29, v37, v41, v44, v64;
    uint64_t v5, v6, v7, v8, v13, v15, v21, v25, v27, v36, v38, v47, v50, v52, v56, v59, v65;
    struct s_141198cd0_35 *v9;
    struct s_141198cd0_36 *v10;
    void *v11, *v20, *v23, *v24, *v39, *v40, *v49, *v53, *v54, *v57, *v58, *v63;
    uint32_t v12, v14, v26, v42, v55;
    struct s_144453190_1 *v16;
    struct s_140004b40_0 *v17;
    struct s_141198cd0_37 *v18;
    struct s_141198cd0_38 *v22;
    struct s_141198cd0_40 *v28, *v61;
    struct s_141198cd0_43 *v30;
    uint8_t v31, v32, v46, v48;
    struct s_141198cd0_44 *v33;
    struct s_141198cd0_45 *v34;
    bool v35;
    struct s_141198cd0_46 *v43, *v60;
    struct s_141198cd0_47 *v45;
    struct s_141198cd0_48 *v51;
    struct s_140234c80_0 *v62;
    uint8_t local_e8[8];
    uint8_t local_e0[56];
    uint8_t local_a8[24];
    uint8_t local_90[32];
    uint8_t local_70[48];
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
    v1 = *(ptr_u *)&g_14abbf348;
    v2 = v1->f0x10_16;
    v3 = (uint16_t)*(uint32_u *)(v1->f0x138_64 + 20) + v1->f0xe0_16;
    v4 = v2 + 1;
    if (v2 != 0xffff) {
        __chkstk();
        v5 = (uint64_t)local_e8 - ((uint32_t)(((uint64_t)v4 << 1) + 15) & 0xfffffff0);
        v6 = v5;
    } else {
        v5 = (uint64_t)local_e8;
        v6 = 0;
    }
    if (v3 == 0) {
        *(uint16_u *)(v5 - 16) = 0;
        v7 = (uint64_t)local_e0;
        v8 = 0;
    } else {
        __chkstk();
        v8 = v5 - ((uint32_t)(((uint64_t)v3 << 2) + 15) & 0xfffffff0);
        *(uint16_u *)(v8 - 16) = v3;
        v7 = (uint64_t)local_e0;
    }
    sub_14527dee0(v7, v6, v4, v8, __unset(stack_28));
    v9 = *(ptr_u *)&g_14abbf348;
    *(ptr_u *)local_90 = local_e0;
    v10 = (struct s_141198cd0_36 *)v9->f0x138_64;
    v11 = (void *)v10->f0x18_64;
    v12 = v10->f0x14_32;
    if (v12 != 0) {
        v13 = 0;
        do {
            v14 = *(uint32_u *)(v11 + v13);
            v15 = v9->f0x28_64 + ((uint32_t)(uint16_t)v14 << 4);
            if (*(uint16_u *)(v15 + 8) != (uint16_t)(v14 >> 16)) goto continue_b11;
            v16 = *(ptr_u *)v15;
            if (v16 != NULL) {
                sub_144453190(local_90, v16);
                v9 = *(ptr_u *)&g_14abbf348;
            }
        continue_b11:
            v13 = v13 + 4;
        } while ((uint64_t)v12 << 2 != v13);
    }
    v17 = (void *)v9 + 232;
    sub_140004b40(v17);
    v18 = *(ptr_u *)&g_14abbf348;
    v19 = v18->f0xe0_16;
    if (v19 != 0) {
        v20 = (void *)v18->f0xd8_64;
        v21 = 0;
        do {
            sub_144453190(local_90, *(uint64_u *)(v20 + v21));
            v21 = v21 + 8;
        } while ((uint32_t)v19 << 3 != v21);
    }
    sub_144d9dab0(v17);
    if ((uint16_t)*(uint32_u *)&local_e0[20] == 0) {
        sub_14527df60(local_e0);
        return;
    }
    v22 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v23 = (void *)v22 + 5026;
    v24 = (void *)v22 + 5028;
    *(ptr_u *)&local_e0[48] = (void *)v22 + 4840;
    *(ptr_u *)&local_90[8] = (void *)v22 + 4976;
    *(ptr_u *)&local_70[40] = (void *)v22 + 4842;
    *(ptr_u *)&local_90[24] = (void *)v22 + 5176;
    *(ptr_u *)&local_70[24] = v23;
    *(ptr_u *)&local_90[16] = v24;
    v25 = 0;
    do {
        v26 = *(uint32_u *)(*(uint64_u *)&local_e0[24] + (v25 << 2));
        v27 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v26 << 4);
        if (*(uint16_u *)(v27 + 8) != (uint16_t)(v26 >> 16)) {
            v28 = NULL;
        } else {
            v28 = *(ptr_u *)v27;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v23 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v29 = *(uint16_u *)v24;
            *(uint64_u *)local_70 = 0;
            *(uint8_t *)&local_70[8] = v29 == 0;
            if (v29 == 0) {
                *(ptr_u *)local_70 = (void *)&g_14aad4568;
                sub_1400fd6e0(&g_14aad4568);
            }
        } else {
            *(uint64_u *)local_70 = 0;
            *(uint8_t *)&local_70[8] = 0;
        }
        v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v31 = v30->f0x8_8;
        if (v31 != 0) {
            v32 = v31;
        } else {
            sub_1455db994();
            v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v32 = v33->f0x8_8;
        }
        if (*(uint16_u *)v23 == 0) {
            if (v32 == 0) {
                sub_1455db994();
                v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v32 = v34->f0x8_8;
            }
            v17 = (struct s_140004b40_0 *)(((uint64_t)v17 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)v24 != 0));
        } else {
            v17 = NULL;
        }
        if (v32 == 0) {
            sub_1455db994();
        }
        v35 = (uint8_t)(uint64_t)v17 == 0;
        if (v35) {
            *(uint64_u *)&local_70[32] = 0;
            *(uint64_u *)&local_70[16] = 0;
        } else {
            v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v37 = *(uint16_u *)v36;
            *(uint16_u *)v36 = (uint32_t)v37 + 1;
            if (v37 == 0) {
                sub_1400716e0(&g_14aad4568);
                v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)&local_70[32] = (void *)&g_14aad4568;
                *(uint64_u *)&local_70[16] = v38 + 5024;
            } else {
                *(uint64_u *)&local_70[16] = v36;
                *(ptr_u *)&local_70[32] = (void *)&g_14aad4568;
            }
        }
        sub_140235000(v28);
        v39 = *(ptr_u *)&local_e0[48];
        *(uint32_u *)local_a8 = 0xffffffff;
        *(uint8_t *)&local_a8[4] = 1;
        if (*(uint16_u *)v39 == 0) {
            v40 = *(ptr_u *)&local_90[8];
            v41 = *(uint16_u *)v40;
            if (v41 != 0) {
                v42 = v41;
            } else {
                sub_1400716e0(&g_14a95deb8);
                v40 = *(ptr_u *)&local_90[8];
                v42 = *(uint16_u *)v40;
            }
            *(uint16_u *)v40 = v42 + 1;
            v43 = (struct s_141198cd0_46 *)v28->f0x38_64;
            if (v43 != NULL) {
                v44 = *(uint16_u *)*(uint64_u *)&local_70[40];
                v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v46 = v45->f0x8_8;
                if (v44 != 0) {
                    v47 = v43->f0xa8_64;
                    if (v46 == 0) {
                        v48 = 0;
                        v49 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v50 = 0;
                        for (;;) {
                            if (v48 == 0) {
                                sub_1455db994();
                                v51 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v48 = v51->f0x8_8;
                            }
                            if (*(uint64_u *)v49 == v47) break;
                            v50 = v50 + 1;
                            v52 = *(uint16_u *)*(uint64_u *)&local_70[40];
                            if (v50 >= v52) {
                                v23 = *(ptr_u *)&local_70[24];
                                goto L_b59;
                            }
                            v49 = v49 + 16;
                        }
                    } else {
                        v53 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v50 = 0;
                        while (*(uint64_u *)v53 != v47) {
                            v50 = v50 + 1;
                            if (v44 == v50) {
                                v23 = *(ptr_u *)&local_70[24];
                                v54 = *(ptr_u *)&local_70[40];
                                *(uint32_u *)local_a8 = v44;
                                *(uint16_u *)v54 = v44 + 1;
                                v55 = v44;
                                goto L_b61;
                            }
                            v53 = v53 + 16;
                        }
                    }
                    *(uint32_u *)local_a8 = (uint16_t)v50;
                    v56 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v50 << 4) + 4856;
                    *(uint16_u *)v56 = *(uint16_u *)v56 + 1;
                    v23 = *(ptr_u *)&local_70[24];
                    goto L_b63;
                }
                v52 = 0;
                v48 = v46;
            L_b59:
                v57 = *(ptr_u *)&local_70[40];
                v55 = (uint16_t)v52;
                *(uint32_u *)local_a8 = (uint16_t)v52;
                *(uint16_u *)v57 = v52 + 1;
                if (v48 == 0) {
                    sub_1455db994();
                }
            L_b61:
                v58 = (void *)v43->f0xa8_64;
                v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v55 << 4);
                *(ptr_u *)(v59 + 4848) = v58;
                *(uint16_u *)(v59 + 4856) = 1;
                sub_1400716e0(v58 + 8);
            L_b63:
                v24 = *(ptr_u *)&local_90[16];
            }
        }
        *(ptr_u *)&local_a8[8] = v28;
        v60 = (struct s_141198cd0_46 *)v28->f0x38_64;
        *(ptr_u *)&local_a8[16] = v60;
        v61 = v28;
        do {
            v62 = (struct s_140234c80_0 *)VCALL(v61, 90)(v61);
            if (v62 != NULL) {
                sub_140234c80(v62, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
                sub_140235000(v62);
            }
            if (v60 == NULL) break;
            v60 = (struct s_141198cd0_46 *)v60->f0xa0_64;
            if (v60 == NULL) break;
            v61 = (struct s_141198cd0_40 *)v60->f0x80_64;
        } while (v61 != NULL);
        sub_140735f40(local_a8);
        sub_140234c80(v28, (__clobbered_rdx & 0xffffffffffffff00) | 1, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        if (!v35) {
            v63 = *(ptr_u *)&local_70[16];
            v64 = *(uint16_u *)v63;
            *(uint16_u *)v63 = v64 - 1;
            if (v64 == 1) {
                v17 = *(ptr_u *)(*(uint64_u *)&local_70[32] + 24);
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v65 = sub_1400063f0();
                    *(uint64_u *)*(uint64_u *)&local_90[24] = v65;
                } else {
                    v65 = *(uint64_u *)*(uint64_u *)&local_90[24];
                }
                if (v65 != (uint64_t)v17) {
                    sub_1402c59f0(*(uint64_u *)&local_70[32]);
                }
            }
        }
        if (*(uint64_u *)local_70 != 0) {
            sub_14098cf70(local_70);
        }
        v25 = v25 + 1;
    } while (v25 < (uint16_t)*(uint32_u *)&local_e0[20]);
    sub_14527df60(local_e0);
    return;
}
