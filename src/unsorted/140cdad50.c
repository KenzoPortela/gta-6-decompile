#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140cdad50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400b1e80.h"
#include "unsorted/1400b1e90.h"
#include "unsorted/140114490.h"
#include "unsorted/140132370.h"
#include "unsorted/140299090.h"
#include "unsorted/1402ec830.h"
#include "unsorted/14034ba60.h"
#include "unsorted/14054aff0.h"
#include "unsorted/1405e2810.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/1406d3250.h"
#include "unsorted/140989c90.h"
#include "unsorted/141705aa0.h"
#include "unsorted/142cf7af0.h"
#include "unsorted/142cf7b80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144db7780.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144f1fb10.h"
#include "unsorted/144f1fd30.h"
#include "unsorted/144f3aa30.h"
#include "unsorted/144fbf8e0.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144fdef30.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a10.h"
#include "unsorted/1453b9a20.h"
#include "unsorted/14542dd60.h"
#include "unsorted/14570d770.h"
#include "unsorted/14570d8b0.h"

int8_t sub_140cdad50(void *a1)
{
    return sub_140cdad60(a1 + 16);
}

int8_t sub_140cdad60(struct s_140cdad60_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    sub_140cdaf00(a1);
    sub_140cdadd0(a1);
    v1 = a1->f0x388_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint32_u *)&g_14abbef40;
        if ((uint8_t)sub_144e3f230(v2, v1) == 0) {
            v3 = __clobbered_rdx;
        } else {
            sub_142cf7af0(a1);
            v3 = __clobbered_rdx;
        }
    } else {
        v3 = v1;
    }
    if (__builtin_expect(!!((a1->f0x5a0_8 & 1) == 0), 0)) {
        sub_140cdb460(a1);
        v3 = __clobbered_rdx;
    }
    return sub_14054b150(a1, v3);
}

void sub_140cdadd0(struct s_140cdadd0_0 *a1)
{
    struct s_140cdadd0_32 *v1;
    struct s_140cdadd0_33 *v2;
    uint16_t v3;
    uint8_t v4;
    uint64_t v5, v7;
    uint32_t v6;
    struct s_141706000_1 *v8;

    v1 = (struct s_140cdadd0_32 *)a1->f0x58_64;
    if ((uint8_t)sub_140299090(v1) == 0) {
        return;
    }
    v2 = (struct s_140cdadd0_33 *)sub_144fbf8e0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x10_8 & 2) != 0), 0)) {
        v3 = a1->f0x5a0_16;
        if (((uint8_t)v3 & 0xa) != 0) {
            a1->f0x5a0_16 = v3 & 0xfff5;
        }
    }
    v4 = a1->f0x5a0_16;
    if (__builtin_expect(!!((v4 & 4) != 0), 0)) {
        v5 = sub_14570d8b0(a1);
        v6 = 6;
    } else {
        if (__builtin_expect(!!((v4 & 2) == 0), 1)) {
            if (__builtin_expect(!!((v4 & 8) != 0), 0)) {
                if ((uint8_t)sub_140cdb380(a1->f0x378_32) == 0) {
                    return;
                }
                v7 = sub_144fdf400(v1->f0x9c_32);
                if (v7 != 0) {
                    if ((uint32_t)sub_144f3ad10(v7 + 816) == 115) {
                        v6 = 9;
                        goto L_b12;
                    }
                }
                v6 = 8;
                goto L_b12;
            }
            if ((v4 & 0x10) != 0) {
                v6 = 42;
                goto L_b12;
            }
            if ((v4 & 0x40) != 0) {
                v6 = 88;
                goto L_b12;
            }
            return;
        }
        v5 = sub_14570d8b0(a1);
        v6 = 5;
    }
    if ((uint8_t)v5 == 0) {
        return;
    }
L_b12:
    v8 = (struct s_141706000_1 *)sub_1402ec830();
    sub_140cdbb10(a1);
    if (__builtin_expect(!!(v8 != NULL && (uint64_t)v8 != a1->f0x58_64), 1)) {
        sub_141706000(a1, v8, v6, 0); return;
    }
    return;
}

uint64_t sub_140cdaf00(struct s_140cdaf00_0 *a1)
{
    struct s_140cdaf00_32 *v1;
    uint64_t v2, v4, v5, v10, v13, v15, v17, v19, v20;
    int32_t v3, v6, v11;
    uint32_t v7;
    struct s_140cdaf00_34 *v8, *v9, *v12, *v14, *v16, *v18;

    v1 = (struct s_140cdaf00_32 *)a1->f0x110_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1400b1e80(*(uint64_u *)(v1->f0xfb8_64 + 56)) != 0) {
            if ((uint8_t)sub_140cdb1e0(v1->f0x124c_32) == 0) {
                sub_140cdb1f0(a1);
                v1 = (struct s_140cdaf00_32 *)a1->f0x110_64;
            }
            if (__builtin_expect(!!((uint8_t)sub_144f3add0(v1, 42) != 0), 0)) {
                sub_142cf7b80(a1);
            }
        }
    }
    v2 = sub_144fd53c0();
    v3 = a1->f0x508_32;
    v4 = sub_144db7780(v3, (uint32_t)v2);
    if ((uint8_t)v4 != 0) {
        v5 = sub_144fd53c0();
        v4 = sub_144dc06d0(v3, (uint32_t)v5);
        if ((uint32_t)v4 <= 0x240c83ff) {
            sub_14098f860(a1);
            v6 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
            if (a1->f0x508_32 == v6) {
                v4 = v6;
            } else {
                a1->f0x508_32 = v6;
                v4 = v6;
            }
        }
    } else {
        if (__builtin_expect(!!((int32_t)a1->f0x614_32 <= 0), 0)) {
            return v4;
        }
        v4 = sub_140cdb220(a1->f0x58_64);
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            return sub_14098f860(a1);
        }
        v7 = a1->f0x614_32;
        if (v7 < 1) {
            return v4;
        }
        v8 = (void *)a1 + 1568;
        v9 = v8;
        v10 = v7;
        for (;;) {
            if (v9->f0x40_32 != 0) goto continue_140cdaff5;
            v4 = sub_140cdb290(0, v9->f0x84_32);
            if ((uint8_t)v4 == 0) {
                v11 = v7;
                break;
            }
            v4 = sub_140cdb390(v9);
            v11 = a1->f0x614_32;
            break;
        continue_140cdaff5:
            v4 = v10 - 1;
            if (v10 == 1) {
                v11 = v7;
                break;
            }
            v9 = (void *)v9 + 1840;
            v10 = v4;
        }
        if (__builtin_expect(!!((int32_t)v11 < 1), 1)) {
            return v4;
        }
        v12 = v8;
        v13 = v11;
        for (;;) {
            if (v12->f0x40_32 != 1) goto continue_140cdb01a;
            v4 = sub_140cdb290(1, v12->f0x84_32);
            if ((uint8_t)v4 == 0) break;
            v4 = sub_140cdb390(v12);
            v11 = a1->f0x614_32;
            break;
        continue_140cdb01a:
            v4 = v13 - 1;
            if (v13 != 1) {
                v12 = (void *)v12 + 1840;
                v13 = v4;
            } else {
                break;
            }
        }
        if ((int32_t)v11 < 1) {
            return v4;
        }
        v14 = v8;
        v15 = v11;
        for (;;) {
            if (v14->f0x40_32 != 2) goto continue_140cdb03f;
            v4 = sub_140cdb290(2, v14->f0x84_32);
            if ((uint8_t)v4 == 0) break;
            v4 = sub_140cdb390(v14);
            v11 = a1->f0x614_32;
            break;
        continue_140cdb03f:
            v4 = v15 - 1;
            if (v15 != 1) {
                v14 = (void *)v14 + 1840;
                v15 = v4;
            } else {
                break;
            }
        }
        if ((int32_t)v11 < 1) {
            return v4;
        }
        v16 = v8;
        v17 = v11;
        for (;;) {
            if (v16->f0x40_32 != 3) goto continue_140cdb064;
            v4 = sub_140cdb290(3, v16->f0x84_32);
            if ((uint8_t)v4 == 0) break;
            v4 = sub_140cdb390(v16);
            v11 = a1->f0x614_32;
            break;
        continue_140cdb064:
            v4 = v17 - 1;
            if (v17 != 1) {
                v16 = (void *)v16 + 1840;
                v17 = v4;
            } else {
                break;
            }
        }
        if ((int32_t)v11 < 1) {
            return v4;
        }
        v18 = v8;
        v19 = v11;
        for (;;) {
            if (v18->f0x40_32 != 4) goto continue_140cdb089;
            v4 = sub_140cdb290(4, v18->f0x84_32);
            if ((uint8_t)v4 == 0) break;
            v4 = sub_140cdb390(v18);
            v11 = a1->f0x614_32;
            break;
        continue_140cdb089:
            v4 = v19 - 1;
            if (v19 != 1) {
                v18 = (void *)v18 + 1840;
                v19 = v4;
            } else {
                break;
            }
        }
        if ((int32_t)v11 < 1) {
            return v4;
        }
        v20 = v11;
        for (; v8->f0x40_32 != 5; v8 = (uint64_t)v8 + 1840, v20 = v4) {
            v4 = v20 - 1;
            if (v20 == 1) {
                return v4;
            }
        }
        v4 = sub_140cdb290(5, v8->f0x84_32);
        if ((uint8_t)v4 != 0) {
            return sub_140cdb390(v8);
        }
    }
    return v4;
}

int8_t sub_140cdb1e0(uint32_t a1)
{
    return sub_1406d3bd0(a1, 3);
}

void sub_140cdb1f0(struct s_140cdb1f0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144fd53c0();
    v2 = (uint32_t)v1 + *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 272);
    if (a1->f0x508_32 != v2) {
        a1->f0x508_32 = v2;
    }
    return;
}

int8_t sub_140cdb220(struct s_140cdb220_0 *a1)
{
    struct s_140cdb220_32 *v1;
    struct s_140cdb220_33 *v2;
    uint64_t v3;
    struct s_140cdb220_34 *v4;

    if (a1 != NULL) {
        v1 = (struct s_140cdb220_32 *)sub_144da10f0(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_140cdb220_33 *)sub_14034ba60(v1->f0x650_64, v1->f0x660_64);
            if (v2 != NULL) {
                v3 = sub_144f1ffd0(v2->f0x2cc_32, v2->f0x480_8);
                v4 = (struct s_140cdb220_34 *)sub_144f1ffe0(a1, (uint32_t)v3);
                return v4->f0x100_8 >> 7;
            }
        }
    }
    return 0;
}

int32_t sub_140cdb290(uint32_t a1, int32_t a2)
{
    struct s_140cdb290_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16;
    void *v3, *v10;
    uint128_t v7, v11;

    v1 = *(ptr_u *)&g_14abb6910;
    v2 = v1->f0x100_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x108_64;
    v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = v3 + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 24) != a1) goto continue_140cdb353;
                v15 = (v9 << 4) | v14;
                if (__builtin_expect(!!(v15 == -1), 0)) {
                    return 0;
                }
                return (uint32_t)(*(uint8_t *)(v3 + (uint64_t)(v15 >> 4) * 400 + (uint64_t)(v14 & 0xf) * 24 + 32) <= a2);
            continue_140cdb353:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

int8_t sub_140cdb380(uint32_t a1)
{
    return a1 + *(uint32_u *)&g_149dc558c < *(uint32_u *)&g_14abbef40;
}

int32_t sub_140cdb390(struct s_140cdb390_0 *a1)
{
    int32_t v1;
    void *v2;
    int64_t v3;
    uint32_t v4, v5, v8, v9;
    uint64_t v6;
    struct s_140cdb390_32 *v7;

    v1 = a1->f0x84_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = (void *)a1 + 312;
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(uint32_u *)v2;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 != 0x1ffff) {
            v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
            if (v7 != NULL) {
                v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                if (__builtin_expect(!!(((v8 >> 17) & 0x3ff) == v5 >> 22), 0)) {
                    v9 = v7->f0x30_32;
                    if ((v8 & v9) == v9 && v7->f0x0_64 != 0) goto continue_b7;
                }
            }
        }
        sub_14570d770((void *)a1 + 128, v2 - 168);
        v4 = a1->f0x84_32;
    continue_b7:
        v3 = v3 + 1;
        v2 = v2 + 208;
    } while (v3 < (int32_t)v4);
    return v4;
}

void sub_140cdb460(struct s_140cdb460_0 *a1)
{
    uint64_t v1, v5, v6, v7;
    void *v2, *v10, *v13, *v16, *v19, *v22, *v25, *v28, *v31, *v34, *v37, *v40, *v43, *v46, *v49, *v52,
        *v55, *v58, *v61;
    struct s_140cdb460_32 *v3;
    uint16_t v4, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v54, v57, v60,
        v62;
    struct s_14542dfb0_0 *v8;
    struct s_14542dfb0_0 *v11;
    struct s_14542dfb0_0 *v14;
    struct s_14542dfb0_0 *v17;
    struct s_14542dfb0_0 *v20;
    struct s_14542dfb0_0 *v23;
    struct s_14542dfb0_0 *v26;
    struct s_14542dfb0_0 *v29;
    struct s_14542dfb0_0 *v32;
    struct s_14542dfb0_0 *v35;
    struct s_14542dfb0_0 *v38;
    struct s_14542dfb0_0 *v41;
    struct s_14542dfb0_0 *v44;
    struct s_14542dfb0_0 *v47;
    struct s_14542dfb0_0 *v50;
    struct s_14542dfb0_0 *v53;
    struct s_14542dfb0_0 *v56;
    struct s_14542dfb0_0 *v59;

    v1 = a1->f0x58_64;
    v2 = (void *)a1 + 664;
    if (__builtin_expect(!!(a1->f0x2b0_64 != 0), 0)) {
        v3 = (struct s_140cdb460_32 *)sub_1453b9a20(v2);
        if (v3 != NULL) {
            v4 = a1->f0x2a8_16;
            if (v4 != 0) {
                v5 = 0;
                do {
                    sub_1453b5fd0(v3->f0x1790_32, v3->f0x1798_64, *(uint32_u *)(a1->f0x2a0_64 + (v5 << 2)), a1->f0x2b0_64);
                    v5 = v5 + 1;
                } while (v4 != v5);
            }
        }
    }
    a1->f0x2a8_16 = 0;
    a1->f0x2b8_64 = v1;
    a1->f0x2b0_64 = (uint64_t)a1 + 80;
    if (a1->f0x2aa_16 <= 17) {
        v6 = a1->f0x2a0_64;
        v7 = sub_144d9c140(4, 72);
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_144d9c130(v6);
        }
        a1->f0x2aa_16 = 18;
        a1->f0x2a0_64 = v7;
        if (a1->f0x2b0_64 == 0) goto L_b57;
    }
    v8 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
    if (v8 != NULL) {
        v9 = a1->f0x2a8_16;
        v10 = (void *)a1->f0x2a0_64;
        a1->f0x2a8_16 = v9 + 1;
        *(uint32_u *)(v10 + ((uint64_t)v9 << 2)) = 5;
        sub_1453b9a10(v8, 5, a1->f0x2b0_64);
    }
    if (a1->f0x2b0_64 != 0) {
        v11 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
        if (v11 != NULL) {
            v12 = a1->f0x2a8_16;
            v13 = (void *)a1->f0x2a0_64;
            a1->f0x2a8_16 = v12 + 1;
            *(uint32_u *)(v13 + ((uint64_t)v12 << 2)) = 32;
            sub_1453b9a10(v11, 32, a1->f0x2b0_64);
        }
        if (a1->f0x2b0_64 != 0) {
            v14 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
            if (v14 != NULL) {
                v15 = a1->f0x2a8_16;
                v16 = (void *)a1->f0x2a0_64;
                a1->f0x2a8_16 = v15 + 1;
                *(uint32_u *)(v16 + ((uint64_t)v15 << 2)) = 47;
                sub_1453b9a10(v14, 47, a1->f0x2b0_64);
            }
            if (a1->f0x2b0_64 != 0) {
                v17 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                if (v17 != NULL) {
                    v18 = a1->f0x2a8_16;
                    v19 = (void *)a1->f0x2a0_64;
                    a1->f0x2a8_16 = v18 + 1;
                    *(uint32_u *)(v19 + ((uint64_t)v18 << 2)) = 9;
                    sub_1453b9a10(v17, 9, a1->f0x2b0_64);
                }
                if (a1->f0x2b0_64 != 0) {
                    v20 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                    if (v20 != NULL) {
                        v21 = a1->f0x2a8_16;
                        v22 = (void *)a1->f0x2a0_64;
                        a1->f0x2a8_16 = v21 + 1;
                        *(uint32_u *)(v22 + ((uint64_t)v21 << 2)) = 66;
                        sub_1453b9a10(v20, 66, a1->f0x2b0_64);
                    }
                    if (a1->f0x2b0_64 != 0) {
                        v23 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                        if (v23 != NULL) {
                            v24 = a1->f0x2a8_16;
                            v25 = (void *)a1->f0x2a0_64;
                            a1->f0x2a8_16 = v24 + 1;
                            *(uint32_u *)(v25 + ((uint64_t)v24 << 2)) = 68;
                            sub_1453b9a10(v23, 68, a1->f0x2b0_64);
                        }
                        if (a1->f0x2b0_64 != 0) {
                            v26 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                            if (v26 != NULL) {
                                v27 = a1->f0x2a8_16;
                                v28 = (void *)a1->f0x2a0_64;
                                a1->f0x2a8_16 = v27 + 1;
                                *(uint32_u *)(v28 + ((uint64_t)v27 << 2)) = 159;
                                sub_1453b9a10(v26, 159, a1->f0x2b0_64);
                            }
                            if (a1->f0x2b0_64 != 0) {
                                v29 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                if (v29 != NULL) {
                                    v30 = a1->f0x2a8_16;
                                    v31 = (void *)a1->f0x2a0_64;
                                    a1->f0x2a8_16 = v30 + 1;
                                    *(uint32_u *)(v31 + ((uint64_t)v30 << 2)) = 221;
                                    sub_1453b9a10(v29, 221, a1->f0x2b0_64);
                                }
                                if (a1->f0x2b0_64 != 0) {
                                    v32 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                    if (v32 != NULL) {
                                        v33 = a1->f0x2a8_16;
                                        v34 = (void *)a1->f0x2a0_64;
                                        a1->f0x2a8_16 = v33 + 1;
                                        *(uint32_u *)(v34 + ((uint64_t)v33 << 2)) = 247;
                                        sub_1453b9a10(v32, 247, a1->f0x2b0_64);
                                    }
                                    if (a1->f0x2b0_64 != 0) {
                                        v35 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                        if (v35 != NULL) {
                                            v36 = a1->f0x2a8_16;
                                            v37 = (void *)a1->f0x2a0_64;
                                            a1->f0x2a8_16 = v36 + 1;
                                            *(uint32_u *)(v37 + ((uint64_t)v36 << 2)) = 547;
                                            sub_1453b9a10(v35, 547, a1->f0x2b0_64);
                                        }
                                        if (a1->f0x2b0_64 != 0) {
                                            v38 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                            if (v38 != NULL) {
                                                v39 = a1->f0x2a8_16;
                                                v40 = (void *)a1->f0x2a0_64;
                                                a1->f0x2a8_16 = v39 + 1;
                                                *(uint32_u *)(v40 + ((uint64_t)v39 << 2)) = 165;
                                                sub_1453b9a10(v38, 165, a1->f0x2b0_64);
                                            }
                                            if (a1->f0x2b0_64 != 0) {
                                                v41 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                                if (v41 != NULL) {
                                                    v42 = a1->f0x2a8_16;
                                                    v43 = (void *)a1->f0x2a0_64;
                                                    a1->f0x2a8_16 = v42 + 1;
                                                    *(uint32_u *)(v43 + ((uint64_t)v42 << 2)) = 259;
                                                    sub_1453b9a10(v41, 259, a1->f0x2b0_64);
                                                }
                                                if (a1->f0x2b0_64 != 0) {
                                                    v44 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                                    if (v44 != NULL) {
                                                        v45 = a1->f0x2a8_16;
                                                        v46 = (void *)a1->f0x2a0_64;
                                                        a1->f0x2a8_16 = v45 + 1;
                                                        *(uint32_u *)(v46 + ((uint64_t)v45 << 2)) = 260;
                                                        sub_1453b9a10(v44, 260, a1->f0x2b0_64);
                                                    }
                                                    if (a1->f0x2b0_64 != 0) {
                                                        v47 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                                        if (v47 != NULL) {
                                                            v48 = a1->f0x2a8_16;
                                                            v49 = (void *)a1->f0x2a0_64;
                                                            a1->f0x2a8_16 = v48 + 1;
                                                            *(uint32_u *)(v49 + ((uint64_t)v48 << 2)) = 264;
                                                            sub_1453b9a10(v47, 264, a1->f0x2b0_64);
                                                        }
                                                        if (a1->f0x2b0_64 != 0) {
                                                            v50 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                                            if (v50 != NULL) {
                                                                v51 = a1->f0x2a8_16;
                                                                v52 = (void *)a1->f0x2a0_64;
                                                                a1->f0x2a8_16 = v51 + 1;
                                                                *(uint32_u *)(v52 + ((uint64_t)v51 << 2)) = 271;
                                                                sub_1453b9a10(v50, 271, a1->f0x2b0_64);
                                                            }
                                                            if (a1->f0x2b0_64 != 0) {
                                                                v53 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                                                if (v53 != NULL) {
                                                                    v54 = a1->f0x2a8_16;
                                                                    v55 = (void *)a1->f0x2a0_64;
                                                                    a1->f0x2a8_16 = v54 + 1;
                                                                    *(uint32_u *)(v55 + ((uint64_t)v54 << 2)) = 163;
                                                                    sub_1453b9a10(v53, 163, a1->f0x2b0_64);
                                                                }
                                                                if (a1->f0x2b0_64 != 0) {
                                                                    v56 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                                                    if (v56 != NULL) {
                                                                        v57 = a1->f0x2a8_16;
                                                                        v58 = (void *)a1->f0x2a0_64;
                                                                        a1->f0x2a8_16 = v57 + 1;
                                                                        *(uint32_u *)(v58 + ((uint64_t)v57 << 2)) = 326;
                                                                        sub_1453b9a10(v56, 326, a1->f0x2b0_64);
                                                                    }
                                                                    if (a1->f0x2b0_64 != 0) {
                                                                        v59 = (struct s_14542dfb0_0 *)sub_1453b9a20(v2);
                                                                        if (v59 != NULL) {
                                                                            v60 = a1->f0x2a8_16;
                                                                            v61 = (void *)a1->f0x2a0_64;
                                                                            a1->f0x2a8_16 = v60 + 1;
                                                                            *(uint32_u *)(v61 + ((uint64_t)v60 << 2)) = 539;
                                                                            sub_1453b9a10(v59, 539, a1->f0x2b0_64);
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b57:
    v62 = a1->f0x5a0_16;
    if (((uint8_t)v62 & 1) == 0) {
        a1->f0x5a0_16 = (uint32_t)v62 | 1;
    }
    return;
}

uint128_t sub_140cdbb10(struct s_140cdbb10_0 *a1)
{
    uint16_t v1, v3, v5, v7;
    uint32_t v2, v4, v6;

    v1 = a1->f0x5a0_16;
    if (((uint8_t)v1 & 4) != 0) {
        v2 = (uint32_t)v1 & 0xfff9;
    } else {
        v2 = (uint32_t)v1 & 0xfffffffd;
    }
    v3 = (uint16_t)v2 & 8;
    v4 = v3 == 0 ? v2 : v2 & 0xfffffff5;
    v5 = (uint16_t)v4 & 0x10;
    if (v5 != 0) {
        v6 = v4 & 0xffed;
    } else {
        v6 = v4;
    }
    v7 = (uint16_t)v6 & 0x40;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v6 = v6 & 0xffbf;
    }
    if (((uint16_t)(v5 | (v3 | ((v1 & 6) | (v6 & 0x80)))) | v7) != 0) {
        a1->f0x5a0_16 = v6 & 0xff7f;
    }
    return sub_144f1fb10((void *)a1 + 648);
}
