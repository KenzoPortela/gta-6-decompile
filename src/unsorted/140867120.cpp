#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140867120.h"
#include "unsorted/140006180.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140034cb0.h"
#include "unsorted/14013f690.h"
#include "unsorted/14032a610.h"
#include "unsorted/140391380.h"
#include "unsorted/1403aa170.h"
#include "unsorted/1403dfea0.h"
#include "unsorted/1403e0020.h"
#include "unsorted/1403e0520.h"
#include "unsorted/140465670.h"
#include "unsorted/140695b10.h"
#include "unsorted/140a2c3a0.h"
#include "unsorted/141fab100.h"
#include "unsorted/142b97db0.h"
#include "unsorted/14428ba90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144decf20.h"
#include "unsorted/14518b7e0.h"
#include "unsorted/1453fb510.h"
#include "unsorted/145647140.h"

void sub_140867120(struct s_140867120_0 *a1, struct s_140867120_1 *a2, uint8_t a3)
{
    uint8_t v1;
    int32_t v2, v6, v15;
    uint64_t v3, v5, v7, v8, v10, v11, v12, v14, v16;
    struct s_140867120_32 *v4;
    struct s_140867440_1 *v9;
    struct s_140867120_34 *v13;

    v1 = a2->f0x29_8;
    v2 = a2->f0x14_32;
    v3 = sub_140867340(v2);
    v4 = (struct s_140867120_32 *)a2->f0x0_64;
    if (__builtin_expect(!!((v4->f0x1a_8 & 0xfe) != 2), 1)) {
        if (__builtin_expect(!!(v1 != 2), 0)) {
            if (__builtin_expect(!!(v1 == 1), 1)) {
                if (__builtin_expect(!!((a2->f0x28_8 & 0x18) != 16 || a2->f0x30_64 == 0), 1)) {
                    a2->f0x29_8 = 5;
                    v5 = (uint64_t)a1 + ((uint32_t)(int8_t)v3 >> 3) + 378;
                    *(uint8_t *)v5 = *(uint8_t *)v5 | (1 << ((uint8_t)v3 & 7));
                    v4 = (struct s_140867120_32 *)a2->f0x0_64;
                    v6 = a2->f0x14_32;
                } else {
                    a2->f0x29_8 = 0;
                    v6 = v2;
                }
                v7 = (uint64_t)a1 + ((uint64_t)(uint8_t)sub_1408673c0(v4->f0x1a_8, v6) << 1) + 436;
                *(uint16_u *)v7 = *(uint16_u *)v7 - 1;
                return;
            }
            if (v1 != 3) {
                if (v1 != 0) {
                    return;
                }
                if ((a2->f0x28_8 & 0x18) != 16) {
                    a2->f0x29_8 = 5;
                    v8 = (uint64_t)a1 + ((uint32_t)(int8_t)v3 >> 3) + 378;
                    *(uint8_t *)v8 = *(uint8_t *)v8 | (1 << ((uint8_t)v3 & 7));
                    return;
                }
                if (a2->f0x30_64 != 0) {
                    return;
                }
                a2->f0x29_8 = 5;
                v8 = (uint64_t)a1 + ((uint32_t)(int8_t)v3 >> 3) + 378;
                *(uint8_t *)v8 = *(uint8_t *)v8 | (1 << ((uint8_t)v3 & 7));
                return;
            }
            if (a3 == 0) {
                return;
            }
        } else if (a3 == 0) {
            v9 = (struct s_140867440_1 *)sub_140695b10(((void *)(a1->f0x8_64)), (uint8_t)v3, v2);
            if (v9 != NULL) {
                if ((uint8_t)sub_140867440(a1, v9, a2) != 0) {
                    return;
                }
            }
        }
        a2->f0x29_8 = 4;
        v10 = (uint64_t)a1 + ((uint32_t)(int8_t)v3 >> 3) + 378;
        *(uint8_t *)v10 = *(uint8_t *)v10 | (1 << ((uint8_t)v3 & 7));
        sub_1453fb510(a1); return;
    }
    if (v1 != 2) {
        if (__builtin_expect(!!(v1 != 1), 0)) {
            return;
        }
        if ((a2->f0x28_8 & 0x10) == 0) {
            v11 = a2->f0x30_64;
            v12 = a2->f0x18_64;
            v13 = ((struct s_14000b830_32 *)(*(ptr_u *)(*(uint64_u *)a1->f0x8_64 + 32)));
            if (__builtin_expect(!!(v13 == NULL), 0)) {
                v14 = 0;
            } else {
                v14 = v13->f0x60_64;
            }
            sub_140867390(v14, v12, (uint32_t)v11, v11 >> 32);
            if (*(uint8_t *)(a2->f0x0_64 + 26) == 2) {
                sub_14518b7e0((uint32_t)v11, 0);
            }
            a2->f0x28_8 = a2->f0x28_8 & 0xef;
            a2->f0x30_64 = 0xffffffffff;
        }
        v15 = a2->f0x20_32;
        a2->f0x20_32 = 0xffffffff;
        if (v15 != -1) {
            sub_1403dfea0(v15, 0);
            sub_1403e0020(v15);
        }
        v16 = (uint64_t)a1 + ((uint64_t)(uint8_t)sub_1408673c0(*(uint8_t *)(a2->f0x0_64 + 26), a2->f0x14_32) << 1) + 436;
        *(uint16_u *)v16 = *(uint16_u *)v16 - 1;
        a2->f0x29_8 = 5;
    } else {
        a2->f0x29_8 = 4;
    }
    v8 = (uint64_t)a1 + ((uint32_t)(int8_t)v3 >> 3) + 378;
    *(uint8_t *)v8 = *(uint8_t *)v8 | (1 << ((uint8_t)v3 & 7));
    return;
}

int32_t sub_140867340(int32_t a1)
{
    uint64_t rax;
    uint32_t v1;

    v1 = (rax & 0xffffffffffffff00) | 3;
    if (__builtin_expect(!!(a1 > -391994053), 0)) {
        if (a1 == -391994052 || a1 == 2106539443) {
            return v1;
        }
    } else {
        if (a1 == -1397531093) {
            return v1;
        }
        if (__builtin_expect(!!(a1 == -887398434), 1)) {
            return (rax & 0xffffffffffffff00) | 4;
        }
    }
    return a1 == -1608395102 ? (uint32_t)1 : 254;
}

void sub_140867390(uint64_t a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    if ((uint8_t)sub_142b97db0(a1, a2, a3, a4) == 0) {
        return;
    }
    sub_1403aa180(a3); return;
}

int8_t sub_1408673c0(uint8_t a1, int32_t a2)
{
    int32_t v1;
    uint8_t v2;

    v1 = (uint32_t)a1 - 1;
    if (__builtin_expect(!!(v1 > 4), 0)) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        if (a2 == -1397531093) {
            return 2;
        }
        if (a2 != -391994052 && a2 == 2106539443) {
            return 1;
        }
        break;
    case 1:
        v2 = 6;
        if (__builtin_expect(!!(a2 == -887398434), 0)) {
            return v2;
        }
        break;
    case 2:
        v2 = 7;
        if (a2 == -887398434) {
            return v2;
        }
        break;
    case 3:
        break;
    case 4:
        if (a2 > -391994053) {
            if (a2 == -391994052) {
                return 3;
            }
            if (a2 == 2106539443) {
                return 4;
            }
        } else {
            if (a2 == -1397531093) {
                return 5;
            }
            if (a2 == -887398434) {
                return 8;
            }
        }
        break;
    default:
        __unreachable();
    }
    return 0;
}

int8_t sub_140867440(struct s_140867440_0 *a1, struct s_140867440_1 *a2, struct s_140867440_2 *a3)
{
    struct s_140867440_32 *v1;
    uint8_t v2;
    uint128_t v3, v8;
    struct s_140867440_33 *v4;
    int32_t v5, v10;
    struct s_140867440_34 *v6;
    uint64_t v7, v12;
    struct s_140867440_35 *v9;
    struct s_140867440_36 *v11;

    v1 = (struct s_140867440_32 *)a3->f0x0_64;
    v2 = v1->f0x1a_8;
    if (v2 != 5) {
        if (__builtin_expect(!!(v2 != 1), 1)) {
            return 0;
        }
        __unknown("unlifted vcvtph2ps",   v1->f0x236_16,   &v3);
        if (!(as_f32((uint32_t)v3) > 0.0f)) {
            return 0;
        }
        v4 = (struct s_140867440_33 *)((struct class_14640b1a0 *)((struct class_14640b1a0 *)a2->f0x40_64))->vf0();
        v5 = v4->f0x4_32;
        if (v5 == 0) {
            return 0;
        }
        v6 = (struct s_140867440_34 *)v4->f0x8_64;
        v7 = ((int64_t)v5 << 6) + ((int64_t)v5 << 8);
        do {
            if (v6->f0x80_64 == (uint64_t)v1) {
                a3->f0x29_8 = 3;
                a1->f0x1f2_8 = a1->f0x1f2_8 | 0x40;
                sub_140867a20(v6);
                return 1;
            }
            v6 = ((struct s_140867440_34 *)(((char *)((void *)v6)) + 320));
            v7 = v7 - 320;
        } while (v7 != 0);
        return 0;
    }
    __unknown("unlifted vcvtph2ps",   v1->f0x48_16,   &v8);
    if (!(as_f32((uint32_t)v8) > 0.0f)) {
        return 0;
    }
    v9 = (struct s_140867440_35 *)sub_144ded1e0(((void *)(a2->f0x40_64)));
    v10 = v9->f0x4_32;
    if (v10 == 0) {
        return 0;
    }
    v11 = (struct s_140867440_36 *)v9->f0x8_64;
    v12 = (int64_t)v10 * 112;
    while (v11->f0x50_64 != (uint64_t)v1) {
        if (v12 == 112) {
            return 0;
        }
        v11 = ((struct s_140867440_36 *)(((char *)((void *)v11)) + 112));
        v12 = v12 - 112;
    }
    a3->f0x29_8 = 3;
    a1->f0x1f2_8 = a1->f0x1f2_8 | 0x40;
    sub_144292500(v11);
    return 1;
}

void sub_140867550(struct s_140867550_0 *a1, uint8_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v3, v4, v6, v9, v13, v15, v18, v20, v21, v24, v25, v26, v27, v31, v35, v37, v38, v41,
        v42, v43, v44, v45, v46, v50, v58, v60, v62;
    uint64_t v2, v7, v11, v12, v16, v17, v28, v32, v33, v34, v47, v48, v52, v55, v56, v57;
    bool v5, v59, v64, v68;
    int32_t v8;
    int64_t v10, v61, v63, v65, v66, v67;
    void *v14, *v22, *v29, *v30, *v39, *v51, *v53, *v54;
    uint128_t v19, v23, v36, v40;
    uint8_t v49;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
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
    local_58 = xmm6;
    v1 = a1->f0x3a1_8;
    *(uint8_t *)&local_68[15] = a2;
    *(uint32_u *)&local_68[8] = v1;
    v2 = (((uint64_t)a1->f0x8c_32 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(ptr_u *)&local_78[8] = ((char *)((void *)local_78)) - v2;
    v3 = *(uint32_u *)&g_1478a9998;
    for (;;) {
        if ((v3 & 0x10000ff) == 0) {
            v4 = *(uint32_u *)&g_1478a9998;
            v5 = v3 == v4;
            *(uint32_u *)&g_1478a9998 = v5 ? v3 | 0x1000000 : v4;
            if (v3 != v4) {
                v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
                continue;
            }
            v6 = a1->f0x8c_32;
            *(uint32_u *)&local_68[8] = *(uint8_t *)&local_68[15] != 0 ? 0 : *(uint32_u *)&local_68[8];
            if (v6 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(&g_1478a9998)));
            } else {
                v7 = 0;
                v8 = a1->f0x1c_32;
                v9 = 0;
                do {
                    if ((*(uint32_u *)&local_68[8] & *(uint8_t *)(g_1462eada8 + v7)) != 0) goto continue_b46;
                    if (v8 < 1) goto continue_b46;
                    v10 = 0;
                    do {
                        if (v7 != 0 && (*(uint8_t *)(a1->f0x10_64 + (v10 << 4) + 10) & 2) != 0) goto continue_b45;
                        v11 = a1->f0x90_64 + ((uint64_t)(uint32_t)(v7 + (v10 << 2)) << 4);
                        v12 = *(uint64_u *)v11;
                        if (v12 == 0) goto continue_b45;
                        if (*(uint64_u *)(v11 + 8) == 0) goto continue_b45;
                        v13 = *(uint32_u *)&g_1478a9988;
                        if (v13 != 0) {
                            v14 = *(ptr_u *)&g_1478a9990;
                            v15 = v13 - 1;
                            v16 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
                            v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                            v18 = (v17 >> 33) ^ v17;
                            v19 = (uint8_t)v18 & 0x7f;
                            v20 = v18 >> 7;
                            for (;;) {
                                v21 = v20 & v15;
                                v22 = ((char *)(v14)) + (uint64_t)v21 * 400;
                                v23 = *(uint128_t *)v22;
                                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v24 != 0) {
                                    v25 = (uint16_t)v24;
                                    do {
                                        v26 = ctz32(v25);
                                        if (*(uint64_u *)(((char *)(v22)) + 16 + (uint64_t)v26 * 24) != v12) goto continue_1408677af;
                                        v27 = (v21 << 4) | v26;
                                        v28 = (uint64_t)(v27 >> 4) * 400 + (uint64_t)v14 + (uint64_t)(v26 & 0xf) * 24;
                                        if (v27 == -1) goto break_b44;
                                        v29 = (void *)(v28 + 32);
                                        v30 = *(ptr_u *)v29;
                                        *(uint32_u *)v30 = *(uint32_u *)v30 - 1;
                                        if (*(uint32_u *)*(uint64_u *)v29 != 0) goto break_b44;
                                        v31 = v9 + 1;
                                        *(uint64_u *)(*(uint64_u *)&local_78[8] + ((uint64_t)v9 << 3)) = *(uint64_u *)((v27 != -1 ? v28 + 16 : 0) + 8);
                                        v32 = *(uint64_u *)v11;
                                        v33 = ((v32 >> 33) ^ v32) * 0xff51afd7ed558ccd;
                                        v34 = ((v33 >> 33) ^ v33) * 0xc4ceb9fe1a85ec53;
                                        v35 = (v34 >> 33) ^ v34;
                                        v36 = (uint8_t)v35 & 0x7f;
                                        v37 = v35 >> 7;
                                        for (;;) {
                                            v38 = v37 & v15;
                                            v39 = ((char *)(v14)) + (uint64_t)v38 * 400;
                                            v40 = *(uint128_t *)v39;
                                            v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v41 != 0) {
                                                v42 = (uint16_t)v41;
                                                do {
                                                    v43 = ctz32(v42);
                                                    if (*(uint64_u *)(((char *)(v39)) + 16 + (uint64_t)v43 * 24) != v32) goto continue_1408678aa;
                                                    v44 = v43 | (v38 << 4);
                                                    if (v44 == -1) {
                                                        v9 = v31;
                                                        goto break_b44;
                                                    }
                                                    sub_141fab100(v44);
                                                    v9 = v31;
                                                    goto break_b44;
                                                continue_1408678aa:
                                                    v45 = (v42 - 1) & v42;
                                                    v42 = v45;
                                                } while (v42 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) {
                                                v9 = v31;
                                                goto break_b44;
                                            }
                                            v37 = v38 + 1;
                                        }
                                    continue_1408677af:
                                        v46 = (v25 - 1) & v25;
                                        v25 = v46;
                                    } while (v25 != 0);
                                }
                                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                                v20 = v21 + 1;
                            }
                        }
                    break_b44:
                        *(uint128_u *)v11 = 0;
                        v8 = a1->f0x1c_32;
                    continue_b45:
                        v10 = v10 + 1;
                    } while (v10 < v8);
                continue_b46:
                    v7 = v7 + 1;
                } while (v7 != 4);
                sub_140465670(((struct s_14002cd70_36 *)(&g_1478a9998)));
                if (v9 != 0) {
                    v47 = 0;
                    do {
                        v48 = *(uint64_u *)(*(uint64_u *)&local_78[8] + (v47 << 3));
                        if (v48 != 0) {
                            sub_144d9c130(v48);
                        }
                        v47 = v47 + 1;
                    } while (v9 != v47);
                }
            }
            v49 = *(uint8_t *)&local_68[15] | (*(uint32_u *)&local_68[8] < 2);
            *(uint8_t *)&local_68[15] = v49;
            if (v49 == 0) {
                a1->f0x2d8_64 = 0xffffffffffffffff;
                return;
            }
            a1->f0x8c_32 = 0;
            a1->f0x9c_32 = 0;
            v50 = a1->f0x104_32;
            if (v50 != 0) {
                v51 = (void *)a1->f0x108_64;
                v52 = 0;
                do {
                    v53 = ((char *)(v51)) + v52;
                    *(uint32_u *)(((char *)(v53)) + 4) = 0;
                    v54 = ((char *)(v53)) + 8;
                    v55 = *(uint64_u *)v54;
                    if (v55 != 0) {
                        sub_144d9c130(v55);
                    }
                    *(uint32_u *)v53 = 0;
                    *(uint64_u *)v54 = 0;
                    v52 = v52 + 16;
                } while ((uint64_t)v50 << 4 != v52);
            }
            a1->f0x104_32 = 0;
            v56 = a1->f0xb0_64;
            if (v56 != 0) {
                sub_144d9c130(v56);
            }
            a1->f0xb0_64 = 0;
            a1->f0x2d8_64 = 0xffffffffffffffff;
            return;
        }
        v57 = v3;
        v58 = *(uint32_u *)&g_1478a9998;
        v59 = v3 == v58;
        *(uint32_u *)&g_1478a9998 = v59 ? v3 + 0x10000 : v58;
        if (v3 != v58) {
            v3 = v59 ? v57 : (uint64_t)v58;
            continue;
        }
        v60 = ((uint32_t)*(uint64_u *)&g_1478a99a8 >> 7) & 0xffffff;
        v61 = *(uint64_u *)&g_1478a99a8;
        v62 = v60;
        while (v62 != 0) {
            if (v61 < 4294967296) {
                pause();
                v61 = *(uint64_u *)&g_1478a99a8;
            } else {
                v63 = *(uint64_u *)&g_1478a99a8;
                v64 = v61 == v63;
                *(uint64_u *)&g_1478a99a8 = v64 ? v61 + -4294967296 : v63;
                v65 = v64 ? v61 : v63;
                if (v61 == v65) goto L_b16;
                v61 = v65;
            }
            v62 = v62 - 1;
        }
        v66 = *(uint64_u *)&g_1478a99a8;
        do {
            *(uint64_u *)local_68 = v66;
            for (; v66 <= 4294967295; v66 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(&g_1478a99a8, 1, local_68) != 0) goto L_b16;
            }
            v67 = *(uint64_u *)&g_1478a99a8;
            v68 = v66 == v67;
            *(uint64_u *)&g_1478a99a8 = v68 ? v66 + -4294967296 : v67;
            v66 = v68 ? v66 : v67;
        } while (*(uint64_u *)local_68 != (uint64_t)v66);
    L_b16:
        v3 = v57;
    }
}

int8_t sub_140867a20(struct s_140867a20_0 *a1)
{
    uint8_t v1, v2;
    uint128_t v3, v4, v6, v8, v9, v10;
    struct s_140867a20_32 *v5;
    uint16_t v7, v11;

    v1 = a1->f0x134_8;
    if (__builtin_expect(!!((v1 & 0x40) != 0), 1)) {
        v2 = v1 | 0x40;
        a1->f0x134_8 = v2;
        return v2;
    }
    v3 = a1->f0x132_16;
    __unknown("unlifted vcvtph2ps",   v3,   &v4);
    if (as_f32((uint32_t)v4) > 0.0f) {
        v5 = (struct s_140867a20_32 *)a1->f0x80_64;
        __unknown("unlifted vcvtph2ps",   v3,   &v6);
        v7 = v5->f0x236_16;
        __unknown("unlifted vcvtph2ps",   v5->f0x234_16,   &v8);
        __unknown("unlifted vcvtph2ps",   v7,   &v9);
        __unknown("unlifted vcvtps2ph",   insert128(0x3f800000, as_u32((1.0f - as_f32((uint32_t)v6) / as_f32((uint32_t)v8)) * as_f32((uint32_t)v9)), 0, 32),   &v10);
        v11 = (uint32_t)v10;
    } else {
        v11 = *(uint16_u *)(a1->f0x80_64 + 566);
    }
    a1->f0x132_16 = v11;
    v2 = v1 | 0x40;
    a1->f0x134_8 = v2;
    return v2;
}
