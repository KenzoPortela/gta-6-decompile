#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14023bed0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400716e0.h"
#include "unsorted/14019b410.h"
#include "unsorted/14023a120.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/144438c00.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_14023bed0(struct s_14023bed0_0 *a1, struct s_14023bed0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v8, v11, v15;
    struct s_14023bed0_33 *v3, *v28, *v42;
    void *v4, *v5, *v7, *v24, *v27, *v29, *v38;
    uint64_t v6, v9, v10, v12, v16, v21, v23, v25, v26, v30, v32, v34, v36, v37, v41, v43, v45, v46, v47;
    struct s_14023bed0_35 *v13;
    struct s_14023bed0_36 *v14, *v35;
    uint16_t v17, v18, v39, v44;
    struct s_14023bed0_37 *v19;
    uint8_t v20, v22;
    struct s_14023bed0_38 *v31;
    struct s_14023bed0_39 *v33;
    struct s_14023bed0_41 *v40;
    uint8_t local_88[72];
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
    v1 = a2->f0x10_32;
    v2 = a1->f0x20e0c_32;
    if (v2 == 0) {
        return;
    }
    __chkstk();
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v4 = (void *)v3 + 4976;
    v5 = (void *)v3 + 4842;
    *(ptr_u *)&local_88[16] = (void *)v3 + 5176;
    *(ptr_u *)&local_88[48] = v4;
    *(ptr_u *)&local_88[56] = v5;
    v6 = 0;
    v7 = (void *)v3 + 4840;
    v8 = 0;
    v9 = (uint64_t)local_88 - ((((uint64_t)v2 << 2) + 15) & 0xfffffffffffffff0);
    do {
        v10 = a1->f0x20e10_64 + v6 * 80;
        if (*(uint32_u *)(v10 + 4) != v1) goto continue_b50;
        v11 = *(uint32_u *)v10;
        v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v11 << 4);
        if (*(uint16_u *)(v12 + 8) != (uint16_t)(v11 >> 16)) goto continue_b50;
        v13 = *(ptr_u *)v12;
        if (v13 == NULL) goto continue_b50;
        if (v13->f0x156_8 != 1) {
            *(uint32_u *)(v9 + ((uint64_t)v8 << 2)) = v6;
            v8 = v8 + 1;
        } else {
            v14 = (struct s_14023bed0_36 *)v13->f0x38_64;
            if (v14 == NULL) {
                v13->f0x1e_8 = v13->f0x1e_8 & 0xfd;
            } else {
                if (*(uint16_u *)v7 != 0) {
                    v15 = 0xffffffff;
                    v16 = v14->f0xa8_64 + 83;
                    *(uint8_t *)v16 = *(uint8_t *)v16 & 0xfe;
                } else {
                    v17 = *(uint16_u *)v4;
                    *(uint32_u *)&local_88[68] = v8;
                    if (v17 == 0) {
                        sub_1400716e0(&g_14a95deb8);
                        v8 = *(uint32_u *)&local_88[68];
                        v5 = *(ptr_u *)&local_88[56];
                        v4 = *(ptr_u *)&local_88[48];
                        v14 = (struct s_14023bed0_36 *)v13->f0x38_64;
                        *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
                        if (v14 == NULL) {
                            if (*(uint16_u *)v7 != 0) {
                                v13->f0x1e_8 = v13->f0x1e_8 & 0xfd;
                                goto continue_b50;
                            }
                            goto L_b44;
                        }
                    } else {
                        *(uint16_u *)v4 = v17 + 1;
                    }
                    v18 = *(uint16_u *)v5;
                    v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    *(ptr_u *)&local_88[8] = v14;
                    v20 = v19->f0x8_8;
                    if (v18 == 0) {
                        v21 = 0;
                        v22 = v20;
                    } else {
                        v23 = v14->f0xa8_64;
                        *(ptr_u *)&local_88[32] = v7;
                        if (v20 != 0) {
                            v24 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                            v25 = 0;
                            while (*(uint64_u *)v24 != v23) {
                                v25 = v25 + 1;
                                if (v18 == v25) {
                                    v7 = *(ptr_u *)&local_88[32];
                                    *(ptr_u *)&local_88[40] = v13;
                                    *(uint16_u *)v5 = v18 + 1;
                                    v21 = v18;
                                    goto L_b27;
                                }
                                v24 = v24 + 16;
                            }
                            v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v25 << 4) + 4856;
                            *(uint16_u *)v26 = *(uint16_u *)v26 + 1;
                            v7 = *(ptr_u *)&local_88[32];
                            v15 = (uint16_t)v25;
                            goto L_b32;
                        }
                        v27 = (void *)*(uint64_t __seg_gs *)0x58;
                        *(uint64_u *)&local_88[24] = v9;
                        v28 = *(ptr_u *)v27;
                        *(uint64_u *)local_88 = v23;
                        v22 = 0;
                        v29 = (void *)v28 + 4848;
                        v30 = 0;
                        do {
                            if (v22 == 0) {
                                sub_1455db994();
                                v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v23 = *(uint64_u *)local_88;
                                v5 = *(ptr_u *)&local_88[56];
                                v22 = v31->f0x8_8;
                                v14 = *(ptr_u *)&local_88[8];
                                v8 = *(uint32_u *)&local_88[68];
                                v4 = *(ptr_u *)&local_88[48];
                            }
                            if (*(uint64_u *)v29 != v23) goto continue_14023c103;
                            v9 = *(uint64_u *)&local_88[24];
                            v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v30 << 4) + 4856;
                            *(uint16_u *)v32 = *(uint16_u *)v32 + 1;
                            v7 = *(ptr_u *)&local_88[32];
                            v15 = (uint16_t)v30;
                            goto L_b32;
                        continue_14023c103:
                            v21 = *(uint16_u *)v5;
                            v30 = v30 + 1;
                            v29 = v29 + 16;
                        } while (v30 < v21);
                        v7 = *(ptr_u *)&local_88[32];
                        v9 = *(uint64_u *)&local_88[24];
                    }
                    *(ptr_u *)&local_88[40] = v13;
                    *(uint16_u *)v5 = v21 + 1;
                    if (v22 == 0) {
                        sub_1455db994();
                        v14 = *(ptr_u *)&local_88[8];
                    }
                L_b27:
                    v33 = (struct s_14023bed0_39 *)v14->f0xa8_64;
                    v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v21 << 4);
                    *(ptr_u *)(v34 + 4848) = v33;
                    *(uint16_u *)(v34 + 4856) = 1;
                    sub_1400716e0((void *)v33 + 8);
                    v13 = *(ptr_u *)&local_88[40];
                    v15 = (uint16_t)v21;
                    v8 = *(uint32_u *)&local_88[68];
                    v5 = *(ptr_u *)&local_88[56];
                    v4 = *(ptr_u *)&local_88[48];
                L_b32:
                    v35 = (struct s_14023bed0_36 *)v13->f0x38_64;
                    if (v35 != NULL) {
                        v36 = v35->f0xa8_64 + 83;
                        *(uint8_t *)v36 = *(uint8_t *)v36 & 0xfe;
                    }
                }
                if (*(uint16_u *)v7 != 0) {
                    v13->f0x1e_8 = v13->f0x1e_8 & 0xfd;
                    goto continue_b50;
                }
                if ((int32_t)v15 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        *(uint32_u *)&local_88[68] = v8;
                        *(ptr_u *)&local_88[40] = v13;
                        sub_1455db994();
                        v13 = *(ptr_u *)&local_88[40];
                        v8 = *(uint32_u *)&local_88[68];
                        v5 = *(ptr_u *)&local_88[56];
                        v4 = *(ptr_u *)&local_88[48];
                    }
                    v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v15 << 4);
                    v38 = (void *)(v37 + 4856);
                    v39 = *(uint16_u *)v38;
                    *(uint16_u *)v38 = v39 - 1;
                    if (v39 == 1) {
                        *(ptr_u *)&local_88[32] = v7;
                        v40 = *(ptr_u *)(v37 + 4848);
                        v41 = v40->f0x20_64;
                        v42 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        *(uint32_u *)&local_88[68] = v8;
                        if (v42->f0x1440_8 != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            *(uint64_u *)&local_88[24] = v9;
                            v43 = sub_1400063f0();
                            v5 = *(ptr_u *)&local_88[56];
                            v9 = *(uint64_u *)&local_88[24];
                            *(uint64_u *)*(uint64_u *)&local_88[16] = v43;
                        } else {
                            v43 = *(uint64_u *)*(uint64_u *)&local_88[16];
                        }
                        if (v43 == v41) {
                            *(uint16_u *)v5 = *(uint16_u *)v5 - 1;
                            v4 = *(ptr_u *)&local_88[48];
                            v7 = *(ptr_u *)&local_88[32];
                            v8 = *(uint32_u *)&local_88[68];
                        } else {
                            sub_1402c59f0((void *)v40 + 8);
                            v5 = *(ptr_u *)&local_88[56];
                            *(uint16_u *)v5 = *(uint16_u *)v5 - 1;
                            v4 = *(ptr_u *)&local_88[48];
                            v7 = *(ptr_u *)&local_88[32];
                            v8 = *(uint32_u *)&local_88[68];
                        }
                    }
                }
            L_b44:
                v44 = *(uint16_u *)v4;
                *(uint16_u *)v4 = v44 - 1;
                if (v44 != 1) {
                    v13->f0x1e_8 = v13->f0x1e_8 & 0xfd;
                } else {
                    v45 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        *(uint32_u *)&local_88[68] = v8;
                        *(ptr_u *)&local_88[40] = v13;
                        v46 = sub_1400063f0();
                        v13 = *(ptr_u *)&local_88[40];
                        v8 = *(uint32_u *)&local_88[68];
                        v5 = *(ptr_u *)&local_88[56];
                        v4 = *(ptr_u *)&local_88[48];
                        *(uint64_u *)*(uint64_u *)&local_88[16] = v46;
                    } else {
                        v46 = *(uint64_u *)*(uint64_u *)&local_88[16];
                    }
                    if (v46 == v45) {
                        v13->f0x1e_8 = v13->f0x1e_8 & 0xfd;
                    } else {
                        *(uint32_u *)&local_88[68] = v8;
                        sub_1402c59f0(&g_14a95deb8);
                        v4 = *(ptr_u *)&local_88[48];
                        v8 = *(uint32_u *)&local_88[68];
                        v5 = *(ptr_u *)&local_88[56];
                        v13->f0x1e_8 = v13->f0x1e_8 & 0xfd;
                    }
                }
            }
        }
    continue_b50:
        v6 = v6 + 1;
    } while (v6 != v2);
    if (v8 != 0) {
        v47 = 0;
        do {
            sub_144441480(a1->f0x20e10_64, 0, *(uint32_u *)(v9 + v47), 0);
            v47 = v47 + 4;
        } while ((uint64_t)v8 << 2 != v47);
    }
    return;
}
