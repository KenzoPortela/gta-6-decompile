#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140936a60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140005970.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140075480.h"
#include "unsorted/140088c70.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140132370.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/140323760.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/14043ffa0.h"
#include "unsorted/140440660.h"
#include "unsorted/140531240.h"
#include "unsorted/14056e730.h"
#include "unsorted/1406386d0.h"
#include "unsorted/14065fac0.h"
#include "unsorted/140844220.h"
#include "unsorted/1409f5a40.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/142a58910.h"
#include "unsorted/142a58930.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7900.h"
#include "unsorted/144e8abd0.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145421400.h"
#include "unsorted/145421420.h"
#include "unsorted/14556ad60.h"
#include "unsorted/1455b3da0.h"
#include "unsorted/1456e0660.h"

void sub_140936a60(void *a1, struct s_140936a60_1 *a2)
{
    sub_140936a80(*(uint64_u *)&g_147bc7e60, *(uint32_u *)a1, a2->f0x20_64); return;
}

void sub_140936a80(void *a1, int32_t a2, uint64_t a3)
{
    void *v1;

    v1 = *(ptr_u *)(a1 + ((int64_t)a2 << 3) + 552);
    if (v1 == NULL) {
        return;
    }
    sub_140936aa0(v1, a3); return;
}

void sub_140936aa0(void *a1, uint64_t a2)
{
    sub_140936ab0(a1 + 0x1a4e0, a2); return;
}

void sub_140936ab0(struct s_140936bf0_0 *a1, uint64_t a2)
{
    uint8_t local_e[6];

    if ((uint16_t)a2 > 5) {
        return;
    }
    switch ((uint64_t)(uint16_t)a2) {
    case 0:
        sub_145421420(a1);
        sub_140937500(a1); return;
    case 1:
        break;
    case 2: case 3:
        *(uint16_u *)local_e = a2;
        *(uint32_u *)&local_e[2] = (uint32_t)(a2 >> 16);
        sub_140936b20(a1, local_e);
        break;
    case 4:
        sub_140936bf0(a1); return;
    case 5:
        sub_140936c70(a1); return;
    default:
        __unreachable();
    }
    return;
}

void sub_140936b20(void *a1, struct s_140936b20_1 *a2)
{
    struct s_140936bd0_0 *v1;
    uint64_t v2;
    void *v3;
    uint8_t local_40[32];
    uint8_t local_20[32];

    v1 = *(ptr_u *)&g_14999abd0;
    v2 = *(uint64_u *)&g_147c32790;
    v3 = (void *)v1 + 1184;
    if (__builtin_expect(!!(a2->f0x4_8 == 1), 0)) {
        *(ptr_u *)local_20 = a1;
        *(ptr_u *)&local_20[8] = v3;
        *(uint64_u *)&local_20[16] = v2;
        *(ptr_u *)&local_20[24] = a2;
        *(ptr_u *)local_40 = local_20;
        *(ptr_u *)&local_40[8] = (void *)sub_142a5d3f0;
        *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_142a58910(v1, local_40);
    } else {
        *(ptr_u *)local_20 = a1;
        *(ptr_u *)&local_20[8] = v3;
        *(uint64_u *)&local_20[16] = v2;
        *(ptr_u *)&local_20[24] = a2;
        *(ptr_u *)local_40 = local_20;
        *(ptr_u *)&local_40[8] = (void *)sub_142a5d430;
        *(ptr_u *)&local_40[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_140936bd0(v1, local_40);
    }
    return;
}

void sub_140936bd0(struct s_140936bd0_0 *a1, struct s_14556ad60_1 *a2)
{
    sub_14556ad60(a1, a2, (void *)a1 + 2456, a1->f0x1018_32); return;
}

int32_t sub_140936bf0(struct s_140936bf0_0 *a1)
{
    struct s_1455b3da0_0 *v1;
    struct s_140936bf0_32 *v2;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = *(ptr_u *)&g_147bc7ea0;
    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_142a5cdc0;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_30 = (uint64_t)a1;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1455b3da0(v1, local_28);
    v2 = (struct s_140936bf0_32 *)a1->f0x758_64;
    v2->f0x19aa3_8 = *(uint8_t *)&g_1474574d0;
    return sub_1409f63d0(v2, 4, (v2->f0x19a9f_8 ^ 1) & (a1->f0x7c4_32 != 0));
}

void sub_140936c70(struct s_140936c70_0 *a1)
{
    uint64_t rbp;
    struct s_140936c70_32 *v1;
    uint32_t v2, v5, v8, v11, v14;
    void *v3;
    struct s_140936c70_34 *v4;
    uint8_t v6, v9, v12, v15, v19;
    struct s_140936c70_37 *v7;
    struct s_140936c70_40 *v10;
    struct s_140936c70_43 *v13;
    uint64_t v16, v17, v18;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_58;

    sub_140936f40(&local_78);
    v1 = (struct s_140936c70_32 *)local_78;
    v2 = (rbp & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x758_64 + 0x19a9d);
    v3 = (void *)v1->f0x1d0_64;
    sub_140936f20(v1->f0x30_64, &local_58, 0);
    v4 = (struct s_140936c70_34 *)local_58;
    sub_140936f50(v4);
    sub_145421400(&local_70, local_58);
    v5 = ((uint64_t)&local_70 & 0xffffffffffffff00) | *(uint8_t *)(local_70 + 0x2fa49);
    v6 = (uint8_t)sub_140936f10((void *)v4 + 0x2fa48);
    if (__builtin_expect(!!(v6 == 1), 1)) {
        VCALL(v3, 6)(v3, (uint32_t)(int8_t)v4->f0x0_8);
    } else if (v6 == 2) {
        VCALL(v3, 3)(v3, v4, v2);
    }
    sub_140936f20(*(uint64_u *)(local_78 + 48), &local_58, 1);
    v7 = (struct s_140936c70_37 *)local_58;
    sub_140936f50(v7);
    sub_145421400(&local_70, local_58);
    v8 = ((uint64_t)&local_70 & 0xffffffffffffff00) | *(uint8_t *)(local_70 + 0x2fa49);
    v9 = (uint8_t)sub_140936f10((void *)v7 + 0x2fa48);
    if (__builtin_expect(!!(v9 == 1), 1)) {
        VCALL(v3, 6)(v3, (uint32_t)(int8_t)v7->f0x0_8);
    } else if (v9 == 2) {
        VCALL(v3, 3)(v3, v7, v2);
    }
    sub_140936f20(*(uint64_u *)(local_78 + 48), &local_58, 2);
    v10 = (struct s_140936c70_40 *)local_58;
    sub_140936f50(v10);
    sub_145421400(&local_70, local_58);
    v11 = ((uint64_t)&local_70 & 0xffffffffffffff00) | *(uint8_t *)(local_70 + 0x2fa49);
    v12 = (uint8_t)sub_140936f10((void *)v10 + 0x2fa48);
    if (__builtin_expect(!!(v12 == 1), 1)) {
        VCALL(v3, 6)(v3, (uint32_t)(int8_t)v10->f0x0_8);
    } else if (v12 == 2) {
        VCALL(v3, 3)(v3, v10, v2);
    }
    sub_140936f20(*(uint64_u *)(local_78 + 48), &local_58, 3);
    v13 = (struct s_140936c70_43 *)local_58;
    sub_140936f50(v13);
    sub_145421400(&local_70, local_58);
    v14 = ((uint64_t)&local_70 & 0xffffffffffffff00) | *(uint8_t *)(local_70 + 0x2fa49);
    v15 = (uint8_t)sub_140936f10((void *)v13 + 0x2fa48);
    if (__builtin_expect(!!(v15 == 1), 1)) {
        VCALL(v3, 6)(v3, (uint32_t)(int8_t)v13->f0x0_8);
    } else if (v15 == 2) {
        VCALL(v3, 3)(v3, v13, v2);
    }
    v16 = sub_140005970(v14);
    v17 = sub_140005970(v11);
    v18 = sub_140005970(v8);
    v19 = (uint8_t)v17 | (uint8_t)v16 | ((uint8_t)v18 | (uint8_t)sub_140005970(v5));
    sub_1409f63d0(a1->f0x758_64, 5, v19);
    return;
}

int8_t sub_140936f10(struct s_140936f10_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x2_8;
    a1->f0x2_8 = 0;
    return v1;
}

uint64_t sub_140936f20(uint64_t a1, struct s_145421400_0 *a2, int8_t a3)
{
    return sub_145421400(a2, (uint64_t)(uint32_t)a3 * 0x2fb90 + a1);
}

void *sub_140936f40(void *a1)
{
    *(uint64_u *)a1 = *(uint64_u *)&g_147bc7e88;
    return a1;
}

void sub_140936f50(struct s_140936f50_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v8;
    struct s_140936f50_33 *v3;
    uint8_t v4;
    uint64_t v7;

    sub_1409370e0((void *)a1 + 0x2fa4c);
    v1 = *(uint32_u *)(sub_1409370d0() + 64);
    if (__builtin_expect(!!((uint8_t)sub_1409370f0(a1->f0x2fa4c_32, v1) == 0), 1)) {
        return;
    }
    sub_1408490d0((void *)a1 + 0x2fa4c);
    v2 = *(ptr_u *)&g_147c32790;
    v3 = (struct s_140936f50_33 *)sub_140937110();
    if ((uint8_t)sub_140937120() == 0) {
        v4 = 0;
    } else if (a1->f0x2fa48_8 != 1) {
        v4 = 0;
    } else if (a1->f0x2f991_8 != 1) {
        v4 = 0;
    } else if (a1->f0x2f990_8 != 0) {
        if (a1->f0x10_32 - 1 > 2558) {
            v4 = 0;
        } else if ((uint8_t)VCALL(v2, 12)(v2)   == 0) {
            v4 = 0;
        } else if ((uint8_t)sub_142a5cff0(a1) == 0) {
            v4 = 0;
        } else if ((uint8_t)sub_142a5d040(a1) != 0) {
            v4 = 0;
        } else if ((uint8_t)sub_142a5d220(a1) == 0) {
            v5 = (void *)a1->f0x2fa00_64;
            if (v5 != NULL) {
                if ((uint8_t)VCALL(v5, 4)(v5)   != 0) {
                    v6 = (void *)a1->f0x2fa00_64;
                    v7 = VCALL(v6, 5)(v6);
                    if (v7 == 0) {
                        v4 = 1;
                        goto L_b6;
                    }
                    v8 = (void *)sub_142a5d320();
                    if ((uint8_t)VCALL(v8, 11)(v8, v7)   == 0) {
                        v4 = 1;
                        goto L_b6;
                    }
                    v4 = (a1->f0x2f9bc_8 & 4) >> 2;
                    goto L_b6;
                }
            }
            if (v3->f0x2_8 == 0 || (a1->f0x2f990_8 == 3 && (a1->f0x2f9c0_8 & 7) == 0)) {
                v4 = 1;
            } else if (!(a1->f0x2f998_f32 > a1->f0x2fa78_f32)) {
                v4 = 1;
            } else {
                v4 = 0;
            }
        } else {
            v4 = 0;
        }
    } else {
        v4 = 0;
    }
L_b6:
    if (a1->f0x2fa49_8 != v4) {
        a1->f0x2fa49_8 = v4;
        a1->f0x2fa4a_8 = v4 + 1;
    }
    return;
}

void *sub_1409370d0(void)
{
    return *(ptr_u *)&g_147bc7e88;
}

void sub_1409370e0(void *a1)
{
    if (*(uint32_u *)a1 == 0) {
        sub_140937100(a1); return;
    }
    return;
}

int8_t sub_1409370f0(uint32_t a1, uint32_t a2)
{
    return a1 + a2 < *(uint32_u *)&g_14ab5d010;
}

int32_t sub_140937100(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14ab5d010;
    *(uint32_u *)a1 = v1;
    return v1;
}

uint64_t sub_140937110(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_147c32790;
    return VCALL(v1, 4)(v1);
}

int8_t sub_140937120(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_140937140() + 824);
    return v1;
}

uint64_t sub_140937140(void)
{
    struct class_146195790 *v1;

    v1 = *(ptr_u *)&g_14aad3ce0;
    return v1->vt->vf9(v1);
}

void sub_140937150(struct s_140937150_0 *a1, struct s_140937150_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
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
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != v2) goto continue_140937235;
                        v15 = v1 << 4;
                        v16 = v14 | (v9 << 4);
                        if (__builtin_expect(!!(v16 == v15), 1)) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v18 >> 4) * 144 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b10;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b10:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v7;
                        return;
                    continue_140937235:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b20;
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
    continue_b20:
        sub_1456e0660(a1, v23 << 1);
    }
    return;
}

void sub_140937310(struct s_140937310_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v17, *v23;
    uint32_t v2, v16, v18, v19, v20, v21, v22, v25, v28, v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v26, v30;
    uint128_t v24, v27;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 & 0xfffffffffffffff0) * 5;
    sub_144fc9930(&local_48, 0);
    v10 = sub_144d9c140(16, v9);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)((void *)(v10 + v11) + 8) = 0x8080808080808080;
        v11 = v11 + 80;
    } while (v9 != v11);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v12 = v1;
        for (;;) {
            v13 = 0;
            do {
                v14 = v12 + v13;
                if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b12;
                v15 = (uint64_t)v12 + (v13 << 2) + 16;
                v16 = *(uint32_u *)v15;
                v17 = (void *)a1->f0x8_64;
                v18 = a1->f0x0_32 - 1;
                v19 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
                v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
                v21 = (v20 >> 16) ^ v20;
                v22 = (v21 >> 7) & v18;
                v23 = v17 + v22 * 80;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 == 0) {
                    v26 = v22;
                    for (;;) {
                        v26 = ((uint32_t)v26 + 1) & v18;
                        v23 = v17 + v26 * 80;
                        v27 = *(uint128_t *)v23;
                        v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                        if (v28 != 0) {
                            v29 = v28;
                            break;
                        }
                    }
                } else {
                    v29 = v25;
                }
                v30 = ctz32(v29);
                *(uint8_t *)(v23 + v30) = (uint8_t)v21 & 0x7f;
                *(uint32_u *)(v23 + (v30 << 2) + 16) = *(uint32_u *)v15;
                *(uint8_t *)v14 = 128;
            continue_b12:
                v13 = v13 + 1;
            } while (v13 != 16);
            v12 = v12 + 80;
            if ((uint64_t)v12 == (uint64_t)v2 * 80 + (uint64_t)v1) break;
        }
    }
    sub_144fc9930(&local_48, 0);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_48);
    return;
}

void sub_140937500(struct s_140937500_0 *a1)
{
    uint128_t v1, v3, v4, v5, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v63, v64;
    void *v2, *v6, *v13, *v20, *v26, *v28, *v62;
    uint32_t v7, v8, v12, v18, v19, v24;
    struct s_140937500_32 *v9, *v10, *v22, *v23;
    uint16_t v11, v25;
    uint64_t v14, v15, v27, v61;
    struct s_140937500_34 *v16;
    struct s_140937500_35 *v17;
    float v21, v29, v60;
    uint8_t local_118[61];
    uint128_t local_d8;

    v1 = *(uint128_t *)sub_1401ec990((void *)a1 + 2064);
    v2 = (void *)a1 + 0x3360;
    v3 = v_fsub32x4(v1, *(uint128_u *)v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) >= 2.0f)) {
        return;
    }
    *(uint128_t *)v2 = v1;
    v6 = *(ptr_u *)&g_147c32790;
    local_d8 = *(uint128_t *)v2;
    if ((uint8_t)VCALL(v6, 27)(v6, &local_d8, (void *)a1 + 0x3378)   == 0) {
        return;
    }
    v7 = a1->f0x337c_32;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = (struct s_140937500_32 *)a1->f0x3380_64;
        v10 = v9;
        v8 = 0;
        do {
            v11 = v10->f0x10_16;
            if (v11 == 0) {
                v12 = 0;
            } else {
                v13 = (void *)v10->f0x8_64;
                v14 = 0;
                v12 = 0;
                do {
                    v15 = v14 + 48;
                    v12 = v12 + ((uint32_t)*(uint8_t *)(v13 + v14 + 36) & 1);
                    v14 = v15;
                } while ((uint64_t)((uint32_t)v11 << 4) * 3 != v14);
            }
            v8 = v12 + v8;
            v10 = (void *)v10 + 24;
        } while ((uint64_t)v10 != (uint64_t)v9 + (uint64_t)v7 * 24);
    }
    *(uint128_u *)&local_118[12] = 0;
    *(uint128_t *)local_118 = 0;
    *(uint128_t *)&local_118[32] = 0;
    *(uint128_u *)&local_118[44] = 0;
    *(uint8_t *)&local_118[60] = 1;
    v16 = *(ptr_u *)(a1->f0x758_64 + 0x19b68);
    if ((((uint16_t)v8 != 0) & (v16 != NULL)) == 0) {
        return;
    }
    if ((uint8_t)sub_144db7900(v16, local_118) == 0) {
        return;
    }
    v17 = (struct s_140937500_35 *)v16->f0x0_64;
    v18 = ((uint32_t)v17->f0xc_16 & 0xfff) * v17->f0x8_32;
    *(uint32_u *)&local_118[12] = v18;
    *(uint32_u *)&local_118[8] = v18;
    v19 = a1->f0x337c_32;
    if (v19 != 0) {
        v20 = *(ptr_u *)local_118;
        v21 = *(float_u *)(a1->f0x758_64 + 0x19a80);
        v22 = (struct s_140937500_32 *)a1->f0x3380_64;
        v23 = v22;
        v24 = 0;
        do {
            v25 = v23->f0x10_16;
            if (v25 == 0) goto continue_b21;
            v26 = (void *)v23->f0x8_64;
            v27 = 0;
            do {
                v28 = v26 + v27;
                if ((*(uint8_t *)(v28 + 36) & 1) != 0) {
                    v29 = *(float_u *)(v28 + 16);
                    v30 = *(uint32_u *)(v28 + 32);
                    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                    v32 = (uint128_t)as_u32(v29 + v29);
                    v33 = (uint128_t)as_u32(as_f32((uint32_t)v31) * 0.63661975f);
                    v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
                    v35 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v32, 0x3e4ccccd, 0, 4, 2, 3), (uint128_t)as_u32((v21 + v21) * *(float_u *)(v28 + 20)), 0, 1, 4, 3), v32, 0, 1, 2, 4);
                    v36 = v_ftosi_rtz32x4(v_fadd32x4(v34, (v34 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v37 = v_fmul32x4(v35, 0x3f80000000000000);
                    v38 = v_fmul32x4(v35, 0x3f800000);
                    v39 = v_fmul32x4(v35, u128(0x3f800000, 0x0));
                    v40 = v_sitof32x4(v36);
                    v41 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v40, v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v31));
                    v42 = v_fmul32x4(v41, v41);
                    v43 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v44 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
                    v45 = v36 & u128(0x100000001, 0x100000001);
                    v46 = v_select32x4(v_eq32x4(v45, 0), v44, v43);
                    v47 = v_select32x4(v_sub32x4(0, v45), v44, v43);
                    v48 = v_select32x4(v_eq32x4(v36 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v49 = v_select32x4(v_eq32x4(v_sub32x4(v36, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v50 = v_fmul32x4(v48, v38);
                    v51 = v_fmul32x4(v38, v49);
                    v52 = v_shuffle32x4(v51, v51, 1, 0, 7, 7);
                    v53 = v_fmul32x4(v37, v49);
                    v54 = v_fmul32x4(v39, v49);
                    v55 = v_shuffle32x4(v_fadd32x4(v50, v52), v_fsub32x4(v52, v50), 0, 5, 2, 3);
                    v56 = v_fmul32x4(v48, v37);
                    v57 = v_shuffle32x4(v53, v53, 1, 0, 7, 7);
                    v58 = v_fmul32x4(v48, v39);
                    v59 = v_shuffle32x4(v54, v54, 1, 0, 7, 7);
                    v60 = v21 * *(float_u *)(v28 + 8);
                    v61 = *(uint64_u *)v28;
                    v62 = v20 + ((uint64_t)v24 << 6);
                    *(uint64_u *)v62 = v_shuffle32x4(v55, v55, 1, 0, 6, 7);
                    *(uint32_u *)(v62 + 8) = (uint32_t)(v38 >> 64);
                    *(uint32_u *)(v62 + 12) = 0;
                    v63 = v_shuffle32x4(v_fadd32x4(v58, v59), v_fsub32x4(v59, v58), 0, 5, 2, 3);
                    v64 = v_shuffle32x4(v_fadd32x4(v56, v57), v_fsub32x4(v57, v56), 0, 5, 2, 3);
                    *(uint64_u *)(v62 + 16) = v_shuffle32x4(v64, v64, 1, 0, 6, 7);
                    *(uint32_u *)(v62 + 24) = (uint32_t)(v37 >> 64);
                    *(uint32_u *)(v62 + 28) = 0;
                    *(uint64_u *)(v62 + 32) = v_shuffle32x4(v63, v63, 1, 0, 6, 7);
                    *(uint32_u *)(v62 + 40) = (uint32_t)(v39 >> 64);
                    *(uint32_u *)(v62 + 44) = 0;
                    *(uint64_u *)(v62 + 48) = v61;
                    *(float_u *)(v62 + 56) = v60;
                    *(uint32_u *)(v62 + 60) = 0x3f800000;
                    v24 = v24 + 1;
                }
                v27 = v27 + 48;
            } while ((uint64_t)((uint32_t)v25 << 4) * 3 != v27);
        continue_b21:
            v23 = (void *)v23 + 24;
        } while ((uint64_t)v23 != (uint64_t)v22 + (uint64_t)v19 * 24);
    }
    sub_144e8abd0(local_118);
    a1->f0x3376_16 = v8;
    return;
}
