#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401f6780.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140014c20.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140086830.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400ff240.h"
#include "unsorted/140115100.h"
#include "unsorted/14012c050.h"
#include "unsorted/1401936f0.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/1401bd830.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1408be9b0.h"
#include "unsorted/14129a2e0.h"
#include "unsorted/144dd11e0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145162950.h"
#include "unsorted/1452e25d0.h"
#include "unsorted/1453f8b90.h"
#include "unsorted/145464ab0.h"

void sub_1401f6780(uint64_t a1, struct s_1401f6780_1 *a2)
{
    uint64_t rbp;
    struct s_1401f6780_32 *v1;
    float v2;
    struct s_1453f8b90_0 *v3;
    struct s_1401f6780_33 *v4;
    struct s_1401f6780_34 *v5, *v29, *v39, *v48, *v65;
    int32_t v6, v16, v24, v27, v46, v47, v51;
    uint64_t v7, v11, v15, v20, v23, v31, v32, v33, v34, v35, v37, v40, v41, v43, v57, v58, v60, v61,
        v62;
    struct s_1401f6780_36 *v8;
    uint32_t v9, v10, v18, v19, v26, v38, v44;
    struct s_1401f6780_38 *v12;
    struct s_1401f6780_39 *v13;
    struct s_1401f6780_41 *v14;
    struct s_1401f6780_42 *v17;
    struct s_1401f6780_44 *v21;
    uint8_t v22, v66, v67, v68;
    struct s_1401f6780_35 *v25;
    uint128_t v28, v30;
    struct s_1401f6780_45 *v36;
    struct s_1401f6780_46 *v42;
    struct s_1452e2b10_0 *v45;
    struct s_1401f6780_47 *v49;
    struct s_1401f6780_48 *v50;
    struct s_1401f6780_49 *v52;
    struct s_1401f6780_50 *v53;
    struct s_1401f6780_51 *v54;
    struct s_1401f6780_52 *v55;
    struct s_1401f6780_53 *v56;
    void *v59;
    struct s_1401f6780_54 *v63;
    struct s_1401f6780_55 *v64;
    struct s_1401f6780_58 *v69;
    struct s_1401f6780_57 *v70;
    uint128_t local_170;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[56];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    if (VCALL(a1, 133)(a1)   != 0) {
        return;
    }
    v1 = (struct s_1401f6780_32 *)sub_1450bb7f0(a1);
    if (v1 == NULL) {
        v2 = -1.0f;
    } else {
        v3 = (struct s_1453f8b90_0 *)sub_144dd11e0(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = -1.0f;
        } else {
            v4 = (struct s_1401f6780_33 *)sub_1453f8b90(v3);
            if (v4 == NULL) {
                v2 = -1.0f;
            } else {
                v2 = as_f32(v4->f0xc0_32);
            }
        }
    }
    sub_145464ab0(a2);
    v5 = (struct s_1401f6780_34 *)a2->f0x30_64;
    if (v5 == NULL) {
        return;
    }
    local_150 = (uint64_t)a2;
    for (;;) {
        v6 = a2->f0x4_32;
        if (lshr32(v5->f0x8c_32, (uint32_t)(v6 != 0)) & 1) {
            rbp = (rbp & 0xffffffffffff0000) | 0xffff;
        } else {
            rbp = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v6 << 1) + 240);
        }
        v7 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v6 << 3) + 32), *(uint16_u *)((void *)v5 + ((uint64_t)(uint32_t)v6 << 1) + 40));
        v8 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v10 = v8->f0x10_32;
            v9 = v10 + (v10 == 0);
        }
        v11 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v9 << 4);
        if (*(uint16_u *)(v11 + 8) == (uint16_t)(v9 >> 16)) {
            v12 = *(ptr_u *)v11;
            v13 = (struct s_1401f6780_39 *)v12->f0x48_64;
            if (((v13 == NULL) | ((v12->f0x154_8 & 1) == 0)) != 0 || ((v12 == NULL) | (v13->f0x30_8 != 4)) == 0) {
                a1 = v12->f0xf8_64;
                if ((uint16_t)v7 != 0xfffe) {
                    v14 = *(ptr_u *)(v12->f0x8_64 + 32);
                    if (v14->f0x10_8 == 6) {
                        if (v14->f0x88_64 != 0) {
                            v15 = sub_1403dc2f0(v12, (uint16_t)v7);
                            a2 = (struct s_1401f6780_1 *)local_150;
                            if ((uint16_t)v15 == 0xffff) goto L_b50;
                            a1 = a1 & *(uint64_u *)(v14->f0x88_64 + ((uint32_t)(uint16_t)v15 << 4));
                            v7 = (uint32_t)v7;
                        }
                    }
                }
                if ((a1 >> 19) & 1) {
                    a1 = (uint32_t)v7;
                    v16 = a2->f0x0_32;
                    sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v16 << 3) + 32), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v16 << 1) + 40));
                    v17 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
                    if (v17 == NULL) {
                        v18 = 0;
                    } else {
                        v19 = v17->f0x10_32;
                        v18 = v19 + (v19 == 0);
                    }
                    v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v18 << 4);
                    if (*(uint16_u *)(v20 + 8) != (uint16_t)(v18 >> 16)) {
                        v21 = NULL;
                    } else {
                        v21 = *(ptr_u *)v20;
                    }
                    v22 = v21->f0x156_8;
                    if (v22 != 1) {
                        *(ptr_u *)local_140 = v12;
                        v23 = ((uint64_t)(uint16_t)v7 << 32) | ((uint64_t)(uint16_t)rbp << 48);
                        *(uint64_u *)&local_140[8] = v9 | v23;
                        *(uint16_u *)&local_140[16] = 1;
                        if (v22 != 3 && (v21->f0x18_8 & 0x20) == 0) {
                            if ((uint8_t)VCALL(v21, 97)(v21, local_140, v23)   != 0) goto L_b33;
                        }
                        if (v12->f0x156_8 != 1) goto L_b50;
                    }
                L_b33:
                    if ((int32_t)a2->f0x8_32 < (int32_t)a2->f0xc_32) {
                        for (;;) {
                            v24 = a2->f0x4_32;
                            v25 = (struct s_1401f6780_35 *)a2->f0x38_64;
                            v26 = v25->f0xc_32;
                            *(uint64_u *)&local_140[8] = 0;
                            v27 = 1 - v24;
                            *(uint32_u *)&local_140[16] = 0;
                            *(uint32_u *)&local_140[24] = 0;
                            *(uint64_u *)&local_140[32] = 0;
                            *(uint64_u *)&local_140[40] = 0xffffffff00000000;
                            *(uint64_u *)&local_140[48] = 0xffffffff00000000;
                            local_c8 = *(uint128_t *)((void *)v25 + ((int64_t)v27 << 4));
                            local_d8 = *(uint128_t *)((void *)v25 + ((int64_t)v24 << 4));
                            v28 = *(uint128_t *)((void *)v25 + 64);
                            if (v24 != 0) {
                                v28 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            local_e8 = v28;
                            v29 = (struct s_1401f6780_34 *)a2->f0x30_64;
                            v30 = *(uint128_t *)v25;
                            v31 = (int64_t)v24 << 3;
                            v32 = *(uint64_u *)((void *)v25 + v31 + 192);
                            if (lshr32(v29->f0x8c_32, (uint32_t)(v24 != 1)) & 1) {
                                v33 = 0xffff000000000000;
                            } else {
                                v33 = (uint64_t)*(uint16_u *)((void *)v25 + ((int64_t)v27 << 1) + 240) << 48;
                            }
                            v34 = (uint64_t)a2 + ((int64_t)v27 << 3) + 32;
                            v35 = sub_1401c0010(*(uint64_u *)v34, *(uint16_u *)((void *)v29 + ((uint64_t)(uint32_t)v27 << 1) + 40));
                            v36 = *(ptr_u *)v34;
                            if (v36 == NULL) {
                                v37 = 0;
                            } else {
                                v38 = v36->f0x10_32;
                                v37 = v38 + (v38 == 0);
                            }
                            v39 = (struct s_1401f6780_34 *)a2->f0x30_64;
                            if (lshr32(v39->f0x8c_32, (uint32_t)(v24 != 0)) & 1) {
                                a1 = 0xffff000000000000;
                            } else {
                                a1 = (uint64_t)*(uint16_u *)(a2->f0x38_64 + ((int64_t)v24 << 1) + 240) << 48;
                            }
                            v40 = (uint64_t)a2 + v31 + 32;
                            v41 = sub_1401c0010(*(uint64_u *)v40, *(uint16_u *)((void *)v39 + ((uint64_t)(uint32_t)v24 << 1) + 40));
                            v42 = *(ptr_u *)v40;
                            if (v42 == NULL) {
                                v43 = 0;
                            } else {
                                v44 = v42->f0x10_32;
                                v43 = v44 + (v44 == 0);
                            }
                            local_170 = 0;
                            sub_14129a2e0(local_140, ((uint64_t)(uint16_t)v41 << 32) | (v43 | a1), v37 | v33 | ((uint64_t)(uint16_t)v35 << 32), v32, (uint32_t)(v30 >> 96), v26, &local_e8, &local_d8, &local_c8, __unset(stack_50), __unset(stack_58), 0, 1);
                            sub_1408c1130(local_140, (__clobbered_rdx & 0xffffffffffffff00) | 1, a2, 0);
                            v45 = *(ptr_u *)&local_140[8];
                            if (v45 != NULL) {
                                sub_1452e2b10(v45, *(uint16_u *)local_140);
                            }
                            v46 = a2->f0x8_32;
                            v47 = v46 + 1;
                            a2->f0x8_32 = v47;
                            if (v47 >= (int32_t)a2->f0xc_32) {
                                rbp = (uint32_t)v35;
                                break;
                            }
                            v48 = (struct s_1401f6780_34 *)a2->f0x30_64;
                            v49 = (struct s_1401f6780_47 *)sub_145165400();
                            a2->f0x38_64 = *(uint16_u *)((void *)v48 + ((int64_t)v46 << 1) + 114) * v49->f0x14_32 + v49->f0x8_64;
                        }
                    }
                }
            }
        }
    L_b50:
        if (v2 >= 0.0f) {
            v50 = (struct s_1401f6780_48 *)local_150;
            v50->f0x8_32 = 0;
            v51 = v50->f0xc_32;
            if (v51 >= 1) {
                v52 = (struct s_1401f6780_49 *)local_150;
                v53 = (struct s_1401f6780_50 *)v52->f0x30_64;
                v54 = (struct s_1401f6780_51 *)sub_145165400();
                v55 = (struct s_1401f6780_52 *)(v53->f0x70_16 * v54->f0x14_32 + v54->f0x8_64);
                v52->f0x38_64 = (uint64_t)v55;
                v56 = *(ptr_u *)&g_14a9b33c0;
                v57 = (int32_t)v52->f0x4_32;
                v58 = v56->f0x10_64;
                rbp = v56->f0x18_32;
                v59 = (void *)v56->f0x20_64;
                a1 = v56->f0x1c_32;
                local_148 = v52->f0x30_64;
                v60 = 0;
                do {
                    v61 = *(uint64_u *)((void *)v55 + (v57 << 3) + 192) & v58;
                    if (v61 >= rbp) {
                        v61 = 0;
                    }
                    v62 = v60 + 1;
                    v63 = (struct s_1401f6780_54 *)local_150;
                    v55->f0xe0_f32 = v2 * *(float_u *)(v59 + v61 * a1 + 56);
                    v63->f0x8_32 = v62;
                    if (v62 < (uint64_t)v51) {
                        v64 = (struct s_1401f6780_55 *)sub_145165400();
                        v55 = (struct s_1401f6780_52 *)(*(uint16_u *)(local_148 + (v60 << 1) + 114) * v64->f0x14_32 + v64->f0x8_64);
                        *(ptr_u *)(local_150 + 56) = v55;
                    }
                    v60 = v62;
                } while (v60 < (uint64_t)v51);
            }
        }
        a2 = (struct s_1401f6780_1 *)local_150;
        v65 = (struct s_1401f6780_34 *)a2->f0x30_64;
        if (v65 == NULL) {
            return;
        }
        v5 = (struct s_1401f6780_34 *)v65->f0x20_64;
        a2->f0x30_64 = (uint64_t)v5;
        if (v5 == NULL) {
            return;
        }
        a2->f0x8_32 = 0;
        v66 = v5->f0x8b_8;
        a2->f0xc_32 = v66;
        if (v66 == 0) {
            v5 = (struct s_1401f6780_34 *)v5->f0x20_64;
            if ((a2->f0x10_8 & 1) == 0) {
                for (;;) {
                    if (v5 == NULL) goto break_1401f6df7;
                    v67 = v5->f0x8b_8;
                    a1 = (a1 & 0xffffffffffffff00) | v67;
                    if (v67 != 0) break;
                    v5 = (struct s_1401f6780_34 *)v5->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v5 == NULL) goto break_1401f6df7;
                    v68 = v5->f0x8b_8;
                    a1 = (a1 & 0xffffffffffffff00) | v68;
                    if (v68 != 0 && v5->f0x4c_8 != 1) break;
                    v5 = (struct s_1401f6780_34 *)v5->f0x20_64;
                }
            }
            v69 = (struct s_1401f6780_58 *)sub_145165400();
            a2->f0x38_64 = v5->f0x70_16 * v69->f0x14_32 + v69->f0x8_64;
            a2->f0xc_32 = (uint8_t)a1;
            a2->f0x30_64 = (uint64_t)v5;
        } else {
            v70 = (struct s_1401f6780_57 *)sub_145165400();
            a2->f0x38_64 = v5->f0x70_16 * v70->f0x14_32 + v70->f0x8_64;
        }
    }
break_1401f6df7:
    a2->f0x8_32 = v66;
    a2->f0x30_64 = 0;
    return;
}
