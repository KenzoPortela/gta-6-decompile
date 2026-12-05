#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14082d310.h"
#include "unsorted/140001000.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140006180.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000ee10.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140088c70.h"
#include "unsorted/140090890.h"
#include "unsorted/14017c2d0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140253860.h"
#include "unsorted/14031cc90.h"
#include "unsorted/1403534f0.h"
#include "unsorted/140465670.h"
#include "unsorted/140799530.h"
#include "unsorted/1409f7070.h"
#include "unsorted/140d5aec0.h"
#include "unsorted/1413ae6e0.h"
#include "unsorted/141568410.h"
#include "unsorted/141568460.h"
#include "unsorted/1415a0680.h"
#include "unsorted/14211d610.h"
#include "unsorted/144843490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e529a0.h"
#include "unsorted/144e52aa0.h"
#include "unsorted/144e62fc0.h"
#include "unsorted/144ea6020.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ecf400.h"
#include "unsorted/144ee4df0.h"
#include "unsorted/144f7b6a0.h"
#include "unsorted/1450517b0.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/145109ec0.h"
#include "unsorted/1453c7cc0.h"
#include "unsorted/1453c7d00.h"
#include "unsorted/1453f1b90.h"
#include "unsorted/1453f1c70.h"
#include "unsorted/1453f2500.h"
#include "unsorted/145404970.h"
#include "unsorted/145509970.h"
#include "unsorted/1455a09e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1456dafd0.h"
#include "unsorted/1456dafe0.h"
#include "unsorted/1456daff0.h"
#include "unsorted/1458aa280.h"

int8_t sub_14082d310(void)
{
    uint8_t local_1038[48];
    uint8_t local_1008[4096];

    __chkstk();
    sub_144e52aa0(local_1038, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_1008, 4096);
    sub_14082d360();
    sub_144e529a0(local_1038);
    return 1;
}

void sub_14082d360(void)
{
    if (*(uint8_t *)&g_14aa31c54 == 1) {
        sub_14082d370(); return;
    }
    return;
}

void sub_14082d370(void)
{
    sub_14082d380(); return;
}

void sub_14082d380(void)
{
    int32_t v1, v3;
    uint8_t v2, v5;
    struct s_1458aa280_0 *v4;
    uint32_t local_1c;

    if (*(uint8_t *)&g_14aa31c56 != 1) {
        return;
    }
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_149e70d90;
    sub_1453f1b90(0, v1);
    sub_1453f1b90(1, v1);
    v2 = *(uint8_t *)&g_149e52282;
    *(uint32_u *)&g_146d81080 = 0x461c4000;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        sub_1456daff0(&local_1c);
        v3 = local_1c;
        v4 = (struct s_1458aa280_0 *)sub_144dd3550(sub_144ddb100(0), v3, 227);
        if (v4 != NULL) {
            sub_1456dafe0();
            sub_1456dafd0(v4);
            *(uint8_t *)&g_149e52282 = 0;
        }
    }
    if (*(uint8_t *)&g_149e52274 == 0) {
        sub_14082d960();
        *(uint32_u *)&g_149e52164 = 0;
        sub_14082d4d0();
        v5 = *(uint8_t *)&g_14aa31c57;
        *(uint8_t *)&g_149e52274 = 1;
        if (__builtin_expect(!!(v5 == 1), 0)) {
            sub_1453f1c70(); return;
        }
    }
    sub_14082d590();
    sub_1453f1c70();
    *(uint8_t *)&g_149e52274 = 0;
    return;
}

void *sub_14082d490(struct s_14082d490_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    void *v2;

    *(uint32_u *)a3 = 0;
    if (__builtin_expect(!!(a2 != 1), 0)) {
        if (a2 != 0) {
            v1 = a1->f0x38d4_32;
            v2 = (void *)a1 + 0x38e0;
            *(uint32_u *)a3 = v1;
            return v2;
        }
        v2 = (void *)a1 + 0x2cd0;
    } else {
        v2 = (void *)a1 + 0x32d0;
    }
    v1 = 12;
    *(uint32_u *)a3 = v1;
    return v2;
}

void sub_14082d4d0(void)
{
    uint32_t v1, v5;
    struct s_145115970_0 *v2;
    struct s_14082d4d0_32 *v3;
    struct s_14082de70_0 *v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint32_u *)&g_14aabc4c4;
    if (v1 != 0) {
        v2 = (struct s_145115970_0 *)g_14aabc4d0;
        do {
            sub_145115970(v2);
            sub_1451159a0((void *)v2 + 16);
            v2 = (void *)v2 + 80;
        } while ((uint64_t)v2 != (uint64_t)v1 * 80 + (uint64_t)g_14aabc4d0);
    }
    *(uint32_u *)&g_14aabc4c4 = 0;
    sub_144ec37c0(&local_38);
    if (__builtin_expect(!!((uint8_t)sub_1450c5b80(0, 0) == 0), 1)) {
        return;
    }
    v3 = *(ptr_u *)&g_14aab84f8;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = NULL;
    } else {
        v4 = (struct s_14082de70_0 *)v3->f0xc8_64;
    }
    v5 = *(uint32_u *)&g_14aab8594;
    if ((uint8_t)sub_145115570(v4, v5) != 0) {
        local_28 = local_38;
        sub_14082de70(v4, v5, &local_28);
    }
    return;
}

void sub_14082d590(void)
{
    uint64_t v1, v10, v12, v21, v23, v31, v35, v36;
    struct s_144ecf400_1 *v2;
    struct s_144ecf400_1 *v3;
    uint32_t v4, v5, v7, v13, v19, v25, v27, v32, v37, v39, v41;
    bool v6, v15, v17, v38, v43, v47;
    int32_t v8, v11, v22, v24, v30, v34;
    struct s_14082d590_33 *v9;
    struct s_14082d590_34 *v14;
    struct s_14082d590_35 *v16;
    struct s_144ecf400_1 *v18;
    struct s_14082d590_37 *v20;
    struct s_144ecf400_1 *v26;
    struct s_14082d590_39 *v28;
    struct s_14082d590_38 *v29;
    void *v33;
    uint64_t v40, v42, v44, v45, v46;
    uint32_t local_74;
    uint8_t local_70[24];

    sub_144848110();
    *(uint64_u *)&local_70[16] = sub_1453c7cc0(1, 0);
    v1 = sub_1453c7cc0(1, 1);
    v2 = (struct s_144ecf400_1 *)sub_1453c7cc0(0, 0);
    v3 = (struct s_144ecf400_1 *)sub_1453c7cc0(0, 1);
    v4 = *(uint32_u *)&g_149f13f08;
    for (;;) {
        if ((v4 & 0x10000ff) == 0) {
            v5 = *(uint32_u *)&g_149f13f08;
            v6 = v4 == v5;
            *(uint32_u *)&g_149f13f08 = v6 ? v4 | 0x1000000 : v5;
            if (v4 != v5) {
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                continue;
            }
            *(uint64_u *)&local_70[8] = v1;
            v7 = 0;
            v8 = 0;
            v9 = (struct s_14082d590_33 *)&g_14aabf180;
            v10 = 0;
            do {
                v11 = *(uint32_u *)&g_149e52210;
                v12 = sub_1453c7d00(v2, v7);
                if ((uint8_t)sub_144ecf400(v9, v2, v7, (uint32_t)v12, v8 < v11, 0) != 0) {
                    v9->f0x7c_8 = 1;
                    v8 = v8 + 1;
                }
                if (v3 != NULL) {
                    sub_144ecf400(v9, v3, v7, (uint32_t)v12, 0, 1);
                }
                if (v9->f0x7c_8 != 1) {
                    v13 = 0;
                } else {
                    v13 = *(uint32_u *)(g_149e521c0 + v10);
                }
                v14 = (struct s_14082d590_34 *)sub_144ea6020(0);
                v15 = v14 == NULL;
                if (!v15) {
                    *(uint32_u *)((void *)v14 + v10 + 1216) = v13;
                }
                v16 = (struct s_14082d590_35 *)sub_144ea6020(1);
                v17 = v16 == NULL;
                if (!v17) {
                    *(uint32_u *)((void *)v16 + v10 + 1216) = v13;
                }
                v7 = v7 + 1;
                v9 = (void *)v9 + 128;
                v10 = v10 + 4;
            } while (v10 != 48);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_74 = 0;
            v18 = *(ptr_u *)&local_70[16];
            v19 = 0;
            v20 = (struct s_14082d590_37 *)&g_14aabf780;
            v21 = 0;
            do {
                v22 = *(uint32_u *)&g_149e52210;
                v23 = sub_1453c7d00(v18, v19);
                v24 = local_74;
                if ((uint8_t)sub_144ecf400(v20, v18, v19, (uint32_t)v23, v24 < v22, (*(uint32_u *)&g_149e52270 >> (v19 & 0x1f)) & 1) == 0) {
                    v25 = v24;
                } else {
                    v20->f0x7c_8 = 1;
                    v25 = v24 + 1;
                }
                v26 = *(ptr_u *)&local_70[8];
                if (v26 != NULL) {
                    sub_144ecf400(v20, v26, v19, (uint32_t)v23, 0, 1);
                }
                if (v20->f0x7c_8 != 1) {
                    v27 = 0;
                } else {
                    v27 = *(uint32_u *)(g_149e52180 + v21);
                }
                if (__builtin_expect(!!(!v15), 1)) {
                    *(uint32_u *)((void *)v14 + v21 + 1168) = v27;
                    v14->f0x580_32 = 0;
                }
                if (!v17) {
                    *(uint32_u *)((void *)v16 + v21 + 1168) = v27;
                    v16->f0x580_32 = 0;
                }
                local_74 = v25;
                v19 = v19 + 1;
                v20 = (void *)v20 + 128;
                v21 = v21 + 4;
            } while (v21 != 48);
            if (*(uint32_u *)&g_14aabfd84 == 0) {
                sub_140465670(&g_149f13f08); return;
            }
            v28 = (struct s_14082d590_39 *)&g_14aabfd90;
            v29 = *(ptr_u *)&g_14a924088;
            v30 = *(uint32_u *)&g_149e52210;
            v31 = 0;
            do {
                v32 = v28->f0x58_32;
                if ((int32_t)v32 < 0 || v29->f0x14_32 <= v32) goto continue_b49;
                v33 = (void *)v29->f0x18_64;
                if (v33 == NULL) goto continue_b49;
                v34 = local_74;
                v35 = sub_144ecf400(v28, v33 + (int64_t)(int32_t)v32 * 2080, v28->f0x50_32, v28->f0x54_32, v34 < v30, 0);
                v30 = *(uint32_u *)&g_149e52210;
                v29 = *(ptr_u *)&g_14a924088;
                if ((uint8_t)v35 != 0) {
                    v28->f0x7c_8 = 1;
                    local_74 = v34 + 1;
                }
            continue_b49:
                v31 = v31 + 1;
                v28 = (void *)v28 + 128;
            } while (v31 < *(uint32_u *)&g_14aabfd84);
            sub_140465670(&g_149f13f08); return;
        }
        v36 = v4;
        v37 = *(uint32_u *)&g_149f13f08;
        v38 = v4 == v37;
        *(uint32_u *)&g_149f13f08 = v38 ? v4 + 0x10000 : v37;
        if (v4 != v37) {
            v4 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)*(uint64_u *)&g_149f13f18 >> 7) & 0xffffff;
        v40 = *(uint64_u *)&g_149f13f18;
        v41 = v39;
        while (v41 != 0) {
            if (v40 < 4294967296) {
                pause();
                v40 = *(uint64_u *)&g_149f13f18;
            } else {
                v42 = *(uint64_u *)&g_149f13f18;
                v43 = v40 == v42;
                *(uint64_u *)&g_149f13f18 = v43 ? v40 + -4294967296 : v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) goto L_b16;
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = *(uint64_u *)&g_149f13f18;
        do {
            *(uint64_u *)local_70 = v45;
            for (; v45 <= 4294967295; v45 = *(uint64_u *)local_70) {
                if ((uint8_t)sub_140006180(&g_149f13f18, 1, local_70) != 0) goto L_b16;
            }
            v46 = *(uint64_u *)&g_149f13f18;
            v47 = v45 == v46;
            *(uint64_u *)&g_149f13f18 = v47 ? v45 + -4294967296 : v46;
            v45 = v47 ? v45 : v46;
        } while (*(uint64_u *)local_70 != (uint64_t)v45);
    L_b16:
        v4 = v36;
    }
}

void sub_14082d960(void)
{
    uint32_t v1, v3, v6, v14, v16, v21, v22, v25, v27, v28, v30, v37, v50, v51, v53, v56, v58, v60;
    uint64_t v2, v8, v10, v15, v18, v23, v26, v33, v35, v38, v52;
    bool v4, v57, v62, v66;
    int32_t v5, v11, v34, v46, v47;
    void *v7, *v12, *v17, *v32, *v36, *v41, *v48;
    struct s_14082d960_32 *v9;
    int64_t v13, v49, v59, v61, v63, v64, v65;
    struct s_14082d960_36 *v19, *v20;
    struct s_14082d960_33 *v24;
    struct s_14082d960_35 *v29;
    struct s_14082d960_34 *v31;
    uint128_t v39, v40, v42, v43, v44, v55;
    float v45;
    struct s_145509970_0 *v54;
    uint8_t local_4b8[36];
    uint32_t local_494;
    uint32_t local_490;
    uint32_t local_48c;
    uint128_t local_488;
    uint8_t local_470[8];
    uint8_t local_468[1024];

    v1 = *(uint32_u *)&g_149f13f08;
    for (;;) {
    continue_b1:
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_149f13f08;
            v4 = v1 == v3;
            *(uint32_u *)&g_149f13f08 = v4 ? v1 | 0x1000000 : v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_149e52150;
            if (v5 < 1) {
                v6 = v5;
            } else {
                v7 = *(ptr_u *)&g_149e52148;
                v8 = 0;
                for (;;) {
                    v9 = *(ptr_u *)(v7 + (v8 << 3));
                    if (v9 != NULL) {
                        v6 = v5;
                        break;
                    }
                    v8 = v8 + 1;
                    if ((uint64_t)v5 == v8) {
                        v6 = v5;
                        goto L_b33;
                    }
                }
                do {
                    if (v9->f0x8_32 != 0) {
                        v10 = 0;
                        do {
                            sub_141568460(*(uint32_u *)((void *)v9 + (v10 << 3) + 12));
                            v10 = v10 + 1;
                        } while (v10 < v9->f0x8_32);
                        v6 = *(uint32_u *)&g_149e52150;
                    }
                    v9 = (struct s_14082d960_32 *)v9->f0x210_64;
                    if (v9 != NULL) continue;
                    v11 = v8 + 1;
                    if (v11 >= (int32_t)v6) continue;
                    v12 = *(ptr_u *)&g_149e52148;
                    v13 = (int64_t)v11 + 1;
                    for (;;) {
                        v9 = *(ptr_u *)(v12 + (v13 << 3) - 8);
                        if (v9 != NULL) break;
                        if (v13 < (int32_t)v6) {
                            v13 = v13 + 1;
                        } else {
                            break;
                        }
                    }
                    v8 = v13 - 1;
                } while (v9 != NULL);
            }
        L_b33:
            v14 = *(uint32_u *)&g_149e52158;
            if (__builtin_expect(!!(((v14 != 0) & (v6 != 0)) == 1), 0)) {
                v15 = 0;
                v16 = v14;
                for (;;) {
                    v17 = *(ptr_u *)&g_149e52148;
                    v18 = v15 << 3;
                    v19 = *(ptr_u *)(v17 + v18);
                    if (v19 != NULL) {
                        do {
                            v20 = (struct s_14082d960_36 *)v19->f0x210_64;
                            sub_144d9c130(v19);
                            v16 = v16 - 1;
                            v19 = v20;
                        } while (v19 != NULL);
                        v17 = *(ptr_u *)&g_149e52148;
                    }
                    *(uint64_u *)(v17 + v18) = 0;
                    v15 = v15 + 1;
                    if (((v15 < v6) & (v16 != 0)) == 0) break;
                }
            }
            v21 = *(uint32_u *)&g_14aabed74;
            *(uint32_u *)&g_149e52158 = 0;
            if (v21 == 0) {
                v22 = 0;
            } else {
                v23 = 0;
                v22 = 0;
                do {
                    v24 = *(ptr_u *)(g_14aabed78 + (v23 << 3));
                    if (v24 != NULL) {
                        v22 = v22 + (v24->f0x2038_32 - 3 < 2);
                    }
                    v23 = v23 + 1;
                } while (v21 != v23);
            }
            v25 = *(uint32_u *)&g_14aab8510;
            local_494 = v22;
            v26 = sub_144d9d7a0((uint16_t)v25, v25 >> 16);
            v27 = *(uint32_u *)&g_149e52138;
            if ((uint8_t)v26 == 0) {
                v28 = v27;
            } else {
                if (v27 == 0) {
                    v29 = NULL;
                    goto L_b53;
                }
                v30 = (int16_t)v25;
                v31 = *(ptr_u *)(*(uint64_u *)&g_149e52130 + ((uint64_t)(v30 % v27) << 3));
                for (;;) {
                    if (v31 == NULL) {
                        v28 = v27;
                        break;
                    }
                    if (v31->f0x0_32 == v30) {
                        sub_1413ae6e0((void *)v31 + 4, &local_494);
                        v28 = *(uint32_u *)&g_149e52138;
                        break;
                    }
                    v31 = (struct s_14082d960_34 *)v31->f0x210_64;
                }
            }
            if ((int32_t)v28 < 1) {
                v29 = NULL;
            } else {
                v32 = *(ptr_u *)&g_149e52130;
                v33 = 0;
                for (;;) {
                    v29 = *(ptr_u *)(v32 + (v33 << 3));
                    if (v29 != NULL) break;
                    v33 = v33 + 1;
                    if (v28 == v33) {
                        v29 = NULL;
                        break;
                    }
                }
            }
        L_b53:
            sub_144ec37c0(&local_488);
            local_48c = 0;
            local_490 = 0;
            sub_1413ae9e0(&local_48c, &local_490);
            v34 = *(uint32_u *)&g_149e52138;
            if (v34 < 1) {
                if (v29 == NULL) goto L_b73;
                v35 = 0;
            } else {
                v36 = *(ptr_u *)&g_149e52130;
                v35 = 0;
                for (;;) {
                    v29 = *(ptr_u *)(v36 + (v35 << 3));
                    if (v29 != NULL) break;
                    v35 = v35 + 1;
                    if ((uint64_t)v34 == v35) goto L_b73;
                }
            }
            do {
                v37 = v29->f0x20c_32;
                if (v37 != (uint32_t)(int16_t)v25) {
                    v38 = sub_144ee58e0(v37);
                    if (v38 != 0) {
                        v39 = *(uint128_t *)(v38 + 80);
                        v40 = *(uint128_t *)(v38 + 96);
                        v41 = (void *)v29 + 4;
                        v42 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v39, v40), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v40, v39), local_488) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
                        if (as_f32(local_48c) >= v45) {
                            sub_1413ae6e0(v41, &local_494);
                        } else if (v45 > as_f32(local_490)) {
                            sub_141568410(v41);
                        }
                    }
                }
                v29 = (struct s_14082d960_35 *)v29->f0x210_64;
                if (v29 != NULL) continue;
                v46 = *(uint32_u *)&g_149e52138;
                v47 = v35 + 1;
                if (v47 >= v46) continue;
                v48 = *(ptr_u *)&g_149e52130;
                v49 = (int64_t)v47 + 1;
                for (;;) {
                    v29 = *(ptr_u *)(v48 + (v49 << 3) - 8);
                    if (v29 != NULL) break;
                    if (v49 < v46) {
                        v49 = v49 + 1;
                    } else {
                        break;
                    }
                }
                v35 = v49 - 1;
            } while (v29 != NULL);
        L_b73:
            v50 = *(uint32_u *)&g_14aabed74;
            *(uint64_u *)local_470 = 128;
            if (v50 != 0) {
                if (v50 >= 129) {
                    *(uint32_u *)local_470 = v50;
                }
                memcpy(local_468, g_14aabed78, (uint64_t)v50 << 3);
                *(uint32_u *)&local_470[4] = v50;
            }
            qsort(local_468, v50, 8, sub_144e62fc0);
            v51 = *(uint32_u *)&local_470[4];
            if (v51 != 0) {
                v52 = 0;
                v53 = v51;
                do {
                    v54 = *(ptr_u *)(local_4b8 + (v52 << 3) + 80);
                    if (v54 != NULL) {
                        sub_145509970(v54);
                        v53 = *(uint32_u *)&local_470[4];
                    }
                    v52 = v52 + 1;
                } while (v52 < v53);
            }
            sub_1409f7070();
            sub_1455a09e0();
            sub_140d5aec0();
            if (*(uint8_t *)&g_149e58138 == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_140799530)(  &v55);
                sub_14211d610(v55);
                sub_1415a0680();
            }
            sub_140465670(&g_149f13f08);
            return;
        }
        v56 = *(uint32_u *)&g_149f13f08;
        v57 = v1 == v56;
        *(uint32_u *)&g_149f13f08 = v57 ? v1 + 0x10000 : v56;
        if (v1 != v56) {
            v1 = v57 ? v2 : (uint64_t)v56;
            continue;
        }
        v58 = ((uint32_t)*(uint64_u *)&g_149f13f18 >> 7) & 0xffffff;
        v59 = *(uint64_u *)&g_149f13f18;
        v60 = v58;
        while (v60 != 0) {
            if (v59 < 4294967296) {
                pause();
                v59 = *(uint64_u *)&g_149f13f18;
            } else {
                v61 = *(uint64_u *)&g_149f13f18;
                v62 = v59 == v61;
                *(uint64_u *)&g_149f13f18 = v62 ? v59 + -4294967296 : v61;
                v63 = v62 ? v59 : v61;
                if (v59 == v63) {
                    v1 = v2;
                    goto continue_b1;
                }
                v59 = v63;
            }
            v60 = v60 - 1;
        }
        v64 = *(uint64_u *)&g_149f13f18;
        do {
            *(uint64_u *)local_470 = v64;
            for (; v64 <= 4294967295; v64 = *(uint64_u *)local_470) {
                if ((uint8_t)sub_140006180(&g_149f13f18, 1, local_470) != 0) {
                    v1 = v2;
                    goto continue_b1;
                }
            }
            v65 = *(uint64_u *)&g_149f13f18;
            v66 = v64 == v65;
            *(uint64_u *)&g_149f13f18 = v66 ? v64 + -4294967296 : v65;
            v64 = v66 ? v64 : v65;
        } while (*(uint64_u *)local_470 != (uint64_t)v64);
        v1 = v2;
    }
}

void sub_14082de50(void *a1, void *a2)
{
    memcpy(a1 + 224, a2, 192); return;
}

void sub_14082de70(struct s_14082de70_0 *a1, uint32_t a2, struct s_14082de70_2 *a3)
{
    uint64_t v1, v3, v5, v6, v9;
    float v2, v15, v17, v20, v21, v23;
    uint32_t v4, v7, v16;
    uint128_t v8, v10, v11, v12, v13, v14, v18, v19, v22;
    uint32_t local_14c;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[16];
    uint8_t local_128[52];

    if (a1 == NULL) {
        return;
    }
    v1 = a2;
    if (__builtin_expect(!!(a2 > 30), 0)) {
        v2 = 5.0f;
    } else {
        v3 = a1->f0x118_64 + v1 * 80;
        v2 = *(float_u *)(v3 + 24) - *(float_u *)(v3 + 8);
    }
    v4 = a1->f0x114_32;
    if (v4 < 2) {
        return;
    }
    v5 = 1;
    v6 = 96;
    v7 = v4;
    do {
        if (v1 == v5) goto continue_b8;
        v8 = *(uint128_t *)a3;
        v9 = a1->f0x118_64 + v6;
        v10 = *(uint128_t *)(v9 - 16);
        v11 = *(uint128_t *)v9;
        v12 = v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v8, v10), v11), v8);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        if (*(float_u *)&g_146d81080 > v15) {
            local_140 = 0;
            local_148 = 0;
            sub_145051b80(&local_14c, a1->f0x188_64, (uint32_t)v5);
            v16 = local_14c;
            sub_145404970(v16, &local_148, &local_140);
            sub_1451159a0(local_128);
            sub_145115970(local_138);
            v17 = v15 / *(float_u *)&g_146d81080;
            *(uint64_u *)&local_128[16] = local_148;
            sub_14025a350(local_138, a1, v16, (uint32_t)v5);
            v18 = v_shuffle64x2(v11, v11, 1, 2);
            v19 = v_shuffle64x2(v10, v10, 1, 2);
            *(uint64_u *)&local_128[24] = local_140;
            *(uint32_u *)&local_128[32] = v16;
            v20 = a3->f0x8_f32;
            v21 = v20 - as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v20 < as_f32((uint32_t)v19)), v19, insert128(v18, as_u32(f32_min_x86(as_f32((uint32_t)v18), v20)), 0, 32)));
            v22 = (uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000);
            v23 = f32_max_x86(as_f32((uint32_t)v22), v21) * (1.0f / v2);
            *(float_u *)&local_128[48] = (1.0f - v17) * as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v23), -0.5f, 1.0f)), 0, 32)));
            sub_1453f2500(local_138);
            v7 = a1->f0x114_32;
        }
    continue_b8:
        v5 = v5 + 1;
        v6 = v6 + 80;
    } while (v5 < v7);
    return;
}
