#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406ac220.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400056a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140100f40.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/140253860.h"
#include "unsorted/1403365c0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14042cc40.h"
#include "unsorted/140502de0.h"
#include "unsorted/1405ca1d0.h"
#include "unsorted/14066d030.h"
#include "unsorted/1406ad350.h"
#include "unsorted/1407ccb90.h"
#include "unsorted/140a04ab0.h"
#include "unsorted/140bb6ed0.h"
#include "unsorted/140f3c900.h"
#include "unsorted/141032270.h"
#include "unsorted/141994340.h"
#include "unsorted/1419e9770.h"
#include "unsorted/141f6aaf0.h"
#include "unsorted/141f6ab10.h"
#include "unsorted/1422d40e0.h"
#include "unsorted/1422d4180.h"
#include "unsorted/1427f4bf0.h"
#include "unsorted/142a55fe0.h"
#include "unsorted/1441c5e80.h"
#include "unsorted/1443a2400.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144db8640.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144fbd2b0.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/145507240.h"
#include "unsorted/1456d0f20.h"
#include "unsorted/1459fe5d0.h"
#include "unsorted/145ea94e0.h"

void sub_1406ac220(struct s_1406ac220_0 *a1, uint8_t a2)
{
    struct s_1406ac220_32 *v1, *v3;
    struct s_1406ac9c0_0 *v2;

    if (__builtin_expect(!!(a1->f0x0_64 == 0), 1)) {
        return;
    }
    sub_1405089d0(a1, 0, 0, 0);
    a1->f0x10_64 = 0;
    v1 = (struct s_1406ac220_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((v1->f0xc3_8 & 4) != 0), 0)) {
        sub_144ec8b40();
        v2 = (struct s_1406ac9c0_0 *)sub_140508c80();
        sub_1406ac2d0(v2, ((struct s_1401afbd0_36 *)(a1->f0x0_64)), a2);
    } else {
        ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1406ac820(v1);
    }
    v3 = (struct s_1406ac220_32 *)a1->f0x0_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    a1->f0x0_64 = 0;
    return;
}

struct class_1465283f0 *class_1465283f0::class_14619fa10__deleting_dtor(uint32_t a2)
{
    ((struct class_14619fa10 *)((struct class_14619fa10 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_1406ac2d0(struct s_1406ac9c0_0 *a1, struct s_1406ac9c0_1 *a2, uint8_t a3)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 160;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_1406ac9c0(a1, a2, a3);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void class_14619fa10::dtor()
{
    void *v1, *v5;
    struct s_1406ac310_32 *v2;
    uint32_t v3, v4, v8;
    struct s_1450cb0e0_0 *v6;
    struct s_1406ac310_33 *v7;

    this->vt = ((struct class_14619fa10_vtbl *)((void *)&g_14619fa10));
    if (__builtin_expect(!!((this->f0xc7c_8 & 8) != 0), 0)) {
        ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1406ac820(((struct s_1401afbd0_36 *)(this)));
    }
    sub_1406ac680(this, 0);
    v1 = (void *)this->f0xc40_64;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, 1);
        this->f0xc40_64 = 0;
    }
    v2 = (struct s_1406ac310_32 *)this->f0xc88_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = v2->f0x8_32;
        v2->f0x8_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = v2->f0xc_32;
            v2->f0xc_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 3008)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2992)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2968)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2944)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2920)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2896)));
    sub_1406ac4a0(((struct s_1400056a0_0 *)(((char *)((void *)this)) + 304)));
    v5 = (void *)this->f0x140_64;
    if (__builtin_expect(!!((uint64_t)this + 336 != (uint64_t)v5 && v5 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x140_64 = 0;
    v6 = (struct s_1450cb0e0_0 *)this->f0xa0_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_1450cb0e0(v6, ((char *)((void *)this)) + 160);
    }
    this->f0xa0_64 = 0;
    v7 = (struct s_1406ac310_33 *)this->f0x50_64;
    if (v7 != NULL) {
        v8 = v7->f0x8_32;
        v7->f0x8_32 = v8 - 1;
        if (v8 == 1) {
            VCALL(v7, 3)(v7, 1);
        }
    }
    this->vt = ((struct class_14619fa10_vtbl *)((void *)&g_1465283f0));
    sub_1451f2560(((struct s_144f15400_0 *)(((char *)((void *)this)) + 16)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void sub_1406ac4a0(struct s_1406ac4a0_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 80;
        } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 6) != v3);
        v1 = (void *)a1->f0x10_64;
    }
    v20 = ((char *)((void *)a1)) + 32;
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v20 != v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = (uint64_t)v20;
    a1->f0x0_32 = 32;
    return;
}

void sub_1406ac680(struct s_1406ac680_0 *a1, uint8_t a2)
{
    int64_t v1;
    float v2, v4, v12;
    uint128_t v3, v11;
    void *v5, *v6, *v7;
    struct s_1407ccb90_0 *v8;
    uint32_t v9;
    struct s_144db8640_0 *v10;
    uint8_t v13;
    uint8_t local_8c[4];
    uint64_t local_88;
    uint32_t local_7c;

    if ((int32_t)a1->f0x40_32 < 1) {
        return;
    }
    if ((a1->f0xc1_32 & 0x20000008) != 0) {
        return;
    }
    if (__builtin_expect(!!(a2 == 0 && (a1->f0xc62_8 & 2) != 0), 1)) {
        return;
    }
    local_7c = 32;
    v1 = 0;
    do {
        if ((a1->f0xc7c_8 & 0x10) == 0) {
            v2 = a1->f0xc64_f32;
            if (v2 == -1.0f) {
                ((void (*)(FD_ANYARGS))sub_1422d40e0)(a1, (uint32_t)v1,   &v3);
                if (f32_lessgreater(as_f32((uint32_t)v3), 0.0f) || f32_unordered(as_f32((uint32_t)v3), 0.0f)) goto L_b13;
            }
            v4 = *(float_u *)(((char *)(sub_144fbd2b0(((struct s_1401afbd0_36 *)(a1))))) + 20);
            if (v4 != 1.0f) goto continue_b17;
        }
    L_b13:
        v5 = ((char *)((void *)a1)) + (v1 << 2);
        v6 = ((char *)(v5)) + 48;
        v7 = ((char *)(v5)) + 50;
        sub_14501bda0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, &local_88, *(uint16_u *)v6, *(uint8_t *)v7);
        v8 = (struct s_1407ccb90_0 *)local_88;
        if ((uint8_t)sub_1407ccb90(v8) == 0) {
            v9 = *(uint32_u *)&g_14a9b3f50;
            v10 = (struct s_144db8640_0 *)sub_14501bc50(v8);
            ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(v10, 0, v9,   &v11);
            if (!f32_lessgreater(as_f32((uint32_t)v11), 0.0f) && !f32_unordered(as_f32((uint32_t)v11), 0.0f)) {
                v12 = as_f32((uint32_t)sub_1443a2400(v10, v9));
                if (v12 == 0.0f) goto continue_b17;
            }
        }
        v13 = *(uint8_t *)v7;
        *(uint16_u *)local_8c = *(uint16_u *)v6;
        *(uint8_t *)&local_8c[2] = v13;
        *(uint8_t *)&local_8c[3] = 0;
        sub_1441ccae0(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_8c)), &local_7c, 0);
    continue_b17:
        v1 = v1 + 1;
    } while (v1 < (int32_t)a1->f0x40_32);
    return;
}

uint64_t class_14619ce68::sub_1406ac820(struct s_1401afbd0_36 *a2)
{
    void *v1, *v5, *v7, *v9, *v11, *v12, *v15, *v17, *v19;
    struct s_1406ac820_32 *v2;
    uint16_t v3, v4, v13;
    uint64_t v6, v8, v10, v14, v16, v18;

    v1 = ((char *)((void *)this)) + 480;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a2 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    this->sub_1422d4180(a2);
    if (__builtin_expect(!!((uint8_t)sub_140bb6f40(((struct s_140bb6f40_0 *)(((char *)((void *)a2)) + 3040))) != 0 && (a2->f0xc3_8 & 4) == 0), 0)) {
        sub_144ec8b40();
        v2 = (struct s_1406ac820_32 *)sub_145ea94e0();
        sub_1459fe5d0(((void *)(v2->f0x0_64)), v2->f0x8_32, ((struct s_1459fe5d0_2 *)(a2)));
    }
    v3 = this->f0x120_16;
    v4 = this->f0x130_16;
    v5 = (void *)this->f0x128_64;
    v6 = (uint64_t)v4 << 3;
    v7 = ((char *)(v5)) + v6;
    if (v4 != 0) {
        v8 = 0;
        for (;;) {
            v9 = ((char *)(v5)) + v8;
            if (*(uint64_u *)v9 == (uint64_t)a2) break;
            v8 = v8 + 8;
            if (__builtin_expect(!!(v6 == v8), 0)) {
                v5 = v7;
                goto L_b14;
            }
        }
        if (v6 - 8 == v8) {
            v5 = v9;
        } else {
            v10 = v8 + 8;
            do {
                v11 = *(ptr_u *)(((char *)(v5)) + v10);
                if (v11 != a2) {
                    *(ptr_u *)v9 = v11;
                    v9 = ((char *)(v9)) + 8;
                }
                v10 = v10 + 8;
            } while ((uint32_t)v4 << 3 != v10);
            v5 = v9;
        }
    }
L_b14:
    sub_141032270(((struct s_14056f380_0 *)(((char *)((void *)this)) + 296)), v5, v7);
    v12 = (void *)this->f0x118_64;
    v13 = this->f0x120_16;
    v14 = (uint64_t)v13 << 3;
    v15 = ((char *)(v12)) + v14;
    if (v13 != 0) {
        v16 = 0;
        for (;;) {
            v17 = ((char *)(v12)) + v16;
            if (*(uint64_u *)v17 == (uint64_t)a2) break;
            v16 = v16 + 8;
            if (__builtin_expect(!!(v14 == v16), 0)) {
                v12 = v15;
                goto L_b25;
            }
        }
        if (v14 - 8 == v16) {
            v12 = v17;
        } else {
            v18 = v16 + 8;
            do {
                v19 = *(ptr_u *)(((char *)(v12)) + v18);
                if (v19 != a2) {
                    *(ptr_u *)v17 = v19;
                    v17 = ((char *)(v17)) + 8;
                }
                v18 = v18 + 8;
            } while ((uint32_t)v13 << 3 != v18);
            v12 = v17;
        }
    }
L_b25:
    sub_141032270(((struct s_14056f380_0 *)(((char *)((void *)this)) + 280)), v12, v15);
    if (v3 != this->f0x120_16) {
        this->sub_141994340(a2);
    }
    this->sub_141f6aaf0(a2);
    sub_141f6ab10(a2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_1406ac9c0(struct s_1406ac9c0_0 *a1, struct s_1406ac9c0_1 *a2, uint8_t a3)
{
    void *v1, *v4, *v9, *v18, *v20, *v27, *v35, *v42;
    struct s_1406ac9c0_32 *v2;
    uint32_t v3, v10, v14, v15, v16, v19, v21, v22, v23, v25, v26, v29, v30, v31, v32, v33, v34, v36,
        v37, v38, v40, v41, v44, v45, v46, v47, v48;
    uint64_t v5, v6, v11, v12, v17;
    uint8_t v7;
    struct s_1406ac9c0_34 *v8;
    struct s_1406ac9c0_33 *v13;
    uint128_t v24, v28, v39, v43;
    uint8_t local_48[24];

    v1 = ((char *)((void *)a1)) + 160;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1406ac9c0_32 *)sub_1406acd70(a1->f0x0_32, ((void *)(a1->f0x8_64)), a2);
    if (v2 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = (uint64_t)v3 << 3;
    while (*(uint64_u *)v4 != (uint64_t)a2) {
        if (v5 == 8) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        v4 = ((char *)(v4)) + 8;
        v5 = v5 - 8;
    }
    if ((a2->f0xc7c_8 & 8) != 0) {
        if ((a2->f0xca_8 & 1) == 0 && a2->f0xcc0_32 != 3 && a3 == 0) {
            *(uint64_u *)local_48 = a2->f0xbe0_64;
            *(uint32_u *)&local_48[8] = a2->f0xbe8_32;
            *(uint64_u *)&local_48[16] = a2->f0xbf0_64;
            v6 = sub_140bb6f40(((struct s_140bb6f40_0 *)(local_48)));
            if ((uint8_t)v6 != 0) {
                if ((uint8_t)sub_142a55fe0(((struct s_140bb6f40_0 *)(local_48))) == 0) goto L_b37;
                sub_1427f5900(((struct s_140598160_0 *)(a1)), a2);
            }
            ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1406ac820(a2);
            v7 = v6;
            goto L_b12;
        }
    L_b37:
        ((struct class_14619ce68 *)(*(uint64_u *)&g_149e25800))->sub_1406ac820(a2);
        sub_144ec8b40();
        v8 = (struct s_1406ac9c0_34 *)sub_145ea94e0();
        sub_1459fe5d0(((void *)(v8->f0x0_64)), v8->f0x8_32, ((struct s_1459fe5d0_2 *)(a2)));
    }
    v7 = 0;
L_b12:
    v9 = ((char *)(v4)) + 8;
    memmove(v4, v9, ((uint64_t)v2->f0x4_32 << 3) + v2->f0x8_64 - (uint64_t)v9);
    v10 = v2->f0x4_32;
    v2->f0x4_32 = v10 - 1;
    if (__builtin_expect(!!(v10 != 1), 0)) {
        sub_1406ad350(a1, v2);
    } else {
        v11 = sub_140f3cdc0(a1->f0x0_32, ((void *)(a1->f0x8_64)), v2);
        if (__builtin_expect(!!((v7 | ((uint32_t)v11 == 0)) != 0), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        v12 = a2->f0xc80_64;
        v13 = (struct s_1406ac9c0_33 *)a2->f0xc88_64;
        if (v13 != NULL) {
            v13->f0x8_32 = v13->f0x8_32 + 1;
            v14 = v13->f0x8_32;
            v13->f0x8_32 = v14 - 1;
            if (__builtin_expect(!!(v14 == 1), 0)) {
                VCALL(v13, 1)(v13, __noarg, v2);
                v15 = v13->f0xc_32;
                v13->f0xc_32 = v15 - 1;
                if (v15 == 1) {
                    VCALL(v13, 2)(v13);
                }
            }
        }
        if (__builtin_expect(!!(v12 != 0), 0)) {
            sub_140f3d350(((struct s_140106fd0_42 *)(a1)), (uint32_t)v11);
        } else {
            v16 = a1->f0x24_32;
            if (__builtin_expect(!!(v16 == a1->f0x20_32), 0)) {
                sub_1419e9dd0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), (v16 > 1 ? v16 >> 1 : 1) + v16);
                v17 = a1->f0x24_32;
            } else {
                v17 = v16;
            }
            v18 = (void *)a1->f0x28_64;
            a1->f0x24_32 = v17 + 1;
            *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 2)) = v11;
        }
        v19 = a1->f0x0_32;
        if (v19 != 0) {
            v20 = (void *)a1->f0x8_64;
            v21 = (((uint32_t)v11 >> 16) ^ (uint32_t)v11) * 0x85ebca6b;
            v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
            v23 = (v22 >> 16) ^ v22;
            v24 = (uint8_t)v23 & 0x7f;
            v25 = v23 >> 7;
            for (;;) {
                v26 = v25 & (v19 - 1);
                v27 = ((char *)(v20)) + (uint64_t)v26 * 400;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v29 != 0) {
                    v30 = (uint16_t)v29;
                    do {
                        v31 = ctz32(v30);
                        if (*(uint32_u *)(((char *)(v27)) + 16 + (uint64_t)v31 * 24) != (uint32_t)v11) goto continue_1406acd3f;
                        v32 = v31 | (v26 << 4);
                        if (v32 == -1) goto break_b25;
                        sub_1406ad0b0(a1, v32);
                        goto break_b25;
                    continue_1406acd3f:
                        v33 = (v30 - 1) & v30;
                        v30 = v33;
                    } while (v30 != 0);
                }
                if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                v25 = v26 + 1;
            }
        }
    break_b25:
        v34 = a1->f0x10_32;
        if (v34 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
        }
        v35 = (void *)a1->f0x18_64;
        v36 = (((uint32_t)v11 >> 16) ^ (uint32_t)v11) * 0x85ebca6b;
        v37 = ((v36 >> 13) ^ v36) * 0xc2b2ae35;
        v38 = (v37 >> 16) ^ v37;
        v39 = (uint8_t)v38 & 0x7f;
        v40 = v38 >> 7;
        for (;;) {
            v41 = v40 & (v34 - 1);
            v42 = ((char *)(v35)) + (uint64_t)v41 * 208;
            v43 = *(uint128_t *)v42;
            v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v44 != 0) {
                v45 = (uint16_t)v44;
                do {
                    v46 = ctz32(v45);
                    if (*(uint32_u *)(((char *)(v42)) + 16 + (uint64_t)v46 * 12) != (uint32_t)v11) goto continue_1406acd1b;
                    v47 = v46 | (v41 << 4);
                    if (__builtin_expect(!!(v47 == -1), 1)) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                    }
                    sub_1406acef0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)), v47);
                    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
                continue_1406acd1b:
                    v48 = (v45 - 1) & v45;
                    v45 = v48;
                } while (v45 != 0);
            }
            if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) break;
            v40 = v41 + 1;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void *sub_1406acd70(uint32_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v9;
    uint64_t v4, v5, v6, v7;
    void *v8, *v10;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 400;
    v5 = v4 + 16;
    v6 = (uint64_t)(v2 >> 4) * 400 + (v2 & 0xf) * 24;
    if (v6 == v4) {
        v7 = v5;
        return (void *)(v7 != v5 ? (uint64_t)a2 + v7 + 8 : 0);
    }
    v7 = v6 + 16;
    v8 = ((char *)(a2)) + v7;
    if (__builtin_expect(!!((uint8_t)sub_1406acec0(((uint64_t)(a3)), *(uint32_u *)(((char *)(v8)) + 12), ((void *)(*(uint64_u *)(((char *)(v8)) + 16)))) != 0), 1)) {
        return (void *)(v7 != v5 ? (uint64_t)a2 + v7 + 8 : 0);
    }
    for (;;) {
        if (v2 == v1) {
            v9 = v1;
        } else {
            v9 = v2 + 1;
            for (;;) {
                if (__builtin_expect(!!(v9 >= v1), 1)) {
                    if (v9 == v1) {
                        v9 = v1;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf)))) break;
                v9 = v9 + 1;
            }
        }
        v7 = (uint64_t)(v9 >> 4) * 400 + (v9 & 0xf) * 24 + 16;
        if (__builtin_expect(!!(v7 == v5), 0)) {
            v7 = v5;
            break;
        }
        v10 = ((char *)(a2)) + v7;
        if ((uint8_t)sub_1406acec0(((uint64_t)(a3)), *(uint32_u *)(((char *)(v10)) + 12), ((void *)(*(uint64_u *)(((char *)(v10)) + 16)))) != 0) break;
        v2 = v9;
    }
    return (void *)(v7 != v5 ? (uint64_t)a2 + v7 + 8 : 0);
}

int8_t sub_1406acec0(uint64_t a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a2 << 3;
    v2 = ((char *)(a3)) + v1;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        return a3 != v2;
    }
    do {
        if (*(uint64_u *)a3 == a1) {
            return a3 != v2;
        }
        a3 = ((char *)(a3)) + 8;
        v1 = v1 - 8;
    } while (v1 != 0);
    a3 = v2;
    return a3 != v2;
}

void sub_1406acef0(struct s_1406acef0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v23, v24;
    uint64_t v4, v6, v13, v18, v19, v25;
    void *v5, *v7, *v20, *v21, *v26, *v27;
    uint128_t v8, v22;
    struct s_1406acef0_32 *v12;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 208;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = ((struct s_140214c90_1 *)(((char *)(v7)) + 16));
            v13 = 0;
            while ((v14 = v12->f0x0_32, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), (v2 < v17 ? v11 : 0) + (v2 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = ((struct s_140214c90_1 *)(((char *)((void *)v12)) + 12));
            }
            v19 = v3;
            v20 = ((char *)(v5)) + (uint64_t)v2 * 208;
            *(uint8_t *)(((char *)(v20)) + v19) = *(uint8_t *)(((char *)(v7)) + v13);
            v21 = ((char *)(v20)) + v19 * 12;
            *(uint32_u *)(((char *)(v21)) + 24) = v12->f0x8_32;
            *(uint64_u *)(((char *)(v21)) + 16) = v12->f0x0_64;
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v18 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v18 = v10;
            v13 = v3;
        }
        v24 = v18 - 1;
        if (v24 != (uint32_t)v13) {
            v25 = (uint32_t)v13;
            *(uint8_t *)(((char *)(v7)) + v25) = *(uint8_t *)(((char *)(v7)) + v24);
            v26 = ((char *)(v7)) + (uint64_t)v24 * 12;
            v27 = ((char *)(v7)) + v25 * 12;
            *(uint32_u *)(((char *)(v27)) + 24) = *(uint32_u *)(((char *)(v26)) + 24);
            *(uint64_u *)(((char *)(v27)) + 16) = *(uint64_u *)(((char *)(v26)) + 16);
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(((char *)(v5)) + (uint64_t)v2 * 208 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_1406ad0b0(struct s_1406ad0b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v27, v28;
    uint64_t v4, v6, v13, v18, v19, v29, v34, v35, v38;
    void *v5, *v7, *v12, *v20, *v21, *v22, *v23, *v24, *v30, *v31, *v32, *v33, *v36, *v37;
    uint128_t v8, v26;
    struct s_1456d0f20_0 *v25;
    uint32_t local_5c;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            local_5c = v3;
            if (v10 == 0) {
                v3 = local_5c;
                break;
            }
            v11 = a1->f0x0_32;
            *(uint32_u *)local_58 = v11 - 1;
            local_50 = v10;
            v12 = ((char *)(v7)) + 16;
            v13 = 0;
            while ((v14 = *(uint32_u *)v12, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & *(uint32_u *)local_58, (v2 < v17 ? v11 : 0) + (v2 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (local_50 == v13) {
                    v18 = v10;
                    v3 = local_5c;
                    goto L_b5;
                }
                v12 = ((char *)(v12)) + 24;
            }
            v19 = local_5c;
            v20 = ((char *)(v5)) + (uint64_t)v2 * 400;
            *(uint8_t *)(((char *)(v20)) + v19) = *(uint8_t *)(((char *)(v7)) + v13);
            v21 = ((char *)(v20)) + v19 * 24;
            v22 = ((char *)(v21)) + 16;
            *(uint32_u *)v22 = *(uint32_u *)v12;
            if (v12 != v22) {
                v23 = ((char *)(v21)) + 24;
                *(ptr_u *)local_58 = v23;
                *(uint32_u *)(((char *)(v21)) + 28) = 0;
                v24 = ((char *)(v21)) + 32;
                sub_145507240(((void *)(*(uint64_u *)v24)));
                v25 = ((struct s_140253d00_0 *)(*(ptr_u *)local_58));
                *(uint64_u *)v24 = 0;
                *(uint32_u *)v23 = 0;
                sub_1456d0f20(v25, ((struct s_140058f30_0 *)(((char *)(v12)) + 8)));
            }
            v7 = (void *)(a1->f0x8_64 + v6);
            v26 = *(uint128_t *)v7;
            v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
            v18 = v27 != 0 ? ctz32(v27) : 16;
        } else {
            v18 = v10;
            v13 = v3;
        }
        v28 = v18 - 1;
        if (v28 != (uint32_t)v13) {
            v29 = (uint32_t)v13;
            v30 = ((char *)(v7)) + (uint64_t)v28 * 24;
            *(uint8_t *)(((char *)(v7)) + v29) = *(uint8_t *)(((char *)(v7)) + v28);
            v31 = ((char *)(v7)) + v29 * 24;
            v32 = ((char *)(v31)) + 24;
            *(uint32_u *)(((char *)(v31)) + 16) = *(uint32_u *)(((char *)(v30)) + 16);
            *(uint32_u *)(((char *)(v31)) + 28) = 0;
            v33 = ((char *)(v31)) + 32;
            sub_145507240(((void *)(*(uint64_u *)v33)));
            *(uint64_u *)v33 = 0;
            *(uint32_u *)v32 = 0;
            sub_1456d0f20(((struct s_140253d00_0 *)(v32)), ((struct s_140058f30_0 *)(((char *)(v30)) + 24)));
            v2 = v4;
            v3 = v28;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v34 = v3;
    v35 = (uint64_t)v2 * 400 + (uint64_t)v5;
    *(uint8_t *)(v34 + v35) = 128;
    v36 = (void *)(v35 + v34 * 24);
    *(uint32_u *)(((char *)(v36)) + 28) = 0;
    v37 = ((char *)(v36)) + 32;
    v38 = *(uint64_u *)v37;
    sub_144fc9930(&local_48, 0);
    if (__builtin_expect(!!(v38 != 0), 0)) {
        sub_144d9c130(v38);
    }
    sub_144fd9d80(local_48);
    *(uint64_u *)v37 = 0;
    *(uint32_u *)(((char *)(v36)) + 24) = 0;
    sub_144fc9930(&local_48, 0);
    sub_144fd9d80(local_48);
    *(uint64_u *)v37 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
