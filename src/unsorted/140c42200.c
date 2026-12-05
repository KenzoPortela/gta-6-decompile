#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c42200.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140005a50.h"
#include "unsorted/140006180.h"
#include "unsorted/140014c60.h"
#include "unsorted/14003b530.h"
#include "unsorted/1400598b0.h"
#include "unsorted/140062fc0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/140117f00.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140465670.h"
#include "unsorted/1405d7e90.h"
#include "unsorted/1405d7f00.h"
#include "unsorted/140830720.h"
#include "unsorted/14084e5a0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a05ee0.h"
#include "unsorted/140bc68d0.h"
#include "unsorted/14105dc80.h"
#include "unsorted/141e07720.h"
#include "unsorted/143127240.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1454a0c10.h"
#include "unsorted/145503b80.h"
#include "unsorted/1456f7da0.h"
#include "unsorted/145791040.h"
#include "unsorted/145862950.h"
#include "unsorted/145a84fd0.h"

uint64_t sub_140c42200(uint64_t a1, uint64_t a2, uint128_t a3)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10, v11, v13, v14, v16, v17, v18, v19, v24, v43, v44, v45, v47,
        v49, v50, v51, v52, v55, v56, v59, v60, v61, v62, v63;
    void *v2, *v6, *v8, *v15, *v20, *v21, *v25, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35,
        *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v53, *v57;
    uint64_t v12, v23, v26, v46, v48, v64;
    struct s_140c42200_32 *v22;
    uint128_t v54, v58;
    uint32_t local_54;
    uint8_t local_50[17];

    if (*(uint8_t *)&g_14a4b9968 == 0) {
        v1 = *(uint32_u *)&g_14a4b9958;
        v2 = *(ptr_u *)&g_14abcc548;
        v3 = *(uint32_u *)&g_14abcc550;
        v4 = *(uint32_u *)(v2 + ((uint64_t)(v1 % v3) << 2));
        if (v4 == -1) {
            v5 = 0x3fffff;
        } else {
            v6 = *(ptr_u *)&g_14abcc538;
            v7 = v4;
            for (;;) {
                v8 = v6 + (uint64_t)v7 * 12;
                if (*(uint32_u *)v8 == v1) break;
                v9 = *(uint32_u *)(v8 + 8);
                if (v9 == -1) {
                    v5 = 0x3fffff;
                    goto L_b9;
                }
                v7 = v9;
            }
            v10 = *(uint32_u *)(v8 + 4);
            if (v10 == -1) {
                v5 = 0x3fffff;
            } else {
                v5 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v10 & 0x3fffff);
            }
        }
    L_b9:
        v11 = *(uint32_u *)&g_14a4b995c;
        v12 = v11 / v3;
        v13 = *(uint32_u *)(v2 + ((uint64_t)(v11 % v3) << 2));
        if (v13 == -1) {
            return v12;
        }
        v12 = *(uint64_u *)&g_14abcc538;
        v14 = v13;
        for (;;) {
            v15 = (void *)(v12 + (uint64_t)v14 * 12);
            if (*(uint32_u *)v15 == v11) break;
            v16 = *(uint32_u *)(v15 + 8);
            if (__builtin_expect(!!(v16 == -1), 0)) {
                return v12;
            }
            v14 = v16;
        }
        v17 = *(uint32_u *)(v15 + 4);
        if (v17 == -1) {
            return v17;
        }
        if ((~v5 & 0x3fffff) == 0) {
            return v17;
        }
        v18 = v17 & 0x3fffff;
        if (v18 == 0x3fffff) {
            return v18;
        }
        v19 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v18;
        v20 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, v5);
        v12 = sub_14003b530(&g_14abcc4b8, v19);
        if (v20 == NULL) {
            return v12;
        }
        v21 = *(ptr_u *)v12;
        if (v21 == NULL) {
            return v12;
        }
        v22 = (struct s_140c42200_32 *)sub_144f97130(16);
        if (v22 != NULL) {
            v23 = *(uint64_u *)v20;
            v22->f0x0_64 = *(uint64_u *)v21;
            v22->f0x8_64 = v23;
        }
        *(ptr_u *)&g_14a4acaa8 = v22;
        v24 = *(uint32_u *)&g_14a4acac0;
        if (__builtin_expect(!!(v24 != 0), 0)) {
            v25 = *(ptr_u *)&g_14a4acac8;
            v26 = 0;
            do {
                v27 = v25 + v26;
                if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                    *(uint8_t *)v27 = 128;
                }
                v28 = v27 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                    *(uint8_t *)v28 = 128;
                }
                v29 = v27 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                    *(uint8_t *)v29 = 128;
                }
                v30 = v27 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                    *(uint8_t *)v30 = 128;
                }
                v31 = v27 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                    *(uint8_t *)v31 = 128;
                }
                v32 = v27 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = v27 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = v27 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = v27 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v36 = v27 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = v27 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v38 = v27 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = v27 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = v27 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = v27 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = v27 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v26 = v26 + 144;
            } while (((uint64_t)v24 << 4) + ((uint64_t)v24 << 7) != v26);
            v22 = *(ptr_u *)&g_14a4acaa8;
        }
        *(uint32_u *)&g_14a4acac4 = 0;
        if (__builtin_expect(!!(v22 == NULL), 0)) {
            v43 = 0;
        } else {
            v43 = *(uint16_u *)(v22->f0x0_64 + 40);
        }
        v44 = *(uint16_u *)(v22->f0x8_64 + 8);
        v45 = v44 < v43 ? v44 : v43;
        if (v45 != 0) {
            v46 = 0;
            do {
                v47 = *(uint32_u *)&g_14a4acac0;
                v48 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14a4acaa8 + 8) + (v46 << 6) + 32;
                v49 = *(uint32_u *)v48;
                if (v47 != 0) {
                    v50 = ((v49 >> 16) ^ v49) * 0x85ebca6b;
                    v51 = ((v50 >> 13) ^ v50) * 0xc2b2ae35;
                    v52 = (v51 >> 16) ^ v51;
                    v53 = *(ptr_u *)&g_14a4acac8;
                    v54 = (uint8_t)v52 & 0x7f;
                    v55 = v52 >> 7;
                    for (;;) {
                        v56 = v55 & (v47 - 1);
                        v57 = v53 + (uint64_t)v56 * 144;
                        v58 = *(uint128_t *)v57;
                        v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v59 != 0) {
                            v60 = (uint16_t)v59;
                            do {
                                v61 = ctz32(v60);
                                if (*(uint32_u *)(v57 + ((uint64_t)v61 << 3) + 16) == v49) {
                                    if ((v61 | (v56 << 4)) != -1) goto continue_b34;
                                    goto break_b32;
                                }
                                v62 = (v60 - 1) & v60;
                                v60 = v62;
                            } while (v60 != 0);
                        }
                        if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) break;
                        v55 = v56 + 1;
                    }
                }
            break_b32:
                local_54 = v49;
                sub_140c42db0(&g_14a4acac0, local_50, &local_54);
                if (*(uint8_t *)&local_50[16] == 1) {
                    v63 = *(uint32_u *)&local_50[12];
                    v64 = (uint64_t)(v63 >> 4) * 144 + *(uint64_u *)local_50 + ((uint64_t)(v63 & 0xf) << 3);
                    *(uint32_u *)(v64 + 16) = *(uint32_u *)v48;
                    *(uint32_u *)(v64 + 20) = v46;
                }
            continue_b34:
                v46 = v46 + 1;
            } while (v46 != v45);
        }
        sub_140c43180();
        *(uint8_t *)&g_14a4b9968 = 1;
        a3 = __clobbered_xmm2;
    }
    sub_1454a0c10(__noarg, __noarg, a3);
    sub_140c42600();
    return sub_140c42770();
}

void sub_140c42600(void)
{
    uint32_t v1, v3, v4, v5, v8, v10;
    void *v2, *v7;
    uint64_t v6, v9, v11, v13, v14;
    bool v12;
    uint8_t local_98[104];

    v1 = *(uint32_u *)&g_14a4b9948;
    v2 = *(ptr_u *)&g_14a4b9950;
    v3 = v1 << 4;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 1808 + (v4 & 0xf) * 112;
    if (__builtin_expect(!!(v6 == (uint64_t)(v1 & 0xfffffff) * 1808), 1)) {
        return;
    }
    v7 = v2 + (v6 + 16);
    v8 = 0;
    for (;;) {
        v9 = *(uint64_u *)v7;
        if (((v8 < 8) & (uint8_t)sub_143128570(v7 + 16)) == 1) {
            *(uint64_u *)(local_98 + ((uint64_t)v8 << 3) + 40) = v9;
            v8 = v8 + 1;
        }
        if (__builtin_expect(!!(v4 != v3), 0)) {
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 1808 + (v10 & 0xf)))) goto L_b11;
                v10 = v10 + 1;
            }
            v10 = v3;
        } else {
            v10 = v3;
        }
    L_b11:
        v11 = (uint64_t)(v10 & 0xf) * 112 + ((uint64_t)(v10 >> 4) * 1808 + (uint64_t)v2);
        if (v11 != (uint64_t)(*(uint32_u *)&g_14a4b9948 & 0xfffffff) * 1808 + *(uint64_u *)&g_14a4b9950) goto continue_140c42703;
        v12 = v8 == 0;
        if (v12) break;
        v13 = 0;
        for (;;) {
            v14 = sub_1431286a0(*(uint64_u *)(local_98 + (v13 << 3) + 40));
            if ((uint32_t)v14 != -1) {
                sub_143128770((uint32_t)v14);
            }
            v13 = v13 + 1;
            if (__builtin_expect(!!(v8 + (uint64_t)v12 == v13), 1)) {
                return;
            }
        }
    continue_140c42703:
        v7 = (void *)(v11 + 16);
        v4 = v10;
    }
    return;
}

uint64_t sub_140c42770(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v12, v13, v14, v15, v17, v20, v22, v24;
    bool v3, v21, v26, v30;
    void *v5;
    uint64_t v9, v18, v19;
    struct s_140c42770_32 *v10;
    uint128_t v16;
    int64_t v23, v25, v27, v28, v29;
    uint8_t local_88[32];
    uint8_t local_68[12];

    v1 = *(uint32_u *)&g_14a4aca90;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14a4aca90;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a4aca90 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a4acad0;
            v5 = *(ptr_u *)&g_14a4acad8;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf) * 96;
            if (v9 == (uint64_t)(v4 & 0xfffffff) * 1552) {
                return sub_140465670(&g_14a4aca90);
            }
            v10 = v5 + (v9 + 16);
            v11 = v6;
            do {
                v12 = v10->f0x0_32;
                if ((uint16_t)v12 == 0xffff) goto continue_b34;
                if (v10->f0x58_8 == 0) {
                    if (__builtin_expect(!!(v10->f0xc_32 == 0), 1)) {
                        v10->f0x58_8 = 0;
                        if (v7 != v11) {
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf)))) break;
                                v13 = v7 + 1;
                                if (v11 == v13) {
                                    v7 = v11;
                                    break;
                                }
                                v7 = v13;
                            }
                        }
                        sub_145a84fd0(v7);
                        v5 = *(ptr_u *)&g_14a4acad8;
                        v14 = *(uint32_u *)&g_14a4acad0 << 4;
                        if (v7 == v14) {
                            v11 = v7;
                            goto continue_b34;
                        }
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 1552 + (v7 & 0xf)))) {
                                v11 = v14;
                                goto continue_b34;
                            }
                            v15 = v7 + 1;
                            if (v14 == v15) {
                                v11 = v14;
                                v7 = v11;
                                goto continue_b34;
                            }
                            v7 = v15;
                        }
                    }
                    ((__regs_t (*)(FD_ANYARGS))sub_145862950)(v10->f0x10_64,   &v16);
                    if (450.0f > as_f32((uint32_t)v16)) {
                        *(ptr_u *)local_88 = local_68;
                        *(ptr_u *)&local_88[8] = (void *)sub_143128350;
                        *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
                        *(ptr_u *)local_68 = (void *)v10 + 8;
                        *(uint32_u *)&local_68[8] = v12;
                        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, local_88);
                    }
                }
                if (v7 != v11) {
                    for (;;) {
                        v17 = v7 + 1;
                        if (v17 >= v11) {
                            if (v17 == v11) break;
                            v7 = v17;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v17 >> 4) * 1552 + (v17 & 0xf)))) {
                                v7 = v17;
                                goto continue_b34;
                            }
                            v7 = v17;
                        }
                    }
                    v7 = v11;
                } else {
                    v11 = v7;
                }
            continue_b34:
                v18 = (v7 & 0xf) * 96 + ((uint64_t)(v7 >> 4) * 1552 + (uint64_t)v5);
                v10 = (struct s_140c42770_32 *)(v18 + 16);
            } while (v18 != (uint64_t)(*(uint32_u *)&g_14a4acad0 & 0xfffffff) * 1552 + *(uint64_u *)&g_14a4acad8);
            return sub_140465670(&g_14a4aca90);
        }
        v19 = v1;
        v20 = *(uint32_u *)&g_14a4aca90;
        v21 = v1 == v20;
        *(uint32_u *)&g_14a4aca90 = v21 ? v1 + 0x10000 : v20;
        if (v1 != v20) {
            v1 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)*(uint64_u *)&g_14a4acaa0 >> 7) & 0xffffff;
        v23 = *(uint64_u *)&g_14a4acaa0;
        v24 = v22;
        while (v24 != 0) {
            if (v23 < 4294967296) {
                pause();
                v23 = *(uint64_u *)&g_14a4acaa0;
            } else {
                v25 = *(uint64_u *)&g_14a4acaa0;
                v26 = v23 == v25;
                *(uint64_u *)&g_14a4acaa0 = v26 ? v23 + -4294967296 : v25;
                v27 = v26 ? v23 : v25;
                if (v23 == v27) {
                    v1 = v19;
                    goto continue_b1;
                }
                v23 = v27;
            }
            v24 = v24 - 1;
        }
        v28 = *(uint64_u *)&g_14a4acaa0;
        do {
            *(uint64_u *)local_88 = v28;
            for (; v28 <= 4294967295; v28 = *(uint64_u *)local_88) {
                if ((uint8_t)sub_140006180(&g_14a4acaa0, 1, local_88) != 0) {
                    v1 = v19;
                    goto continue_b1;
                }
            }
            v29 = *(uint64_u *)&g_14a4acaa0;
            v30 = v28 == v29;
            *(uint64_u *)&g_14a4acaa0 = v30 ? v28 + -4294967296 : v29;
            v28 = v30 ? v28 : v29;
        } while (*(uint64_u *)local_88 != (uint64_t)v28);
        v1 = v19;
    }
}

void sub_140c42a80(struct s_140c42a80_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = a1->f0x4_32 != 0 ? (uint64_t)a1 + ((uint64_t)a1->f0x220_32 << 4) + 8 : 0;
    *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint8_t *)(v1 + 8) << 2));
    return;
}

void sub_140c42ab0(uint32_t a1, uint8_t a2, struct s_140c42af0_1 *a3)
{
    struct s_140c42af0_0 *v1;

    v1 = (struct s_140c42af0_0 *)sub_144e2a320(a1);
    if ((a2 & 2) != 0) {
        sub_140c42c90(v1, a3); return;
    }
    sub_140c42af0(v1, a3); return;
}

void *sub_140c42af0(struct s_140c42af0_0 *a1, struct s_140c42af0_1 *a2)
{
    uint128_t v1, v2, v4, v5, v6;
    void *v3;

    sub_140a06c30(a1->f0x8_64, (uint8_t)a1->f0x14_32, a2);
    v1 = a2->f0x4_32;
    v2 = a2->f0x8_32;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = *(uint128_t *)(v3 + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = a2->f0x0_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(v3 + 96), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(v3 + 80), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(v3 + 64), v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4))));
    return v3;
}

void *sub_140c42b70(struct s_140c42b70_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x4_32 != 0 ? (uint64_t)a1 + ((uint64_t)a1->f0x220_32 << 4) + 8 : 0;
    return *(ptr_u *)(*(uint64_u *)v1 + ((uint64_t)*(uint8_t *)(v1 + 8) << 3) + 64);
}

uint64_t sub_140c42ba0(struct s_140830a10_0 *a1, uint8_t a2, struct s_140c42af0_1 *a3)
{
    uint32_t v1, v3;
    struct s_140c42af0_0 *v2;

    if ((a2 & 1) != 0) {
        v1 = *(uint32_u *)(sub_14105dc80(a1) + 156);
        v2 = (struct s_140c42af0_0 *)sub_144e2a320(v1);
    } else {
        v3 = *(uint32_u *)(sub_140830a10(a1) + 156);
        v2 = (struct s_140c42af0_0 *)sub_144e2a320(v3);
        if ((a2 & 2) == 0) {
            return sub_140c42af0(v2, a3);
        }
    }
    return sub_140c42c90(v2, a3);
}

int8_t sub_140c42c00(struct s_140c42c00_0 *a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;
    bool v4;

    v1 = a1->f0x14_32;
    v2 = 0;
    v3 = (void *)a1 + 24;
    for (;;) {
        v4 = v2 < v1;
        if (__builtin_expect(!!((v4 & (v3 != a2)) != 0), 0)) {
            v2 = v2 + 1;
            v3 = v3 + 24;
        } else {
            break;
        }
    }
    return v4;
}

void sub_140c42c30(struct s_140830a10_0 *a1, uint8_t a2, struct s_140c42af0_1 *a3)
{
    uint32_t v1, v3;
    struct s_140c42af0_0 *v2;

    if ((a2 & 1) != 0) {
        v1 = *(uint32_u *)(sub_140830a10(a1) + 156);
        v2 = (struct s_140c42af0_0 *)sub_144e2a320(v1);
    } else {
        v3 = *(uint32_u *)(sub_14105dc80(a1) + 156);
        v2 = (struct s_140c42af0_0 *)sub_144e2a320(v3);
        if ((a2 & 2) == 0) {
            sub_140c42c90(v2, a3); return;
        }
    }
    sub_140c42af0(v2, a3); return;
}

void *sub_140c42c90(struct s_140c42c90_0 *a1, struct s_140c42c90_1 *a2)
{
    uint128_t v1, v2, v4, v5, v6;
    void *v3;

    sub_140a06d00(a1->f0x8_64, (uint8_t)a1->f0x14_32, a2);
    v1 = a2->f0x4_32;
    v2 = a2->f0x8_32;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = *(uint128_t *)(v3 + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = a2->f0x0_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)(v3 + 96), v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)(v3 + 80), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(v3 + 64), v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4))));
    return v3;
}

void sub_140c42d10(struct s_140c42d10_0 *a1, void *a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0xe8_64;
    v2 = a1->f0xe4_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            if (*(uint64_u *)(v1 + v3) == (uint64_t)a2) {
                return;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
    }
    if (__builtin_expect(!!(v2 != a1->f0xe0_32), 1)) {
        v4 = v2;
    } else {
        sub_145791040((void *)a1 + 224, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v4 = a1->f0xe4_32;
        v1 = (void *)a1->f0xe8_64;
    }
    a1->f0xe4_32 = (uint32_t)v4 + 1;
    *(ptr_u *)(v1 + (v4 << 3)) = a2;
    return;
}

void sub_140c42db0(struct s_140c42db0_0 *a1, struct s_140c42db0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x8_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 144;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) == v2) {
                            v15 = v1 << 4;
                            v16 = v14 | (v9 << 4);
                            if (__builtin_expect(!!(v16 != v15), 0)) {
                                v17 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                        v18 = v17;
                                        goto L_b21;
                                    }
                                    v19 = v17 + 1;
                                    v17 = v19;
                                } while (v15 != v17);
                                v18 = v15;
                            } else {
                                v18 = v15;
                            }
                        L_b21:
                            a2->f0x8_32 = v15;
                            a2->f0xc_32 = v18;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v7;
                            return;
                        }
                        v20 = (v13 - 1) & v13;
                        if (v20 == 0) break;
                        v13 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b16;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x8_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b16:
        sub_140c42ff0(a1, v23 << 1);
    }
    return;
}

void sub_140c42f70(struct s_140c42f70_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v4, *v6;
    uint64_t v3, v5;

    v1 = a1->f0xe4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0xe8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = v2;
        v5 = v3;
        for (;;) {
            v6 = v4 + 8;
            if (__builtin_expect(!!(*(uint64_u *)v4 == (uint64_t)a2), 0)) {
                memmove(v4, v6, v2 + v3 - (uint64_t)v6);
                a1->f0xe4_32 = a1->f0xe4_32 - 1;
                break;
            }
            if (v5 == 8) break;
            v4 = v6;
            v5 = v5 - 8;
        }
    }
    if (__builtin_expect(!!(a1->f0x108_64 == (uint64_t)a2), 0)) {
        a1->f0x108_64 = 0;
        a1->f0x100_8 = 0;
    }
    return;
}

void sub_140c42ff0(struct s_140c42ff0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v12, *v18;
    uint32_t v2, v3, v11, v13, v14, v15, v16, v20, v22, v23;
    uint64_t v4, v5, v6, v8, v10, v17, v24;
    uint128_t v19, v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 144;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
            v10 = (uint64_t)v7 + (v8 << 3) + 16;
            v11 = *(uint32_u *)v10;
            v12 = (void *)a1->f0x8_64;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (v16 >> 7) & v13;
            v18 = v12 + v17 * 144;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v13;
                    v18 = v12 + v17 * 144;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v18 + v24) = (uint8_t)v16 & 0x7f;
            *(uint64_u *)(v18 + (v24 << 3) + 16) = *(uint64_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 144;
    } while ((uint64_t)v7 != (uint64_t)v2 * 144 + (uint64_t)v1);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}

void sub_140c43180(void)
{
    struct s_140c43180_32 *v1;
    uint64_t v2, v21, v32, v38, v44;
    void *v3, *v11, *v14, *v28, *v33, *v35, *v37, *v41, *v42, *v45, *v53, *v67;
    uint32_t v4, v5, v6, v7, v8, v10, v12, v13, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27,
        v29, v30, v31, v34, v36, v40, v43, v46, v47, v48, v49, v51, v52, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v65, v66, v69, v70, v71, v72, v73;
    uint8_t v9;
    uint128_t v15, v50, v54, v64, v68;
    uint16_t v39;
    uint8_t local_178[24];
    uint8_t local_160[248];

    sub_1456f7da0();
    v1 = *(ptr_u *)*(uint64_u *)&g_14a4acaa8;
    if (v1->f0x18_16 != 0) {
        v2 = 0;
        do {
            v3 = (void *)(v1->f0x10_64 + (v2 << 6));
            v4 = *(uint32_u *)v3;
            *(uint32_u *)local_178 = 0;
            *(uint32_u *)&local_178[4] = v4;
            *(uint128_u *)&local_178[8] = 0;
            *(uint32_u *)&local_178[16] = 8;
            *(uint8_t *)&local_160[192] = 1;
            *(uint64_u *)&local_160[240] = 0;
            *(v256_u *)&local_160[200] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_160[232] = 0;
            sub_140c43720(local_178, v3);
            v5 = *(uint32_u *)v3;
            v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            for (;;) {
                v10 = *(uint32_u *)&g_14a4acab0;
                if (v10 != 0) {
                    v11 = *(ptr_u *)&g_14a4acab8;
                    v12 = v10 - 1;
                    v13 = (v8 >> 7) & v12;
                    for (;;) {
                        v14 = v11 + (uint64_t)v13 * 4624;
                        v15 = *(uint128_t *)v14;
                        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v16 != 0) {
                            v17 = (uint16_t)v16;
                            for (;;) {
                                v18 = ctz32(v17);
                                if (*(uint32_u *)(v14 + 16 + v18 * 288) == v5) {
                                    v19 = v10 << 4;
                                    v20 = v18 | (v13 << 4);
                                    if (v20 == v19) goto break_b15;
                                    v21 = v20;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)((uint32_t)v21 >> 4) * 4624 + ((uint32_t)v21 & 0xf)))) goto break_b15;
                                        if (v19 - 1 == (uint32_t)v21) goto break_b15;
                                        v21 = (uint32_t)(v21 + 1);
                                    }
                                }
                                v22 = (v17 - 1) & v17;
                                if (v22 == 0) break;
                                v17 = v22;
                            }
                        }
                        v23 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                        if (v23 != 0) break;
                        v13 = (v13 + 1) & v12;
                    }
                    v24 = *(uint32_u *)&g_14a4acab4;
                    if (v24 == v10 * 1392 / 100) {
                        v25 = v24;
                        goto continue_b27;
                    }
                    v26 = ctz32(v23);
                    *(uint8_t *)(v14 + v26) = v9;
                    *(uint32_u *)&g_14a4acab4 = *(uint32_u *)&g_14a4acab4 + 1;
                    v27 = (v13 << 4) | v26;
                    v28 = *(ptr_u *)&g_14a4acab8;
                    v29 = *(uint32_u *)&g_14a4acab0 << 4;
                    if (__builtin_expect(!!(v27 == v29), 1)) {
                        v30 = v27;
                    } else {
                        v30 = v27;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 4624 + (v30 & 0xf)))) break;
                            v31 = v30 + 1;
                            if (v29 == v31) {
                                v30 = v29;
                                break;
                            }
                            v30 = v31;
                        }
                    }
                    v32 = (v30 & 0xf) * 288 + ((uint64_t)v28 + (uint64_t)(v30 >> 4) * 4624);
                    *(uint32_u *)(v32 + 16) = v5;
                    *(uint128_t *)(v32 + 32) = *(uint128_t *)local_178;
                    v33 = (void *)(v32 + 48);
                    *(uint64_u *)v33 = 8;
                    v34 = *(uint32_u *)&local_178[20];
                    if (v34 != 0) {
                        if (__builtin_expect(!!(v34 > 8), 0)) {
                            *(uint32_u *)v33 = v34;
                        }
                        memcpy(v32 + 56, local_160, ((uint64_t)v34 << 3) + ((uint64_t)v34 << 4));
                        *(uint32_u *)(v32 + 52) = v34;
                    }
                    *(uint8_t *)(v32 + 248) = *(uint8_t *)&local_160[192];
                    v35 = (void *)(v32 + 256);
                    *(uint128_u *)v35 = 0;
                    v36 = *(uint32_u *)&local_160[204];
                    if (v36 != 0) {
                        v37 = *(ptr_u *)&local_160[208];
                        sub_141e07720(v35, v36);
                        memcpy(*(uint64_u *)(v32 + 264), v37, (uint64_t)v36 << 3);
                        *(uint32_u *)(v32 + 260) = v36;
                    }
                    *(v256_u *)(v32 + 272) = *(v256_u *)&local_160[216];
                    break;
                }
                v25 = 0;
            continue_b27:
                sub_140c437d0(v25 << 1);
            }
        break_b15:
            v38 = *(uint64_u *)&local_160[208];
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
            v2 = v2 + 1;
            v1 = *(ptr_u *)*(uint64_u *)&g_14a4acaa8;
        } while (v2 < v1->f0x18_16);
    }
    v39 = v1->f0x8_16;
    if (v39 == 0) {
        return;
    }
    v40 = *(uint32_u *)&g_14a4acab0;
    v41 = (void *)v1->f0x0_64;
    v42 = *(ptr_u *)&g_14a4acab8;
    v43 = v40 - 1;
    v44 = 0;
    do {
        if (v40 == 0) goto L_b43;
        v45 = v41 + v44 * 96;
        v46 = *(uint32_u *)v45;
        v47 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
        v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
        v49 = (v48 >> 16) ^ v48;
        v50 = (uint8_t)v49 & 0x7f;
        v51 = v49 >> 7;
        for (;;) {
            v52 = v51 & v43;
            v53 = v42 + (uint64_t)v52 * 4624;
            v54 = *(uint128_t *)v53;
            v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v55 != 0) {
                v56 = (uint16_t)v55;
                do {
                    v57 = ctz32(v56);
                    if (*(uint32_u *)(v53 + 16 + v57 * 288) != v46) goto continue_140c43620;
                    v58 = (v52 << 4) | v57;
                    if (v58 == -1) goto break_140c4355f;
                    *(uint64_u *)(v45 + 64) = sub_1405d7e90((v57 & 0xf) * 288 + ((uint64_t)(v58 >> 4) * 4624 + *(uint64_u *)&g_14a4acab8) + 32, *(uint32_u *)(v45 + 8));
                    goto break_140c4355f;
                continue_140c43620:
                    v59 = (v56 - 1) & v56;
                    v56 = v59;
                } while (v56 != 0);
            }
            if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) break;
            v51 = v52 + 1;
        }
    break_140c4355f:
        v60 = *(uint32_u *)(v45 + 4);
        v61 = ((v60 >> 16) ^ v60) * 0x85ebca6b;
        v62 = ((v61 >> 13) ^ v61) * 0xc2b2ae35;
        v63 = (v62 >> 16) ^ v62;
        v64 = (uint8_t)v63 & 0x7f;
        v65 = v63 >> 7;
        for (;;) {
            v66 = v65 & v43;
            v67 = v42 + (uint64_t)v66 * 4624;
            v68 = *(uint128_t *)v67;
            v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v69 != 0) {
                v70 = (uint16_t)v69;
                do {
                    v71 = ctz32(v70);
                    if (*(uint32_u *)(v67 + 16 + v71 * 288) != v60) goto continue_140c43641;
                    v72 = (v66 << 4) | v71;
                    if (v72 == -1) goto L_b43;
                    *(uint64_u *)(v45 + 72) = sub_1405d7e90((v71 & 0xf) * 288 + ((uint64_t)(v72 >> 4) * 4624 + *(uint64_u *)&g_14a4acab8) + 32, *(uint32_u *)(v45 + 12));
                    goto L_b43;
                continue_140c43641:
                    v73 = (v70 - 1) & v70;
                    v70 = v73;
                } while (v70 != 0);
            }
            if (movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0)) != 0) break;
            v65 = v66 + 1;
        }
    L_b43:
        v44 = v44 + 1;
    } while (v44 != v39);
    return;
}

uint128_t sub_140c43720(struct s_140c43720_0 *a1, struct s_140c43720_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v7;
    void *v5, *v8, *v9, *v10;
    uint128_t v11;

    if (a2->f0x38_16 == 0) {
        v1 = a1->f0x14_32;
    } else {
        v2 = a1->f0x14_32;
        v3 = 0;
        v4 = 0;
        do {
            v5 = (void *)a2->f0x30_64;
            v6 = v2 + 1;
            a1->f0x14_32 = v6;
            v7 = (uint64_t)a1 + 24 + (uint64_t)(uint32_t)v2 * 24;
            *(uint128_u *)v7 = v_eq32x4(xmm0, xmm0);
            v8 = (void *)(v7 + 16);
            *(uint32_u *)v8 = 0x10000;
            *(uint16_u *)(v7 + 20) = 0;
            v9 = v5 + v4;
            *(uint64_u *)v8 = *(uint64_u *)(v9 + 16);
            *(uint128_u *)v7 = *(uint128_u *)v9;
            v10 = (void *)a1 + v4;
            *(uint8_t *)(v10 + 42) = 1;
            *(uint32_u *)(v10 + 28) = a2->f0x0_32;
            *(uint8_t *)(v10 + 44) = v3 != 0;
            v3 = v3 + 1;
            v2 = v6;
            v4 = v4 + 24;
        } while (v3 < a2->f0x38_16);
        v1 = v6;
    }
    a1->f0x8_64 = (uint64_t)a2;
    v11 = *(uint128_t *)((void *)a2 + 16);
    *(uint128_t *)((void *)a1 + 240) = v11;
    a1->f0xd8_8 = v1 == 3;
    return v11;
}

void sub_140c437d0(uint32_t a1)
{
    void *v1, *v7, *v9, *v10, *v18, *v25, *v26, *v27, *v31, *v32, *v34, *v36, *v38, *v39;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v20, v22, v23, v24, v33, v35;
    uint64_t v4, v5, v6, v8, v11, v17, v28, v29, v30, v37, v40;
    uint128_t v19, v21;

    v1 = *(ptr_u *)&g_14a4acab8;
    v2 = *(uint32_u *)&g_14a4acab0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 4624;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14a4acab8 = v5;
    *(uint32_u *)&g_14a4acab0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 4624;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b16;
            v10 = *(ptr_u *)&g_14a4acab8;
            v11 = (uint64_t)v7 + 16 + v8 * 288;
            v12 = *(uint32_u *)v11;
            v13 = *(uint32_u *)&g_14a4acab0 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (v16 >> 7) & v13;
            v18 = v10 + v17 * 4624;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v13;
                    v18 = v10 + v17 * 4624;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v18 + v24) = (uint8_t)v16 & 0x7f;
            v25 = v18 + v24 * 288;
            *(uint32_u *)(v25 + 16) = *(uint32_u *)v11;
            *(uint128_t *)(v25 + 32) = *(uint128_t *)(v11 + 16);
            v26 = v25 + 48;
            *(uint64_u *)v26 = 8;
            v27 = (void *)(v11 + 32);
            v28 = *(uint64_u *)v27;
            v29 = (uint32_t)(v28 >> 32);
            if ((((uint32_t)v28 > 8) | ((uint32_t)(v28 >> 32) == 0)) != 0) {
                v30 = v28;
            } else {
                if ((uint32_t)(v28 >> 32) > 8) {
                    *(uint32_u *)v26 = (uint32_t)(v28 >> 32);
                }
                memcpy(v25 + 56, v11 + 40, (v29 << 3) + (v29 << 4));
                v30 = *(uint64_u *)v27;
            }
            *(uint64_u *)v26 = v30;
            *(uint64_u *)v27 = 8;
            *(uint8_t *)(v25 + 248) = *(uint8_t *)(v11 + 232);
            v31 = v25 + 256;
            *(uint128_t *)v31 = 0;
            v32 = (void *)(v11 + 244);
            v33 = *(uint32_u *)v32;
            v34 = (void *)(v11 + 240);
            v35 = *(uint32_u *)v34;
            if (__builtin_expect(!!(((v35 != 0) | (v33 == 0)) != 1), 1)) {
                sub_141e07720(v31, v33);
                v36 = v25 + 264;
                memcpy(*(uint64_u *)v36, *(uint64_u *)(v11 + 248), (uint64_t)*(uint32_u *)v32 << 3);
                v37 = *(uint64_u *)v36;
                *(uint64_u *)v31 = *(uint64_u *)v34;
                *(uint64_u *)v34 = 0;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
            } else {
                *(uint32_u *)v31 = v35;
                *(uint32_u *)(v25 + 260) = v33;
            }
            v38 = v25 + 264;
            *(uint64_u *)v38 = 0;
            v39 = (void *)(v11 + 248);
            *(uint64_u *)v38 = *(uint64_u *)v39;
            *(uint64_u *)v39 = 0;
            *(uint32_u *)v34 = 0;
            *(v256_u *)(v25 + 272) = *(v256_u *)(v11 + 256);
            *(uint8_t *)v9 = 128;
            *(uint32_u *)v32 = 0;
            v40 = *(uint64_u *)v39;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            *(uint32_u *)v34 = 0;
            *(uint64_u *)v39 = 0;
            *(uint64_u *)v27 = 8;
        continue_b16:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 4624;
    } while ((uint64_t)v7 != (uint64_t)v2 * 4624 + (uint64_t)v1);
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
