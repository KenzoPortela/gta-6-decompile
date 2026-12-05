#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406dd5e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400050a0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001c8c0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140073530.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401ea720.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140456630.h"
#include "unsorted/140456700.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140661a20.h"
#include "unsorted/140d69cf0.h"
#include "unsorted/140dc4160.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/140e28840.h"
#include "unsorted/1420b57e0.h"
#include "unsorted/1441aa7f0.h"
#include "unsorted/1441aa840.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da3550.h"
#include "unsorted/144de7c70.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda870.h"
#include "unsorted/144f91750.h"
#include "unsorted/144f917a0.h"
#include "unsorted/144fde700.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145380ad0.h"
#include "unsorted/145380b90.h"

void sub_1406dd5e0(struct s_1406dd610_0 *a1)
{
    uint64_t v1;

    v1 = sub_1406dd610(a1);
    if (v1 == 0) {
        return;
    }
    sub_1406dd660(a1, v1); return;
}

void *sub_1406dd610(struct s_1406dd610_0 *a1)
{
    void *v1;

    if (a1->f0x90_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_140d69d10(a1->f0x90_64, a1->f0x24_32);
        if (v1 == NULL) {
            return sub_1441aa7f0(a1->f0x90_64, a1->f0x24_32);
        }
    }
    return v1;
}

void sub_1406dd660(struct s_1406dd660_0 *a1, uint64_t a2)
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    struct class_1463d1380 *v3;
    struct s_1406ddb80_2 *v6;
    struct s_1406ddb80_1 *v7;
    uint8_t local_88[16];
    uint8_t local_78[56];

    sub_140073530(local_88, a1->f0x90_32, a1->f0x94_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_88[8]) == 0) {
        return;
    }
    v1 = sub_1406dd790(local_88);
    v2 = (uint32_t)sub_1406dd8d0(local_88);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = *(ptr_u *)&g_14ab7ef10;
        if ((uint8_t)v3->vt->vf20(v3, v1)   == 0) {
            v2 = 0xffffffff;
            sub_1406dd980(local_88, local_78);
            v1 = 0;
        } else {
            sub_1406dda90(local_88, local_78);
        }
    } else {
        sub_1406dd980(local_88, local_78);
        v1 = 0;
    }
    v4 = a1->f0x40_32;
    v5 = a1->f0x98_64;
    v6 = (struct s_1406ddb80_2 *)sub_1406dd810(v4, a1->f0x44_32);
    v7 = (struct s_1406ddb80_1 *)sub_140e25c70(a1->f0x30_16);
    sub_1406ddb80(sub_144f91750(v4), v7, v6, v1, v2, (void *)a1 + 16, local_78, a2, 0, v5);
    return;
}

void *sub_1406dd790(struct s_1406dd790_0 *a1)
{
    struct s_1406dd790_32 *v1;
    void *v2;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return NULL;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_1406dd790_32 *)local_20;
    if (v1 == NULL) {
        return NULL;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if (__builtin_expect(!!((v1->f0x49_8 & 0x18) != 0), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_1450fc9c0(v1);
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return v2;
}

void *sub_1406dd810(uint32_t a1, uint32_t a2)
{
    struct s_1406dd810_32 *v1;
    uint32_t v2, v3, v4, v7, v9, v10;
    void *v5, *v6;
    struct s_1406dd810_33 *v8;

    if (a1 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14ab7f648;
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((a1 ^ v3) <= 0x1ffff) {
            v4 = v1->f0x30_32;
            if ((v3 & v4) == v4) {
                v5 = (void *)v1->f0x0_64;
                if (v5 != NULL) {
                    v6 = v5 + v2 * v1->f0x8_32;
                    return sub_144f92180(((uint64_t)v4 & 0xffffffffffffff00) | *(uint8_t *)(v6 + 28), *(uint64_u *)(v6 + 32));
                }
            }
        }
    }
    v7 = a2 & 0x1ffff;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
        if (v8 != NULL) {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v7 << 2));
            return (void *)((((a2 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7 * v8->f0x8_32 + v8->f0x0_64 : 0);
        }
    }
    return NULL;
}

int32_t sub_1406dd8d0(struct s_1406dd8d0_0 *a1)
{
    struct s_1406dd8d0_32 *v1;
    uint32_t v2;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return 0xffffffff;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_1406dd8d0_32 *)local_20;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if (__builtin_expect(!!((v1->f0x49_8 & 0x18) != 0), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = (uint32_t)sub_1406dd950(v1);
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return v2;
}

int32_t sub_1406dd950(struct s_1406dd950_0 *a1)
{
    uint64_t local_18;

    sub_1450fce00(a1, &local_18);
    return sub_145380ad0(a1->f0xa60_32, a1->f0xa64_32, local_18);
}

void sub_1406dd980(struct s_1406dd980_0 *a1, struct s_1406dd980_1 *a2)
{
    struct s_1406dd980_32 *v1;
    uint64_t local_20;

    if (a1->f0x8_32 != 0) {
        sub_144eda870(&local_20, a1->f0x8_32, 1);
        v1 = (struct s_1406dd980_32 *)local_20;
        if (v1 != NULL) {
            sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            if (__builtin_expect(!!((v1->f0x49_8 & 0x18) == 0 && (((int32_t)v1->f0x43c_32 >= 3 && v1->f0x8_64 != 0) || (v1->f0x495_8 & 0x40) != 0)), 0)) {
                sub_1450fcbe0(v1, a2);
                sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
            }
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        }
    }
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    a2->f0xc_32 = 0x3f800000;
    *(uint64_u *)((void *)a2 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a2 + 40) = 0x3f8000003f800000;
    return;
}

int32_t sub_1406dda50(struct s_1406dda50_0 *a1)
{
    if (sub_144de7c70(a1->f0x130_32) == 0) {
        return 0xffffffff;
    }
    return sub_144fde700((void *)a1 + 240);
}

void sub_1406dda90(struct s_1406dda90_0 *a1, struct s_1406dda90_1 *a2)
{
    struct s_1406dda90_32 *v1;
    uint64_t local_20;

    if (a1->f0x8_32 != 0) {
        sub_144eda870(&local_20, a1->f0x8_32, 1);
        v1 = (struct s_1406dda90_32 *)local_20;
        if (v1 != NULL) {
            sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            if ((v1->f0x49_8 & 0x18) == 0 && (int32_t)v1->f0x43c_32 >= 3 && v1->f0x8_64 != 0) {
                sub_1406ddb70(v1->f0x9c8_64, a2);
                sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
            }
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0x3f80000000000000;
    *(uint128_t *)((void *)a2 + 16) = 0;
    *(uint64_u *)((void *)a2 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a2 + 40) = 0x3f8000003f800000;
    return;
}

uint128_t sub_1406ddb70(struct s_145380b90_0 *a1, void *a2)
{
    return sub_145380b90(a1, a2);
}

void sub_1406ddb80(struct s_1406ddb80_0 *a1, struct s_1406ddb80_1 *a2, struct s_1406ddb80_2 *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t v1, v5, v6, v9, v18, v19, v20, v21, v24, v27, v51, v64, v68, v70, v72, v73, v77, v80, v98,
        v100, v105, v111, v112;
    struct s_1406ddb80_32 *v2;
    struct s_1406ddb80_33 *v3;
    struct s_1406ddb80_34 *v4;
    void *v7, *v13, *v16, *v17, *v34, *v42, *v56, *v65, *v71, *v84, *v89, *v109;
    uint32_t v8, v10, v12, v23, v25, v26, v31, v33, v36, v37, v38, v40, v41, v44, v45, v46, v47, v48,
        v49, v50, v52, v54, v55, v58, v59, v60, v61, v62, v74, v75, v81, v83, v85, v87, v88, v91, v92,
        v93, v94, v95, v96, v97, v103, v104;
    struct s_1406ddb80_35 *v11;
    bool v14, v22, v35, v63;
    uint8_t v15, v79;
    struct s_1406ddb80_43 *v28, *v107;
    struct s_1406ddb80_36 *v29, *v32;
    struct s_140665a50_0 *v30;
    uint128_t v39, v43, v53, v57, v66, v67, v86, v90, v101, v108, v110;
    struct s_144e8f3d0_0 *v69;
    struct s_1406ddb80_39 *v76;
    struct s_1406ddb80_41 *v78;
    struct s_1406ddb80_40 *v82;
    struct s_144e8f3d0_0 *v99;
    struct s_1406ddb80_42 *v102;
    struct s_144e8f3d0_0 *v106;
    uint32_t local_174;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_15c[52];
    uint128_t local_128;
    uint8_t local_118[48];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a8;
    local_168 = v1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_1406ddb80_32 *)a10;
    *(uint64_u *)&local_15c[44] = a9;
    *(uint64_u *)&local_15c[36] = a7;
    v3 = (struct s_1406ddb80_33 *)a6;
    local_174 = a5;
    sub_140004b40(&g_149ab0750);
    *(ptr_u *)&local_15c[20] = a1;
    *(ptr_u *)&local_15c[4] = a4;
    if (a1 == NULL) {
        if (v2 == NULL) {
            local_170 = 0;
        } else {
            v4 = (struct s_1406ddb80_34 *)sub_144e23bb0(v2->f0x9c_32);
            if (v4 == NULL) {
                local_170 = 0;
            } else {
                v5 = v4->f0x220_64;
                v6 = v5 == 0 ? v5 : v5 + 8;
                local_170 = v6;
            }
        }
    } else {
        if ((a1->f0x5f_8 & 4) != 0) {
            sub_144d9dab0(&g_149ab0750); return;
        }
        v7 = *(ptr_u *)&local_15c[20];
        v8 = *(uint32_u *)(v7 + 72);
        if (v8 == 0) {
            local_170 = 0;
        } else {
            local_170 = 0;
            v9 = 0;
            for (;;) {
                v10 = *(uint32_u *)(v7 + (v9 << 2) + 40);
                if ((v10 & 0x3f8000) == 0x10000) break;
                v9 = v9 + 1;
                if (v8 == v9) goto L_b18;
            }
            v11 = *(ptr_u *)&g_14ab7f6a0;
            v12 = v10 & 0x7fff;
            v13 = (void *)v11->f0x0_64;
            v14 = (~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & v11->f0x30_32) != 0;
            v15 = (v13 == NULL) | v14;
            if (v15 != 0) {
                local_170 = 0;
            } else {
                v16 = *(ptr_u *)(v13 + v12 * v11->f0x8_32);
                if (v16 == NULL) {
                    local_170 = 0;
                } else {
                    if ((uint8_t)VCALL(v16, 0)(v16, 0x1ded48c7, v14, v15)   != 0) {
                        local_170 = 0;
                        v17 = v16 + 8;
                        goto L_b21;
                    }
                    v18 = (uint8_t)VCALL(v16, 0)(v16, 0xd54ef52c)   != 0 ? (uint64_t)v16 + 8 : 0;
                    local_170 = v18;
                }
            }
        }
    }
L_b18:
    if (a2 == NULL) {
        v17 = NULL;
    } else {
        v19 = a2->f0xb8_64;
        v17 = (void *)(v19 == 0 ? v19 : v19 + 8);
    }
L_b21:
    if (a3 == NULL) {
        v20 = 0;
    } else {
        v21 = sub_140e326f0(a3->f0x20_64);
        v20 = v21 == 0 ? v21 : v21 + 8;
    }
    v22 = v17 == NULL;
    if (__builtin_expect(!!(!v22), 1)) {
        v23 = *(uint32_u *)(v17 + 4);
        if (v23 != 0) {
            v24 = v23;
            goto L_b26;
        }
    }
    if (__builtin_expect(!!(v20 == 0), 1)) {
        sub_144d9dab0(&g_149ab0750); return;
    }
    v25 = *(uint32_u *)(v20 + 4);
    if (v25 == 0) {
        sub_144d9dab0(&g_149ab0750); return;
    }
    if (!v22) {
        v26 = *(uint32_u *)(v17 + 4);
        if (v26 != 0) {
            v24 = v26;
            goto L_b26;
        }
    }
    v27 = v25;
    v28 = *(ptr_u *)(v20 + 8);
    goto L_b99;
L_b26:
    *(uint64_u *)&local_15c[12] = v20;
    v29 = *(ptr_u *)(v17 + 8);
    v30 = (struct s_140665a50_0 *)local_168;
    v31 = local_174;
    *(ptr_u *)&local_15c[28] = v3;
    v32 = v29;
    do {
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            v33 = v3->f0x0_32;
            v34 = (void *)v3->f0x8_64;
            v35 = v33 == 0;
            if (v35) {
                v36 = 0;
            } else {
                v37 = v32->f0x28_32;
                v38 = v33 << 4;
                v39 = (uint8_t)v37 & 0x7f;
                v40 = v37 >> 7;
                for (;;) {
                    v41 = v40 & (v33 - 1);
                    v42 = v34 + (uint64_t)v41 * 1296;
                    v43 = *(uint128_t *)v42;
                    v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v44 != 0) {
                        v45 = (uint16_t)v44;
                        do {
                            v46 = ctz32(v45);
                            if (*(uint32_u *)(v42 + 16 + v46 * 80) != v37) goto continue_1406dde53;
                            v30 = (struct s_140665a50_0 *)local_168;
                            v47 = v46 | (v41 << 4);
                            if (__builtin_expect(!!(((v47 == v38) | (v47 == -1)) != 0), 0)) {
                                v36 = v38;
                                v31 = local_174;
                                goto L_b39;
                            }
                            v31 = local_174;
                            v48 = v47;
                            do {
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)(v48 >> 4) * 1296 + (v48 & 0xf)))), 0)) {
                                    v36 = v48;
                                    goto L_b39;
                                }
                                v49 = v48 + 1;
                                v48 = v49;
                            } while (v38 != v48);
                            v36 = v38;
                            goto L_b39;
                        continue_1406dde53:
                            v50 = (v45 - 1) & v45;
                            v45 = v50;
                        } while (v45 != 0);
                    }
                    if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) break;
                    v40 = v41 + 1;
                }
                v30 = (struct s_140665a50_0 *)local_168;
                v36 = v38;
                v31 = local_174;
            }
        L_b39:
            if ((v36 & 0xf) * 80 + (uint64_t)(v36 >> 4) * 1296 != (uint64_t)(v33 & 0xfffffff) * 1296) {
                if (__builtin_expect(!!(v35), 0)) {
                    v51 = 0xffffffff;
                } else {
                    v52 = v32->f0x28_32;
                    v53 = (uint8_t)v52 & 0x7f;
                    v54 = v52 >> 7;
                    for (;;) {
                        v55 = v54 & (v33 - 1);
                        v56 = v34 + (uint64_t)v55 * 1296;
                        v57 = *(uint128_t *)v56;
                        v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v58 != 0) {
                            v59 = (uint16_t)v58;
                            do {
                                v60 = ctz32(v59);
                                if (*(uint32_u *)(v56 + 16 + v60 * 80) != v52) goto continue_1406de027;
                                v51 = v60 | (v55 << 4);
                                v30 = (struct s_140665a50_0 *)local_168;
                                goto L_b73;
                            continue_1406de027:
                                v61 = (v59 - 1) & v59;
                                v59 = v61;
                            } while (v59 != 0);
                        }
                        if (__builtin_expect(!!(movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0), 0)) {
                            v51 = 0xffffffff;
                            break;
                        }
                        v54 = v55 + 1;
                    }
                    v30 = (struct s_140665a50_0 *)local_168;
                }
            L_b73:
                v62 = (uint32_t)v51 & 0xf;
                v63 = (uint32_t)v51 == -1;
                v64 = v63 ? 0 : (v63 ? 0 : v62 * 80 + ((uint64_t)v34 + (uint64_t)((uint32_t)v51 >> 4) * 1296) + 16) + 16;
                v65 = *(ptr_u *)(v64 + 32);
                if (v65 == NULL) goto continue_b84;
                v66 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(v64 + 16));
                v67 = *(uint128_t *)v64;
                v68 = VCALL(v65, 2)(v65, v51, v62);
                v69 = *(ptr_u *)&local_15c[4];
                v70 = sub_1420b57e0((uint8_t)v32->f0x2c_32, v69);
                local_a8 = v67;
                local_98 = v66;
                v3 = *(ptr_u *)&local_15c[28];
                sub_1441ab2a0((void *)v32 + 40, &local_98, &local_a8, *(uint64_u *)&local_15c[36], v69, v31, (uint8_t)v70, v68, v30);
                goto continue_b84;
            }
        }
        v71 = (void *)v32->f0x20_64;
        if (v71 == NULL) goto continue_b84;
        v72 = local_170;
        *(uint128_t *)local_118 = *(uint128_t *)v32;
        local_128 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)((void *)v32 + 16));
        if (__builtin_expect(!!(v72 == 0), 1)) {
            v73 = VCALL(v71, 2)(v71);
        } else {
            v74 = *(uint32_u *)(local_170 + 4);
            if (v74 == 0) {
                v73 = VCALL(v71, 2)(v71);
            } else {
                v75 = v32->f0x28_32;
                v76 = *(ptr_u *)(local_170 + 8);
                v77 = (uint64_t)v74 << 6;
                while (v76->f0x34_32 != v75) {
                    if (v77 == 64) {
                        v73 = VCALL(v71, 2)(v71);
                        goto L_b47;
                    }
                    v76 = (void *)v76 + 64;
                    v77 = v77 - 64;
                }
                v78 = *(ptr_u *)&local_15c[20];
                if (v78 == NULL) {
                    v79 = 0;
                } else {
                    v79 = v78->f0x1d_8 == 12;
                }
                sub_140456700(v76, v32, local_118, &local_128, v79);
                if ((v32->f0x2c_8 & 1) == 0) {
                    v73 = sub_140456630(v76, v32->f0x20_64);
                } else {
                    if ((v76->f0x30_8 & 1) != 0) {
                        sub_140665a50(v30, (void *)v32 + 40);
                        goto continue_b84;
                    }
                    v73 = sub_140456630(v76, v32->f0x20_64);
                }
            }
        }
    L_b47:
        v80 = *(uint64_u *)&local_15c[44];
        v81 = v32->f0x28_32;
        *(uint32_u *)local_15c = v81;
        if (__builtin_expect(!!(v80 != 0), 1)) {
            v82 = *(ptr_u *)&local_15c[44];
            v83 = v82->f0x0_32;
            v84 = (void *)v82->f0x8_64;
            if (v83 == 0) {
                v85 = v83 << 4;
            } else {
                v86 = (uint8_t)v81 & 0x7f;
                v87 = v81 >> 7;
                for (;;) {
                    v88 = v87 & (v83 - 1);
                    v89 = v84 + (uint64_t)v88 * 144;
                    v90 = *(uint128_t *)v89;
                    v91 = movemask8x16(v_eq8x16(v90, v_shuffle8x16(v86, v86, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v91 != 0) {
                        v92 = (uint16_t)v91;
                        do {
                            v93 = ctz32(v92);
                            if (*(uint32_u *)(v89 + ((uint64_t)v93 << 3) + 16) != v81) goto continue_1406ddf9b;
                            v31 = local_174;
                            v94 = v93 | (v88 << 4);
                            if (v94 == -1) {
                                v85 = v83 << 4;
                                goto L_b81;
                            }
                            v95 = v83 << 4;
                            if (v94 == v95) {
                                v85 = v94;
                                goto L_b81;
                            }
                            v85 = v94;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v84 + (uint64_t)(v85 >> 4) * 144 + (v85 & 0xf)))) goto L_b81;
                                v96 = v85 + 1;
                                if (v95 == v96) {
                                    v85 = v95;
                                    goto L_b81;
                                }
                                v85 = v96;
                            }
                        continue_1406ddf9b:
                            v97 = (v92 - 1) & v92;
                            v92 = v97;
                        } while (v92 != 0);
                    }
                    if (movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0)) != 0) {
                        v31 = local_174;
                        break;
                    }
                    v87 = v88 + 1;
                }
                v85 = v83 << 4;
            }
        L_b81:
            v98 = (uint64_t)(v85 >> 4) * 144 + ((uint64_t)(v85 & 0xf) << 3);
            if (v98 != (uint64_t)(v83 << 4) * 9) {
                *(uint32_u *)local_15c = *(uint32_u *)(v84 + (v98 + 16) + 4);
            }
        }
        v99 = *(ptr_u *)&local_15c[4];
        v100 = sub_1420b57e0((uint8_t)v32->f0x2c_32, v99);
        v101 = local_128;
        local_c8 = *(uint128_t *)local_118;
        local_b8 = v101;
        sub_1441ab2a0(local_15c, &local_b8, &local_c8, *(uint64_u *)&local_15c[36], v99, v31, (uint8_t)v100, v73, v30);
        v3 = *(ptr_u *)&local_15c[28];
    continue_b84:
        v32 = (void *)v32 + 64;
    } while ((uint64_t)v32 != (v24 << 6) + (uint64_t)v29);
    v102 = *(ptr_u *)&local_15c[12];
    if (v102 == NULL) {
        sub_144d9dab0(&g_149ab0750); return;
    }
    v103 = v102->f0x4_32;
    if (v103 == 0) {
        sub_144d9dab0(&g_149ab0750); return;
    }
    v27 = v103;
    v28 = (struct s_1406ddb80_43 *)v102->f0x8_64;
L_b99:
    v104 = local_174;
    v105 = local_168;
    v106 = *(ptr_u *)&local_15c[4];
    v107 = v28;
    for (;;) {
        v108 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)((void *)v107 + 16));
        v109 = (void *)v107->f0x20_64;
        v110 = *(uint128_t *)v107;
        v111 = VCALL(v109, 2)(v109);
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_118[12] = 0x3f800000;
        *(uint64_u *)&local_118[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_118[40] = 0x3f8000003f800000;
        v112 = sub_1420b57e0((uint8_t)v107->f0x2c_32, v106);
        local_e8 = v110;
        local_d8 = v108;
        sub_1441ab2a0((void *)v107 + 40, &local_d8, &local_e8, local_118, v106, v104, (uint8_t)v112, v111, v105);
        v107 = (void *)v107 + 64;
        if ((uint64_t)v107 == (v27 << 6) + (uint64_t)v28) {
            sub_144d9dab0(&g_149ab0750); return;
        }
    }
}
