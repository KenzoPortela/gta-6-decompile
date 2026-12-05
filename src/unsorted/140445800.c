#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140445800.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005a50.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140035fd0.h"
#include "unsorted/140039c50.h"
#include "unsorted/140040120.h"
#include "unsorted/140051bc0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140075480.h"
#include "unsorted/140077fc0.h"
#include "unsorted/1400bdce0.h"
#include "unsorted/1400bdeb0.h"
#include "unsorted/140134770.h"
#include "unsorted/14014c880.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/1401f1940.h"
#include "unsorted/14025f740.h"
#include "unsorted/1403adf90.h"
#include "unsorted/1439df950.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144da2350.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144db7900.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e332b0.h"
#include "unsorted/144e72a00.h"
#include "unsorted/144e8abd0.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144ef6cc0.h"
#include "unsorted/144f4f7c0.h"
#include "unsorted/144f4f800.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/14523b600.h"
#include "unsorted/14523b630.h"
#include "unsorted/14527b310.h"
#include "unsorted/14527b400.h"
#include "unsorted/145299450.h"
#include "unsorted/14534dba0.h"
#include "unsorted/145503b80.h"
#include "unsorted/145647140.h"
#include "unsorted/1456c0f60.h"

void sub_140445800(void)
{
    uint32_t v1, v3, v6, v8;
    uint64_t v2, v7, v9;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_14ab1a924;
    if (v1 != 0) {
        v2 = 0;
        for (;;) {
            *(uint64_u *)(g_14ab1a930 + v2) = 64;
            v2 = v2 + 272;
            if ((uint64_t)v1 * 272 == v2) break;
        }
    }
    *(uint32_u *)&g_14ab1a924 = 0;
    v3 = *(uint32_u *)&g_14ab2bb94;
    if (v3 != 0) {
        if (*(uint32_u *)&g_14ab1a920 < v3) {
            *(uint32_u *)&g_14ab1a920 = v3;
        }
        v4 = NULL;
        do {
            *(uint8_t *)(g_14ab1a92c + (uint64_t)v4) = *(uint8_t *)(g_14ab2bb9c + (uint64_t)v4);
            *(uint32_u *)(g_14ab1a928 + (uint64_t)v4) = *(uint32_u *)(g_14ab2bb98 + (uint64_t)v4);
            v5 = (void *)g_14ab1a930 + (uint64_t)v4;
            *(uint64_u *)v5 = 64;
            v6 = *(uint32_u *)(g_14ab2bba4 + (uint64_t)v4);
            if (v6 == 0) goto continue_140445922;
            if (v6 > 64) {
                *(uint32_u *)v5 = v6;
            }
            memcpy((void *)&g_14ab1a938 + (uint64_t)v4, (void *)&g_14ab2bba8 + (uint64_t)v4, (uint64_t)v6 << 2);
            *(uint32_u *)(g_14ab1a934 + (uint64_t)v4) = v6;
        continue_140445922:
            v4 = v4 + 272;
        } while ((uint64_t)v3 * 272 != (uint64_t)v4);
        *(uint32_u *)&g_14ab1a924 = v3;
        v7 = v3;
    } else {
        v7 = 0;
    }
    sub_1404462a0(g_14ab1a928, g_14ab1a928 + v7 * 272, v7);
    v8 = *(uint32_u *)&g_14ab2bb94;
    if (v8 != 0) {
        v9 = 0;
        for (;;) {
            *(uint64_u *)(g_14ab2bba0 + v9) = 64;
            v9 = v9 + 272;
            if ((uint64_t)v8 * 272 == v9) break;
        }
    }
    *(uint32_u *)&g_14ab2bb94 = 0;
    return;
}

void sub_140445990(struct s_140445990_0 *a1)
{
    struct s_140445990_32 *v1;
    uint64_t v2, v3, v29, v31;
    uint32_t v4, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27,
        v28;
    uint8_t v5;
    void *v7, *v10, *v25, *v30;
    uint128_t v11;

    v1 = (struct s_140445990_32 *)a1->f0x28_64;
    if (v1 == NULL || v1->f0x8_64 == 0 || (int16_t)v1->f0x14_16 < 0) {
        return;
    }
    sub_140004b40(&g_149188ba8);
    v2 = (((uint64_t)v1 >> 33) ^ (uint64_t)v1) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    for (;;) {
        v6 = *(uint32_u *)&g_149188bc8;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_149188bd0;
            v8 = v6 - 1;
            v9 = (v4 >> 7) & v8;
            for (;;) {
                v10 = v7 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v10 + 16 + (v14 << 4)) == (uint64_t)v1) {
                            v15 = v6 << 4;
                            v16 = v14 | (v9 << 4);
                            v17 = v16;
                            while (v15 != v17) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) break;
                                v18 = v17 + 1;
                                v17 = v18;
                            }
                            sub_144d9dab0(&g_149188ba8); return;
                        }
                        v19 = (v13 - 1) & v13;
                        if (v19 == 0) break;
                        v13 = v19;
                    }
                }
                v20 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v20 != 0) break;
                v9 = (v9 + 1) & v8;
            }
            v21 = *(uint32_u *)&g_149188bcc;
            if (v21 == v6 * 1392 / 100) {
                v22 = v21;
                goto continue_b23;
            }
            v23 = ctz32(v20);
            *(uint8_t *)(v10 + v23) = v5;
            *(uint32_u *)&g_149188bcc = *(uint32_u *)&g_149188bcc + 1;
            v24 = (v9 << 4) | v23;
            v25 = *(ptr_u *)&g_149188bd0;
            v26 = *(uint32_u *)&g_149188bc8 << 4;
            if (v24 == v26) {
                v27 = v24;
            } else {
                v27 = v24;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) break;
                    v28 = v27 + 1;
                    if (v26 == v28) {
                        v27 = v26;
                        break;
                    }
                    v27 = v28;
                }
            }
            v29 = ((v27 & 0xf) << 4) + ((uint64_t)v25 + (uint64_t)(v27 >> 4) * 272);
            v30 = (void *)(v29 + 24);
            *(ptr_u *)(v29 + 16) = v1;
            *(uint16_u *)v30 = 1;
            sub_144d9dab0(&g_149188ba8);
            v31 = sub_14523b600();
            VCALL(v1, 12)(v1, a1, v31, v30); return;
        }
        v22 = 0;
    continue_b23:
        sub_140447520(v22 << 1);
    }
}

void sub_140445c00(void)
{
    uint32_t v1, v6, v7, v11, v13, v15, v16, v19, v43, v44, v45;
    void *v2, *v8, *v17, *v20, *v23, *v24, *v25;
    uint64_t v3, v9, v10, v14, v18, v21, v22, v42;
    struct s_140445c00_32 *v4;
    struct s_140445c00_33 *v5;
    uint16_t v12;
    struct s_140445c00_34 *v26;
    struct s_140445c00_36 *v27;
    struct s_140445c00_38 *v28;
    struct s_140445c00_40 *v29;
    struct s_140445c00_42 *v30;
    struct s_140445c00_44 *v31;
    uint128_t v32, v33, v34, v35, v38, v39, v40, v41;
    struct s_140445c00_45 *v36;
    struct s_140445c00_47 *v37;
    int32_t v46, v47;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[61];

    v1 = *(uint32_u *)&g_14aaf6b38;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14aaf6b30;
    v3 = 0;
    for (;;) {
        if (*(uint32_u *)(v2 + (v3 << 2)) != 0) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v4 = *(ptr_u *)&g_14aaf6b88;
    *(uint128_u *)&local_d8[12] = 0;
    *(uint128_t *)local_d8 = 0;
    *(uint128_t *)&local_d8[32] = 0;
    *(uint128_u *)&local_d8[44] = 0;
    *(uint8_t *)&local_d8[60] = 1;
    if ((uint8_t)sub_144db7900(v4, local_d8) != 0) {
        v5 = (struct s_140445c00_33 *)v4->f0x0_64;
        v6 = ((uint32_t)v5->f0xc_16 & 0xfff) * v5->f0x8_32;
        *(uint32_u *)&local_d8[12] = v6;
        *(uint32_u *)&local_d8[8] = v6;
    }
    v7 = *(uint32_u *)&g_14aaf6b38;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_14aaf6b30;
        v9 = *(uint64_u *)local_d8 + 32;
        v10 = 0;
        for (;;) {
            v11 = *(uint32_u *)(v8 + (v10 << 2));
            if (v11 != 0) break;
            v10 = v10 + 1;
            if (v7 == v10) goto L_b29;
        }
        if (!((v10 >> 26) & 1)) {
            v12 = *(uint16_u *)&g_14aaf4100;
            v13 = ctz32(v11) | ((uint32_t)v10 << 5);
            v14 = v7;
            for (;;) {
                v15 = v12;
                v16 = v13 - v15;
                if (v13 >= v15) {
                    if (v16 >= *(uint16_u *)&g_14aaf4218) {
                        v17 = (void *)(v9 + ((uint64_t)v13 << 5));
                        *(uint64_u *)(v17 + 24) = 0xffff0101ffff0101;
                        v18 = *(uint64_u *)&g_14a943aa8;
                        v19 = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a92da38 + 40) + 24) - v18) >> 5);
                        *(uint32_u *)v17 = v19;
                        *(uint32_u *)(v17 + 4) = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a958678 + 40) + 24) - v18) >> 5);
                        *(uint32_u *)(v17 + 8) = v19;
                        *(uint32_u *)(v17 + 12) = v19;
                        *(uint32_u *)(v17 + 16) = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_149f361d0 + 40) + 24) - v18) >> 5);
                        *(uint32_u *)(v17 + 20) = v19;
                        goto L_b21;
                    }
                    v20 = *(ptr_u *)&g_14aaf4210;
                    v21 = (uint64_t)v16 * 56;
                    v22 = v13;
                } else {
                    v22 = v13;
                    v20 = *(ptr_u *)&g_14aaf40f8;
                    v21 = v22 * 56;
                }
                v23 = v20 + v21;
                v24 = (void *)(v9 + (v22 << 5));
                v25 = v24 + 24;
                *(uint64_u *)v25 = 0xffff0101ffff0101;
                local_e8 = 0;
                v26 = (struct s_140445c00_34 *)sub_1404460f0(*(uint64_u *)(v23 + 8), *(uint64_u *)&g_14a92da38, &local_e8);
                *(uint32_u *)v24 = (uint32_t)((*(uint64_u *)(v26->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                v27 = (struct s_140445c00_36 *)sub_1404460f0(*(uint64_u *)(v23 + 16), *(uint64_u *)&g_14a958678, local_e8 == 0 ? (uint64_t)&local_e8 : 0);
                *(uint32_u *)(v24 + 4) = (uint32_t)((*(uint64_u *)(v27->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                v28 = (struct s_140445c00_38 *)sub_1404460f0(*(uint64_u *)(v23 + 24), *(uint64_u *)&g_14a92da38, local_e8 == 0 ? (uint64_t)&local_e8 : 0);
                *(uint32_u *)(v24 + 8) = (uint32_t)((*(uint64_u *)(v28->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                v29 = (struct s_140445c00_40 *)sub_1404460f0(*(uint64_u *)(v23 + 32), *(uint64_u *)&g_14a92da38, local_e8 == 0 ? (uint64_t)&local_e8 : 0);
                *(uint32_u *)(v24 + 12) = (uint32_t)((*(uint64_u *)(v29->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                v30 = (struct s_140445c00_42 *)sub_1404460f0(*(uint64_u *)(v23 + 48), *(uint64_u *)&g_14a92da38, local_e8 == 0 ? (uint64_t)&local_e8 : 0);
                *(uint32_u *)(v24 + 20) = (uint32_t)((*(uint64_u *)(v30->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                v31 = (struct s_140445c00_44 *)local_e8;
                if (v31 != NULL) {
                    v32 = v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), (uint128_t)v31->f0x18_64, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v33 = v_fcmp_uge32x4(v32, 0) & v_fmin_x86_32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v32);
                    v34 = v_ftosi_rtz32x4(v33);
                    v35 = v_shlv32x4(v34 | (v_ftosi_rtz32x4(v_fsub32x4(v33, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v34, 31)), 0x1800000010);
                    *(uint32_u *)v25 = (uint32_t)(v35 >> 32) | ((uint32_t)v35 | ((uint16_t)(v31->f0x14_32 << 8) | (uint32_t)v31->f0x10_8));
                }
                local_e0 = 0;
                v36 = (struct s_140445c00_45 *)sub_1404460f0(*(uint64_u *)(v23 + 40), *(uint64_u *)&g_149f361d0, &local_e0);
                *(uint32_u *)(v24 + 16) = (uint32_t)((*(uint64_u *)(v36->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5);
                v12 = *(uint16_u *)&g_14aaf4100;
                v37 = (struct s_140445c00_47 *)local_e0;
                if (v37 != NULL) {
                    v38 = v_fmuladd32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), (uint128_t)v37->f0x18_64, u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v39 = v_fcmp_uge32x4(v38, 0) & v_fmin_x86_32x4(u128(0x437f0000437f0000, 0x437f0000437f0000), v38);
                    v40 = v_ftosi_rtz32x4(v39);
                    v41 = v_shlv32x4(v40 | (v_ftosi_rtz32x4(v_fsub32x4(v39, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v40, 31)), 0x1800000010);
                    *(uint32_u *)(v24 + 28) = (uint32_t)(v41 >> 32) | ((uint32_t)v41 | ((uint16_t)(v37->f0x14_32 << 8) | (uint32_t)v37->f0x10_8));
                }
                v8 = *(ptr_u *)&g_14aaf6b30;
                v14 = *(uint32_u *)&g_14aaf6b38;
            L_b21:
                v42 = v13 >> 5;
                v43 = (uint32_t)shl64(0xffffffffffffffff, (uint8_t)(((uint8_t)v13 & 0x1f) + 1)) & *(uint32_u *)(v8 + (v42 << 2));
                if (v43 == 0) {
                    for (;;) {
                        if ((uint32_t)(v14 - 1) == (uint32_t)v42) goto L_b29;
                        v42 = (uint32_t)v42 + 1;
                        v44 = *(uint32_u *)(v8 + (v42 << 2));
                        if (v44 != 0) {
                            v45 = v44;
                            break;
                        }
                    }
                } else {
                    v45 = v43;
                }
                v46 = (uint32_t)v42 << 5;
                v47 = ctz32(v45) | v46;
                if (v47 >= *(int32_u *)&g_14aaf6b3c) break;
                if (v46 <= -1) break;
                v13 = v47;
            }
        }
    }
L_b29:
    sub_144e8abd0(local_d8);
    if (*(uint32_u *)&g_14aaf6b3c != 0) {
        memset(*(uint64_u *)&g_14aaf6b30, 0, (uint64_t)*(uint32_u *)&g_14aaf6b38 << 2);
    }
    return;
}

void *sub_1404460f0(uint64_t a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    v1 = sub_140134770(a1, a3);
    return (void *)(v1 == 0 ? a2 : v1);
}

void sub_140446110(struct s_140446110_0 *a1, struct s_140051bc0_1 *a2, struct s_140446110_2 *a3, void *a4)
{
    struct s_140446110_32 *v1;
    uint32_t v2, v5, v7, v8, v16, v17;
    uint8_t v3;
    void *v4, *v13, *v20;
    uint16_t v6, v11, v15, v19;
    uint64_t v9, v12, v21;
    struct s_140446110_34 *v10;
    struct s_140446110_35 *v14;
    struct s_140446110_36 *v18;
    struct s_140446110_37 *v22;

    sub_144e72b90(a1, a2, a3, a4);
    v1 = (struct s_140446110_32 *)sub_144e258f0(a2);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x1c_8 & 4) == 0) {
        return;
    }
    v2 = (uint32_t)sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), a3->f0x8_32) - 3;
    if (v2 > 6) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(g_146472438 + ((uint64_t)v2 << 2));
    }
    v4 = (void *)a1->f0x8_64;
    v5 = (uint32_t)1 << (v3 & 0x1f);
    v6 = *(uint16_u *)a4;
    v7 = ctz32((uint32_t)v6 & 0x1f);
    if (v7 == 0) {
        v8 = v6;
    } else {
        v9 = v7;
        for (;;) {
            v10 = *(ptr_u *)(v4 + (v9 << 3) + 80);
            v11 = v10->f0x8_16;
            if (v11 == 0) {
                v12 = v11;
                goto continue_b13;
            }
            v13 = (void *)v10->f0x0_64;
            v12 = (uint64_t)v11 + 1;
            do {
                v14 = *(ptr_u *)(v13 + (v12 << 3) - 16);
                if ((v5 & v14->f0x34_8) != 0 && (v14->f0x14_16 != 0 || (v14->f0x35_8 & 1) != 0)) {
                    v15 = 0;
                    goto break_b16;
                }
                v12 = v12 - 1;
            } while (v12 > 1);
        continue_b13:
            v9 = v9 - 1;
            if ((uint16_t)v9 == 0) {
                v9 = 0;
                v15 = 0x4000;
                break;
            }
        }
    break_b16:
        if ((uint16_t)v9 == (uint16_t)v7) {
            v8 = v6;
        } else {
            v16 = v15 | ((uint32_t)v6 & 0xffff8000) | (uint8_t)((uint32_t)1 << ((uint8_t)v9 & 0x1f)) | 0x1fe0;
            *(uint16_u *)a4 = v16;
            v8 = v16;
        }
    }
    if (!((v8 >> 13) & 1)) {
        return;
    }
    v17 = v8 & 0x1f;
    v18 = *(ptr_u *)(v4 + ((uint64_t)ctz32(v17) << 3) + 88);
    v19 = v18->f0x8_16;
    if (v19 == 0) {
        *(uint16_u *)a4 = (v8 & 0xffff8000) + (uint64_t)(-v17 & v17) + 8160;
        return;
    }
    v20 = (void *)v18->f0x0_64;
    v21 = (uint64_t)v19 + 1;
    do {
        v22 = *(ptr_u *)(v20 + (v21 << 3) - 16);
        if ((v5 & v22->f0x34_8) != 0 && (v22->f0x14_16 != 0 || (v22->f0x35_8 & 1) != 0)) {
            return;
        }
        v21 = v21 - 1;
    } while (v21 > 1);
    *(uint16_u *)a4 = (v8 & 0xffff8000) + (uint64_t)(-v17 & v17) + 8160;
    return;
}

void sub_1404462a0(struct s_1404462a0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v14, v17, v31, v33, v38, v43, v51, v53, v56;
    void *v2, *v3, *v8, *v9, *v12, *v13, *v18, *v19, *v22, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v39,
        *v40, *v41, *v42, *v45, *v46, *v47, *v48, *v52, *v55, *v58, *v62;
    struct s_1404462a0_0 *v4, *v49, *v50, *v59, *v60, *v64;
    int64_t v7, v10, v11, v15, v16, v23, v32, v34, v35, v36, v37, v44;
    struct s_1404462a0_32 *v20;
    struct s_1404462a0_33 *v21;
    uint8_t v54, v57;
    uint32_t v61, v63;
    uint8_t local_178[8];
    uint8_t local_170[8];
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint8_t local_148[8];
    uint8_t local_140[256];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 8975) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1439e32d0(local_150, a1, a2);
                v3 = *(ptr_u *)local_150;
                v4 = *(ptr_u *)local_148;
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_1404462a0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_1404462a0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 8975) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) * 0xf0f0f0f0f0f0f0f1;
        v6 = v5 - 1;
        *(uint64_u *)local_178 = v6;
        v7 = v6 >> 1;
        v8 = (void *)a1 + v6 * 272;
        local_158 = (uint64_t)v8 + 8;
        *(ptr_u *)local_170 = v8;
        v9 = (void *)a1 + v7 * 272;
        local_160 = (uint64_t)v9;
        local_168 = (uint64_t)v9 + 8;
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = (void *)a1 + v11 * 272;
            *(uint8_t *)&local_150[4] = *(uint8_t *)(v12 + 4);
            *(uint32_u *)local_150 = *(uint32_u *)v12;
            *(uint64_u *)local_148 = 64;
            v13 = v12 + 8;
            v14 = *(uint64_u *)v13;
            if ((((uint32_t)v14 > 64) | ((uint32_t)(v14 >> 32) == 0)) == 0) {
                if ((uint32_t)(v14 >> 32) >= 65) {
                    *(uint32_u *)local_148 = (uint32_t)(v14 >> 32);
                }
                memcpy(local_140, v12 + 16, (uint64_t)(uint32_t)(v14 >> 32) << 2);
                v14 = *(uint64_u *)v13;
            }
            *(uint64_u *)local_148 = v14;
            *(uint64_u *)v13 = 64;
            if (v10 > v7) {
                v15 = v11;
            } else {
                v16 = v11;
                do {
                    v17 = v16 << 1;
                    v15 = v17 + 1;
                    if (*(uint8_t *)((void *)a1 + v16 * 544 + 548) >= *(uint8_t *)((void *)a1 + v15 * 272 + 4)) {
                        v15 = v17 + 2;
                    }
                    v18 = (void *)a1 + v15 * 272;
                    v19 = (void *)a1 + v16 * 272;
                    *(uint8_t *)(v19 + 4) = *(uint8_t *)(v18 + 4);
                    *(uint32_u *)v19 = *(uint32_u *)v18;
                    sub_1456c0f60(v19 + 8, v18 + 8);
                    v16 = v15;
                } while (v16 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v15 == v7) {
                v20 = *(ptr_u *)local_170;
                v21 = (struct s_1404462a0_33 *)local_160;
                v21->f0x4_8 = v20->f0x4_8;
                v22 = (void *)local_168;
                v21->f0x0_32 = v20->f0x0_32;
                sub_1456c0f60(v22, local_158);
                v15 = *(uint64_u *)local_178;
            }
            if (v15 >= v10) {
                for (;;) {
                    v23 = (v15 - 1) >> 1;
                    v24 = (void *)a1 + v23 * 272;
                    v25 = v24 + 4;
                    if (*(uint8_t *)v25 >= *(uint8_t *)&local_150[4]) break;
                    v26 = (void *)a1 + v15 * 272;
                    *(uint8_t *)(v26 + 4) = *(uint8_t *)v25;
                    *(uint32_u *)v26 = *(uint32_u *)v24;
                    sub_1456c0f60(v26 + 8, v24 + 8);
                    if (v23 < v10) {
                        v15 = v23;
                        goto continue_b44;
                    }
                    v15 = v23;
                }
            }
        continue_b44:
            v27 = (void *)a1 + v15 * 272;
            *(uint8_t *)(v27 + 4) = *(uint8_t *)&local_150[4];
            *(uint32_u *)v27 = *(uint32_u *)local_150;
            sub_1456c0f60(v27 + 8, local_148);
            if (v10 > 1) {
                v10 = v11;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 273) {
            return;
        }
        do {
            v28 = a2 - 268;
            *(uint8_t *)&local_150[4] = *(uint8_t *)v28;
            v29 = a2 - 272;
            *(uint32_u *)local_150 = *(uint32_u *)v29;
            *(uint64_u *)local_148 = 64;
            v30 = a2 - 264;
            v31 = *(uint64_u *)v30;
            if ((((uint32_t)v31 > 64) | ((uint32_t)(v31 >> 32) == 0)) == 0) {
                if ((uint32_t)(v31 >> 32) >= 65) {
                    *(uint32_u *)local_148 = (uint32_t)(v31 >> 32);
                }
                memcpy(local_140, a2 - 256, (uint64_t)(uint32_t)(v31 >> 32) << 2);
                v31 = *(uint64_u *)v30;
            }
            *(uint64_u *)local_148 = v31;
            *(uint64_u *)v30 = 64;
            *(uint8_t *)v28 = a1->f0x4_8;
            *(uint32_u *)v29 = a1->f0x0_32;
            sub_1456c0f60(v30, (void *)a1 + 8);
            v32 = (uint64_t)v29 - (uint64_t)a1;
            v33 = (v32 >> 4) * -1085102592571150095;
            v34 = v33 - 1;
            v35 = v34 >> 1;
            if (v35 < 1) {
                v36 = 0;
            } else {
                v37 = 0;
                do {
                    v38 = v37 << 1;
                    v36 = v38 + 1;
                    if (*(uint8_t *)((void *)a1 + v37 * 544 + 548) >= *(uint8_t *)((void *)a1 + v36 * 272 + 4)) {
                        v36 = v38 + 2;
                    }
                    v39 = (void *)a1 + v36 * 272;
                    v40 = (void *)a1 + v37 * 272;
                    *(uint8_t *)(v40 + 4) = *(uint8_t *)(v39 + 4);
                    *(uint32_u *)v40 = *(uint32_u *)v39;
                    sub_1456c0f60(v40 + 8, v39 + 8);
                    v37 = v36;
                } while (v37 < v35);
            }
            if (((uint8_t)v33 & 1) == 0 && v36 == v35) {
                v41 = (void *)a1 + v34 * 272;
                v42 = (void *)a1 + v35 * 272;
                *(uint8_t *)(v42 + 4) = *(uint8_t *)(v41 + 4);
                *(uint32_u *)v42 = *(uint32_u *)v41;
                sub_1456c0f60(v42 + 8, v41 + 8);
                v36 = v34;
            }
            if (v36 < 1) goto continue_b68;
            for (;;) {
                v43 = v36 - 1;
                v44 = v43 >> 1;
                v45 = (void *)a1 + v44 * 272;
                v46 = v45 + 4;
                if (*(uint8_t *)v46 >= *(uint8_t *)&local_150[4]) break;
                v47 = (void *)a1 + v36 * 272;
                *(uint8_t *)(v47 + 4) = *(uint8_t *)v46;
                *(uint32_u *)v47 = *(uint32_u *)v45;
                sub_1456c0f60(v47 + 8, v45 + 8);
                if (v43 <= 1) {
                    v36 = 0;
                    break;
                }
                v36 = v44;
            }
        continue_b68:
            v48 = (void *)a1 + v36 * 272;
            *(uint8_t *)(v48 + 4) = *(uint8_t *)&local_150[4];
            *(uint32_u *)v48 = *(uint32_u *)local_150;
            sub_1456c0f60(v48 + 8, local_148);
            a2 = v29;
        } while (v32 > 272);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v49 = (void *)a1 + 272;
    if (v49 == a2) {
        return;
    }
    v50 = a1;
    v51 = 0xfffffffffffffef0;
    v52 = (void *)a1 + 280;
    for (;;) {
        *(uint8_t *)&local_150[4] = v49->f0x4_8;
        *(uint32_u *)local_150 = v49->f0x0_32;
        v53 = v50->f0x118_64;
        if ((uint32_t)(v53 >> 32) != 0 && (uint32_t)v53 <= 64) {
            memcpy(local_140, (void *)v50 + 288, (uint64_t)(uint32_t)(v53 >> 32) << 2);
            v53 = v50->f0x118_64;
        }
        *(uint64_u *)local_148 = v53;
        v50->f0x118_64 = 64;
        v54 = *(uint8_t *)&local_150[4];
        if (v54 < a1->f0x4_8) {
            v55 = v52;
            v56 = v51;
            do {
                v57 = *(uint8_t *)(v55 - 276);
                v58 = v55 - 272;
                *(ptr_u *)local_178 = v58;
                *(uint8_t *)(v55 - 4) = v57;
                *(uint32_u *)(v55 - 8) = *(uint32_u *)(v55 - 280);
                sub_1456c0f60(v55, v58);
                v55 = *(ptr_u *)local_178;
                v56 = v56 + 272;
            } while (v56 != 0);
            v59 = a1;
        } else if (v54 < *(uint8_t *)((void *)v49 - 268)) {
            v60 = v49;
            for (;;) {
                v60->f0x4_8 = *(uint8_t *)((void *)v60 - 268);
                v59 = (void *)v60 - 272;
                v60->f0x0_32 = v59->f0x0_32;
                v60->f0x8_64 = 64;
                v61 = *(uint32_u *)((void *)v60 - 260);
                v62 = (void *)v60 - 264;
                v63 = *(uint32_u *)v62;
                *(uint64_u *)local_178 = v61;
                *(uint32_u *)local_170 = v63;
                if (((v63 > 64) | (v61 == 0)) == 0) {
                    if (*(uint32_u *)local_178 >= 65) {
                        v60->f0x8_32 = *(uint64_u *)local_178;
                    }
                    memcpy((void *)v60 + 16, (void *)v60 - 256, *(uint64_u *)local_178 << 2);
                }
                v60->f0x8_32 = *(uint32_u *)local_170;
                v60->f0xc_32 = *(uint64_u *)local_178;
                *(uint64_u *)v62 = 64;
                if (*(uint8_t *)&local_150[4] >= *(uint8_t *)((void *)v60 - 540)) break;
                v60 = v59;
            }
        } else {
            v59 = v49;
        }
        v59->f0x4_8 = *(uint8_t *)&local_150[4];
        v59->f0x0_32 = *(uint32_u *)local_150;
        sub_1456c0f60((void *)v59 + 8, local_148);
        v64 = (void *)v49 + 272;
        if (v64 == a2) {
            return;
        }
        v50 = v49;
        v49 = v64;
        v51 = v51 - 272;
        v52 = v52 + 272;
    }
}

int32_t sub_140446940(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v3, v9, v16, v19, v20, v21, v22, v29, v30, v35, v36, v43, v44, v45, v51, v56, v62, v64,
        v75, v77, v102, v104, v105;
    uint64_t v2, v4, v5, v6, v7, v12, v14, v17, v27, v28, v31, v32, v37, v38, v39, v40, v41, v42, v46,
        v47, v48, v55, v59, v60, v63, v68, v70, v72, v79, v80, v82, v103;
    struct s_140446940_32 *v8;
    uint16_t v10, v54, v71;
    void *v11, *v13, *v23, *v24, *v26, *v33, *v34, *v49, *v65, *v67, *v73, *v78, *v81;
    struct s_140446940_33 *v15;
    struct s_140446940_34 *v18;
    uint8_t v25, v61, v66, v76;
    struct s_140446940_35 *v50;
    struct s_140446940_36 *v52;
    struct s_140446940_37 *v53;
    struct s_140446940_38 *v57;
    struct s_140446940_39 *v58;
    struct s_140446940_45 *v69;
    struct s_14534dba0_0 *v74;
    struct s_140446940_46 *v83;
    struct s_140446940_47 *v84;
    uint128_t v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101;
    uint8_t local_2cf8[8];
    uint8_t local_2cf0[120];
    uint8_t local_2c78[5008];
    uint8_t local_18e8[6144];
    uint8_t local_e8[112];
    uint128_t local_78;
    uint128_t local_68;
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
    __chkstk();
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    *(uint128_u *)&g_14ab1a708 = 0;
    v1 = *(uint32_u *)&g_14aaf6bd4;
    if (v1 == 0) {
        return v1;
    }
    v2 = sub_144e333d0(*(uint32_u *)&g_14aaf6bd4 * 56, 4, 1, 1);
    v3 = *(uint32_u *)&g_14aaf6bd4;
    if (*(uint64_u *)&g_14ab1a710 == 0) {
        *(uint64_u *)&g_14ab1a710 = v2;
    }
    *(uint32_u *)&g_14ab1a708 = v3;
    *(uint64_u *)local_2cf8 = 256;
    *(uint64_u *)&local_2c78[5000] = 256;
    v4 = 8;
    do {
        *(uint64_u *)(local_2c78 + v4 + 5000) = 0;
        v4 = v4 + 24;
    } while ((uint32_t)v4 != 6152);
    if (*(uint32_u *)&g_14aaf6bd4 != 0) {
        *(uint64_u *)&local_e8[104] = 0;
        v5 = 0;
        v6 = (uint64_t)local_2cf8;
        for (;;) {
            v7 = v5 << 2;
            v8 = *(ptr_u *)(g_14aaf4228 + ((uint64_t)*(uint8_t *)(g_14aaf6bd9 + v7) << 3));
            v9 = v8->f0x1414_32;
            if (v9 != 0) {
                v10 = *(uint16_u *)(g_14aaf6bda + v7);
                v11 = (void *)v8 + 5144;
                v12 = 5144;
                for (;;) {
                    v13 = (void *)v8 + v12;
                    if (*(uint16_u *)v13 == v10) break;
                    if (v12 - ((uint64_t)v9 << 1) == 5142) goto L_b17;
                    v12 = v12 + 2;
                }
                v14 = (uint64_t)v13 - (uint64_t)v11;
                if ((~v14 & 0x1fffffffe) != 0) {
                    v15 = (struct s_140446940_33 *)sub_144ef6cc0(*(uint16_u *)(v11 + (v14 & 0x1fffffffe)));
                    if (*(uint8_t *)(g_14aaf6bd8 + v7) == 0) {
                        v15->f0x80_8 = v15->f0x80_8 & 0xef;
                    } else {
                        v16 = v8->f0x140c_32;
                        v17 = (uint64_t)v16 & 0x1ffff;
                        if (v17 != 0x1ffff) {
                            v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
                            if (v18 == NULL) {
                                v15->f0x80_8 = v15->f0x80_8 & 0xef;
                            } else {
                                v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                                v20 = (v19 >> 17) & 0x3ff;
                                if (v20 != v16 >> 22) {
                                    v15->f0x80_8 = v15->f0x80_8 & 0xef;
                                } else {
                                    v21 = v18->f0x30_32;
                                    v22 = v19 & v21;
                                    if (v22 != v21) {
                                        v15->f0x80_8 = v15->f0x80_8 & 0xef;
                                    } else {
                                        v23 = (void *)v18->f0x0_64;
                                        if (v23 == NULL) {
                                            v15->f0x80_8 = v15->f0x80_8 & 0xef;
                                        } else {
                                            v24 = v23 + (uint32_t)v17 * v18->f0x8_32;
                                            v25 = *(uint8_t *)(v24 + 48);
                                            *(ptr_u *)&local_e8[64] = v24;
                                            if (v25 != 3) {
                                                *(uint64_u *)&local_e8[88] = 0;
                                            } else {
                                                v26 = *(ptr_u *)(v24 + 40);
                                                if (v26 == NULL) {
                                                    v15->f0x80_8 = v15->f0x80_8 & 0xef;
                                                    goto L_b17;
                                                }
                                                *(uint64_u *)&local_e8[88] = VCALL(v26, 35)(v26, v24, v22, v20);
                                            }
                                            if ((int32_t)v8->f0x1400_32 < 1) {
                                                v15->f0x80_8 = v15->f0x80_8 & 0xef;
                                                *(uint64_u *)&local_e8[104] = 0;
                                            } else {
                                                *(uint64_u *)&local_e8[96] = v5;
                                                v27 = (((uint64_t)v8 >> 33) ^ (uint64_t)v8) * 0xff51afd7ed558ccd;
                                                v28 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53;
                                                v29 = *(uint32_u *)&local_2c78[5000];
                                                if (v29 == 0) break;
                                                v30 = v29 - 1;
                                                v31 = v30 & ((uint32_t)(v28 >> 33) ^ (uint32_t)v28);
                                                v32 = (uint64_t)local_18e8 + v31 * 24;
                                                v33 = *(ptr_u *)v32;
                                                if (v33 != v8) {
                                                    if (v33 != NULL) {
                                                        for (;;) {
                                                            v31 = v30 & ((uint32_t)(((uint64_t)local_2c78 + v31 * 24 + 5000 - (uint64_t)local_18e8 + 32) >> 3) * 0xaaaaaaab);
                                                            v32 = (uint64_t)local_18e8 + v31 * 24;
                                                            v34 = *(ptr_u *)v32;
                                                            if (v34 == v8) goto L_b90;
                                                            if (v34 == NULL) {
                                                                v5 = *(uint64_u *)&local_e8[96];
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    v35 = *(uint32_u *)&local_2c78[5004];
                                                    if (v35 == v29 * 75 / 100) break;
                                                    v36 = v35 + 1;
                                                    *(ptr_u *)v32 = v8;
                                                    *(uint32_u *)&local_2c78[5004] = v36;
                                                    v37 = v36;
                                                    for (;;) {
                                                        if (v29 == (uint32_t)v31) {
                                                            v38 = v29;
                                                            break;
                                                        }
                                                        v38 = (uint32_t)v31;
                                                        v37 = v38 * 3;
                                                        if (*(uint64_u *)(local_18e8 + v38 * 24) != 0) break;
                                                        v31 = (uint32_t)v31 + 1;
                                                    }
                                                    v39 = (uint32_t)v38;
                                                    v40 = (uint64_t)local_18e8 + v39 * 24;
                                                    v41 = v40 + 8;
                                                    *(uint128_u *)v41 = 0;
                                                    v42 = (int64_t)(int32_t)v8->f0x1400_32 << 2;
                                                    __chkstk();
                                                    v6 = v6 - ((v42 + 15) & 0xfffffffffffffff0);
                                                    memset(v6, (v37 & 0xffffffffffffff00) | 255, v42);
                                                    v43 = v8->f0x1400_32;
                                                    *(uint64_u *)(v40 + 16) = v6;
                                                    *(uint32_u *)v41 = v43;
                                                    *(uint32_u *)(v40 + 12) = v43;
                                                    v44 = v43;
                                                    goto L_b37;
                                                }
                                                for (;;) {
                                                L_b90:
                                                    if (v29 == (uint32_t)v31) {
                                                        v45 = v29;
                                                        break;
                                                    }
                                                    v46 = (uint32_t)v31;
                                                    if (*(uint64_u *)(local_18e8 + v46 * 24) == 0) goto continue_140447307;
                                                    v44 = v8->f0x1400_32;
                                                    v39 = (uint32_t)v46;
                                                    v5 = *(uint64_u *)&local_e8[96];
                                                    goto L_b37;
                                                continue_140447307:
                                                    v31 = (uint32_t)v31 + 1;
                                                }
                                                v44 = v8->f0x1400_32;
                                                v39 = v45;
                                                v5 = *(uint64_u *)&local_e8[96];
                                            L_b37:
                                                if (v44 == 0) {
                                                    v15->f0x80_8 = v15->f0x80_8 & 0xef;
                                                    *(uint64_u *)&local_e8[104] = 0;
                                                } else {
                                                    *(ptr_u *)&local_e8[72] = v15;
                                                    *(ptr_u *)&local_e8[48] = (void *)local_18e8 + v39 * 24 + 16;
                                                    v47 = 0;
                                                    v48 = 0;
                                                    do {
                                                        if (!((v15->f0x250_64 >> (v47 & 0x3f)) & 1)) goto continue_b40;
                                                        v49 = (void *)v8 + (int64_t)(int32_t)v47 * 40;
                                                        if ((*(uint8_t *)(v49 + 32) & 1) != 0) goto continue_b40;
                                                        v50 = *(ptr_u *)v49;
                                                        if (v50 == NULL) goto continue_b40;
                                                        v51 = *(uint32_u *)(v49 + 8);
                                                        *(ptr_u *)&local_e8[16] = v49;
                                                        if ((uint8_t)sub_145299450(*(uint64_u *)&local_e8[64], v51) == 0) goto continue_b40;
                                                        v52 = (struct s_140446940_36 *)v50->f0x50_64;
                                                        if (v52 == NULL) goto continue_b40;
                                                        if (v52->f0x8_16 == 0) goto continue_b40;
                                                        v53 = *(ptr_u *)v52->f0x0_64;
                                                        if (v53 == NULL) goto continue_b40;
                                                        v54 = v53->f0x36_16;
                                                        *(uint64_u *)&local_e8[32] = v54;
                                                        if (v54 == 0) {
                                                            v15 = *(ptr_u *)&local_e8[72];
                                                            v5 = *(uint64_u *)&local_e8[96];
                                                        } else {
                                                            *(uint64_u *)&local_e8[104] = v48;
                                                            *(ptr_u *)&local_e8[24] = v53;
                                                            *(uint64_u *)&local_e8[40] = (uint32_t)v48;
                                                            v55 = 0;
                                                            for (;;) {
                                                                v56 = *(uint64_u *)&local_e8[40] + v55;
                                                                if (v56 == 256) break;
                                                                v57 = *(ptr_u *)(v53->f0x8_64 + (v55 << 3));
                                                                v58 = (struct s_140446940_39 *)v57->f0x40_64;
                                                                if ((uint8_t)sub_144d9db40(v58) == 0) {
                                                                    v59 = *(uint64_u *)(*(uint64_u *)(v57->f0x10_64 + 40) + 24);
                                                                    v60 = *(uint64_u *)&g_14a943aa0;
                                                                    v61 = 0;
                                                                    v62 = 0;
                                                                } else {
                                                                    v59 = *(uint64_u *)(*(uint64_u *)(v58->f0x0_64 + 40) + 24);
                                                                    v60 = *(uint64_u *)&g_14a943aa0;
                                                                    v61 = v58->f0xc_8 >> 7;
                                                                    v62 = 0x10000;
                                                                }
                                                                v63 = (uint64_t)local_2cf0 + (uint64_t)v56 * 20;
                                                                *(uint32_u *)v63 = (uint32_t)((v59 - v60) >> 5);
                                                                *(uint32_u *)(v63 + 4) = (uint32_t)((*(uint64_u *)(*(uint64_u *)(v57->f0x8_64 + 40) + 24) - v60) >> 5);
                                                                if (v58 == NULL) {
                                                                    v64 = *(uint32_u *)(v57->f0x10_64 + 8);
                                                                } else {
                                                                    v64 = (v58->f0xa_32 & 0x7fffff) * 3;
                                                                }
                                                                v65 = *(ptr_u *)&local_e8[48];
                                                                *(uint32_u *)(v63 + 8) = v64 / 3;
                                                                v66 = *(uint8_t *)(*(uint64_u *)&local_e8[16] + 36);
                                                                v67 = (void *)(*(uint64_u *)v65 + ((uint64_t)(uint32_t)v47 << 2));
                                                                v68 = *(uint64_u *)&local_e8[88];
                                                                *(uint32_u *)(v63 + 16) = ((uint32_t)v61 << 17) | v62 | v66;
                                                                if (v68 == 0 || *(uint32_u *)v67 != -1) goto continue_b57;
                                                                v69 = *(ptr_u *)&local_e8[88];
                                                                v70 = sub_14527b400(v69->f0x90_64, v66, (*(uint8_t *)(v69->f0x10_64 + ((uint32_t)v66 << 4) + 10) & 0x12) == 16);
                                                                if (v70 == 0) goto continue_b57;
                                                                v71 = *(uint16_u *)v70;
                                                                *(uint32_u *)&local_e8[84] = v71;
                                                                if (v71 == 0) goto continue_b57;
                                                                v72 = sub_144e33370(*(uint32_u *)&local_e8[84], v67);
                                                                *(uint64_u *)&local_e8[56] = v72;
                                                                if (v72 != 0) {
                                                                    v73 = *(ptr_u *)&local_e8[64];
                                                                    v74 = (struct s_14534dba0_0 *)VCALL(v73, 21)(v73);
                                                                    sub_14534dba0(v74, *(uint64_u *)&local_e8[56], *(uint32_u *)&local_e8[84], v70 + 2);
                                                                }
                                                            continue_b57:
                                                                v55 = v55 + 1;
                                                                *(uint32_u *)(v63 + 12) = *(uint32_u *)v67;
                                                                if (*(uint64_u *)&local_e8[32] == v55) {
                                                                    v48 = (uint32_t)*(uint64_u *)&local_e8[104] + (uint32_t)v55;
                                                                    v15 = *(ptr_u *)&local_e8[72];
                                                                    v5 = *(uint64_u *)&local_e8[96];
                                                                    goto continue_b40;
                                                                }
                                                                v53 = *(ptr_u *)&local_e8[24];
                                                            }
                                                            v48 = 256;
                                                            v15 = *(ptr_u *)&local_e8[72];
                                                            v5 = *(uint64_u *)&local_e8[96];
                                                        }
                                                    continue_b40:
                                                        v75 = (uint32_t)v47 + 1;
                                                        v47 = v75;
                                                    } while (v75 < v8->f0x1400_32);
                                                    v76 = v15->f0x80_8;
                                                    *(uint64_u *)&local_e8[104] = v48;
                                                    v15->f0x80_8 = (v76 & 0xef) | (((uint32_t)v48 != 0) << 4);
                                                    if ((uint32_t)v48 == 0) {
                                                        *(uint64_u *)&local_e8[104] = 0;
                                                    } else {
                                                        v77 = *(uint32_u *)&g_14ab1a70c;
                                                        v78 = *(ptr_u *)&g_14ab1a710;
                                                        *(uint32_u *)&g_14ab1a70c = v77 + 1;
                                                        v79 = (uint64_t)v77 * 56 + (uint64_t)v78;
                                                        if (v78 != NULL) {
                                                            *(uint64_u *)v79 = 0;
                                                            *(uint32_u *)(v79 + 8) = 0;
                                                            *(uint128_u *)(v79 + 32) = 0;
                                                            *(uint64_u *)(v79 + 48) = 0;
                                                        }
                                                        v80 = *(uint64_u *)&local_e8[104];
                                                        v81 = (void *)sub_144e333d0((uint32_t)(v80 << 2) * 5, 6, 1, 1);
                                                        v82 = (uint32_t)v80;
                                                        *(ptr_u *)&local_e8[88] = v81;
                                                        memcpy(v81, local_2cf0, (v82 << 2) + (v82 << 4));
                                                        *(uint128_t *)local_e8 = *(uint128_t *)v15;
                                                        v83 = *(ptr_u *)&local_e8[64];
                                                        sub_140447330(v15, v83, local_e8);
                                                        v84 = (struct s_140446940_47 *)sub_14523b630(v83->f0x9c_32);
                                                        v85 = *(uint128_t *)local_e8;
                                                        if (v84 != NULL) {
                                                            v86 = *(uint128_t *)((void *)v84 + 800);
                                                            v87 = *(uint128_t *)((void *)v84 + 832);
                                                            v88 = *(uint128_t *)((void *)v84 + 816);
                                                            v89 = v_shuffle32x4(v86, v87, 0, 4, 1, 5);
                                                            v90 = v_shuffle32x4(v88, 0, 0, 4, 1, 5);
                                                            v91 = v84->f0x354_32;
                                                            v92 = v_shuffle32x4(v_shuffle32x4(v86, v87, 2, 6, 3, 7), v_shuffle32x4(v88, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                                            v93 = v_shuffle32x4(v89, v90, 0, 4, 1, 5);
                                                            v94 = v_shuffle32x4(v89, v90, 2, 6, 3, 7);
                                                            v95 = v84->f0x350_32;
                                                            v96 = v84->f0x358_32;
                                                            v97 = (uint32_t)v85;
                                                            v85 = v_fmuladd32x4(v92, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v94), v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v93), v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fmuladd32x4(v92, v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmuladd32x4(v94, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmul32x4(v93, v_shuffle32x4(v95, v95, 0, 0, 0, 0))))))));
                                                        }
                                                        *(uint64_u *)v79 = v85;
                                                        *(uint32_u *)(v79 + 8) = (uint32_t)(v85 >> 64);
                                                        *(uint32_u *)(v79 + 12) = v15->f0xc_32;
                                                        *(uint32_u *)(v79 + 16) = *(uint8_t *)(sub_14527b310(v8->f0x140c_32) + 16);
                                                        *(uint32_u *)(v79 + 20) = v15->f0x82_8;
                                                        *(uint32_u *)(v79 + 24) = (uint32_t)sub_144da2350(sub_144da8e10(*(uint64_u *)&local_e8[88]));
                                                        *(uint32_u *)(v79 + 28) = *(uint64_u *)&local_e8[104];
                                                        v98 = *(uint128_t *)((void *)v8 + 5808);
                                                        v99 = v_fsub32x4(*(uint128_t *)((void *)v8 + 5824), v98);
                                                        v100 = rcpps(v99);
                                                        v101 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v100, v99, u128(0xbf800000bf800000, 0xbf800000bf800000))), v100, v100);
                                                        *(uint128_u *)(v79 + 32) = v_shuffle32x4(v98, v101, 0, 1, 2, 4);
                                                        *(uint64_u *)(v79 + 48) = v_shuffle32x4(v101, v101, 1, 2, 6, 7);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            v15->f0x80_8 = v15->f0x80_8 & 0xef;
                        }
                    }
                }
            }
        L_b17:
            v5 = v5 + 1;
            if (v5 < *(uint32_u *)&g_14aaf6bd4) continue;
            v102 = *(uint32_u *)&local_2c78[5004];
            *(uint32_u *)&local_2cf8[4] = *(uint64_u *)&local_e8[104];
            *(uint32_u *)&g_14aaf6bd4 = 0;
            if (v102 == 0) {
                return v102;
            }
            v103 = (uint64_t)local_18e8;
            v104 = v102;
            do {
                if (*(uint64_u *)v103 != 0) {
                    *(uint128_u *)v103 = 0;
                    *(uint64_u *)(v103 + 16) = 0;
                    v104 = v104 - 1;
                }
                v103 = v103 + 24;
            } while (v104 != 0);
            return v104;
        }
        __trap("bp");
    }
    *(uint32_u *)&local_2cf8[4] = 0;
    v105 = *(uint32_u *)&g_14aaf6bd4;
    *(uint32_u *)&g_14aaf6bd4 = 0;
    return v105;
}

void sub_140447330(struct s_140447330_0 *a1, struct s_140447330_1 *a2, void *a3)
{
    struct s_144ec0a70_0 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    if (a2->f0x30_8 != 3) {
        *(uint128_t *)a3 = *(uint128_t *)a1;
    } else {
        v1 = (struct s_144ec0a70_0 *)VCALL(a2, 21)(a2);
        if (v1 == NULL) {
            return;
        }
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_88 = 0x3f800000;
        *(uint32_u *)&local_88[20] = 0x3f800000;
        *(uint32_u *)&local_88[40] = 0x3f800000;
        v2 = sub_144f4f800(a1, a2);
        if ((int32_t)v2 < 0) {
            v3 = *(uint128_t *)local_88;
            v4 = *(uint128_t *)&local_88[32];
            v5 = *(uint128_t *)&local_88[16];
            v6 = a1->f0x0_32;
            v7 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
            v8 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
            v9 = a1->f0x4_32;
            v10 = a1->f0x8_32;
            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_c8 = 0x3f800000;
            *(uint32_u *)&local_c8[20] = 0x3f800000;
            *(uint32_u *)&local_c8[40] = 0x3f800000;
            v11 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
            v12 = 0;
        } else {
            sub_144f4f7c0(local_88, v1, (uint32_t)v2);
            v13 = *(uint128_t *)local_88;
            v14 = *(uint128_t *)&local_88[32];
            v15 = *(uint128_t *)&local_88[16];
            v16 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&local_88[48]);
            v17 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
            v18 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
            v19 = (uint32_t)v16;
            *(v256_u *)local_c8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_c8 = 0x3f800000;
            *(uint32_u *)&local_c8[20] = 0x3f800000;
            *(uint32_u *)&local_c8[40] = 0x3f800000;
            sub_144ec0a70(v1, (uint32_t)v2, local_c8);
            v11 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v17, v18, 0, 4, 1, 5), v_shuffle32x4(v19, v19, 0, 0, 0, 0))));
            v12 = *(uint128_t *)&local_c8[48];
        }
        v20 = (uint32_t)v11;
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)local_c8, v12)));
    }
    return;
}

void sub_140447520(uint32_t a1)
{
    void *v1, *v7, *v9, *v16, *v18;
    uint32_t v2, v3, v12, v15, v20, v22, v23, v24;
    uint64_t v4, v5, v6, v8, v10, v11, v13, v14, v17;
    uint128_t v19, v21;

    v1 = *(ptr_u *)&g_149188bd0;
    v2 = *(uint32_u *)&g_149188bc8;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149188bd0 = v5;
    *(uint32_u *)&g_149188bc8 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
            v10 = (uint64_t)v7 + 16 + (v8 << 4);
            v11 = *(uint64_u *)v10;
            v12 = *(uint32_u *)&g_149188bc8 - 1;
            v13 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
            v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v15 = (v14 >> 33) ^ v14;
            v16 = *(ptr_u *)&g_149188bd0;
            v17 = (v15 >> 7) & v12;
            v18 = v16 + v17 * 272;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v12;
                    v18 = v16 + v17 * 272;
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
            *(uint8_t *)(v18 + v24) = (uint8_t)v15 & 0x7f;
            *(uint128_u *)(v18 + (v24 << 4) + 16) = *(uint128_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 272;
    } while ((uint64_t)v7 != (uint64_t)v2 * 272 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
