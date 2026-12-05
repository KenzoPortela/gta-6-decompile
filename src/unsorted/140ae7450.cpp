#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ae7450.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002dab0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14005b720.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140076200.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/140735f40.h"
#include "unsorted/140736230.h"
#include "unsorted/140989c90.h"
#include "unsorted/140a858e0.h"
#include "unsorted/140ae8490.h"
#include "unsorted/141297be0.h"
#include "unsorted/1414b2d80.h"
#include "unsorted/14197bf70.h"
#include "unsorted/144442b70.h"
#include "unsorted/144ecd210.h"
#include "unsorted/1453b4300.h"
#include "unsorted/14559a940.h"
#include "unsorted/1455db8cc.h"

void sub_140ae7450(struct s_140ae7450_0 *a1)
{
    uint32_t v1, v15, v27, v36, v37, v41, v52;
    uint64_t v2, v13, v16, v18, v21, v24, v29, v38, v39, v42, v44, v47, v48, v50, v54;
    void *v3, *v4, *v12, *v17, *v22, *v26, *v28, *v43, *v53, *v57;
    uint8_t v5, v6, v8, v10, v11, v20, v46;
    bool v7;
    struct s_140ae7450_34 *v9, *v31, *v56;
    uint16_t v14, v40;
    struct s_140ae7450_39 *v19;
    struct s_140ae7450_41 *v23;
    struct s_140ae7450_42 *v25;
    struct s_140ae7450_36 *v30, *v55;
    struct s_140ae7450_37 *v32;
    v256_t v33, v34;
    struct s_140ae7450_38 *v35;
    struct s_140ae7450_43 *v45;
    struct s_140ae7450_45 *v49;
    struct s_140ae7450_46 *v51;
    uint8_t local_f9[25];
    uint8_t local_e0[18];
    uint8_t local_c8[80];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0xa0_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)v2;
    }
    v4 = (void *)a1->f0xb8_64;
    v5 = *(uint8_t *)v4;
    v6 = (v5 == 2) & a1->f0xb1_8;
    v7 = v5 != 2;
    if (v7) {
        v8 = *(uint8_t *)(((char *)(v4)) + 8) ^ 1;
    } else {
        v8 = 0;
    }
    v9 = (struct s_140ae7450_34 *)a1->f0xa8_64;
    *(ptr_u *)local_e0 = v3;
    *(uint64_u *)&local_e0[8] = 0xffffffff00000000;
    *(uint16_u *)&local_e0[16] = 8;
    *(uint8_t *)local_f9 = (uint64_t)(v6 != 0) * 3 + 4;
    if (v3 == NULL) {
        local_58 = 0;
        sub_141297be0(v9, ((uint64_t)(&local_58)));
        v10 = v9->f0x156_8;
        if (v8 != 0) {
            if (v10 != 2) {
                ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140076200(v9);
                return;
            }
            sub_140736230(v9, ((struct s_140003c30_33 *)(local_e0)), 1);
            ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140076200(v9);
            return;
        }
        if (v10 == 1) {
            sub_1414b2d80(v9, local_f9, 0);
        }
    } else {
        v11 = v9->f0x156_8;
        if (v11 == 1) {
            *(uint32_u *)local_c8 = 0xffffffff;
            *(uint8_t *)&local_c8[4] = 1;
            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
                v12 = (void *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)&local_f9[9] = a1;
                v13 = *(uint64_u *)v12 + 4976;
                v14 = *(uint16_u *)v13;
                if (v14 != 0) {
                    v15 = v14;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v15 = *(uint16_u *)v13;
                }
                a1 = ((struct s_14098d540_57 *)(*(ptr_u *)&local_f9[9]));
                *(uint16_u *)v13 = v15 + 1;
                v16 = v9->f0x38_64;
                *(uint64_u *)&local_f9[17] = v16;
                if (v16 != 0) {
                    v17 = (void *)*(uint64_t __seg_gs *)0x58;
                    v18 = *(uint64_u *)v17 + 4842;
                    *(uint64_u *)&local_f9[1] = v18;
                    v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v17)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v20 = v19->f0x8_8;
                    if (*(uint16_u *)v18 == 0) {
                        v21 = 0;
                    } else {
                        v22 = (void *)*(uint64_t __seg_gs *)0x58;
                        *(uint64_u *)&local_c8[72] = *(uint64_u *)(*(uint64_u *)&local_f9[17] + 168);
                        v23 = (struct s_140ae7450_41 *)(*(uint64_u *)v22 + 4848);
                        v24 = 0;
                        do {
                            if (v20 == 0) {
                                sub_1455db994();
                                v25 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v20 = v25->f0x8_8;
                            }
                            if (v23->f0x0_64 == *(uint64_u *)&local_c8[72]) {
                                v23->f0x8_16 = v23->f0x8_16 + 1;
                                *(uint32_u *)local_c8 = v24;
                                goto L_b76;
                            }
                            v24 = v24 + 1;
                            v21 = *(uint16_u *)*(uint64_u *)&local_f9[1];
                            v23 = ((struct s_140038110_0 *)(((char *)((void *)v23)) + 16));
                        } while (v24 < v21);
                    }
                    v26 = *(ptr_u *)&local_f9[1];
                    v27 = (uint16_t)v21;
                    *(uint32_u *)local_c8 = v27;
                    *(uint16_u *)v26 = v21 + 1;
                    if (v20 == 0) {
                        sub_1455db994();
                    }
                    v28 = *(ptr_u *)(*(uint64_u *)&local_f9[17] + 168);
                    v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v27 << 4);
                    *(ptr_u *)(v29 + 4848) = v28;
                    *(uint16_u *)(v29 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v28)) + 8)));
                L_b76:
                    a1 = ((struct s_14098d540_57 *)(*(ptr_u *)&local_f9[9]));
                }
            }
            *(ptr_u *)&local_c8[8] = v9;
            v30 = (struct s_140ae7450_36 *)v9->f0x38_64;
            *(ptr_u *)&local_c8[16] = v30;
            v31 = v9;
            do {
                ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140ae8490(v31);
                if (v30 == NULL) break;
                v30 = (struct s_140ae7450_36 *)v30->f0xa0_64;
                if (v30 == NULL) break;
                v31 = (struct s_140ae7450_34 *)v30->f0x80_64;
            } while (v31 != NULL);
            sub_140735f40(((struct s_1400554e0_0 *)(local_c8)));
        }
        if (v8 != 0) {
            sub_140736230(v9, ((struct s_140003c30_33 *)(local_e0)), 0);
            v32 = (struct s_140ae7450_37 *)v9->f0x20_64;
            if (v32 != NULL) {
                if (a1->f0xb0_8 == 0) {
                    if ((uint8_t)VCALL(v9, 22)(v9)   != 0) {
                        if ((uint8_t)VCALL(v3, 22)(v3)   != 0 && a1->f0xb2_8 == 1) {
                            v33 = *(v256_u *)a1;
                            *(v256_u *)&local_c8[32] = *(v256_u *)(((char *)((void *)a1)) + 32);
                            *(v256_u *)local_c8 = v33;
                            VCALL(v9, 18)(v9, local_c8);
                        }
                    }
                }
                local_68 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                local_78 = *(uint128_t *)(((char *)((void *)a1)) + 128);
                sub_14197bf70(v9, &local_78, &local_68);
                if ((v32->f0x26e_8 & 2) != 0) {
                    sub_144443450(((struct s_140001550_33 *)(a1->f0xc0_64)), v32);
                }
                if (a1->f0xb0_8 == 1) {
                    if (sub_144ece020(v32) == 0) {
                        *(uint64_u *)local_c8 = a1->f0xa0_64;
                        sub_1401e42b0(v9, local_c8);
                    }
                }
                v34 = *(v256_u *)(((char *)((void *)a1)) + 64);
                *(v256_u *)(((char *)((void *)v32)) + 512) = *(v256_u *)(((char *)((void *)a1)) + 96);
                *(v256_u *)(((char *)((void *)v32)) + 480) = v34;
                sub_1453b4650(((struct s_14002cd70_0 *)(v32->f0x8_64)));
                v32->f0x26e_8 = v32->f0x26e_8 | 8;
                v35 = ((struct s_140a858e0_40 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4984)));
                if (v35 != NULL) {
                    v36 = v35->f0x4c14_32;
                    if (v36 != v35->f0x4c10_32) {
                        v37 = v9->f0x10_32;
                        if (v36 != 0) {
                            v38 = 0;
                            do {
                                if (*(uint32_u *)(((char *)((void *)v35)) + v38 + 0x4c18) == v37) goto L_b7;
                                v38 = v38 + 8;
                            } while ((uint64_t)v36 << 3 != v38);
                        }
                        v35->f0x4c14_32 = v36 + 1;
                        *(uint64_u *)(((char *)((void *)v35)) + ((uint64_t)v36 << 3) + 0x4c18) = (uint64_t)v37 | 0x100000000;
                    }
                }
            }
        }
    L_b7:
        if (v9->f0x156_8 != v11) {
            *(uint32_u *)local_c8 = 0xffffffff;
            *(uint8_t *)&local_c8[4] = 1;
            if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
                v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v40 = *(uint16_u *)v39;
                if (v40 != 0) {
                    v41 = v40;
                } else {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    v41 = *(uint16_u *)v39;
                }
                *(uint16_u *)v39 = v41 + 1;
                v42 = v9->f0x38_64;
                *(uint64_u *)&local_f9[1] = v42;
                if (v42 != 0) {
                    v43 = (void *)*(uint64_t __seg_gs *)0x58;
                    v44 = *(uint64_u *)v43 + 4842;
                    v45 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v43)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v46 = v45->f0x8_8;
                    if (*(uint16_u *)v44 == 0) {
                        v47 = 0;
                    } else {
                        v48 = *(uint64_u *)(*(uint64_u *)&local_f9[1] + 168);
                        v49 = (struct s_140ae7450_45 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v50 = 0;
                        do {
                            if (v46 == 0) {
                                sub_1455db994();
                                v51 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                v46 = v51->f0x8_8;
                            }
                            if (v49->f0x0_64 == v48) {
                                v49->f0x8_16 = v49->f0x8_16 + 1;
                                *(uint32_u *)local_c8 = v50;
                                goto L_b23;
                            }
                            v47 = *(uint16_u *)v44;
                            v50 = v50 + 1;
                            v49 = ((struct s_140038110_0 *)(((char *)((void *)v49)) + 16));
                        } while (v50 < v47);
                    }
                    v52 = (uint16_t)v47;
                    *(uint16_u *)v44 = v47 + 1;
                    *(uint32_u *)local_c8 = v52;
                    if (v46 == 0) {
                        sub_1455db994();
                    }
                    v53 = *(ptr_u *)(*(uint64_u *)&local_f9[1] + 168);
                    v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v52 << 4);
                    *(ptr_u *)(v54 + 4848) = v53;
                    *(uint16_u *)(v54 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v53)) + 8)));
                }
            }
        L_b23:
            *(ptr_u *)&local_c8[8] = v9;
            v55 = (struct s_140ae7450_36 *)v9->f0x38_64;
            *(ptr_u *)&local_c8[16] = v55;
            v56 = v9;
            do {
                v57 = (void *)v56->f0x0_64;
                if (v56->f0x156_8 == 1) {
                    VTCALL(v57, 107)(v56, local_e0);
                } else {
                    VTCALL(v57, 108)(v56, local_f9);
                }
                if (v55 == NULL) break;
                v55 = (struct s_140ae7450_36 *)v55->f0xa0_64;
                if (v55 == NULL) break;
                v56 = (struct s_140ae7450_34 *)v55->f0x80_64;
            } while (v56 != NULL);
            sub_140735f40(((struct s_1400554e0_0 *)(local_c8)));
        }
        if ((v9->f0x1f_8 & 1) != 0) {
            sub_14559a940(v9);
        }
    }
    if (((v8 | v6 | v7) & 1) != 0) {
        ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140076200(v9);
        return;
    }
    sub_1402b4400(v9, local_e0);
    ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_140076200(v9);
    return;
}
