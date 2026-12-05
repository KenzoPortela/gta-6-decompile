#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141205b90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401272f0.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1402c0eb0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140901c60.h"
#include "unsorted/140d03110.h"
#include "unsorted/14104c7b0.h"
#include "unsorted/141158da0.h"
#include "unsorted/141206850.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/145016fe0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/145362750.h"
#include "unsorted/14546b690.h"
#include "unsorted/145742a00.h"
#include "unsorted/145742ac0.h"

void sub_141205b90(struct s_141205b90_0 *a1)
{
    int32_t v1;
    void *v2, *v9, *v11, *v13;
    struct s_141205b90_32 *v3;
    uint32_t v4, v6;
    int64_t v5, v7, v8;
    v256_t v10, v12;
    struct s_1450cb0e0_0 *v14;

    v1 = a1->f0x1cd4_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (void *)a1 + 7392;
    v3 = (void *)a1 + (uint64_t)(uint32_t)v1 * 112 + 7392;
    v4 = 8;
    v5 = (uint32_t)v1;
    for (;;) {
        if (sub_140d032c0(a1, v3->f0x48_32) != 0 || v4 != 0) {
            v6 = v4 == 0 ? 0 : v4 - 1;
            if ((uint8_t)sub_141205d60(a1, v3) != 0) {
                v7 = a1->f0x1cd4_32 - 1;
                if (v5 == v7) {
                    v8 = v5;
                } else {
                    v9 = v2 + v7 * 112;
                    v10 = *(v256_u *)v9;
                    *(v256_u *)((void *)v3 + 16) = *(v256_u *)(v9 + 16);
                    *(v256_u *)v3 = v10;
                    sub_14546b690((void *)v3 + 48, *(uint64_u *)(v9 + 48));
                    v3->f0x38_64 = *(uint64_u *)(v9 + 56);
                    v3->f0x40_32 = *(uint32_u *)(v9 + 64);
                    v3->f0x64_16 = *(uint16_u *)(v9 + 100);
                    *(v256_u *)&v3->f0x44_8 = *(v256_u *)(v9 + 68);
                    v8 = a1->f0x1cd4_32 - 1;
                    v7 = v8;
                }
            } else {
                if (v3->f0x44_8 != 5 && v3->f0x64_8 != 1) goto L_b4;
                sub_140d032e0(a1, v3);
                v7 = a1->f0x1cd4_32 - 1;
                if (v5 != v7) {
                    v11 = v2 + v7 * 112;
                    v12 = *(v256_u *)v11;
                    *(v256_u *)((void *)v3 + 16) = *(v256_u *)(v11 + 16);
                    *(v256_u *)v3 = v12;
                    sub_14546b690((void *)v3 + 48, *(uint64_u *)(v11 + 48));
                    v3->f0x38_64 = *(uint64_u *)(v11 + 56);
                    v3->f0x40_32 = *(uint32_u *)(v11 + 64);
                    v3->f0x64_16 = *(uint16_u *)(v11 + 100);
                    *(v256_u *)&v3->f0x44_8 = *(v256_u *)(v11 + 68);
                    v8 = a1->f0x1cd4_32 - 1;
                    v7 = v8;
                } else {
                    v8 = v5;
                }
            }
            a1->f0x1cd4_32 = v7;
            v13 = v2 + v8 * 112 + 48;
            v14 = *(ptr_u *)v13;
            if (v14 != NULL) {
                sub_1450cb0e0(v14, v13);
                *(uint64_u *)v13 = 0;
            } else {
                *(uint64_u *)v13 = 0;
            }
        } else {
            v6 = 0;
        }
    L_b4:
        if (v5 < 1) break;
        v3 = (void *)v3 - 112;
        v4 = v6;
        v5 = v5 - 1;
    }
    return;
}

int8_t sub_141205d60(struct s_141205d60_0 *a1, struct s_141205d60_1 *a2)
{
    struct s_140d03310_2 *v1;
    uint64_t v2;
    uint8_t v3;
    uint128_t v4, v5, v6;
    float v7, v8;
    uint32_t v9;
    v256_t v10;
    void *v11, *v13;
    struct s_1450caf90_0 *v12;
    uint16_t v14;
    uint128_t local_38;

    if (a2->f0x44_8 == 0) {
        a2->f0x44_8 = ((uint8_t)((a2->f0x40_32 >> 9) & 1) << 1) + 1;
    }
    v1 = (struct s_140d03310_2 *)sub_140d034b0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    do {
        v2 = sub_140d03310(a1, a2, v1);
        if (a2->f0x44_8 == 5) {
            return 0;
        }
        v3 = a2->f0x64_8;
    } while ((((uint8_t)v2 ^ 1) | v3) != 1);
    if (v3 == 0) {
        return 0;
    }
    sub_141205ef0(a1, a2);
    if ((a2->f0x3c_8 & 1) == 0) {
        return 0;
    }
    if (a1->f0x7c4_32 != a1->f0x7c0_32) {
        sub_14104de60(a1, &local_38, 0);
        v4 = v_fsub32x4(local_38, *(uint128_u *)a2);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
        v8 = as_f32(rsqrtss(as_u32(v7)));
        a2->f0x4c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
        sub_140d032e0(a1, a2);
        v9 = a1->f0x7c4_32;
        a1->f0x7c4_32 = v9 + 1;
        v10 = *(v256_u *)a2;
        v11 = (void *)a1 + (uint64_t)v9 * 112;
        *(v256_u *)(v11 + 2016) = *(v256_u *)((void *)a2 + 16);
        *(v256_u *)(v11 + 2000) = v10;
        v12 = (struct s_1450caf90_0 *)a2->f0x30_64;
        v13 = v11 + 2048;
        *(ptr_u *)v13 = v12;
        if (v12 != NULL) {
            sub_1450caf90(v12, v13);
        }
        *(uint64_u *)(v11 + 2056) = a2->f0x38_64;
        *(uint32_u *)(v11 + 2064) = a2->f0x40_32;
        v14 = a2->f0x64_16;
        *(uint16_u *)(v11 + 2100) = v14;
        *(v256_u *)(v11 + 2068) = *(v256_u *)&a2->f0x44_8;
        a1->f0x79c0_8 = a1->f0x79c0_8 | 3;
        a1->f0x7a52_8 = 1;
        return 1;
    }
    return 0;
}

uint64_t sub_141205ef0(struct s_141205ef0_0 *a1, struct s_141205ef0_1 *a2)
{
    uint64_t rbp;
    uint64_t v1, v5, v33, v40, v62, v65, v74;
    uint32_t v2, v3, v4, v8, v19, v20, v22, v23, v24, v26, v27, v30, v31, v32, v34, v35, v36, v39, v43,
        v46, v48, v50, v51, v52, v53, v55, v56, v59, v60, v61, v63, v64, v69, v73, v78, v82, v84, v85,
        v87, v93, v94;
    struct s_141205ef0_32 *v6;
    uint16_t v7, v42, v68, v77;
    bool v9, v17, v70;
    void *v10, *v12, *v21, *v28, *v45, *v47, *v49, *v57, *v71, *v80, *v88, *v89;
    struct s_145742ac0_1 *v11;
    uint128_t v13, v14, v15, v25, v29, v54, v58, v72, v81;
    uint8_t v16, v37, v44, v79;
    struct s_141205ef0_33 *v18;
    struct s_141205ef0_34 *v38;
    struct s_141205ef0_35 *v41;
    float v66, v75, v86;
    struct s_141205ef0_36 *v67;
    struct s_141205ef0_37 *v76;
    struct s_141205ef0_39 *v83;
    int32_t v90;
    struct s_141205ef0_38 *v91;
    int64_t v92;
    uint128_t local_1b8;
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[25];
    uint8_t local_118[104];
    uint8_t local_a8[104];

    sub_140d04290(a2, &local_168);
    sub_140d042c0(a2, &local_178);
    sub_141206850(a2, local_188);
    v1 = sub_14104de00(a1);
    v2 = a2->f0x3c_32;
    v3 = (rbp & 0xffffffffffffff00) | 1;
    if ((v2 & 0xc08000) == 0 && (~(uint8_t)v1 & ((v2 & 0x80c00) != 0)) == 0) {
        v3 = (rbp & 0xffffffffffffff00) | ((a2->f0x41_8 & 2) >> 1);
    }
    sub_14014cfe0(local_118);
    *(uint128_t *)local_118 = *(uint128_t *)local_188;
    *(uint32_u *)&local_118[16] = 0x41f00000;
    *(uint32_u *)&local_118[52] = 4095;
    *(uint32_u *)&local_118[100] = 0x40000000;
    sub_1403fc0d0(local_118, 0);
    if ((uint8_t)sub_14014cec0(local_118) != 0) {
        v4 = *(uint32_u *)&local_118[56];
        v5 = (uint64_t)v4 & 0xffff;
        if (v5 != 0xffff && (uint32_t)v5 <= 4799) {
            v6 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120);
            if (v6 != NULL) {
                v7 = v6->f0x8_16;
                v8 = v4 >> 16;
                v9 = v6->f0x48_16 != 0;
                if (v8 < v7 && ((v7 != 0) | v9) != 0) {
                    v10 = (void *)v6->f0x0_64;
                    if (v10 != NULL) {
                        v11 = (struct s_145742ac0_1 *)((uint64_t)v8 * 52);
                        v12 = v10 + (uint64_t)v11;
                        if (*(uint8_t *)(v12 + 43) == 11 || (*(uint8_t *)(v12 + 16) & 4) != 0) {
                            v13 = v_fsub32x4(*(uint128_u *)v12, *(uint128_u *)local_188);
                            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                            if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
                                return (uint64_t)v11;
                            }
                        }
                    }
                }
            }
        }
    }
    sub_14014cfe0(local_118);
    *(uint128_t *)local_118 = local_168;
    *(uint32_u *)&local_118[16] = 0x41f00000;
    *(uint32_u *)&local_118[52] = 2047;
    *(uint32_u *)&local_118[100] = 0x40000000;
    sub_1403fc0d0(local_118, 0);
    v16 = (uint8_t)sub_14014cec0(local_118);
    v17 = v16 == 0;
    if (!v17) {
        v18 = (struct s_141205ef0_33 *)sub_14104e020(a1->f0x70e0_32);
        if (v18 != NULL) {
            v19 = v18->f0x0_32;
            if (v19 != 0) {
                v20 = *(uint32_u *)&local_118[56];
                if ((uint16_t)v20 != 0xffff) {
                    v21 = (void *)v18->f0x8_64;
                    v22 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
                    v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                    v24 = (v23 >> 16) ^ v23;
                    v25 = (uint8_t)v24 & 0x7f;
                    v26 = v24 >> 7;
                    for (;;) {
                        v27 = v26 & (v19 - 1);
                        v28 = v21 + (uint64_t)v27 * 144;
                        v29 = *(uint128_t *)v28;
                        v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v30 != 0) {
                            v31 = (uint16_t)v30;
                            do {
                                v32 = ctz32(v31);
                                v33 = (uint64_t)v28 + ((uint64_t)v32 << 3) + 16;
                                if (*(uint16_u *)v33 == 0xffff || *(uint32_u *)v33 != v20) goto continue_141206553;
                                v34 = (v27 << 4) | v32;
                                if (v34 == -1) goto break_b23;
                                a2->f0x50_32 = *(uint32_u *)(v21 + (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v32 & 0xf) << 3) + 20);
                                goto break_b23;
                            continue_141206553:
                                v35 = (v31 - 1) & v31;
                                v31 = v35;
                            } while (v31 != 0);
                        }
                        if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
                        v26 = v27 + 1;
                    }
                }
            }
        }
    }
break_b23:
    v36 = a2->f0x3c_32;
    if (!((v36 >> 16) & 1)) {
        v37 = (uint8_t)v3 | v16;
        if (v37 != 1) {
            return ((uint64_t)v3 & 0xffffffffffffff00) | v37;
        }
        if (v17) {
            if ((uint8_t)v3 != 0) goto L_b88;
        } else {
            v38 = (struct s_141205ef0_34 *)sub_141158ed0(a1->f0x70e0_32);
            if (!((v36 >> 21) & 1) && v38 != NULL) {
                v39 = *(uint32_u *)&local_118[56];
                v40 = (uint64_t)v39 & 0xffff;
                if (v40 != 0xffff && (uint32_t)v40 <= 4799) {
                    v41 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v40 << 3) + 3120);
                    if (v41 != NULL) {
                        v42 = v41->f0x8_16;
                        v43 = v39 >> 16;
                        v44 = v41->f0x48_16 != 0;
                        if (v43 < v42 && ((v42 != 0) | v44) != 0) {
                            v45 = (void *)v41->f0x0_64;
                            if (v45 != NULL && v38->f0x4_32 != 0) {
                                v46 = v38->f0x0_32;
                                v47 = v45 + (uint64_t)v43 * 52;
                                v48 = *(uint32_u *)(v47 + 28);
                                if (v46 == 0) {
                                    v49 = (void *)v38->f0x8_64;
                                } else {
                                    v50 = *(uint32_u *)(v47 + 24);
                                    v49 = (void *)v38->f0x8_64;
                                    if ((uint16_t)v50 != 0xffff) {
                                        v51 = ((v50 >> 16) ^ v50) * 0x85ebca6b;
                                        v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
                                        v53 = (v52 >> 16) ^ v52;
                                        v54 = (uint8_t)v53 & 0x7f;
                                        v55 = v53 >> 7;
                                        for (;;) {
                                            v56 = v55 & (v46 - 1);
                                            v57 = v49 + (uint64_t)v56 * 80;
                                            v58 = *(uint128_t *)v57;
                                            v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v59 != 0) {
                                                v60 = (uint16_t)v59;
                                                do {
                                                    v61 = ctz32(v60);
                                                    v62 = (uint64_t)v57 + ((uint64_t)v61 << 2) + 16;
                                                    if (*(uint16_u *)v62 != 0xffff && *(uint32_u *)v62 == v50) {
                                                        if (((v56 << 4) | v61) == -1) goto break_b37;
                                                        goto L_b45;
                                                    }
                                                    v63 = (v60 - 1) & v60;
                                                    v60 = v63;
                                                } while (v60 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) break;
                                            v55 = v56 + 1;
                                        }
                                    }
                                }
                            break_b37:
                                v11 = (struct s_145742ac0_1 *)sub_145742a00(v46, v49, v48);
                                if ((uint32_t)(uint64_t)v11 == -1) {
                                    return (uint64_t)v11;
                                }
                            }
                        }
                    }
                }
            }
        L_b45:
            if ((uint8_t)v3 != 0) goto L_b88;
            v64 = *(uint32_u *)&local_118[56];
            v65 = (uint64_t)v64 & 0xffff;
            if (v65 == 0xffff || (uint32_t)v65 > 4799) {
                v66 = 0.0f;
            } else {
                v67 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v65 << 3) + 3120);
                if (v67 == NULL) {
                    v66 = 0.0f;
                } else {
                    v68 = v67->f0x8_16;
                    v69 = v64 >> 16;
                    v70 = v67->f0x48_16 != 0;
                    if (v69 >= v68 || ((v68 != 0) | v70) == 0) {
                        v66 = 0.0f;
                    } else {
                        v71 = (void *)v67->f0x0_64;
                        if (v71 == NULL || (uint8_t)(*(uint8_t *)(v71 + (uint64_t)v69 * 52 + 43) - 9) > 1) {
                            v66 = 0.0f;
                        } else {
                            v66 = 2.0f;
                        }
                    }
                }
            }
            if (*(float_u *)&local_118[96] > v66) {
                sub_1402c1010(local_a8);
                v72 = local_168;
                *(uint8_t *)&local_a8[24] = *(uint8_t *)&local_a8[24] | 8;
                *(uint128_t *)local_a8 = v72;
                v11 = (struct s_145742ac0_1 *)sub_1402c1040(local_a8);
                if ((uint8_t)(uint64_t)v11 == 0) {
                    return (uint64_t)v11;
                }
            }
        }
        sub_14014cfe0(local_a8);
        *(uint128_t *)local_a8 = local_178;
        *(uint32_u *)&local_a8[16] = 0x41f00000;
        *(uint32_u *)&local_a8[52] = 2047;
        *(uint32_u *)&local_a8[100] = 0x40000000;
        sub_1403fc0d0(local_a8, 0);
        v11 = (struct s_145742ac0_1 *)sub_14014cec0(local_a8);
        if ((uint8_t)(uint64_t)v11 == 0) {
            return (uint64_t)v11;
        }
        v73 = *(uint32_u *)&local_a8[56];
        v74 = (uint64_t)v73 & 0xffff;
        if (v74 == 0xffff || (uint32_t)v74 > 4799) {
            v75 = 0.0f;
        } else {
            v76 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v74 << 3) + 3120);
            if (v76 == NULL) {
                v75 = 0.0f;
            } else {
                v77 = v76->f0x8_16;
                v78 = v73 >> 16;
                v79 = v76->f0x48_16 != 0;
                if (v78 >= v77 || ((v77 != 0) | v79) == 0) {
                    v75 = 0.0f;
                } else {
                    v80 = (void *)v76->f0x0_64;
                    if (v80 == NULL || (uint8_t)(*(uint8_t *)(v80 + (uint64_t)v78 * 52 + 43) - 9) > 1) {
                        v75 = 0.0f;
                    } else {
                        v75 = 2.0f;
                    }
                }
            }
        }
        if (!(*(float_u *)&local_a8[96] > v75)) goto L_b67;
        sub_1402c1010(local_148);
        v81 = local_178;
        *(uint8_t *)&local_148[24] = *(uint8_t *)&local_148[24] | 8;
        *(uint128_t *)local_148 = v81;
        v11 = (struct s_145742ac0_1 *)sub_1402c1040(local_148);
        if ((uint8_t)(uint64_t)v11 != 0) goto L_b67;
        return (uint64_t)v11;
    }
    if ((uint8_t)v3 != 0) {
    L_b88:
        *(uint32_u *)local_148 = 0x3f800000;
        sub_145362750(local_a8);
        local_158 = *(uint128_t *)local_188;
        local_1b8 = 0;
        v11 = (struct s_145742ac0_1 *)sub_144f413e0(&local_158, local_148, 0, 0, __unset(stack_28), __unset(stack_30), 1, local_a8, 0);
        if ((uint32_t)(uint64_t)v11 != 0) {
            v82 = a1->f0x70e0_32;
            if (v82 != 0x1ffff) {
                v83 = *(ptr_u *)&g_14a02ceb8;
                v84 = v82 & 0x1ffff;
                v85 = *(uint32_u *)(v83->f0x28_64 + ((uint64_t)v84 << 2));
                if ((v82 ^ v85) > 0x1ffff) {
                    v86 = 0.5f;
                    v11 = (struct s_145742ac0_1 *)(uint64_t)v84;
                } else {
                    v87 = v83->f0x30_32;
                    if ((v85 & v87) != v87) {
                        v86 = 0.5f;
                        v11 = (struct s_145742ac0_1 *)(uint64_t)v84;
                    } else {
                        v88 = (void *)v83->f0x0_64;
                        if (v88 == NULL) {
                            v86 = 0.5f;
                            v11 = (struct s_145742ac0_1 *)(uint64_t)v84;
                        } else {
                            v11 = (struct s_145742ac0_1 *)(uint64_t)(v84 * v83->f0x8_32);
                            v89 = v88 + (uint64_t)v11;
                            if (*(uint32_u *)(v89 + 0x2b58) != 1) {
                                v86 = 0.5f;
                            } else {
                                v86 = *(float_u *)(g_1461684b0 + ((uint64_t)(*(int32_u *)(v89 + 0xb224) < 3) << 2));
                                v11 = (struct s_145742ac0_1 *)g_1461684b0;
                            }
                        }
                    }
                }
            } else {
                v86 = 0.5f;
            }
            if (*(float_u *)local_148 - *(float_u *)&local_188[8] > v86) {
                return (uint64_t)v11;
            }
        }
    }
L_b67:
    v90 = a1->f0x7c4_32 - 1;
    if (v90 < 0) {
        v11 = (struct s_145742ac0_1 *)(uint64_t)(uint32_t)v90;
        a2->f0x3c_8 = a2->f0x3c_8 | 1;
        return (uint64_t)v11;
    }
    v91 = (void *)a1 + (uint64_t)(uint32_t)v90 * 112 + 2000;
    v92 = (uint64_t)(uint32_t)v90 + 1;
    for (;;) {
        v93 = a2->f0x3c_32;
        v94 = v91->f0x3c_32;
        v11 = (struct s_145742ac0_1 *)sub_1412066d0(v93, v94);
        if ((uint8_t)(uint64_t)v11 != 0) goto continue_b71;
        v11 = (struct s_145742ac0_1 *)sub_141206710(a2, v91, a1->f0x8f_8);
        if ((uint8_t)(uint64_t)v11 == 0) goto continue_b71;
        v11 = (struct s_145742ac0_1 *)sub_1412066f0(v93, v94);
        if ((uint8_t)(uint64_t)v11 == 0) {
            return (uint64_t)v11;
        }
        sub_140d032e0(a1, v91);
        v11 = (struct s_145742ac0_1 *)sub_145742ac0((void *)a1 + 1984, v91);
    continue_b71:
        if (v92 > 1) {
            v91 = (void *)v91 - 112;
            v92 = v92 - 1;
        } else {
            break;
        }
    }
    a2->f0x3c_8 = a2->f0x3c_8 | 1;
    return (uint64_t)v11;
}

int32_t sub_1412066d0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1 ^ a2;
    if ((v1 >> 24) & 1) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    return ((a1 & a2) >> 16) & 1;
}

int8_t sub_1412066f0(uint32_t a1, uint32_t a2)
{
    return ((a2 & 0x10002) == 0) & ((a1 & 0xd80000) != 0);
}

uint64_t sub_141206710(struct s_141206710_0 *a1, struct s_141206710_1 *a2, uint8_t a3)
{
    uint32_t v1, v5, v9, v10, v11, v12;
    uint64_t v2;
    uint128_t v3, v4;
    float v6, v7, v8;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x3c_32;
    if (((v1 >> 22) & 1 && (int8_t)a2->f0x3e_8 <= -1) || ((v1 >> 23) & 1 && (a2->f0x3e_8 & 0x40) != 0)) {
        v2 = 0;
    } else {
        sub_141206850(a1, &local_58);
        sub_141206850(a2, &local_68);
        v3 = local_68;
        v4 = local_58;
        v5 = movemask32x4(v_fcmp_oeq32x4(v4, v3));
        if ((~(uint8_t)v5 & 7) == 0) {
            v2 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
        } else {
            if (a3 != 0) {
                v6 = 0.5f;
            } else {
                v6 = 1.0f;
            }
            v7 = v6 * 4.0f;
            v8 = v6 * 6.0f;
            v9 = a2->f0x20_32;
            v10 = a2->f0x24_32;
            v11 = a1->f0x20_32;
            v12 = a1->f0x24_32;
            local_78 = v_shuffle32x4(v4, v4, 0, 2, 5, 4);
            local_88 = v_shuffle32x4(v3, v3, 0, 2, 5, 4);
            v2 = sub_145017200(&local_78, v11, v12, v8, v7, &local_88, v9, v10, v8, v7);
        }
    }
    return v2;
}
