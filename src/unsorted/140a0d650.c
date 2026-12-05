#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a0d650.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014650.h"
#include "unsorted/140014c20.h"
#include "unsorted/140018d40.h"
#include "unsorted/140019da0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140092750.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402a23d0.h"
#include "unsorted/1402f0750.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403945f0.h"
#include "unsorted/140394890.h"
#include "unsorted/1403c8dd0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a0d490.h"
#include "unsorted/140a0d510.h"
#include "unsorted/140a1b8d0.h"
#include "unsorted/140b9df60.h"
#include "unsorted/140c31bb0.h"
#include "unsorted/140f05120.h"
#include "unsorted/14255ca20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/14523f890.h"
#include "unsorted/1453de320.h"
#include "unsorted/14549f490.h"

void sub_140a0d650(struct s_140a0d650_0 *a1, uint32_t a2, struct s_140a0d650_2 *a3)
{
    struct s_140a0d650_32 *v1;
    uint32_t v2, v3, v5, v7, v13;
    struct s_144db7a60_0 *v4;
    struct s_140f08230_1 *v6;
    struct s_140a0d650_34 *v8;
    struct s_140a0d9b0_1 *v9;
    struct s_1453de340_3 *v10;
    bool v11;
    uint128_t v12;
    uint32_t local_4c;
    uint128_t local_48;

    v1 = (struct s_140a0d650_32 *)sub_140a0d510(a1->f0x10_64, a1->f0x58_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x84_32;
    if (v2 >= a1->f0x88_32) {
        v3 = v2;
    } else {
        v3 = v2 + (v2 < *(uint32_u *)&g_149feeeb4 - 1);
    }
    v1->f0x40_32 = *(uint32_u *)(g_149feeeb8 + ((uint64_t)v3 << 2));
    local_48 = *(uint128_u *)((void *)a1 + 96);
    v4 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v5 = *(uint32_u *)(sub_144db7a60(v4) + 156);
    v6 = (struct s_140f08230_1 *)sub_140a1ba40(v5, &local_48);
    if (v6 != NULL) {
        v7 = a1->f0x58_32;
        v8 = (struct s_140a0d650_34 *)sub_140a1bcb0(sub_144db7a60(v4), v6, v7, a2, 0);
        if (v8 != NULL) {
            if ((uint64_t)v8 == v1->f0x38_64 && a2 != 0xff7caec1 && a2 != 0x372f3a9f) {
                return;
            }
            v1->f0x38_64 = (uint64_t)v8;
            v9 = (struct s_140a0d9b0_1 *)sub_140a0d8c0(v8);
            sub_140019da0(*(uint32_u *)(v1->f0x38_64 + 40), &local_4c);
            v10 = (struct s_1453de340_3 *)sub_1402a23d0(local_4c, 0x6f0783f5);
            v11 = a2 == 0xef1e3594;
            sub_140a0d9b0(a1, v9, v11);
            a1->f0x90_32 = 0;
            v12 = sub_140a0d890(a1, a3->f0x4_32);
            a1->f0x94_32 = v12;
            sub_140c31ca0(a1->f0x10_64, v12);
            sub_14042fa70(*(uint64_u *)(sub_14523f890(a1->f0x10_64) + 80), 0xaa61aeb, 0.0);
            sub_140b9df60(*(uint64_u *)(sub_14523f890(a1->f0x10_64) + 80), 0xf51d668c, v9);
            sub_140a0d870(*(uint64_u *)(sub_14523f890(a1->f0x10_64) + 80), 0x95ed28de, v10);
            sub_140210930(*(uint64_u *)(sub_14523f890(a1->f0x10_64) + 80), 0xb7f553a0, v11);
            sub_1402f0750(*(uint64_u *)(sub_14523f890(a1->f0x10_64) + 80), 0x76ade6ef);
            return;
        }
    }
    if (v1->f0x30_32 != 5) {
        *(uint64_u *)((void *)v1 + ((int64_t)(int32_t)v1->f0x2c_32 << 3)) = 0x6d6bc7b7;
        v13 = v1->f0x2c_32;
        v1->f0x2c_32 = v13 != 0 ? v13 - 1 : 4;
        v1->f0x30_32 = v1->f0x30_32 + 1;
    }
    return;
}

void sub_140a0d870(struct s_140a0d870_0 *a1, uint32_t a2, struct s_1453de340_3 *a3)
{
    if (a1 == NULL) {
        return;
    }
    sub_1453de320((void *)a1 + (uint64_t)a1->f0x10_32 * 48 + 24, a2, a3); return;
}

float sub_140a0d890(struct s_140a0d890_0 *a1, float a2)
{
    uint32_t v1, v2;

    if (!(a2 > 0.0f)) {
        v1 = 0x3f800000;
    } else {
        v2 = a1->f0x90_32;
        if (v2 >= a1->f0x44_32) {
            v1 = 0x3f800000;
        } else {
            v1 = as_u32(*(float_u *)(a1->f0x48_64 + (uint64_t)v2 * 12 + 8) / a2);
        }
    }
    return as_f32(v1);
}

void *sub_140a0d8c0(struct s_140394890_0 *a1)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v15;
    struct s_140a0d8c0_32 *v2;
    void *v4, *v8, *v14;
    uint128_t v5, v9;
    uint8_t local_20[4];
    uint32_t local_1c;

    sub_140394890(a1, &local_1c);
    v1 = local_1c;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14ab73ae8;
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = (uint8_t)v1 & 0x7f;
    v6 = v1 >> 7;
    for (;;) {
        v7 = v6 & (v3 - 1);
        v8 = v4 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (v12 << 4)) != v1) goto continue_140a0d943;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                sub_1408e52a0(a1, local_20);
                v14 = (void *)sub_1403854c0(v4 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 20, local_20);
                return v14;
            continue_140a0d943:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return NULL;
}

void sub_140a0d9b0(struct s_140a0d9b0_0 *a1, struct s_140a0d9b0_1 *a2, uint8_t a3)
{
    struct s_140a0d9b0_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v12, v14, v15, v16, v17, v22, v25, v39, v50, v51, v53, v59, v65;
    uint64_t v4, v7, v10, v21, v23, v26, v34, v35, v36, v37, v41, v42, v43, v57, v62;
    struct s_140a0d9b0_33 *v9;
    uint8_t v11;
    int32_t v13, v27, v28, v30, v31, v33, v49, v52;
    struct s_140a0d9b0_35 *v18;
    int64_t v19, v20, v32, v55, v56;
    void *v24, *v40, *v44, *v47, *v48, *v60, *v61, *v63;
    struct s_140a0d9b0_36 *v29;
    float v38, v45, v64, v66, v67;
    uint128_t v46;
    struct s_140a0d9b0_37 *v54;
    bool v58;
    uint8_t local_e1;
    uint8_t local_e0[72];
    uint8_t local_94[20];
    uint32_t local_7c;

    if (a2 == NULL) {
        return;
    }
    local_e1 = a3;
    local_7c = 0;
    *(uint32_u *)local_94 = 0x3f800000;
    sub_140a0e020(a2, &g_1466a69bc, local_94, &local_7c);
    v1 = (struct s_140a0d9b0_32 *)a2->f0x40_64;
    *(ptr_u *)&local_94[12] = a2;
    *(ptr_u *)&local_e0[64] = a1;
    *(ptr_u *)local_e0 = v1;
    *(uint64_u *)&local_e0[32] = 0xbf800000bf800000;
    *(uint64_u *)&local_e0[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_e0[48] = 0xd30a036b;
    v2 = v1->f0x1c_32;
    *(uint64_u *)&local_e0[24] = 0;
    *(uint64_u *)&local_e0[8] = 0xffffffff;
    *(uint64_u *)&local_e0[16] = 0xffffffffffffffff;
    v3 = v2 & 0x7fffffff;
    if (v3 != 0) {
        *(uint64_u *)&local_e0[56] = v3;
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = (int32_t)(v4 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v4 & 0x1f);
            if ((v8 & v5) == 0) {
                v9 = *(ptr_u *)local_e0;
                v10 = v9->f0x20_64;
                v11 = (uint8_t)sub_140a0dee0(local_e0, (v10 != 1 ? v10 + (uint64_t)v9 + 32 : 0) + v7);
                if (v11 != 0) {
                    v12 = v8;
                } else {
                    v12 = 0;
                }
                v5 = v5 | v8;
                v6 = v6 | v12;
                if (v11 != 0) break;
            } else if ((v8 & v6) != 0) break;
            v7 = v7 + 80;
            if (((uint64_t)v3 << 4) + ((uint64_t)v3 << 6) == v7) {
                v4 = *(uint64_u *)&local_e0[56];
                break;
            }
            v4 = v4 + 1;
        }
        v13 = *(uint32_u *)&local_e0[20];
        a1 = *(ptr_u *)&local_e0[64];
        *(uint32_u *)&local_e0[8] = v4;
        *(uint32_u *)&local_e0[24] = v5;
        *(uint32_u *)&local_e0[28] = v6;
        *(uint32_u *)&local_e0[16] = v4;
        if (v13 > -1) {
            v14 = v13;
        } else {
            v15 = *(uint32_u *)(*(uint64_u *)local_e0 + 28) & 0x7fffffff;
            if ((uint32_t)v4 >= v15) goto L_b12;
            *(uint32_u *)&local_e0[20] = 1;
            if ((uint32_t)(v4 + 1) >= v15) {
                v14 = 1;
            } else {
                do {
                    v16 = *(uint32_u *)&local_e0[24];
                    v17 = (uint32_t)v4 > 30 ? 0 : (uint32_t)2 << ((uint8_t)v4 & 0x1f);
                    if ((v16 & v17) != 0) {
                        if ((*(uint32_u *)&local_e0[28] & v17) == 0) goto continue_b19;
                    } else {
                        *(uint32_u *)&local_e0[24] = v16 | v17;
                        v18 = *(ptr_u *)local_e0;
                        v19 = (int32_t)(v4 + *(uint32_u *)&local_e0[12] + 1);
                        v20 = v19 / v15;
                        if ((int32_t)v20 != v20) __trap("de");
                        v21 = v18->f0x20_64;
                        if ((uint8_t)sub_140a0dee0(local_e0, (uint64_t)(uint32_t)(v19 % v15) * 80 + (v21 != 1 ? v21 + (uint64_t)v18 + 32 : 0)) == 0) goto continue_b19;
                        *(uint32_u *)&local_e0[28] = *(uint32_u *)&local_e0[28] | v17;
                    }
                    *(uint32_u *)&local_e0[20] = *(uint32_u *)&local_e0[20] + 1;
                continue_b19:
                    v22 = (uint32_t)v4 + 1;
                    v4 = v22;
                } while (v15 - 1 != v22);
                a1 = *(ptr_u *)&local_e0[64];
                v14 = *(uint32_u *)&local_e0[20];
            }
        }
        a1->f0x8c_32 = v14;
        *(ptr_u *)&local_94[4] = (void *)a1 + 140;
        if (a1->f0x40_32 >= v14) goto L_b24;
        v23 = v14;
        v24 = (void *)sub_144d9c140(4, (v23 << 2) + (v23 << 3));
        v25 = a1->f0x44_32;
        if (v25 != 0) {
            memcpy(v24, a1->f0x48_64, ((uint64_t)v25 << 2) + ((uint64_t)v25 << 3));
        }
        v26 = a1->f0x48_64;
        if (v26 != 0) {
            sub_144d9c130(v26);
        }
        a1->f0x48_64 = (uint64_t)v24;
        a1->f0x40_32 = v14;
        goto L_b24;
    }
    *(uint32_u *)&local_e0[8] = 0;
    *(uint32_u *)&local_e0[16] = 0;
L_b12:
    *(uint32_u *)&local_e0[20] = 0;
    *(ptr_u *)&local_94[4] = (void *)a1 + 140;
    a1->f0x8c_32 = 0;
L_b24:
    a1->f0x44_32 = 0;
    v27 = *(uint32_u *)&local_e0[16];
    v28 = *(uint32_u *)&local_e0[8];
    if (v28 >= v27) {
        v29 = *(ptr_u *)local_e0;
        v30 = v29->f0x1c_32 & 0x7fffffff;
        if (v28 < v30) {
            v31 = v27;
            v32 = (uint32_t)v28;
            v33 = v30;
            for (;;) {
                v34 = v29->f0x20_64;
                if (v34 == 1) break;
                v35 = v34 + (uint64_t)v29;
                if (v35 == -32) break;
                v36 = *(uint32_u *)&local_e0[12];
                *(uint32_u *)&local_e0[56] = v31;
                v37 = (uint32_t)((int32_t)(v36 + v32) % v33);
                v38 = *(float_u *)(v35 + 32 + v37 * 80 + 72);
                v39 = a1->f0x44_32;
                v40 = (void *)a1->f0x48_64;
                if (v39 == 0) {
                    v41 = 0;
                } else {
                    v42 = v39 - 1;
                    v43 = (v42 << 2) + (v42 << 3);
                    v44 = *(ptr_u *)&local_94[12];
                    v45 = v38 - *(float_u *)(v40 + v43);
                    v46 = VCALL(v44, 4)(v44, v37);
                    v40 = (void *)a1->f0x48_64;
                    v47 = v40 + v43;
                    *(float_u *)(v47 + 8) = v45 * as_f32((uint32_t)v46);
                    *(float_u *)(v47 + 4) = v38;
                    v41 = a1->f0x44_32;
                }
                a1->f0x44_32 = v41 + 1;
                v48 = v40 + (uint64_t)(uint32_t)v41 * 12;
                *(float_u *)v48 = v38;
                *(uint64_u *)(v48 + 4) = 0x3f800000;
                v49 = v29->f0x1c_32 & 0x7fffffff;
                if ((int32_t)v32 >= v49) {
                    v31 = *(uint32_u *)&local_e0[56];
                    v33 = v49;
                } else {
                    v50 = *(uint32_u *)&local_e0[24];
                    v51 = *(uint32_u *)&local_e0[28];
                    v52 = (uint32_t)v32 + 1;
                    if (v52 >= v49) {
                        v32 = (uint32_t)v52;
                        v31 = *(uint32_u *)&local_e0[56];
                    } else {
                        v32 = (uint32_t)v52;
                        for (;;) {
                            v53 = (int32_t)(v32 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v32 & 0x1f);
                            if ((v53 & v50) == 0) {
                                v54 = *(ptr_u *)local_e0;
                                v50 = v50 | v53;
                                v55 = (int32_t)(v36 + v32);
                                v56 = v55 / (uint32_t)v49;
                                if ((int32_t)v56 != v56) __trap("de");
                                v57 = v54->f0x20_64;
                                v58 = (uint8_t)sub_140a0dee0(local_e0, (uint64_t)(uint32_t)(v55 % (uint32_t)v49) * 80 + (v57 != 1 ? v57 + (uint64_t)v54 + 32 : 0)) == 0;
                                v51 = v51 | (v58 ? 0 : v53);
                                if (!v58) break;
                            } else if ((v53 & v51) != 0) break;
                            v59 = (uint32_t)v32 + 1;
                            if ((uint32_t)v49 == v59) {
                                v32 = (uint32_t)v49;
                                break;
                            }
                            v32 = v59;
                        }
                        v29 = *(ptr_u *)local_e0;
                        v31 = *(uint32_u *)&local_e0[16];
                    }
                    *(uint32_u *)&local_e0[8] = v32;
                    *(uint32_u *)&local_e0[24] = v50;
                    *(uint32_u *)&local_e0[28] = v51;
                    v33 = v29->f0x1c_32 & 0x7fffffff;
                }
                a1 = *(ptr_u *)&local_e0[64];
                if ((int32_t)v32 < v31) break;
                if ((int32_t)v32 >= v33) break;
            }
        }
    }
    v60 = *(ptr_u *)&local_94[12];
    if (*(int32_u *)*(uint64_u *)&local_94[4] < 1) {
        return;
    }
    v61 = (void *)a1->f0x48_64;
    v62 = a1->f0x44_32 - 1;
    v63 = v61 + v62 * 12;
    if (local_e1 != 0) {
        v64 = *(float_u *)v61;
        v65 = as_u32(v64);
        v66 = 1.0f - *(float_u *)v63 + v64;
    } else {
        v67 = *(float_u *)local_94;
        v65 = as_u32(v67);
        v66 = v67 - *(float_u *)v63;
    }
    *(uint32_u *)(v63 + 4) = v65;
    *(float_u *)(v63 + 8) = as_f32((uint32_t)VCALL(v60, 4)(v60, v62 * 3)) * v66;
    return;
}

int8_t sub_140a0dee0(struct s_140a0dee0_0 *a1, struct s_140a0dee0_1 *a2)
{
    float v1, v2, v3, v4;
    uint64_t v5;
    uint32_t v6, v7;
    uint64_t local_18;

    v1 = a1->f0x24_f32;
    if (v1 >= 0.0f) {
        v2 = a1->f0x20_f32;
        v3 = a2->f0x48_f32;
        v4 = a2->f0x4c_f32;
        if (f32_lessgreater(v1, 1.0f) || f32_unordered(v1, 1.0f) || v2 != 0.0f) {
            if (!(v4 >= v3)) {
                if (!(v1 >= v2)) {
                    if (v3 > v1 && ((uint8_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v2)) & (uint8_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v3)) & 1) == 0 && v2 > v4) {
                        if (0.0f > v4) {
                            return 0;
                        }
                    }
                } else if (((uint8_t)((uint32_t)v_fcmp_uge32x4(0x3f800000, (uint128_t)as_u32(v2)) & (uint32_t)v_fcmp_uge32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v3))) & 1) == 0) {
                    if (v2 > v4) {
                        return 0;
                    }
                }
            } else {
                if (!(v1 >= v2)) {
                    if (!(v2 > v4) && !(v3 > 1.0f)) goto L_b10;
                    v2 = 0.0f;
                    v5 = 0;
                } else {
                    v5 = 0;
                }
                if (v2 > v4 || v3 > v1) {
                    return v5;
                }
            }
        }
    }
L_b10:
    v6 = a1->f0x28_32;
    if (v6 != 0 && a2->f0x40_32 != v6) {
        return 0;
    }
    v7 = a1->f0x2c_32;
    if (v7 == 0) {
        return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    }
    sub_140092750(&local_18, sub_144d9e2f0(a2, v7));
    v5 = sub_142561ec0(local_18, a1->f0x30_32);
    return v5;
}

int8_t sub_140a0e020(struct s_140a0e020_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_140a0e020_32 *v1;
    int32_t v2, v3, v5, v6, v12, v13;
    uint32_t v4;
    uint64_t v7, v8, v9;
    void *v10;
    struct s_140a0e020_33 *v11;
    uint8_t local_60[44];

    *(uint64_u *)local_60 = a1->f0x40_64;
    *(uint64_u *)&local_60[8] = 0xffffffff;
    *(uint64_u *)&local_60[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_60[24] = 0;
    *(uint64_u *)&local_60[32] = 0xbf800000bf800000;
    *(uint32_u *)&local_60[40] = 0x7ea9dfc4;
    sub_144dd6e40(local_60);
    v1 = *(ptr_u *)local_60;
    v2 = *(uint32_u *)&local_60[8];
    v3 = v1->f0x1c_32 & 0x7fffffff;
    if (((v2 >= v3) | (v2 < *(int32_u *)&local_60[16])) != 0) {
        return 0;
    }
    v4 = *(uint32_u *)a2;
    v5 = v2;
    v6 = v3;
    do {
        v7 = v1->f0x20_64;
        if (v7 == 1 || v7 == 0xffffffffffffffe0 - (uint64_t)v1) break;
        v8 = (uint32_t)((int32_t)(v5 + *(uint32_u *)&local_60[12]) % v6);
        v9 = v7 + (uint64_t)&v1->f0x20_64;
        if (v9 != 0) {
            v10 = (void *)(v9 + v8 * 80);
            v11 = (struct s_140a0e020_33 *)sub_144d9e2f0(v10, 0x7ea9dfc4);
            if (v11 != NULL && v11->f0x8_32 == v4) {
                *(uint32_u *)a3 = *(uint32_u *)(v10 + 72);
                *(uint32_u *)a4 = *(uint32_u *)(v10 + 76);
                return 1;
            }
        }
        sub_14549f490(local_60);
        v12 = *(uint32_u *)&local_60[8];
        if (v12 < *(int32_u *)&local_60[16]) break;
        v1 = *(ptr_u *)local_60;
        v13 = v1->f0x1c_32 & 0x7fffffff;
        v5 = v12;
        v6 = v13;
    } while (v5 < v6);
    return 0;
}
