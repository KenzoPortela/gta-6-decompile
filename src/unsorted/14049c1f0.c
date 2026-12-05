#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14049c1f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140007340.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005c700.h"
#include "unsorted/140088aa0.h"
#include "unsorted/1400b2530.h"
#include "unsorted/1400b25e0.h"
#include "unsorted/14014bac0.h"
#include "unsorted/1402191e0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140430870.h"
#include "unsorted/140d7c210.h"
#include "unsorted/14138e0a0.h"
#include "unsorted/1431d2ad0.h"
#include "unsorted/14363f030.h"
#include "unsorted/14363f0a0.h"
#include "unsorted/14399eff0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ead3c0.h"

void sub_14049c1f0(struct class_1462e6510 *a1)
{
    struct s_14049c250_0 *v1;
    struct s_14049c4e0_0 *v2;

    a1->f0xed_8 = a1->f0xed_8 | 0x10;
    if (__builtin_expect(!!(a1->f0x30_8 != 3), 1)) {
        return;
    }
    v1 = (struct s_14049c250_0 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_14049c250(v1);
        if (a1->f0x30_8 != 3) {
            return;
        }
    }
    v2 = (struct s_14049c4e0_0 *)sub_144e6ea40(a1->f0x9c_32);
    if (v2 != NULL) {
        sub_14049c4e0(v2); return;
    }
    return;
}

void sub_14049c250(struct s_14049c250_0 *a1)
{
    void *v1;
    struct s_14049c250_32 *v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        v2 = (struct s_14049c250_32 *)sub_144dd7540(*(uint32_u *)(v1 + 156));
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            if ((v2->f0x3a_8 & 2) != 0) {
                if ((uint8_t)sub_144ead890(v1) != 0) {
                    return;
                }
            }
        }
    }
    sub_14049c2b0((void *)a1 + 5920);
    a1->f0x6edc_32 = *(uint32_u *)&g_14abbef40;
    return;
}

uint64_t sub_14049c2b0(struct s_14049c2d0_0 *a1)
{
    sub_14049c300(a1);
    return sub_14049c2d0(a1);
}

uint64_t sub_14049c2d0(struct s_14049c2d0_0 *a1)
{
    a1->f0x5b8_32 = 0;
    a1->f0x5c8_8 = a1->f0x5c8_8 & 0xfe;
    a1->f0x5b0_32 = 0x8451f94f;
    return sub_14049c3c0((void *)a1 + 1200);
}

void sub_14049c300(struct s_14049c300_0 *a1)
{
    struct s_14049c300_33 *v1;
    struct s_14049c360_0 *v2;

    v1 = (struct s_14049c300_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_14049c360_0 *)v1->f0x6e68_64;
        if (v2 != NULL) {
            sub_14049c360(v2, a1->f0x5b0_32);
            sub_14049c360(v2, a1->f0x5b4_32); return;
        }
    }
    return;
}

uint64_t sub_14049c360(struct s_14049c360_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x24_32;
    v2 = a1->f0x30_32;
    if (__builtin_expect(!!(((v1 ^ (uint32_t)a2) | (v2 ^ (uint32_t)a2)) != 0), 0)) {
        if (v2 != (uint32_t)a2) {
            if (v1 != (uint32_t)a2) {
                return v1;
            }
            return sub_14363f030(a1, (uint32_t)a2);
        }
    } else {
        sub_14363f030(a1, (uint32_t)a2);
        a2 = (uint32_t)a2;
    }
    return sub_14363f0a0(a1, a2);
}

uint64_t sub_14049c3c0(struct s_14049c3c0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x0_32;
    if (v1 > 8) {
        v2 = v1;
        a1->f0x0_32 = 0xffffffff;
        return v2;
    }
    v2 = *(int32_u *)(g_146764c60 + ((uint64_t)v1 << 2)) + (uint64_t)g_146764c60;
    switch ((uint64_t)v1) {
    case 0:
        a1->f0x10_64 = 0x7f7fffff3f800000;
        a1->f0x18_64 = 0xbf800000;
        *(uint64_u *)((void *)a1 + 32) = 0xffffffff;
        break;
    case 1:
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0xeee0a2b6;
        a1->f0x20_8 = 1;
        *(uint128_t *)&a1->f0x30_64 = 0;
        a1->f0x40_8 = 0;
        a1->f0x50_64 = 0xffffffff0001ffff;
        a1->f0x58_32 = 0;
        v2 = 0xeee0a2b6;
        break;
    case 2:
        a1->f0x10_32 = 0;
        a1->f0x18_8 = 0;
        a1->f0x1c_32 = 0;
        a1->f0x40_8 = 0;
        a1->f0x14_32 = a1->f0x14_32 | 0x1ffff;
        a1->f0x50_32 = 0;
        *(v256_u *)&a1->f0x20_8 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 146) = v256(0, 0, 0, 0);
        a1->f0xb8_64 = 0;
        a1->f0xc0_64 = 0x4cbebc2000000000;
        a1->f0xc8_32 = 0;
        a1->f0xd0_32 = 0xbf800000;
        v2 = 0;
        break;
    case 3:
        a1->f0x10_32 = 0;
        break;
    case 4: case 5:
        break;
    case 6: case 7:
        a1->f0x10_8 = 1;
        break;
    case 8:
        *(uint128_t *)&a1->f0x10_8 = 0;
        *(uint64_u *)&a1->f0x20_8 = 0xbf800000;
        *(uint64_u *)((void *)a1 + 40) = 0xff7fffffff7fffff;
        a1->f0x30_64 = 0xff7fffff;
        a1->f0x38_64 = 0;
        break;
    default:
        __unreachable();
    }
    a1->f0x0_32 = 0xffffffff;
    return v2;
}

void sub_14049c4e0(struct s_14049c4e0_0 *a1)
{
    void *v1, *v3, *v5, *v6, *v7, *v10, *v11, *v12, *v15, *v16, *v21, *v24, *v25, *v28, *v29, *v32;
    uint32_t v2, v8, v13, v22, v26, v30;
    uint64_t v4, v9, v14, v17, v18, v19, v20, v23, v27, v31;
    uint8_t local_43;
    uint8_t local_42;
    uint8_t local_41;

    v1 = (void *)a1->f0x40e8_64;
    v2 = a1->f0x40e4_32;
    v3 = (void *)a1 + 64;
    if (v2 != 0) {
        v4 = 0;
        do {
            local_43 = 255;
            v5 = v1 + v4;
            sub_1400b2530(v3, *(uint32_u *)v5, sub_14399eff0, (void *)a1 + 0x40e0, &local_43);
            sub_1402191e0(v3, *(uint32_u *)v5);
            v4 = v4 + 12;
        } while (((uint64_t)v2 << 2) + ((uint64_t)v2 << 3) != v4);
        v1 = (void *)a1->f0x40e8_64;
    }
    v6 = (void *)a1 + 0x40f0;
    a1->f0x40e4_32 = 0;
    if (v6 != v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x40e8_64 = (uint64_t)v6;
    a1->f0x40e0_32 = 4;
    v7 = (void *)a1->f0x4128_64;
    v8 = a1->f0x4124_32;
    if (v8 != 0) {
        v9 = 0;
        do {
            local_42 = 255;
            v10 = v7 + v9;
            sub_1400b2530(v3, *(uint32_u *)v10, sub_14399eff0, (void *)a1 + 0x4120, &local_42);
            sub_1400b25e0(v3, *(uint32_u *)v10);
            v9 = v9 + 12;
        } while (((uint64_t)v8 << 2) + ((uint64_t)v8 << 3) != v9);
        v7 = (void *)a1->f0x4128_64;
    }
    v11 = (void *)a1 + 0x4130;
    a1->f0x4124_32 = 0;
    if (__builtin_expect(!!(((v7 == NULL) | (v11 == v7)) == 0), 1)) {
        sub_144d9c130(v7);
    }
    a1->f0x4128_64 = (uint64_t)v11;
    a1->f0x4120_32 = 4;
    v12 = (void *)a1->f0x4168_64;
    v13 = a1->f0x4164_32;
    if (v13 != 0) {
        v14 = 0;
        do {
            local_41 = 255;
            v15 = v12 + v14;
            sub_1400b2530(v3, *(uint32_u *)v15, sub_14399eff0, (void *)a1 + 0x4160, &local_41);
            sub_140d7dd50(v3, *(uint32_u *)v15);
            v14 = v14 + 12;
        } while (((uint64_t)v13 << 2) + ((uint64_t)v13 << 3) != v14);
        v12 = (void *)a1->f0x4168_64;
    }
    v16 = (void *)a1 + 0x4170;
    a1->f0x4164_32 = 0;
    if (__builtin_expect(!!(v16 != v12 && v12 != NULL), 1)) {
        sub_144d9c130(v12);
    }
    a1->f0x4168_64 = (uint64_t)v16;
    a1->f0x4160_32 = 4;
    if (a1->f0x41a4_32 != 0) {
        v17 = 0;
        v18 = 0;
        for (;;) {
            sub_1402191e0(v3, (uint64_t)*(uint32_u *)(a1->f0x41a8_64 + v17) | 0x100000000);
            v18 = v18 + 1;
            if (v18 >= a1->f0x41a4_32) break;
            v17 = v17 + 12;
        }
    }
    a1->f0x41a4_32 = 0;
    if (a1->f0x4214_32 != 0) {
        v19 = 0;
        v20 = 0;
        for (;;) {
            sub_1400b25e0(v3, (uint64_t)*(uint32_u *)(a1->f0x4218_64 + v19) | 0x100000000);
            v20 = v20 + 1;
            if (v20 >= a1->f0x4214_32) break;
            v19 = v19 + 12;
        }
    }
    a1->f0x4214_32 = 0;
    v21 = (void *)a1->f0x4288_64;
    v22 = a1->f0x4284_32;
    if (v22 != 0) {
        v23 = 0;
        do {
            sub_1400b25e0(v3, *(uint32_u *)(v21 + v23));
            v23 = v23 + 12;
        } while (((uint64_t)v22 << 2) + ((uint64_t)v22 << 3) != v23);
        v21 = (void *)a1->f0x4288_64;
    }
    v24 = (void *)a1 + 0x4290;
    a1->f0x4284_32 = 0;
    if (__builtin_expect(!!(v24 != v21 && v21 != NULL), 1)) {
        sub_144d9c130(v21);
    }
    a1->f0x4288_64 = (uint64_t)v24;
    a1->f0x4280_32 = 4;
    v25 = (void *)a1->f0x42c8_64;
    v26 = a1->f0x42c4_32;
    if (v26 != 0) {
        v27 = 0;
        do {
            sub_1400b25e0(v3, (uint64_t)*(uint32_u *)(v25 + v27) | 0x100000000);
            v27 = v27 + 12;
        } while (((uint64_t)v26 << 2) + ((uint64_t)v26 << 3) != v27);
        v25 = (void *)a1->f0x42c8_64;
    }
    v28 = (void *)a1 + 0x42d0;
    a1->f0x42c4_32 = 0;
    if (__builtin_expect(!!(v28 != v25 && v25 != NULL), 1)) {
        sub_144d9c130(v25);
    }
    a1->f0x42c8_64 = (uint64_t)v28;
    a1->f0x42c0_32 = 4;
    v29 = (void *)a1->f0x4308_64;
    v30 = a1->f0x4304_32;
    if (v30 != 0) {
        v31 = 0;
        do {
            sub_1400b25e0(v3, (uint64_t)*(uint32_u *)(v29 + v31) | 0x200000000);
            v31 = v31 + 12;
        } while (((uint64_t)v30 << 2) + ((uint64_t)v30 << 3) != v31);
        v29 = (void *)a1->f0x4308_64;
    }
    v32 = (void *)a1 + 0x4310;
    a1->f0x4304_32 = 0;
    if (__builtin_expect(!!(v32 != v29 && v29 != NULL), 1)) {
        sub_144d9c130(v29);
    }
    a1->f0x4308_64 = (uint64_t)v32;
    a1->f0x4300_32 = 4;
    sub_14049c950(v3); return;
}

void sub_14049c950(struct s_14049c950_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v16, v18, v19, v20, v23, v24, v25, v26,
        v27, v28, v29, v31, v33, v34, v35, v38, v39, v40, v41, v42, v43, v44, v46, v48, v49, v50, v53,
        v54, v55, v56, v57, v58, v59, v61, v63, v64, v65, v68, v69, v70, v71, v72, v73, v74;
    void *v2, *v17, *v32, *v47, *v62;
    uint64_t v6, v15, v21, v30, v36, v45, v51, v60, v66, v75;
    struct s_14049c950_32 *v7;
    struct s_14049c950_33 *v22;
    struct s_14049c950_35 *v37;
    struct s_14049c950_34 *v52;
    struct s_14049c950_36 *v67;

    v1 = a1->f0x1850_32;
    v2 = (void *)a1->f0x1860_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf) * 12;
    if (__builtin_expect(!!(v6 != (uint64_t)(v1 & 0xfffffff) * 208), 1)) {
        v7 = v2 + (v6 + 16);
        v8 = v3;
        v9 = v1;
        do {
            if ((v7->f0x9_8 & 0x10) != 0) {
                if (v4 != v8) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) break;
                        v10 = v4 + 1;
                        if (v8 == v10) {
                            v4 = v8;
                            break;
                        }
                        v4 = v10;
                    }
                }
                sub_14138e620((void *)a1 + 6224, v4);
                v11 = a1->f0x1850_32;
                v2 = (void *)a1->f0x1860_64;
                v12 = v11 << 4;
                if (v4 != v12) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) {
                            v8 = v12;
                            break;
                        }
                        v13 = v4 + 1;
                        if (v12 == v13) {
                            v4 = v12;
                            v8 = v12;
                            break;
                        }
                        v4 = v13;
                    }
                } else {
                    v8 = v4;
                }
                v9 = v11;
            } else if (v4 == v8) {
                v8 = v4;
            } else {
                for (;;) {
                    v14 = v4 + 1;
                    if (v14 >= v8) {
                        if (v14 == v8) {
                            v4 = v8;
                            break;
                        }
                        v4 = v14;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 208 + (v14 & 0xf)))) {
                            v4 = v14;
                            break;
                        }
                        v4 = v14;
                    }
                }
            }
            v15 = (v4 & 0xf) * 12 + (uint64_t)(v4 >> 4) * 208;
            v7 = v2 + v15 + 16;
        } while (v15 != (uint64_t)(v9 & 0xfffffff) * 208);
    }
    v16 = a1->f0x2570_32;
    v17 = (void *)a1->f0x2580_64;
    v18 = v16 << 4;
    if (v18 == 0) {
        v19 = 0;
    } else {
        v19 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) break;
            v20 = v19 + 1;
            if (v18 == v20) {
                v19 = v18;
                break;
            }
            v19 = v20;
        }
    }
    v21 = (uint64_t)(v19 >> 4) * 272 + (uint8_t)(v19 << 4);
    if (__builtin_expect(!!(v21 != (uint64_t)(v16 & 0xfffffff) * 272), 1)) {
        v22 = v17 + (v21 + 16);
        v23 = v18;
        v24 = v16;
        do {
            if ((v22->f0xc_8 & 0x10) != 0) {
                if (v19 != v23) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) break;
                        v25 = v19 + 1;
                        if (v23 == v25) {
                            v19 = v23;
                            break;
                        }
                        v19 = v25;
                    }
                }
                sub_14138e800((void *)a1 + 9584, v19);
                v26 = a1->f0x2570_32;
                v17 = (void *)a1->f0x2580_64;
                v27 = v26 << 4;
                if (v19 == v27) {
                    v24 = v26;
                    v23 = v19;
                } else {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) {
                            v24 = v26;
                            v23 = v27;
                            break;
                        }
                        v28 = v19 + 1;
                        if (v27 == v28) {
                            v23 = v27;
                            v24 = v26;
                            v19 = v23;
                            break;
                        }
                        v19 = v28;
                    }
                }
            } else if (v19 == v23) {
                v23 = v19;
            } else {
                for (;;) {
                    v29 = v19 + 1;
                    if (v29 >= v23) {
                        if (v29 == v23) {
                            v19 = v23;
                            break;
                        }
                        v19 = v29;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) {
                            v19 = v29;
                            break;
                        }
                        v19 = v29;
                    }
                }
            }
            v30 = (uint8_t)(v19 << 4) + (uint64_t)(v19 >> 4) * 272;
            v22 = v17 + v30 + 16;
        } while (v30 != (uint64_t)(v24 & 0xfffffff) * 272);
    }
    v31 = a1->f0x3690_32;
    v32 = (void *)a1->f0x36a0_64;
    v33 = v31 << 4;
    if (__builtin_expect(!!(v33 == 0), 1)) {
        v34 = 0;
    } else {
        v34 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))) break;
            v35 = v34 + 1;
            if (v33 == v35) {
                v34 = v33;
                break;
            }
            v34 = v35;
        }
    }
    v36 = (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf) * 24;
    if (__builtin_expect(!!(v36 != (uint64_t)(v31 & 0xfffffff) * 400), 0)) {
        v37 = v32 + (v36 + 16);
        v38 = v33;
        v39 = v31;
        for (;;) {
            if ((v37->f0x10_8 & 0x10) != 0) {
                if (v34 != v38) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))) break;
                        v40 = v34 + 1;
                        if (v38 == v40) {
                            v34 = v38;
                            break;
                        }
                        v34 = v40;
                    }
                }
                sub_14138fee0((void *)a1 + 0x3690, v34);
                v41 = a1->f0x3690_32;
                v32 = (void *)a1->f0x36a0_64;
                v42 = v41 << 4;
                if (v34 != v42) {
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v34 >> 4) * 400 + (v34 & 0xf)))) {
                            v38 = v42;
                            v39 = v41;
                            goto L_b61;
                        }
                        v43 = v34 + 1;
                        v34 = v43;
                    } while (v42 != v34);
                    v34 = v42;
                    v38 = v42;
                    v39 = v41;
                } else {
                    v38 = v34;
                    v39 = v41;
                }
            } else if (v34 == v38) {
                v38 = v34;
            } else {
                for (;;) {
                    v44 = v34 + 1;
                    if (v44 >= v38) {
                        if (v44 == v38) break;
                        v34 = v44;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v32 + (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf)))) {
                            v34 = v44;
                            goto L_b61;
                        }
                        v34 = v44;
                    }
                }
                v34 = v38;
            }
        L_b61:
            v45 = (v34 & 0xf) * 24 + (uint64_t)(v34 >> 4) * 400;
            if (v45 == (uint64_t)(v39 & 0xfffffff) * 400) break;
            v37 = v32 + v45 + 16;
        }
    }
    v46 = a1->f0x3840_32;
    v47 = (void *)a1->f0x3850_64;
    v48 = v46 << 4;
    if (v48 == 0) {
        v49 = 0;
    } else {
        v49 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v49 >> 4) * 784 + (v49 & 0xf)))) break;
            v50 = v49 + 1;
            if (v48 == v50) {
                v49 = v48;
                break;
            }
            v49 = v50;
        }
    }
    v51 = (uint64_t)(v49 >> 4) * 784 + (v49 & 0xf) * 48;
    if (v51 != (uint64_t)(v46 & 0xfffffff) * 784) {
        v52 = v47 + (v51 + 16);
        v53 = v48;
        v54 = v46;
        do {
            if ((v52->f0x20_8 & 0x10) != 0) {
                if (v49 != v53) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v49 >> 4) * 784 + (v49 & 0xf)))) break;
                        v55 = v49 + 1;
                        if (v53 == v55) {
                            v49 = v53;
                            break;
                        }
                        v49 = v55;
                    }
                }
                sub_14138f290((void *)a1 + 0x3840, v49);
                v56 = a1->f0x3840_32;
                v47 = (void *)a1->f0x3850_64;
                v57 = v56 << 4;
                if (v49 != v57) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v49 >> 4) * 784 + (v49 & 0xf)))) {
                            v53 = v57;
                            break;
                        }
                        v58 = v49 + 1;
                        if (v57 == v58) {
                            v49 = v57;
                            v53 = v57;
                            break;
                        }
                        v49 = v58;
                    }
                } else {
                    v53 = v49;
                }
                v54 = v56;
            } else if (v49 == v53) {
                v53 = v49;
            } else {
                for (;;) {
                    v59 = v49 + 1;
                    if (v59 >= v53) {
                        if (v59 == v53) {
                            v49 = v53;
                            break;
                        }
                        v49 = v59;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v59 >> 4) * 784 + (v59 & 0xf)))) {
                            v49 = v59;
                            break;
                        }
                        v49 = v59;
                    }
                }
            }
            v60 = (v49 & 0xf) * 48 + (uint64_t)(v49 >> 4) * 784;
            v52 = v47 + v60 + 16;
        } while (v60 != (uint64_t)(v54 & 0xfffffff) * 784);
    }
    v61 = a1->f0x3e80_32;
    v62 = (void *)a1->f0x3e90_64;
    v63 = v61 << 4;
    if (__builtin_expect(!!(v63 == 0), 0)) {
        v64 = 0;
    } else {
        v64 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v64 >> 4) * 464 + (v64 & 0xf)))) break;
            v65 = v64 + 1;
            if (v63 == v65) {
                v64 = v63;
                break;
            }
            v64 = v65;
        }
    }
    v66 = (uint64_t)(v64 >> 4) * 464 + (v64 & 0xf) * 28;
    if (v66 == (uint64_t)(v61 & 0xfffffff) * 464) {
        return;
    }
    v67 = v62 + (v66 + 16);
    v68 = v63;
    v69 = v61;
    for (;;) {
        if ((v67->f0x18_8 & 0x10) != 0) {
            if (v64 != v68) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v64 >> 4) * 464 + (v64 & 0xf)))) break;
                    v70 = v64 + 1;
                    if (v68 == v70) {
                        v64 = v68;
                        break;
                    }
                    v64 = v70;
                }
            }
            sub_1431d8340((void *)a1 + 0x3e80, v64);
            v71 = a1->f0x3e80_32;
            v62 = (void *)a1->f0x3e90_64;
            v72 = v71 << 4;
            if (v64 != v72) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v64 >> 4) * 464 + (v64 & 0xf)))) {
                        v69 = v71;
                        v68 = v72;
                        break;
                    }
                    v73 = v64 + 1;
                    if (v72 == v73) {
                        v68 = v72;
                        v69 = v71;
                        v64 = v68;
                        break;
                    }
                    v64 = v73;
                }
            } else {
                v69 = v71;
                v68 = v64;
            }
        } else if (v64 == v68) {
            v68 = v64;
        } else {
            for (;;) {
                v74 = v64 + 1;
                if (v74 >= v68) {
                    if (v74 == v68) break;
                    v64 = v74;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v62 + (uint64_t)(v74 >> 4) * 464 + (v74 & 0xf)))) {
                        v64 = v74;
                        goto L_b110;
                    }
                    v64 = v74;
                }
            }
            v64 = v68;
        }
    L_b110:
        v75 = (v64 & 0xf) * 28 + (uint64_t)(v64 >> 4) * 464;
        if (v75 == (uint64_t)(v69 & 0xfffffff) * 464) break;
        v67 = v62 + v75 + 16;
    }
    return;
}
