#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14043b7d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004550.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007d70.h"
#include "unsorted/1400087f0.h"
#include "unsorted/14000ee10.h"
#include "unsorted/140017050.h"
#include "unsorted/14003eee0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1400f1840.h"
#include "unsorted/140110880.h"
#include "unsorted/140126f60.h"
#include "unsorted/140140740.h"
#include "unsorted/140164f10.h"
#include "unsorted/14018d860.h"
#include "unsorted/140195f10.h"
#include "unsorted/140196a70.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140266630.h"
#include "unsorted/140301860.h"
#include "unsorted/140317110.h"
#include "unsorted/140358c00.h"
#include "unsorted/140438bd0.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1409517a0.h"
#include "unsorted/140985c90.h"
#include "unsorted/140989c90.h"
#include "unsorted/1414e7dd0.h"
#include "unsorted/1420ce1d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144da4560.h"
#include "unsorted/144dad4b0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144de6410.h"
#include "unsorted/144e52950.h"
#include "unsorted/144e52970.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144e7e150.h"
#include "unsorted/144f86e10.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450c1870.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/145122bd0.h"
#include "unsorted/14526a630.h"
#include "unsorted/1452710c0.h"
#include "unsorted/145271170.h"
#include "unsorted/145271240.h"
#include "unsorted/1452713f0.h"
#include "unsorted/145272b00.h"

void sub_14043b7d0(uint32_t a1)
{
    struct class_1465f48b0 *v1;
    void *v2, *v13, *v15;
    struct s_14043b7d0_32 *v3;
    uint32_t v4, v6, v8, v10, v12, v14;
    uint128_t v5, v7;
    struct class_1465f48b0 *v9;
    struct class_1465f48b0 *v11;
    uint8_t v16, v17, v18, v19, v20, v21, v22, v23;
    uint8_t local_171;
    uint32_t local_170;
    uint8_t local_168[282];

    sub_144e52970(&local_171, 1);
    *(uint128_u *)local_168 = 0;
    *(uint64_u *)&local_168[16] = 0x3f800000;
    *(uint16_u *)&local_168[24] = 0;
    *(uint128_u *)&local_168[32] = 0;
    *(uint64_u *)&local_168[48] = 0x3f800000;
    *(uint16_u *)&local_168[56] = 0;
    *(uint128_u *)&local_168[64] = 0;
    *(uint64_u *)&local_168[80] = 0x3f800000;
    *(uint16_u *)&local_168[88] = 0;
    *(uint128_u *)&local_168[96] = 0;
    *(uint64_u *)&local_168[112] = 0x3f800000;
    *(uint16_u *)&local_168[120] = 0;
    *(uint128_u *)&local_168[128] = 0;
    *(uint64_u *)&local_168[144] = 0x3f800000;
    *(uint16_u *)&local_168[152] = 0;
    *(uint128_u *)&local_168[160] = 0;
    *(uint64_u *)&local_168[176] = 0x3f800000;
    *(uint16_u *)&local_168[184] = 0;
    *(uint128_u *)&local_168[192] = 0;
    *(uint64_u *)&local_168[208] = 0x3f800000;
    *(uint16_u *)&local_168[216] = 0;
    *(uint128_u *)&local_168[224] = 0;
    *(uint64_u *)&local_168[240] = 0x3f800000;
    *(uint16_u *)&local_168[248] = 0;
    *(uint128_u *)&local_168[256] = 0;
    *(uint64_u *)&local_168[272] = 0x3f800000;
    *(uint16_u *)&local_168[280] = 0;
    sub_14043bbb0();
    v1 = ((struct class_1465f48b0 *)(*(ptr_u *)&g_14a924088));
    if (v1 != NULL) {
        if (*(uint64_u *)&g_14aa31bc8 != 0) {
            v2 = *(ptr_u *)&g_14aa31bd0;
            if (v2 != NULL) {
                if (*(uint64_u *)&g_14aa31bc0 != 0) {
                    if (*(uint64_u *)&g_14aa31bb8 != 0) {
                        if (v1->f0x14_32 == 0) {
                            v3 = NULL;
                        } else {
                            v3 = (struct s_14043b7d0_32 *)v1->f0x18_64;
                        }
                        v4 = v3->f0x410_32;
                        *(uint32_u *)v2 = v4;
                        ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(&g_14aa31b90, v4, a1,   &v5);
                        *(uint32_u *)*(uint64_u *)&g_14aa31bc0 = v5;
                        v6 = *(uint32_u *)(((char *)(sub_14043bb40(*(uint16_u *)(*(uint64_u *)&g_149e50650 + 0x4c32)))) + 1040);
                        *(uint32_u *)*(uint64_u *)&g_14aa31bc8 = v6;
                        ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(&g_14aa31ba4, v6, a1,   &v7);
                        *(uint32_u *)*(uint64_u *)&g_14aa31bb8 = v7;
                    }
                }
            }
        }
        if (*(uint64_u *)&g_14aa31bd8 != 0) {
            if (*(uint64_u *)&g_14aa31be0 != 0) {
                if ((uint8_t)v1->vt->vf6(v1)   != 0) {
                    v8 = 0x3f800000;
                } else {
                    v8 = 0;
                }
                *(uint32_u *)*(uint64_u *)&g_14aa31bd8 = v8;
                v9 = ((struct class_1465f48b0 *)(*(ptr_u *)&g_14a924088));
                if (__builtin_expect(!!((uint8_t)v9->vt->vf7(v9)   != 0), 1)) {
                    v10 = 0x3f800000;
                } else {
                    v10 = 0;
                }
                *(uint32_u *)*(uint64_u *)&g_14aa31be0 = v10;
            }
        }
        if (*(uint64_u *)&g_14aa31be8 != 0) {
            v11 = ((struct class_1465f48b0 *)(*(ptr_u *)&g_14a924088));
            if ((uint8_t)v11->vt->vf8(v11)   != 0) {
                v12 = 0x3f800000;
            } else {
                v12 = 0;
            }
            *(uint32_u *)*(uint64_u *)&g_14aa31be8 = v12;
        }
    }
    sub_1452710c0();
    v13 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
    v14 = *(uint32_u *)&g_14aa31c0c;
    sub_14043bb30(v13, (uint8_t)v14);
    sub_14043be00(((struct s_14043be00_0 *)(v13)));
    v15 = *(ptr_u *)&g_149e50650;
    sub_14043c960(((struct s_14043c960_0 *)(((char *)(v15)) + 8608)), ((struct s_14043c960_1 *)(((char *)(v15)) + 0xdc10)));
    *(uint32_u *)&g_149e2fecc = (v14 - 1) & 3;
    sub_14043bee0();
    local_170 = a1;
    sub_14043cd60();
    memcpy(local_168, &g_14aa31a68, 288);
    *(uint128_u *)&g_14aa31bf8 = 0;
    sub_145271170();
    sub_145271690(((uint64_t)(&local_170)));
    sub_145271980();
    sub_145271c60();
    sub_14043bb90();
    v16 = *(uint8_t *)&local_168[24];
    v17 = *(uint8_t *)&local_168[56];
    *(uint8_t *)&g_14aa31c08 = 0;
    v18 = *(uint8_t *)&local_168[120];
    *(uint8_t *)&g_14aa31a81 = v16;
    *(uint8_t *)&g_14aa31aa1 = v17;
    *(uint8_t *)&g_14aa31ac1 = *(uint8_t *)&local_168[88];
    v19 = *(uint8_t *)&local_168[152];
    *(uint8_t *)&g_14aa31ae1 = v18;
    v20 = *(uint8_t *)&local_168[184];
    *(uint8_t *)&g_14aa31b01 = v19;
    v21 = *(uint8_t *)&local_168[216];
    *(uint8_t *)&g_14aa31b21 = v20;
    v22 = *(uint8_t *)&local_168[248];
    *(uint8_t *)&g_14aa31b41 = v21;
    v23 = *(uint8_t *)&local_168[280];
    *(uint8_t *)&g_14aa31b61 = v22;
    *(uint8_t *)&g_14aa31b81 = v23;
    sub_144e52950(local_171);
    return;
}

void sub_14043bb30(void *a1, uint8_t a2)
{
    sub_14043bb70(a1, (a2 - 1) & 3); return;
}

void *sub_14043bb40(int16_t a1)
{
    struct s_14043bb40_32 *v1;
    uint32_t v2;

    if (a1 >= 0) {
        v1 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14a924088));
        v2 = a1;
        if (v1->f0x14_32 > v2) {
            return (void *)((uint64_t)v2 * 2080 + v1->f0x18_64);
        }
    }
    return NULL;
}

void sub_14043bb70(void *a1, uint8_t a2)
{
    *(uint8_t *)(((char *)(a1)) + *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1966) + 0x8500) = a2;
    return;
}

void sub_14043bb90(void)
{
    sub_1452713f0(*(uint32_u *)&g_14aa31a70);
    *(uint8_t *)&g_14aa34199 = 0;
    return;
}

void sub_14043bbb0(void)
{
    uint32_t v1, v4, v6;
    void *v2, *v3, *v7;
    uint64_t v5;

    if (*(uint64_u *)&g_14aa283c0 == 0) {
        return;
    }
    sub_14043bcf0();
    sub_14043bc50();
    v1 = *(uint32_u *)&g_14aa30dd0;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14aa283c0;
        VCALL(v2, 1)(v2); return;
    }
    v3 = (void *)&g_14aa287e4;
    v4 = 0;
    v5 = 0;
    v6 = v1;
    do {
        if (*(uint32_u *)(((char *)(v3)) - 4) != 0) {
            v7 = ((char *)(v3)) - 1044;
            sub_14043bda0(((struct s_14043bda0_0 *)(v7)));
            if (*(int32_u *)(((char *)(v3)) - 20) <= 0 && *(uint32_u *)v3 == 0) {
                sub_14043ea50(((struct s_14043ea50_0 *)(v7)));
            }
            v4 = v4 + 1;
            v6 = *(uint32_u *)&g_14aa30dd0;
        }
        if (v5 > 30) break;
        v3 = ((char *)(v3)) + 1104;
        v5 = v5 + 1;
    } while (v4 < v6);
    v2 = *(ptr_u *)&g_14aa283c0;
    VCALL(v2, 1)(v2); return;
}

void sub_14043bc50(void)
{
    int32_t v1;
    uint64_t v2, v5, v7;
    struct s_14043bc50_32 *v3;
    uint32_t v4;
    struct s_14043e720_0 *v6, *v8;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa319e8)));
    v1 = *(uint32_u *)&g_14aa311d8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint32_u *)&g_14aa311d8 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa319e8))); return;
    }
    v2 = 0;
    for (;;) {
        v3 = ((struct s_140266630_33 *)(*(ptr_u *)(g_14aa30dd8 + v2)));
        v4 = v3->f0x1ac_32;
        v5 = sub_144e66270(v4);
        v6 = (struct s_14043e720_0 *)sub_14043e6e0((uint32_t)v5);
        if (v6 != NULL) {
            sub_14043e720(v6, ((struct s_1400f1840_0 *)(v3)));
        } else {
            v7 = sub_144e66270(v4);
            v8 = (struct s_14043e720_0 *)sub_14043eb00((uint32_t)v7);
            if (v8 != NULL) {
                sub_14043e720(v8, ((struct s_1400f1840_0 *)(v3)));
            }
        }
        v2 = v2 + 8;
        if ((uint64_t)((int64_t)v1 << 3) == v2) break;
    }
    *(uint32_u *)&g_14aa311d8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa319e8))); return;
}

void sub_14043bcf0(void)
{
    int32_t v1, v3;
    uint64_t v2, v4;
    void *v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14aa319e8)));
    v1 = *(uint32_u *)&g_14aa319e0;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        *(uint32_u *)&g_14aa319e0 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa319e8))); return;
    }
    v2 = 0;
    for (;;) {
        v3 = (uint32_t)sub_14043e710(*(uint32_u *)(g_14aa311e8 + v2));
        if (v3 != -1) {
            v4 = (int64_t)v3 * 1104;
            v5 = (void *)(v4 + 0x14aa283d0);
            sub_14043e9c0(((struct s_140438bd0_0 *)(v5)), *(uint64_u *)(g_14aa311e0 + v2));
            if (__builtin_expect(!!(*(int32_u *)(g_14aa287d0 + v4) <= 0 && *(uint32_u *)(g_14aa287e4 + v4) == 0), 0)) {
                sub_14043ea50(((struct s_14043ea50_0 *)(v5)));
            }
        }
        v2 = v2 + 16;
        if ((uint64_t)((int64_t)v1 << 4) == v2) break;
    }
    *(uint32_u *)&g_14aa319e0 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aa319e8))); return;
}

void sub_14043bda0(struct s_14043bda0_0 *a1)
{
    struct s_14043bda0_32 *v1;

    v1 = (struct s_14043bda0_32 *)a1->f0x408_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    if ((int32_t)a1->f0x400_32 <= 0 && a1->f0x414_32 == 0) {
        return;
    }
    if ((uint32_t)sub_144e66270(v1->f0x11_32) == 0 && (*(uint8_t *)(a1->f0x408_64 + 1) & 0xc) != 0) {
        sub_14043e750(a1, __noarg, __noarg, __noarg); return;
    }
    sub_14043d4c0(a1); return;
}

void sub_14043be00(struct s_14043be00_0 *a1)
{
    struct s_14043be00_32 *v1;
    v256_t v2;

    v1 = (struct s_14043be00_32 *)sub_144db2b70(a1, 0);
    if (__builtin_expect(!!(!(v1->f0x1080_f32 > 1e-5f)), 0)) {
        v1 = (struct s_14043be00_32 *)sub_144db2b70(a1, 1);
        if (!(v1->f0x1080_f32 > 1e-5f)) {
            return;
        }
    }
    memcpy(((char *)((void *)a1)) + 0x8510, ((char *)((void *)v1)) + 672, 736);
    a1->f0x87f0_32 = v1->f0x580_32;
    v2 = *(v256_u *)(((char *)((void *)v1)) + 1412);
    *(v256_u *)(((char *)((void *)a1)) + 0x880c) = *(v256_u *)(((char *)((void *)v1)) + 1436);
    *(v256_u *)(((char *)((void *)a1)) + 0x87f4) = v2;
    sub_145271240(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 0x8830)), ((struct s_145271240_1 *)(((char *)((void *)v1)) + 1472)));
    memcpy(((char *)((void *)a1)) + 0x8fc0, ((char *)((void *)v1)) + 3408, 805); return;
}

void sub_14043bee0(void)
{
    uint32_t v1, v2, v3, v4, v7, v8, v10;
    uint64_t v5, v6, v9, v12;
    void *v11;
    struct s_14043bee0_32 *v13, *v14;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e38b68)));
    v1 = *(uint32_u *)&g_149e38b90;
    v2 = v1 + (uint64_t)((v1 + 1) / 3 * 0xfffffffd) + 1;
    if (v2 != *(uint32_u *)&g_149e38b88) {
        *(uint32_u *)&g_149e38b90 = v2;
    }
    v3 = *(uint32_u *)&g_149e38b94;
    v4 = v3 + (uint64_t)((v3 + 1) / 3 * 0xfffffffd) + 1;
    if (__builtin_expect(!!(v4 == *(uint32_u *)&g_149e38b98), 1)) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e38b68))); return;
    }
    *(uint32_u *)&g_149e38b94 = v4;
    v5 = (int64_t)*(int32_u *)&g_149e38b94 * 24;
    v6 = v5 + (uint64_t)g_149e38be8;
    v7 = *(uint32_u *)(g_149e38bf0 + v5);
    if (v7 == 0) {
        *(uint32_u *)(g_149e38bf8 + v5) = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e38b68))); return;
    }
    v8 = *(uint32_u *)(g_149e38bf8 + v5);
    if (v8 == 0) {
        *(uint32_u *)(g_149e38bf8 + v5) = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e38b68))); return;
    }
    v9 = 0;
    v10 = v8;
    do {
        v11 = *(ptr_u *)v6;
        v12 = v9 << 3;
        v13 = ((struct s_14043bee0_32 *)(*(ptr_u *)(((char *)(v11)) + v12)));
        if (v13 == NULL) goto continue_b8;
        do {
            v14 = (struct s_14043bee0_32 *)v13->f0x18_64;
            sub_14043c000(((struct s_14043c010_0 *)(((char *)((void *)v13)) + 8)));
            sub_144d9c130(((uint64_t)(v13)));
            v10 = v10 - 1;
            v13 = v14;
        } while (v13 != NULL);
        v11 = *(ptr_u *)v6;
    continue_b8:
        *(uint64_u *)(((char *)(v11)) + v12) = 0;
        v9 = v9 + 1;
    } while (((v9 < v7) & (v10 != 0)) != 0);
    *(uint32_u *)(g_149e38bf8 + v5) = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e38b68))); return;
}

void sub_14043c000(struct s_14043c010_0 *a1)
{
    sub_14043c010(a1); return;
}

void sub_14043c010(struct s_14043c010_0 *a1)
{
    void *v1;

    a1->f0x0_8 = 0;
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x8_64 = 0;
    }
    return;
}

void sub_14043c040(struct s_14043c040_0 *a1, uint32_t a2)
{
    int16_t v1, v87;
    bool v2, v5, v34;
    float v3, v4, v26, v27, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v69, v71, v72, v73, v75, v76, v77, v78, v79;
    uint64_t v6, v68, v70, v86, v88;
    void *v7, *v8, *v11, *v12, *v15, *v28, *v74;
    uint16_t v9, v10, v13, v14, v19, v24;
    uint32_t v16, v17, v18, v20, v21, v22, v23, v25, v81, v82;
    uint8_t v80, v83, v84;
    struct s_14043c040_32 *v85;

    v1 = a1->f0x108_16;
    v2 = (uint8_t)a2 != 0;
    if (v2) {
        v3 = a1->f0x0_f32;
    } else {
        v3 = 0.0f;
    }
    v4 = v3 + a1->f0x70_f32;
    v5 = v1 == -1;
    if (v5) {
        v6 = (int16_t)a1->f0x10a_16;
        v7 = *(ptr_u *)&g_149f148e8;
        v8 = ((char *)(v7)) + v6 * 112;
        *(float_u *)v8 = v4;
        *(uint32_u *)(((char *)(v8)) + 72) = a1->f0xb8_32;
        *(uint32_u *)(((char *)(v8)) + 76) = a1->f0xbc_32;
        if ((uint8_t)a2 == 0) {
            v9 = 0;
        } else {
            v9 = a1->f0x68_16;
        }
        v10 = v9 + a1->f0xd8_16;
    } else {
        v7 = *(ptr_u *)&g_149f148e8;
        if ((a1->f0x13c_8 & 1) == 0) {
            v4 = v4 + *(float_u *)(((char *)(v7)) + (int64_t)v1 * 112);
        }
        v6 = (int16_t)a1->f0x10a_16;
        v11 = ((char *)(v7)) + v6 * 112;
        *(float_u *)v11 = v4;
        v12 = ((char *)(v7)) + (int64_t)v1 * 112;
        *(float_u *)(((char *)(v11)) + 72) = *(float_u *)(((char *)(v12)) + 72) + a1->f0xb8_f32;
        *(float_u *)(((char *)(v11)) + 76) = *(float_u *)(((char *)(v12)) + 76) + a1->f0xbc_f32;
        if ((uint8_t)a2 == 0) {
            v13 = 0;
        } else {
            v13 = a1->f0x68_16;
        }
        v14 = v13 + a1->f0xd8_16;
        if ((a1->f0x13c_8 & 2) != 0) {
            v10 = v14;
        } else {
            v10 = v14 + *(uint16_u *)(((char *)(v12)) + 104);
        }
    }
    v15 = ((char *)(v7)) + v6 * 112;
    *(uint16_u *)(((char *)(v15)) + 104) = v10;
    v16 = a1->f0xda_16;
    v17 = v2 ? (uint32_t)a1->f0x6a_16 : 0x5d5c;
    v18 = v16 < v17 ? v16 : v17;
    if (v5 || (a1->f0x13c_8 & 4) != 0) {
        v19 = v18;
    } else {
        v20 = *(uint16_u *)(((char *)(v7)) + (int64_t)v1 * 112 + 106);
        v19 = v18 >= v20 ? v20 : v18;
    }
    *(uint16_u *)(((char *)(v15)) + 106) = v19;
    v21 = a1->f0xdc_16;
    v22 = v2 ? (uint32_t)a1->f0x6c_16 : 0;
    v23 = v21 > v22 ? v21 : v22;
    if (v5 || (a1->f0x13c_8 & 8) != 0) {
        v24 = v23;
    } else {
        v25 = *(uint16_u *)(((char *)(v7)) + (int64_t)(int16_t)a1->f0x108_16 * 112 + 108);
        v24 = v23 <= v25 ? v25 : v23;
    }
    *(uint16_u *)(((char *)(v7)) + (int64_t)(int16_t)a1->f0x10a_16 * 112 + 108) = v24;
    if (v2) {
        v26 = a1->f0x4_f32;
    } else {
        v26 = 1.0f;
    }
    v27 = v26 * a1->f0x74_f32;
    if (!v5 && (a1->f0x13c_8 & 0x10) == 0) {
        v27 = v27 * *(float_u *)(((char *)(v7)) + (int64_t)(int16_t)a1->f0x108_16 * 112 + 4);
    }
    v28 = ((char *)(v7)) + (int64_t)(int16_t)a1->f0x10a_16 * 112;
    *(float_u *)(((char *)(v28)) + 4) = v27;
    if (v2) {
        v29 = a1->f0x8_f32;
    } else {
        v29 = 1.0f;
    }
    v30 = v29 * a1->f0x78_f32;
    if (v5) {
        *(float_u *)(((char *)(v28)) + 8) = v30;
        if (v2) {
            v31 = a1->f0xc_f32;
        } else {
            v31 = 1.0f;
        }
        v32 = v31 * a1->f0x7c_f32;
    } else {
        if ((a1->f0x13c_8 & 0x20) == 0) {
            v30 = v30 * *(float_u *)(((char *)(v7)) + (int64_t)(int16_t)a1->f0x108_16 * 112 + 8);
        }
        *(float_u *)(((char *)(v28)) + 8) = v30;
        if (v2) {
            v33 = a1->f0xc_f32;
        } else {
            v33 = 1.0f;
        }
        v32 = v33 * a1->f0x7c_f32;
        if ((a1->f0x13c_8 & 0x40) == 0) {
            v32 = v32 * *(float_u *)(((char *)(v7)) + (int64_t)(int16_t)a1->f0x108_16 * 112 + 12);
        }
    }
    *(uint32_u *)(((char *)(v28)) + 12) = (uint32_t)~(int32_t)-(int32_t)(v32 < 0.0f) & as_u32(f32_min_x86(1.0f, v32));
    v34 = (uint8_t)a2 == 0;
    if (__builtin_expect(!!(v34), 1)) {
        v35 = 1.0f;
    } else {
        v35 = a1->f0x10_f32;
    }
    v36 = v35 * a1->f0x80_f32;
    if (v5 || (int8_t)a1->f0x13c_8 < 0) {
        *(float_u *)(((char *)(v28)) + 16) = v36;
        if (v2) {
            v37 = a1->f0x14_f32;
        } else {
            v37 = 1.0f;
        }
        v38 = v37 * a1->f0x84_f32;
        if (v1 == -1) {
            *(float_u *)(((char *)(v28)) + 20) = v38;
            if (v2) {
                v39 = a1->f0x18_f32;
            } else {
                v39 = 1.0f;
            }
            *(float_u *)(((char *)(v28)) + 24) = v39 * a1->f0x88_f32;
            if (v2) {
                v40 = a1->f0x1c_f32;
            } else {
                v40 = 1.0f;
            }
            *(float_u *)(((char *)(v28)) + 28) = v40 * a1->f0x8c_f32;
            if (v2) {
                v41 = a1->f0x20_f32;
            } else {
                v41 = 1.0f;
            }
            *(float_u *)(((char *)(v28)) + 32) = v41 * a1->f0x90_f32;
            if (v2) {
                v42 = a1->f0x24_f32;
            } else {
                v42 = 1.0f;
            }
            *(float_u *)(((char *)(v28)) + 36) = v42 * a1->f0x94_f32;
            if (v2) {
                v43 = a1->f0x28_f32;
            } else {
                v43 = 1.0f;
            }
            *(float_u *)(((char *)(v28)) + 40) = v43 * a1->f0x98_f32;
            if (v34) {
                v44 = 1.0f;
            } else {
                v44 = a1->f0x2c_f32;
            }
            v45 = v44 * a1->f0x9c_f32;
            goto L_b104;
        }
    } else {
        *(float_u *)(((char *)(v28)) + 16) = v36 * *(float_u *)(((char *)(v7)) + (int64_t)(int16_t)a1->f0x108_16 * 112 + 16);
        if (v2) {
            v46 = a1->f0x14_f32;
        } else {
            v46 = 1.0f;
        }
        v38 = v46 * a1->f0x84_f32;
    }
    if ((a1->f0x13d_8 & 1) == 0) {
        v38 = v38 * *(float_u *)(((char *)(v7)) + (int64_t)(int16_t)a1->f0x108_16 * 112 + 20);
    }
    *(float_u *)(((char *)(v28)) + 20) = v38;
    if (v2) {
        v47 = a1->f0x18_f32;
    } else {
        v47 = 1.0f;
    }
    v48 = v47 * a1->f0x88_f32;
    if ((a1->f0x13d_8 & 2) == 0) {
        v48 = v48 * *(float_u *)(((char *)(v7)) + (int64_t)(int16_t)a1->f0x108_16 * 112 + 24);
    }
    *(float_u *)(((char *)(v28)) + 24) = v48;
    if (v2) {
        v49 = a1->f0x1c_f32;
    } else {
        v49 = 1.0f;
    }
    v50 = v49 * a1->f0x8c_f32;
    if ((a1->f0x13d_8 & 4) == 0) {
        v50 = v50 * *(float_u *)(((char *)(v7)) + (int64_t)(int16_t)a1->f0x108_16 * 112 + 28);
    }
    *(float_u *)(((char *)(v28)) + 28) = v50;
    if (v2) {
        v51 = a1->f0x20_f32;
    } else {
        v51 = 1.0f;
    }
    v52 = v51 * a1->f0x90_f32;
    if ((a1->f0x13d_8 & 8) == 0) {
        v52 = v52 * *(float_u *)(((char *)(v7)) + (int64_t)(int16_t)a1->f0x108_16 * 112 + 32);
    }
    *(float_u *)(((char *)(v28)) + 32) = v52;
    if (v2) {
        v53 = a1->f0x24_f32;
    } else {
        v53 = 1.0f;
    }
    v54 = v53 * a1->f0x94_f32;
    if ((a1->f0x13d_8 & 0x10) == 0) {
        v54 = v54 * *(float_u *)(((char *)(v7)) + (int64_t)(int16_t)a1->f0x108_16 * 112 + 36);
    }
    *(float_u *)(((char *)(v28)) + 36) = v54;
    if (v2) {
        v55 = a1->f0x28_f32;
    } else {
        v55 = 1.0f;
    }
    v56 = v55 * a1->f0x98_f32;
    if ((a1->f0x13d_8 & 0x20) == 0) {
        v56 = v56 * *(float_u *)(((char *)(v7)) + (int64_t)(int16_t)a1->f0x108_16 * 112 + 40);
    }
    *(float_u *)(((char *)(v28)) + 40) = v56;
    if (v2) {
        v57 = a1->f0x2c_f32;
    } else {
        v57 = 1.0f;
    }
    v45 = v57 * a1->f0x9c_f32;
    if ((a1->f0x13d_8 & 0x40) == 0) {
        v45 = v45 * *(float_u *)(((char *)(v7)) + (int64_t)(int16_t)a1->f0x108_16 * 112 + 44);
    }
L_b104:
    *(float_u *)(((char *)(v28)) + 44) = v45;
    if (v2) {
        v58 = a1->f0x30_f32;
    } else {
        v58 = 1.0f;
    }
    v59 = v58 * a1->f0xa0_f32;
    if (v5 || (int8_t)a1->f0x13d_8 < 0) {
        *(float_u *)(((char *)(v28)) + 48) = v59;
        if (v2) {
            v60 = a1->f0x34_f32;
        } else {
            v60 = 1.0f;
        }
        v61 = v60 * a1->f0xa4_f32;
        if (v5) {
            *(float_u *)(((char *)(v28)) + 52) = v61;
            if (v2) {
                v62 = a1->f0x38_f32;
            } else {
                v62 = 1.0f;
            }
            *(float_u *)(((char *)(v28)) + 56) = v62 * a1->f0xa8_f32;
            if (v2) {
                v63 = a1->f0x3c_f32;
            } else {
                v63 = 1.0f;
            }
            *(float_u *)(((char *)(v28)) + 60) = v63 * a1->f0xac_f32;
            if (v2) {
                v64 = a1->f0x40_f32;
            } else {
                v64 = 1.0f;
            }
            *(float_u *)(((char *)(v28)) + 64) = v64 * a1->f0xb0_f32;
            if (v2) {
                v65 = a1->f0x44_f32;
            } else {
                v65 = 0.0f;
            }
            *(float_u *)(((char *)(v28)) + 68) = v65 + a1->f0xb4_f32;
            *(uint32_u *)(((char *)(v28)) + 80) = a1->f0xc0_32;
            *(uint32_u *)(((char *)(v28)) + 84) = a1->f0xc4_32;
            *(uint32_u *)(((char *)(v28)) + 88) = a1->f0xc8_32;
            *(uint32_u *)(((char *)(v28)) + 92) = a1->f0xcc_32;
            if (v34) {
                v66 = 1.0f;
            } else {
                v66 = as_f32(a1->f0x60_32);
            }
            v67 = v66 * a1->f0xd0_f32;
            goto L_b155;
        }
        v68 = a1->f0x108_16;
    } else {
        v68 = (int16_t)a1->f0x108_16;
        *(float_u *)(((char *)(v28)) + 48) = v59 * *(float_u *)(((char *)(v7)) + v68 * 112 + 48);
        if (v2) {
            v69 = a1->f0x34_f32;
        } else {
            v69 = 1.0f;
        }
        v61 = v69 * a1->f0xa4_f32;
    }
    v70 = (int16_t)v68;
    if ((a1->f0x13e_8 & 1) == 0) {
        v61 = v61 * *(float_u *)(((char *)(v7)) + v70 * 112 + 52);
    }
    *(float_u *)(((char *)(v28)) + 52) = v61;
    if (v2) {
        v71 = a1->f0x38_f32;
    } else {
        v71 = 1.0f;
    }
    v72 = v71 * a1->f0xa8_f32;
    if ((a1->f0x13e_8 & 2) == 0) {
        v72 = v72 * *(float_u *)(((char *)(v7)) + v70 * 112 + 56);
    }
    *(float_u *)(((char *)(v28)) + 56) = v72;
    if (v2) {
        v73 = a1->f0x3c_f32;
    } else {
        v73 = 1.0f;
    }
    v74 = ((char *)(v7)) + v70 * 112;
    *(float_u *)(((char *)(v28)) + 60) = v73 * a1->f0xac_f32 * *(float_u *)(((char *)(v74)) + 60);
    if (v34) {
        v75 = 1.0f;
    } else {
        v75 = a1->f0x40_f32;
    }
    *(float_u *)(((char *)(v28)) + 64) = v75 * a1->f0xb0_f32 * *(float_u *)(((char *)(v74)) + 64);
    if (v2) {
        v76 = a1->f0x44_f32;
    } else {
        v76 = 0.0f;
    }
    v77 = v76 + a1->f0xb4_f32;
    if ((a1->f0x13e_8 & 4) == 0) {
        v77 = v77 + *(float_u *)(((char *)(v74)) + 68);
    }
    *(float_u *)(((char *)(v28)) + 68) = v77;
    *(float_u *)(((char *)(v28)) + 80) = *(float_u *)(((char *)(v74)) + 80) + a1->f0xc0_f32;
    *(float_u *)(((char *)(v28)) + 84) = *(float_u *)(((char *)(v74)) + 84) + a1->f0xc4_f32;
    *(float_u *)(((char *)(v28)) + 88) = *(float_u *)(((char *)(v74)) + 88) + a1->f0xc8_f32;
    *(float_u *)(((char *)(v28)) + 92) = *(float_u *)(((char *)(v74)) + 92) + a1->f0xcc_f32;
    if (v2) {
        v78 = as_f32(a1->f0x60_32);
    } else {
        v78 = 1.0f;
    }
    v79 = v78 * a1->f0xd0_f32;
    if ((a1->f0x13e_8 & 8) != 0) {
        v67 = v79;
    } else {
        v67 = v79 * *(float_u *)(((char *)(v74)) + 96);
    }
L_b155:
    *(float_u *)(((char *)(v28)) + 96) = v67;
    v80 = a1->f0x6e_8;
    v81 = a1->f0xe5_8 & 3;
    v82 = v34 ? v81 : (v80 == 2 ? v81 : (uint32_t)v80);
    if (v5) {
        v83 = v82;
    } else {
        v84 = *(uint8_t *)(((char *)(v7)) + (int64_t)(int16_t)a1->f0x108_16 * 112 + 110);
        v83 = (uint8_t)v82 != 2 ? v82 : (v84 == 2 ? v82 : (uint32_t)v84);
    }
    *(uint8_t *)(((char *)(v28)) + 110) = v83;
    v85 = ((struct s_14043c040_32 *)(*(ptr_u *)&g_149f148e0));
    v86 = 0;
    do {
        v87 = *(uint16_u *)(((char *)((void *)a1)) + (v86 << 1) + 268);
        if (v87 == -1 || (int32_t)v85->f0x18_32 <= v87 || !((*(uint32_u *)(v85->f0x40_64 + ((uint64_t)((uint32_t)v87 >> 5) << 2)) >> ((uint32_t)(uint16_t)v87 & 0x1f)) & 1)) goto continue_b163;
        v88 = v85->f0x10_64;
        if (v88 != 0) {
            sub_14043c040(((struct s_14043c040_0 *)(v88 + v87 * v85->f0x28_64)), a2);
        }
    continue_b163:
        v86 = v86 + 1;
    } while (v86 != 24);
    return;
}

void *sub_14043c900(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    struct s_14043c900_32 *v3;

    v1 = (uint16_t)sub_144de75c0(a1, 0);
    if (v1 < 0) {
        v2 = NULL;
    } else {
        v3 = ((struct s_14035c1a0_32 *)(*(ptr_u *)&g_14a924088));
        if (v3->f0x14_32 <= (uint16_t)v1) {
            v2 = NULL;
        } else {
            v2 = (void *)((uint64_t)(uint16_t)v1 * 2080 + v3->f0x18_64);
        }
    }
    return v2;
}

void sub_14043c940(void)
{
    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1964) = 0;
    return;
}

void sub_14043c960(struct s_14043c960_0 *a1, struct s_14043c960_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    v256_t v13;

    if (a1->f0x2f8_8 == 0) {
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 96, a2->f0x84_32,   &v1);
        a1->f0x84_32 = v1;
        a1->f0x94_32 = a2->f0x94_32;
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 80, a2->f0x80_32,   &v2);
        a1->f0x80_32 = v2;
        a1->f0x88_64 = a2->f0x88_64;
        a1->f0x98_32 = a2->f0x98_32;
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 112, a2->f0x90_32,   &v3);
        a1->f0x90_32 = v3;
        *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)(((char *)((void *)a2)) + 64);
        sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 160)), a1->f0x98_32);
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 256, a2->f0x124_32,   &v4);
        a1->f0x124_32 = v4;
        a1->f0x134_32 = a2->f0x134_32;
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 240, a2->f0x120_32,   &v5);
        a1->f0x120_32 = v5;
        a1->f0x128_64 = a2->f0x128_64;
        a1->f0x138_32 = a2->f0x138_32;
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 272, a2->f0x130_32,   &v6);
        a1->f0x130_32 = v6;
        *(uint128_t *)(((char *)((void *)a1)) + 224) = *(uint128_t *)(((char *)((void *)a2)) + 224);
        sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 320)), a1->f0x138_32);
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 416, a2->f0x1c4_32,   &v7);
        a1->f0x1c4_32 = v7;
        a1->f0x1d4_32 = a2->f0x1d4_32;
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 400, a2->f0x1c0_32,   &v8);
        a1->f0x1c0_32 = v8;
        a1->f0x1c8_64 = a2->f0x1c8_64;
        a1->f0x1d8_32 = a2->f0x1d8_32;
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 432, a2->f0x1d0_32,   &v9);
        a1->f0x1d0_32 = v9;
        *(uint128_t *)(((char *)((void *)a1)) + 384) = *(uint128_t *)(((char *)((void *)a2)) + 384);
        sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 480)), a1->f0x1d8_32);
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 576, a2->f0x264_32,   &v10);
        a1->f0x264_32 = v10;
        a1->f0x274_32 = a2->f0x274_32;
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 560, a2->f0x260_32,   &v11);
        a1->f0x260_32 = v11;
        a1->f0x268_64 = a2->f0x268_64;
        a1->f0x278_32 = a2->f0x278_32;
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)((void *)a1)) + 592, a2->f0x270_32,   &v12);
        a1->f0x270_32 = v12;
        *(uint128_t *)(((char *)((void *)a1)) + 544) = *(uint128_t *)(((char *)((void *)a2)) + 544);
        sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 640)), a1->f0x278_32);
        v13 = *(v256_u *)(((char *)((void *)a2)) + 32);
        *(v256_u *)a1 = *(v256_u *)a2;
        *(v256_u *)(((char *)((void *)a1)) + 32) = v13;
        a1->f0x2f9_8 = 1;
    }
    return;
}

int8_t sub_14043cc10(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144e7e150(((struct s_144dd3390_0 *)(sub_144ddb100(8))), a1, 0xffffffff, 0);
    *(uint64_u *)a2 = v1;
    return v1 != 0;
}

uint64_t sub_14043cc50(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_144d9c130(a1);
    }
    return a1;
}

struct class_1461fed98 *class_1461fed98::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1461fed98_vtbl *)((void *)&g_1461fed98));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void *sub_14043cce0(uint32_t a1)
{
    return ((char *)((void *)g_14764bbd0)) + ((uint64_t)a1 << 5);
}

int8_t sub_14043cd00(void *a1)
{
    struct s_14043cd00_32 *v1;
    struct s_14043cd00_33 *v2;

    v1 = (struct s_14043cd00_32 *)sub_144db2b70(a1, 0);
    if (__builtin_expect(!!(!(v1->f0x1080_f32 > 1e-5f) || v1->f0x1089_8 == 1), 0)) {
        v2 = (struct s_14043cd00_33 *)sub_144db2b70(a1, 1);
        if (!(v2->f0x1080_f32 > 1e-5f) || v2->f0x1089_8 == 1) {
            return 1;
        }
    }
    return 0;
}

void sub_14043cd60(void)
{
    uint32_t v1, v2, v3;
    float v4, v5, v6, v12, v13, v19, v20, v26, v27, v33, v34, v40, v41, v47, v48, v54, v55, v61, v62;
    int64_t v7, v14, v21, v28, v35, v42, v49, v56, v63;
    uint64_t v8, v15, v22, v29, v36, v43, v50, v57, v64;
    uint128_t v9, v16, v23, v30, v37, v44, v51, v58, v65;
    void *v10, *v11, *v17, *v18, *v24, *v25, *v31, *v32, *v38, *v39, *v45, *v46, *v52, *v53, *v59, *v60,
        *v66, *v67;

    v1 = *(uint32_u *)&g_14aa31c3c;
    v2 = *(uint32_u *)&g_14aa31bf0;
    if (v2 <= v1) {
        v3 = v2;
    } else {
        *(uint32_u *)&g_14aa31bf0 = v1;
        v3 = v1;
    }
    v4 = (float)(int64_t)(uint64_t)(v1 - v3);
    if (*(uint8_t *)&g_14aa31a80 == 0) {
        v5 = v4 * *(float_u *)&g_14aa31a78;
        v6 = v5 * 4294967300.0f;
        v7 = f32_to_i64_trunc(v6);
        v8 = ((f32_to_i64_trunc(v6 - 9.223372e18f) & (v7 >> 63)) | v7) + *(uint64_u *)&g_14aa31a68;
        *(uint64_u *)&g_14aa31a68 = v8;
        v9 = v_fsub64x2(v_shuffle32x4((uint128_t)v8, 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
        *(uint32_u *)&g_14aa31a7c = f64_to_i64_trunc(as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v9, v9, 0, 2), v_shuffle64x2(v9, v9, 1, 3))) * 1.2417634698280722e-9);
        *(float_u *)&g_14aa31a70 = v5 * 5.3333335f;
        if (*(uint8_t *)&g_14aa31a81 == 1) {
            v10 = (void *)sub_144da4590();
            sub_1420ce1d0(v10, 0);
        }
    } else {
        *(uint32_u *)&g_14aa31a70 = 0;
        if (*(uint8_t *)&g_14aa31a81 == 0) {
            v11 = (void *)sub_144da4590();
            sub_1414e7dd0(v11, 0);
        }
    }
    if (*(uint8_t *)&g_14aa31aa0 == 0) {
        v12 = v4 * *(float_u *)&g_14aa31a98;
        v13 = v12 * 4294967300.0f;
        v14 = f32_to_i64_trunc(v13);
        v15 = ((f32_to_i64_trunc(v13 - 9.223372e18f) & (v14 >> 63)) | v14) + *(uint64_u *)&g_14aa31a88;
        *(uint64_u *)&g_14aa31a88 = v15;
        v16 = v_fsub64x2(v_shuffle32x4((uint128_t)v15, 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
        *(uint32_u *)&g_14aa31a9c = f64_to_i64_trunc(as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v16, v16, 0, 2), v_shuffle64x2(v16, v16, 1, 3))) * 1.2417634698280722e-9);
        *(float_u *)&g_14aa31a90 = v12 * 5.3333335f;
        if (*(uint8_t *)&g_14aa31aa1 == 1) {
            v17 = (void *)sub_144da4590();
            sub_1420ce1d0(v17, 1);
        }
    } else {
        *(uint32_u *)&g_14aa31a90 = 0;
        if (*(uint8_t *)&g_14aa31aa1 == 0) {
            v18 = (void *)sub_144da4590();
            sub_1414e7dd0(v18, 1);
        }
    }
    if (*(uint8_t *)&g_14aa31ac0 == 0) {
        v19 = v4 * *(float_u *)&g_14aa31ab8;
        v20 = v19 * 4294967300.0f;
        v21 = f32_to_i64_trunc(v20);
        v22 = ((f32_to_i64_trunc(v20 - 9.223372e18f) & (v21 >> 63)) | v21) + *(uint64_u *)&g_14aa31aa8;
        *(uint64_u *)&g_14aa31aa8 = v22;
        v23 = v_fsub64x2(v_shuffle32x4((uint128_t)v22, 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
        *(uint32_u *)&g_14aa31abc = f64_to_i64_trunc(as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v23, v23, 0, 2), v_shuffle64x2(v23, v23, 1, 3))) * 1.2417634698280722e-9);
        *(float_u *)&g_14aa31ab0 = v19 * 5.3333335f;
        if (*(uint8_t *)&g_14aa31ac1 == 1) {
            v24 = (void *)sub_144da4590();
            sub_1420ce1d0(v24, 2);
        }
    } else {
        *(uint32_u *)&g_14aa31ab0 = 0;
        if (*(uint8_t *)&g_14aa31ac1 == 0) {
            v25 = (void *)sub_144da4590();
            sub_1414e7dd0(v25, 2);
        }
    }
    if (*(uint8_t *)&g_14aa31ae0 == 0) {
        v26 = v4 * *(float_u *)&g_14aa31ad8;
        v27 = v26 * 4294967300.0f;
        v28 = f32_to_i64_trunc(v27);
        v29 = ((f32_to_i64_trunc(v27 - 9.223372e18f) & (v28 >> 63)) | v28) + *(uint64_u *)&g_14aa31ac8;
        *(uint64_u *)&g_14aa31ac8 = v29;
        v30 = v_fsub64x2(v_shuffle32x4((uint128_t)v29, 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
        *(uint32_u *)&g_14aa31adc = f64_to_i64_trunc(as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v30, v30, 0, 2), v_shuffle64x2(v30, v30, 1, 3))) * 1.2417634698280722e-9);
        *(float_u *)&g_14aa31ad0 = v26 * 5.3333335f;
        if (*(uint8_t *)&g_14aa31ae1 == 1) {
            v31 = (void *)sub_144da4590();
            sub_1420ce1d0(v31, 3);
        }
    } else {
        *(uint32_u *)&g_14aa31ad0 = 0;
        if (*(uint8_t *)&g_14aa31ae1 == 0) {
            v32 = (void *)sub_144da4590();
            sub_1414e7dd0(v32, 3);
        }
    }
    if (*(uint8_t *)&g_14aa31b00 == 0) {
        v33 = v4 * *(float_u *)&g_14aa31af8;
        v34 = v33 * 4294967300.0f;
        v35 = f32_to_i64_trunc(v34);
        v36 = ((f32_to_i64_trunc(v34 - 9.223372e18f) & (v35 >> 63)) | v35) + *(uint64_u *)&g_14aa31ae8;
        *(uint64_u *)&g_14aa31ae8 = v36;
        v37 = v_fsub64x2(v_shuffle32x4((uint128_t)v36, 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
        *(uint32_u *)&g_14aa31afc = f64_to_i64_trunc(as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v37, v37, 0, 2), v_shuffle64x2(v37, v37, 1, 3))) * 1.2417634698280722e-9);
        *(float_u *)&g_14aa31af0 = v33 * 5.3333335f;
        if (*(uint8_t *)&g_14aa31b01 == 1) {
            v38 = (void *)sub_144da4590();
            sub_1420ce1d0(v38, 4);
        }
    } else {
        *(uint32_u *)&g_14aa31af0 = 0;
        if (*(uint8_t *)&g_14aa31b01 == 0) {
            v39 = (void *)sub_144da4590();
            sub_1414e7dd0(v39, 4);
        }
    }
    if (*(uint8_t *)&g_14aa31b20 == 0) {
        v40 = v4 * *(float_u *)&g_14aa31b18;
        v41 = v40 * 4294967300.0f;
        v42 = f32_to_i64_trunc(v41);
        v43 = ((f32_to_i64_trunc(v41 - 9.223372e18f) & (v42 >> 63)) | v42) + *(uint64_u *)&g_14aa31b08;
        *(uint64_u *)&g_14aa31b08 = v43;
        v44 = v_fsub64x2(v_shuffle32x4((uint128_t)v43, 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
        *(uint32_u *)&g_14aa31b1c = f64_to_i64_trunc(as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v44, v44, 0, 2), v_shuffle64x2(v44, v44, 1, 3))) * 1.2417634698280722e-9);
        *(float_u *)&g_14aa31b10 = v40 * 5.3333335f;
        if (*(uint8_t *)&g_14aa31b21 == 1) {
            v45 = (void *)sub_144da4590();
            sub_1420ce1d0(v45, 5);
        }
    } else {
        *(uint32_u *)&g_14aa31b10 = 0;
        if (*(uint8_t *)&g_14aa31b21 == 0) {
            v46 = (void *)sub_144da4590();
            sub_1414e7dd0(v46, 5);
        }
    }
    if (*(uint8_t *)&g_14aa31b40 == 0) {
        v47 = v4 * *(float_u *)&g_14aa31b38;
        v48 = v47 * 4294967300.0f;
        v49 = f32_to_i64_trunc(v48);
        v50 = ((f32_to_i64_trunc(v48 - 9.223372e18f) & (v49 >> 63)) | v49) + *(uint64_u *)&g_14aa31b28;
        *(uint64_u *)&g_14aa31b28 = v50;
        v51 = v_fsub64x2(v_shuffle32x4((uint128_t)v50, 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
        *(uint32_u *)&g_14aa31b3c = f64_to_i64_trunc(as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v51, v51, 0, 2), v_shuffle64x2(v51, v51, 1, 3))) * 1.2417634698280722e-9);
        *(float_u *)&g_14aa31b30 = v47 * 5.3333335f;
        if (*(uint8_t *)&g_14aa31b41 == 1) {
            v52 = (void *)sub_144da4590();
            sub_1420ce1d0(v52, 6);
        }
    } else {
        *(uint32_u *)&g_14aa31b30 = 0;
        if (*(uint8_t *)&g_14aa31b41 == 0) {
            v53 = (void *)sub_144da4590();
            sub_1414e7dd0(v53, 6);
        }
    }
    if (*(uint8_t *)&g_14aa31b60 == 0) {
        v54 = v4 * *(float_u *)&g_14aa31b58;
        v55 = v54 * 4294967300.0f;
        v56 = f32_to_i64_trunc(v55);
        v57 = ((f32_to_i64_trunc(v55 - 9.223372e18f) & (v56 >> 63)) | v56) + *(uint64_u *)&g_14aa31b48;
        *(uint64_u *)&g_14aa31b48 = v57;
        v58 = v_fsub64x2(v_shuffle32x4((uint128_t)v57, 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
        *(uint32_u *)&g_14aa31b5c = f64_to_i64_trunc(as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v58, v58, 0, 2), v_shuffle64x2(v58, v58, 1, 3))) * 1.2417634698280722e-9);
        *(float_u *)&g_14aa31b50 = v54 * 5.3333335f;
        if (*(uint8_t *)&g_14aa31b61 == 1) {
            v59 = (void *)sub_144da4590();
            sub_1420ce1d0(v59, 7);
        }
    } else {
        *(uint32_u *)&g_14aa31b50 = 0;
        if (*(uint8_t *)&g_14aa31b61 == 0) {
            v60 = (void *)sub_144da4590();
            sub_1414e7dd0(v60, 7);
        }
    }
    if (*(uint8_t *)&g_14aa31b80 == 0) {
        v61 = v4 * *(float_u *)&g_14aa31b78;
        v62 = v61 * 4294967300.0f;
        v63 = f32_to_i64_trunc(v62);
        v64 = ((f32_to_i64_trunc(v62 - 9.223372e18f) & (v63 >> 63)) | v63) + *(uint64_u *)&g_14aa31b68;
        *(uint64_u *)&g_14aa31b68 = v64;
        v65 = v_fsub64x2(v_shuffle32x4((uint128_t)v64, 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
        *(uint32_u *)&g_14aa31b7c = f64_to_i64_trunc(as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v65, v65, 0, 2), v_shuffle64x2(v65, v65, 1, 3))) * 1.2417634698280722e-9);
        *(float_u *)&g_14aa31b70 = v61 * 5.3333335f;
        if (*(uint8_t *)&g_14aa31b81 == 1) {
            v66 = (void *)sub_144da4590();
            sub_1420ce1d0(v66, 8);
        }
    } else {
        *(uint32_u *)&g_14aa31b70 = 0;
        if (*(uint8_t *)&g_14aa31b81 == 0) {
            v67 = (void *)sub_144da4590();
            sub_1414e7dd0(v67, 8);
        }
    }
    *(uint32_u *)&g_14aa31bf0 = v1;
    return;
}

uint64_t sub_14043d4c0(struct s_14043d4c0_0 *a1)
{
    uint64_t r15;
    uint32_t v1, v4, v22, v24, v47;
    uint64_t v2, v3, v5, v6, v8, v9, v13, v14, v15, v17, v21, v23, v25, v29, v30, v35, v51, v54;
    uint32_t v7, v10, v12, v31, v34;
    void *v11, *v28, *v33, *v39, *v41, *v68, *v69;
    uint8_t v16, v63, v67;
    struct s_14043d4c0_32 *v18;
    uint128_t v19, v26, v27, v37, v40, v42, v43, v46, v52, v56;
    struct s_14043d4c0_33 *v20, *v38, *v66;
    struct s_14043d4c0_34 *v32, *v36, *v49, *v59, *v62, *v65;
    float v44, v45, v50, v53, v57, v58, v60;
    bool v48;
    struct s_14043d4c0_35 *v55;
    int64_t v61;
    struct s_14043d4c0_36 *v64;
    uint8_t local_818[32];
    uint128_t local_7f8;
    uint128_t local_7e8;
    uint8_t local_7d8[772];
    uint8_t local_4c0[1028];

    memset(local_4c0, 0, 1028);
    v1 = a1->f0x400_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            v4 = *(uint32_u *)&local_4c0[1024];
            v5 = *(uint64_u *)(((char *)((void *)a1)) + v3 + 512);
            v6 = (uint64_t)local_818 + ((int64_t)v4 << 4) + 856;
            *(uint32_u *)&local_4c0[1024] = v4 + 1;
            *(uint64_u *)v6 = v5;
            sub_14043dc60(((struct s_14043dc60_0 *)(v6)));
            v3 = v3 + 8;
        } while ((uint64_t)((int64_t)v1 << 3) != v3);
        v2 = *(int32_u *)&local_4c0[1024];
    }
    sub_14043ddf0(((struct s_14043ddf0_0 *)(local_4c0)), ((struct s_140004550_0 *)(local_818 + (v2 << 4) + 856)), v2);
    *(v256_u *)&local_7d8[44] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_7d8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[140] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[236] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[304] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[332] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[368] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[428] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[496] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[524] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[620] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[560] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[688] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_7d8[716] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_7d8[768] = 0;
    *(uint128_t *)&local_7d8[752] = 0;
    v7 = a1->f0x414_32;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = 0;
        v8 = 0;
        v10 = 0;
        for (;;) {
            v11 = ((char *)((void *)a1)) + v9;
            if (*(uint32_u *)(((char *)(v11)) + 4) != 0) {
                v12 = v8 + 1;
                *(uint32_u *)&local_7d8[768] = v12;
                v13 = (uint64_t)local_818 + (int64_t)(int32_t)v8 * 96;
                *(uint128_t *)(v13 + 144) = *(uint128_t *)(((char *)(v11)) + 16);
                *(ptr_u *)(v13 + 64) = v11;
                v10 = v10 + 1;
                v8 = v12;
            }
            if (__builtin_expect(!!(((v9 != 448) & (v10 < v7)) != 0), 0)) {
                v9 = v9 + 64;
            } else {
                break;
            }
        }
    }
    if (*(int32_u *)&local_4c0[1024] < 1) {
        v14 = v7;
    } else {
        v15 = (r15 & 0xffffffffffffff00) | 1;
        for (;;) {
            v16 = v15 - 1;
            v17 = (uint64_t)local_818 + ((uint32_t)v16 << 4) + 856;
            v18 = ((struct s_140110880_33 *)(*(ptr_u *)v17));
            sub_14043db20(v18->f0x7e_8, v18->f0xd6_16, &local_7e8);
            v19 = local_7e8;
            v20 = (struct s_14043d4c0_33 *)a1->f0x408_64;
            local_7f8 = v19;
            v21 = sub_14043dba0(local_7d8, &local_7f8, v20);
            if (v21 == 0) {
                v22 = *(uint32_u *)&local_7d8[768];
                if (v22 == 8) {
                    *(uint8_t *)(*(uint64_u *)v17 + 441) = 0;
                    goto continue_b13;
                }
                *(uint32_u *)&local_7d8[768] = v22 + 1;
                v21 = (uint64_t)local_818 + (int64_t)v22 * 96 + 64;
            }
            v23 = v21 + 72;
            v24 = *(uint32_u *)v23;
            *(uint32_u *)v23 = v24 + 1;
            *(uint8_t *)(v21 + v24 + 8) = v16;
            v25 = v21 + 80;
            v26 = *(uint128_t *)v25;
            v27 = (uint128_t)as_u32(1.0f / (float)*(int32_u *)v23);
            *(uint128_t *)v25 = v_fmuladd32x4(v_fsub32x4(v19, v26), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v26);
        continue_b13:
            if (*(int32_u *)&local_4c0[1024] > (uint8_t)v15) {
                v15 = (v15 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v15 + 1);
            } else {
                break;
            }
        }
        v8 = *(uint32_u *)&local_7d8[768];
        v14 = (uint8_t)v15;
    }
    if ((uint32_t)v8 == 0) {
        return v14;
    }
    v28 = ((char *)((void *)a1)) + 1048;
    v29 = (uint64_t)local_7d8;
    for (;;) {
        v30 = v29 + 72;
        v31 = *(uint32_u *)v30;
        v32 = ((struct s_14043d4c0_34 *)(*(ptr_u *)v29));
        if (__builtin_expect(!!(v31 == 0), 1)) {
            if (__builtin_expect(!!(v32 == NULL), 1)) {
                v14 = v31;
            } else {
                if (v32->f0x0_8 == 1) {
                    v33 = *(ptr_u *)&g_14aa283c0;
                    v14 = VCALL(v33, 3)(v33, v32);
                    v32 = ((struct s_14043d4c0_34 *)(*(ptr_u *)v29));
                } else {
                    v14 = v31;
                }
                sub_14043eac0(a1, v32);
            }
        } else {
            if (v32 == NULL) {
                v32 = (struct s_14043d4c0_34 *)sub_14043e990(a1);
                *(ptr_u *)v29 = v32;
                if (v32 == NULL) {
                    v14 = (uint64_t)v32;
                    goto L_b32;
                }
                v34 = *(uint32_u *)v30;
            } else {
                v34 = v31;
            }
            v32->f0x30_32 = v34;
            v35 = v29 + 80;
            *(uint128_t *)(((char *)((void *)v32)) + 16) = *(uint128_t *)v35;
            v36 = ((struct s_14043d4c0_34 *)(*(ptr_u *)v29));
            v37 = *(uint128_t *)v35;
            v38 = (struct s_14043d4c0_33 *)a1->f0x408_64;
            v39 = ((char *)((void *)v36)) + 16;
            v40 = v_fsub32x4(v37, *(uint128_u *)v39);
            v41 = ((char *)((void *)v36)) + 32;
            v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
            v45 = as_f32(rsqrtss(as_u32(v44)));
            if (!(v38->f0x5_f32 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v44) & as_u32(f32_fma(f32_fma(-0.5f, v45 * v45 * v44, 0.5f), v45, v45) * v44)))) {
                *(uint128_t *)v41 = *(uint128_t *)v39;
            } else {
                v46 = v38->f0x21_32;
                *(uint128_t *)v41 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v41, v37), v_shuffle32x4(v46, v46, 0, 0, 0, 0), v37);
            }
            v47 = *(uint32_u *)v30;
            v48 = v47 < 1;
            if (v48) {
                v49 = ((struct s_14043d4c0_34 *)(*(ptr_u *)v29));
                v50 = 0.0f / (float)v47;
                v49->f0x38_f32 = v50;
                v49->f0x34_32 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(v28)), v50);
            } else {
                v51 = 0;
                v52 = 0;
                v53 = 0.0f;
                for (;;) {
                    v54 = (uint64_t)local_818 + ((uint32_t)*(uint8_t *)(v29 + v51 + 8) << 4);
                    v55 = ((struct s_140110880_33 *)(*(ptr_u *)(v54 + 856)));
                    ((void (*)(FD_ANYARGS))sub_14043db60)(v55->f0x7e_8, v55->f0xd6_16,   &v56);
                    v57 = as_f32((uint32_t)v52) + *(float_u *)(v54 + 864);
                    v58 = v53 + as_f32((uint32_t)v56);
                    v51 = v51 + 1;
                    if ((uint64_t)v47 != v51) {
                        v52 = insert128(v52, as_u32(v57), 0, 32);
                        v53 = v58;
                    } else {
                        break;
                    }
                }
                v59 = ((struct s_14043d4c0_34 *)(*(ptr_u *)v29));
                v60 = 1.0f / (float)v47;
                v59->f0x38_f32 = v58 * v60;
                v59->f0x34_32 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(v28)), insert128(v52, as_u32(v57 * v60), 0, 32));
                if (!v48) {
                    v61 = 0;
                    do {
                        v62 = ((struct s_14043d4c0_34 *)(*(ptr_u *)v29));
                        if (v62 == NULL) {
                            v63 = 0;
                        } else {
                            v63 = v61 < *(int32_u *)(a1->f0x408_64 + 9);
                        }
                        v64 = ((struct s_14043d4c0_36 *)(*(ptr_u *)(local_818 + ((uint32_t)*(uint8_t *)(v29 + v61 + 8) << 4) + 856)));
                        v64->f0x1b9_8 = v63;
                        v64->f0x1b4_32 = v62->f0x34_32;
                        v64->f0x1b0_32 = v62->f0x30_32;
                        VCALL(v64, 3)(v64, 0x3c41ec92, insert128(__clobbered_xmm4, as_u32((float)(int32_t)v61), 0, 32));
                        v61 = v61 + 1;
                    } while (v61 < *(int32_u *)v30);
                }
            }
            v14 = sub_144e66270(*(uint32_u *)(a1->f0x408_64 + 17));
            if ((uint32_t)v14 != 0) {
                v65 = ((struct s_14043d4c0_34 *)(*(ptr_u *)v29));
                v66 = (struct s_14043d4c0_33 *)a1->f0x408_64;
                v67 = v65->f0x0_8;
                v14 = (v14 & 0xffffffffffffff00) | v67;
                if (v65->f0x30_32 >= v66->f0xd_32) {
                    if (v67 == 0) {
                        v68 = *(ptr_u *)&g_14aa283c0;
                        v14 = VCALL(v68, 2)(v68, v65, v66);
                    }
                } else if (v67 != 0) {
                    v69 = *(ptr_u *)&g_14aa283c0;
                    v14 = VCALL(v69, 3)(v69, v65, v66);
                }
            }
        }
    L_b32:
        v29 = v29 + 96;
        if (v29 == (uint64_t)local_818 + (int64_t)(int32_t)v8 * 96 + 64) break;
    }
    return v14;
}

void sub_14043db20(uint8_t a1, uint16_t a2, void *a3)
{
    void *v1;

    if (a2 != 0xffff) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1 * 0x8ad0 + 0x8ac0);
        if (v1 != NULL) {
            sub_145272b00(((char *)(v1)) + a2 * *(uint32_u *)&g_14ab73a8c, a3); return;
        }
    }
    return;
}

void sub_14043db60(uint8_t a1, uint16_t a2)
{
    void *v1;

    if (a2 != 0xffff) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1 * 0x8ad0 + 0x8ac0);
        if (v1 != NULL) {
            sub_14526a630(((char *)(v1)) + a2 * *(uint32_u *)&g_14ab73a8c); return;
        }
    }
    return;
}

uint64_t sub_14043dba0(void *a1, void *a2, struct s_14043dba0_2 *a3)
{
    int32_t v1;
    uint128_t v2, v5, v6, v7;
    float v3, v8, v9;
    uint64_t v4;

    v1 = *(uint32_u *)(((char *)(a1)) + 768);
    if (v1 != 0) {
        v2 = *(uint128_t *)a2;
        v3 = a3->f0x5_f32;
        v4 = ((int64_t)v1 << 5) + ((int64_t)v1 << 6);
        do {
            v5 = v_fsub32x4(v2, *(uint128_u *)(((char *)(a1)) + 80));
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            if (v3 > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * v8, 0.5f), v9, v9) * v8))) {
                return (uint64_t)a1;
            }
            a1 = ((char *)(a1)) + 96;
            v4 = v4 - 96;
        } while (v4 != 0);
    }
    a1 = NULL;
    return (uint64_t)a1;
}

float sub_14043dc60(struct s_14043dc60_0 *a1)
{
    struct s_14043dc60_32 *v1;
    uint16_t v2;
    struct s_14043dc60_0 *v3;
    void *v4, *v9;
    float v5, v6, v7, v8;
    uint8_t local_28[16];

    v1 = (struct s_14043dc60_32 *)a1->f0x0_64;
    v2 = v1->f0xd6_16;
    if (v2 != 0xffff) {
        v3 = ((struct s_14043dc60_0 *)(*(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v1->f0x7e_8 * 0x8ad0 + 0x8ac0)));
        if (v3 != NULL) {
            v4 = ((char *)((void *)v3)) + *(uint32_u *)&g_14ab73a8c * v2;
            v5 = *(float_u *)(g_14764e2fc + ((uint64_t)*(uint8_t *)&g_14764e308 << 2)) * *(float_u *)(((char *)(v4)) + 708);
            a1->f0xc_f32 = v5;
            if ((*(uint8_t *)(((char *)(v4)) + 792) & 1) != 0) {
                v6 = *(float_u *)(((char *)(v4)) + 680);
                a1->f0x8_f32 = v6;
                v7 = v5;
                v8 = v7 + v6;
                a1->f0xc_f32 = v8;
                return v8;
            }
        }
    }
    v9 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
    sub_14043db20(v1->f0x7e_8, v2, local_28);
    v6 = as_f32((uint32_t)sub_14043dd30(v9, local_28));
    a1->f0x8_f32 = v6;
    v7 = a1->f0xc_f32;
    v8 = v7 + v6;
    a1->f0xc_f32 = v8;
    return v8;
}

float sub_14043dd30(void *a1, void *a2)
{
    struct s_14043dd30_32 *v1;
    uint32_t v2, v3, v6;
    uint128_t v4, v7;
    struct s_14043dd30_33 *v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14043dd30_32 *)sub_144db2b70(a1, 0);
    if (!(v1->f0x1080_f32 > 1e-5f)) {
        v2 = 0x7f7fffff;
    } else {
        local_58 = *(uint128_t *)a2;
        v3 = v1->f0x150_32;
        local_38 = *(uint128_t *)(((char *)((void *)v1)) + 80);
        v4 = sub_144db2bd0(&local_38, v3, &local_58);
        v2 = as_u32(f32_min_x86(as_f32((uint32_t)v4), 3.4028235e38f));
    }
    v5 = (struct s_14043dd30_33 *)sub_144db2b70(a1, 1);
    if (v5->f0x1080_f32 > 1e-5f) {
        local_58 = *(uint128_t *)a2;
        v6 = v5->f0x150_32;
        local_48 = *(uint128_t *)(((char *)((void *)v5)) + 80);
        v7 = sub_144db2bd0(&local_48, v6, &local_58);
        v2 = as_u32(f32_min_x86(as_f32((uint32_t)v7), as_f32(v2)));
    }
    return as_f32(v2);
}

void sub_14043ddf0(struct s_14043ddf0_0 *a1, struct s_14043ddf0_1 *a2, uint64_t a3)
{
    int64_t v1, v4, v6, v11, v12, v23, v25, v35, v36, v40, v41, v45;
    struct s_14043ddf0_1 *v2, *v16, *v30, *v34, *v55, *v58, *v61, *v62;
    int64_t v3, v5, v9, v10, v13, v18, v19, v20, v21, v22, v24, v26, v31;
    void *v7, *v14, *v15, *v27, *v28, *v29, *v37, *v38, *v43, *v44, *v46, *v47, *v48, *v50, *v66;
    float v8, v17, v32, v33, v39, v42, v49, v51, v52, v56, v57, v59, v60, v65;
    struct s_14043ddf0_0 *v53, *v54, *v63, *v64, *v67, *v68, *v69;
    uint8_t local_68[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((char *)((void *)a1)) + (v6 << 4);
                    *(uint32_u *)&local_68[8] = *(uint32_u *)(((char *)(v7)) + 8);
                    *(uint64_u *)local_68 = *(uint64_u *)v7;
                    v8 = *(float_u *)(((char *)(v7)) + 12);
                    if (__builtin_expect(!!(v3 > v5), 0)) {
                        v9 = v6;
                    } else {
                        v10 = v6;
                        do {
                            v11 = v10 << 1;
                            v9 = v11 + 1;
                            v12 = v11 + 2;
                            if (__builtin_expect(!!(!(*(float_u *)(((char *)((void *)a1)) + (v9 << 4) + 12) > *(float_u *)(((char *)((void *)a1)) + (v12 << 4) + 12))), 0)) {
                                v9 = v12;
                            }
                            *(uint128_u *)(((char *)((void *)a1)) + (v10 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v9 << 4));
                            v10 = v9;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v9 == v5) {
                        *(uint128_u *)(((char *)((void *)a1)) + (v5 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v4 << 4));
                        v9 = v4;
                    }
                    if (__builtin_expect(!!(v9 >= v3), 1)) {
                        for (;;) {
                            v13 = (v9 - 1) >> 1;
                            v14 = ((char *)((void *)a1)) + (v13 << 4);
                            if (!(v8 > *(float_u *)(((char *)(v14)) + 12))) break;
                            *(uint128_u *)(((char *)((void *)a1)) + (v9 << 4)) = *(uint128_u *)v14;
                            if (v13 < v3) {
                                v9 = v13;
                                goto continue_b89;
                            }
                            v9 = v13;
                        }
                    }
                continue_b89:
                    v15 = ((char *)((void *)a1)) + (v9 << 4);
                    *(uint32_u *)(((char *)(v15)) + 8) = *(uint32_u *)&local_68[8];
                    *(uint64_u *)v15 = *(uint64_u *)local_68;
                    *(float_u *)(((char *)(v15)) + 12) = v8;
                    if (__builtin_expect(!!(v3 > 1), 0)) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                do {
                    *(uint32_u *)&local_68[8] = *(uint32_u *)(((char *)((void *)a2)) - 8);
                    v16 = ((struct s_140004550_0 *)(((char *)((void *)a2)) - 16));
                    *(uint64_u *)local_68 = *(uint64_u *)v16;
                    v17 = *(float_u *)(((char *)((void *)a2)) - 4);
                    *(uint128_u *)v16 = *(uint128_u *)a1;
                    v18 = (uint64_t)v16 - (uint64_t)a1;
                    v19 = (v18 >> 4) - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = v22 << 1;
                            v21 = v23 + 1;
                            v24 = v23 + 2;
                            if (!(*(float_u *)(((char *)((void *)a1)) + (v21 << 4) + 12) > *(float_u *)(((char *)((void *)a1)) + (v24 << 4) + 12))) {
                                v21 = v24;
                            }
                            *(uint128_u *)(((char *)((void *)a1)) + (v22 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v21 << 4));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v18 & 0x10) == 0 && v21 == v20) {
                        *(uint128_u *)(((char *)((void *)a1)) + (v20 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v19 << 4));
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b107;
                    for (;;) {
                        v25 = v21 - 1;
                        v26 = v25 >> 1;
                        v27 = ((char *)((void *)a1)) + (v26 << 4);
                        if (!(v17 > *(float_u *)(((char *)(v27)) + 12))) break;
                        *(uint128_u *)(((char *)((void *)a1)) + (v21 << 4)) = *(uint128_u *)v27;
                        if (v25 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v26;
                    }
                continue_b107:
                    v28 = ((char *)((void *)a1)) + (v21 << 4);
                    *(uint32_u *)(((char *)(v28)) + 8) = *(uint32_u *)&local_68[8];
                    *(uint64_u *)v28 = *(uint64_u *)local_68;
                    *(float_u *)(((char *)(v28)) + 12) = v17;
                    a2 = v16;
                } while (v18 > 16);
                return;
            }
            v29 = ((char *)((void *)a2)) - 16;
            v30 = ((struct s_140004550_0 *)(((char *)((void *)a1)) + (v3 << 4)));
            v31 = (int64_t)((uint64_t)v29 - (uint64_t)a1) >> 4;
            if (__builtin_expect(!!(v31 < 41), 0)) {
                v32 = v30->f0xc_f32;
                if (!(a1->f0xc_f32 > v32)) {
                    v33 = v32;
                } else {
                    *(uint128_t *)local_68 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_68;
                    v33 = v30->f0xc_f32;
                }
                if (!(v33 > *(float_u *)(((char *)((void *)a2)) - 4))) {
                    v34 = v30;
                } else {
                    *(uint128_t *)local_68 = *(uint128_u *)v29;
                    *(uint128_u *)v29 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_t *)local_68;
                    if (a1->f0xc_f32 > v30->f0xc_f32) {
                        *(uint128_t *)local_68 = *(uint128_u *)v30;
                        *(uint128_u *)v30 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_68;
                        v34 = v30;
                    } else {
                        v34 = v30;
                    }
                }
            } else {
                v35 = (uint64_t)(v31 + 1) >> 3;
                v36 = v35 << 4;
                v37 = ((char *)((void *)a1)) + v36;
                v38 = ((char *)(v37)) + 12;
                v39 = *(float_u *)v38;
                if (a1->f0xc_f32 > v39) {
                    *(uint128_t *)local_68 = *(uint128_u *)v37;
                    *(uint128_u *)v37 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_68;
                    v39 = *(float_u *)v38;
                }
                v40 = v35 << 5;
                v41 = v40 + (uint64_t)a1;
                if (v39 > *(float_u *)(v41 + 12)) {
                    *(uint128_t *)local_68 = *(uint128_u *)v41;
                    *(uint128_u *)v41 = *(uint128_u *)v37;
                    *(uint128_u *)v37 = *(uint128_t *)local_68;
                    if (a1->f0xc_f32 > *(float_u *)v38) {
                        *(uint128_t *)local_68 = *(uint128_u *)v37;
                        *(uint128_u *)v37 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_68;
                    }
                }
                v42 = v30->f0xc_f32;
                v43 = ((char *)((void *)v30)) - v36;
                v44 = ((char *)(v43)) + 12;
                if (*(float_u *)v44 > v42) {
                    *(uint128_t *)local_68 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_u *)v43;
                    *(uint128_u *)v43 = *(uint128_t *)local_68;
                    v42 = v30->f0xc_f32;
                }
                v45 = v36 + (uint64_t)v30;
                if (v42 > *(float_u *)(v45 + 12)) {
                    *(uint128_t *)local_68 = *(uint128_u *)v45;
                    *(uint128_u *)v45 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_t *)local_68;
                    if (*(float_u *)v44 > v30->f0xc_f32) {
                        *(uint128_t *)local_68 = *(uint128_u *)v30;
                        *(uint128_u *)v30 = *(uint128_u *)v43;
                        *(uint128_u *)v43 = *(uint128_t *)local_68;
                    }
                }
                v46 = ((char *)(v29)) - v40;
                v47 = ((char *)(v29)) + (-v35 << 4);
                v48 = ((char *)(v47)) + 12;
                v49 = *(float_u *)v48;
                v50 = ((char *)(v46)) + 12;
                if (*(float_u *)v50 > v49) {
                    *(uint128_t *)local_68 = *(uint128_u *)v47;
                    *(uint128_u *)v47 = *(uint128_u *)v46;
                    *(uint128_u *)v46 = *(uint128_t *)local_68;
                    v49 = *(float_u *)v48;
                }
                if (v49 > *(float_u *)(((char *)((void *)a2)) - 4)) {
                    *(uint128_t *)local_68 = *(uint128_u *)v29;
                    *(uint128_u *)v29 = *(uint128_u *)v47;
                    *(uint128_u *)v47 = *(uint128_t *)local_68;
                    if (*(float_u *)v50 > *(float_u *)v48) {
                        *(uint128_t *)local_68 = *(uint128_u *)v47;
                        *(uint128_u *)v47 = *(uint128_u *)v46;
                        *(uint128_u *)v46 = *(uint128_t *)local_68;
                    }
                }
                v51 = v30->f0xc_f32;
                if (!(*(float_u *)v38 > v51)) {
                    v52 = v51;
                } else {
                    *(uint128_t *)local_68 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_u *)v37;
                    *(uint128_u *)v37 = *(uint128_t *)local_68;
                    v52 = v30->f0xc_f32;
                }
                if (!(v52 > *(float_u *)v48)) {
                    v34 = v30;
                } else {
                    *(uint128_t *)local_68 = *(uint128_u *)v47;
                    *(uint128_u *)v47 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_t *)local_68;
                    if (!(*(float_u *)v38 > v30->f0xc_f32)) {
                        v34 = v30;
                    } else {
                        *(uint128_t *)local_68 = *(uint128_u *)v30;
                        *(uint128_u *)v30 = *(uint128_u *)v37;
                        *(uint128_u *)v37 = *(uint128_t *)local_68;
                        v34 = v30;
                    }
                }
            }
            while ((uint64_t)v34 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(((char *)((void *)v34)) - 4), v34->f0xc_f32)) break;
                v34 = ((struct s_140004550_0 *)(((char *)((void *)v34)) - 16));
            }
            v53 = ((struct s_14043ddf0_0 *)(((char *)((void *)v30)) + 16));
            while ((uint64_t)v53 < (uint64_t)a2) {
                if (f32_lessgreater(v53->f0xc_f32, v34->f0xc_f32)) break;
                v53 = ((struct s_14043ddf0_0 *)(((char *)((void *)v53)) + 16));
            }
            v54 = v53;
            v55 = v34;
            for (;;) {
                if ((uint64_t)v53 < (uint64_t)a2) {
                    v56 = v34->f0xc_f32;
                    v57 = v53->f0xc_f32;
                    if (!(v57 > v56)) {
                        if (v56 > v57) goto L_b48;
                        if (v53 != v54) {
                            *(uint128_t *)local_68 = *(uint128_u *)v54;
                            *(uint128_u *)v54 = *(uint128_u *)v53;
                            *(uint128_u *)v53 = *(uint128_t *)local_68;
                        }
                        v54 = ((struct s_14043ddf0_0 *)(((char *)((void *)v54)) + 16));
                    }
                    v53 = ((struct s_14043ddf0_0 *)(((char *)((void *)v53)) + 16));
                    continue;
                }
            L_b48:
                if ((uint64_t)v55 <= (uint64_t)a1) {
                    v58 = v55;
                } else {
                    do {
                        v59 = v34->f0xc_f32;
                        v58 = ((struct s_140004550_0 *)(((char *)((void *)v55)) - 16));
                        v60 = *(float_u *)(((char *)((void *)v55)) - 4);
                        if (__builtin_expect(!!(!(v59 > v60)), 0)) {
                            if (v60 > v59) {
                                v58 = v55;
                                goto L_b57;
                            }
                            v61 = ((struct s_140004550_0 *)(((char *)((void *)v34)) - 16));
                            if (v55 == v34) {
                                v34 = v61;
                            } else {
                                *(uint128_t *)local_68 = *(uint128_u *)v61;
                                *(uint128_u *)v61 = *(uint128_u *)v58;
                                *(uint128_u *)v58 = *(uint128_t *)local_68;
                                v34 = v61;
                            }
                        }
                        v55 = v58;
                    } while ((uint64_t)v55 > (uint64_t)a1);
                }
            L_b57:
                if ((void *)v53 == a2 && (void *)v58 == a1) break;
                if ((void *)v58 == a1) {
                    if (v54 != v53) {
                        *(uint128_t *)local_68 = *(uint128_u *)v34;
                        *(uint128_u *)v34 = *(uint128_u *)v54;
                        *(uint128_u *)v54 = *(uint128_t *)local_68;
                    }
                    *(uint128_t *)local_68 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = *(uint128_u *)v53;
                    *(uint128_u *)v53 = *(uint128_t *)local_68;
                    v53 = ((struct s_14043ddf0_0 *)(((char *)((void *)v53)) + 16));
                    v34 = ((struct s_140004550_0 *)(((char *)((void *)v34)) + 16));
                    v54 = ((struct s_14043ddf0_0 *)(((char *)((void *)v54)) + 16));
                    v55 = v58;
                } else {
                    v55 = ((struct s_140004550_0 *)(((char *)((void *)v58)) - 16));
                    if ((void *)v53 == a2) {
                        v62 = ((struct s_140004550_0 *)(((char *)((void *)v34)) - 16));
                        if (v58 != v34) {
                            *(uint128_t *)local_68 = *(uint128_u *)v55;
                            *(uint128_u *)v55 = *(uint128_u *)v62;
                            *(uint128_u *)v62 = *(uint128_t *)local_68;
                        }
                        *(uint128_t *)local_68 = *(uint128_u *)v62;
                        v54 = ((struct s_14043ddf0_0 *)(((char *)((void *)v54)) - 16));
                        *(uint128_u *)v62 = *(uint128_u *)v54;
                        *(uint128_u *)v54 = *(uint128_t *)local_68;
                        v34 = v62;
                    } else {
                        *(uint128_t *)local_68 = *(uint128_u *)v53;
                        *(uint128_u *)v53 = *(uint128_u *)v55;
                        *(uint128_u *)v55 = *(uint128_t *)local_68;
                        v53 = ((struct s_14043ddf0_0 *)(((char *)((void *)v53)) + 16));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v34 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v54)) {
                sub_14043ddf0(v54, a2, a3);
                v2 = v34;
                a2 = v34;
                v54 = a1;
            } else {
                sub_14043ddf0(a1, v34, a3);
                v2 = a2;
                a1 = v54;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 513) {
                a1 = v54;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    v63 = ((struct s_14043ddf0_0 *)(((char *)((void *)a1)) + 16));
    if ((void *)v63 == a2) {
        return;
    }
    v64 = a1;
    for (;;) {
        *(uint32_u *)&local_68[8] = v63->f0x8_32;
        *(uint64_u *)local_68 = v63->f0x0_64;
        v65 = v64->f0x1c_f32;
        if (a1->f0xc_f32 > v65) {
            sub_140301860(a1, v63, ((char *)((void *)v64)) + 32);
            a1->f0x8_32 = *(uint32_u *)&local_68[8];
            a1->f0x0_64 = *(uint64_u *)local_68;
            v66 = ((char *)((void *)a1)) + 12;
        } else {
            if (!(*(float_u *)(((char *)((void *)v63)) - 4) > v65)) {
                v67 = v63;
            } else {
                v68 = v63;
                for (;;) {
                    v67 = ((struct s_14043ddf0_0 *)(((char *)((void *)v68)) - 16));
                    *(uint128_u *)v68 = *(uint128_u *)v67;
                    if (*(float_u *)(((char *)((void *)v68)) - 20) > v65) {
                        v68 = v67;
                    } else {
                        break;
                    }
                }
            }
            v67->f0x8_32 = *(uint32_u *)&local_68[8];
            v67->f0x0_64 = *(uint64_u *)local_68;
            v66 = ((char *)((void *)v67)) + 12;
        }
        *(float_u *)v66 = v65;
        v69 = ((struct s_14043ddf0_0 *)(((char *)((void *)v63)) + 16));
        if ((void *)v69 == a2) {
            return;
        }
        v64 = v63;
        v63 = v69;
    }
}

void *sub_14043e6e0(uint32_t a1)
{
    int32_t v1;

    v1 = (uint32_t)sub_14043e710(a1);
    return (void *)(uint64_t)(v1 != -1 ? (int64_t)v1 * 1104 + 5547131856 : 0);
}

int32_t sub_14043e710(uint32_t a1)
{
    return sub_14043ebd0(a1);
}

void sub_14043e720(struct s_14043e720_0 *a1, struct s_14043e720_1 *a2)
{
    int32_t v1;

    v1 = a1->f0x400_32;
    if (__builtin_expect(!!(v1 == 64), 0)) {
        a2->f0x1b8_8 = 0;
        return;
    }
    a1->f0x400_32 = v1 + 1;
    *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 3) + 512) = a2;
    return;
}

void sub_14043e750(struct s_14043e750_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v5, v7;
    int64_t v2, v3, v6, v9, v10, v12, v13, v16;
    struct s_14043e750_37 *v4;
    uint32_t v8;
    uint128_t v11, v15, v19, v21;
    v256_t v14, v17, v18, v20;
    uint8_t local_468[40];
    uint8_t local_440[1028];

    v1 = a1->f0x400_32;
    if (__builtin_expect(!!(v1 > *(int32_u *)(a1->f0x408_64 + 9)), 0)) {
        memset(local_440, 0, 1028);
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = 0;
            do {
                v4 = ((struct s_14043d4c0_37 *)(*(ptr_u *)(((char *)((void *)a1)) + v3 + 512)));
                v4->f0x1b9_8 = 0;
                v5 = *(uint32_u *)&local_440[1024];
                v6 = (uint64_t)local_468 + ((int64_t)v5 << 4) + 40;
                *(uint32_u *)&local_440[1024] = v5 + 1;
                *(ptr_u *)v6 = v4;
                sub_14043dc60(((struct s_14043dc60_0 *)(v6)));
                v3 = v3 + 8;
            } while ((uint64_t)((int64_t)v1 << 3) != v3);
            v2 = *(int32_u *)&local_440[1024];
        }
        sub_14043f180(((struct s_14043ddf0_0 *)(local_440)), ((struct s_140004550_0 *)(local_468 + (v2 << 4) + 40)), v2);
        v7 = *(uint32_u *)&local_440[1024];
        if (v7 == 0) {
            return;
        }
        v8 = *(uint32_u *)(a1->f0x408_64 + 9) + 1;
        v9 = 0;
        do {
            if (v8 == 1) {
                return;
            }
            v10 = v9 + 16;
            *(uint8_t *)(*(uint64_u *)(local_468 + v9 + 40) + 441) = 1;
            v8 = v8 - 1;
            v9 = v10;
        } while ((uint64_t)((int64_t)v7 << 4) != v9);
    } else {
        if (v1 == 0) {
            return;
        }
        v11 = v_eq32x4(a4, a4);
        v12 = (int64_t)v1 + 2305843009213693951;
        v13 = v12 & 0x1fffffffffffffff;
        v14 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
        v15 = trunc128_256(v14) | u128(0x8000000000000000, 0x8000000000000000);
        v16 = 0;
        do {
            v17 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v17) ^ u128(0x8000000000000000, 0x8000000000000000), v15) & 1) != 0) {
                *(uint8_t *)(*(uint64_u *)(((char *)((void *)a1)) + (v16 << 3) + 512) + 441) = 1;
            }
            v18 = or256(v17, v256(0x3, 0x2, 0x1, 0x0));
            v19 = v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v15);
            if (((uint8_t)((v_shuffle32x4(v19, v19, 2, 2, 2, 2) ^ v11) >> 32) & 1) != 0) {
                *(uint8_t *)(*(uint64_u *)(((char *)((void *)a1)) + (v16 << 3) + 520) + 441) = 1;
            }
            v20 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), or256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v21 = extract64_256(v20, 128);
            if (((uint8_t)((v_shuffle64x2(v21, v21, 0, 0) ^ v11) >> 64) & 1) != 0) {
                *(uint8_t *)(*(uint64_u *)(((char *)((void *)a1)) + (v16 << 3) + 528) + 441) = 1;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v20, 128), extract128_256(v20, 128), 2, 2, 2, 2) ^ v11) >> 96) & 1) != 0) {
                *(uint8_t *)(*(uint64_u *)(((char *)((void *)a1)) + (v16 << 3) + 536) + 441) = 1;
            }
            v16 = v16 + 4;
        } while (v13 - ((uint32_t)v12 & 3) + 4 != v16);
    }
    return;
}

struct s_14043e990_16 *sub_14043e990(struct s_14043e990_0 *a1)
{
    struct s_14043e990_16 *v1;

    v1 = (struct s_14043e990_16 *)sub_14043eb50(((struct s_14043eb50_0 *)(a1)));
    if (v1 != NULL) {
        v1->f0x4_32 = a1->f0x410_32;
        a1->f0x414_32 = a1->f0x414_32 + 1;
    }
    return v1;
}

void sub_14043e9c0(struct s_14043e9c0_0 *a1, uint64_t a2)
{
    int32_t v1, v2;

    if (a2 != 0) {
        v1 = (uint32_t)sub_14043ea10(((struct s_14043ea10_0 *)(((char *)((void *)a1)) + 512)), a2);
        if (v1 != -1) {
            v2 = a1->f0x400_32;
            a1->f0x400_32 = v2 - 1;
            *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v1 << 3) + 512) = *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v2 << 3) + 504);
        }
    }
    return;
}

int32_t sub_14043ea10(struct s_14043ea10_0 *a1, uint64_t a2)
{
    int32_t v1;
    struct s_14043ea10_0 *v2;
    uint64_t v3;

    v1 = a1->f0x200_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a1;
    v3 = (int64_t)v1 << 3;
    while (v2->f0x0_64 != a2) {
        if (v3 == 8) {
            return 0xffffffff;
        }
        v2 = ((struct s_14043ea10_0 *)(((char *)((void *)v2)) + 8));
        v3 = v3 - 8;
    }
    return (uint32_t)(((uint64_t)v2 - (uint64_t)a1) >> 3);
}

void sub_14043ea50(struct s_14043ea50_0 *a1)
{
    if ((int32_t)a1->f0x400_32 <= 0 && a1->f0x414_32 == 0) {
        sub_14043ea80(a1);
        *(uint32_u *)&g_14aa30dd0 = *(uint32_u *)&g_14aa30dd0 - 1;
    }
    return;
}

void sub_14043ea80(struct s_14043ea80_0 *a1)
{
    memset(a1, 0, 512);
    a1->f0x400_32 = 0;
    a1->f0x410_32 = 0;
    a1->f0x408_64 = 0;
    return;
}

uint128_t sub_14043eac0(struct s_14043eac0_0 *a1, struct s_14043eac0_1 *a2)
{
    uint128_t xmm0;

    if (a2 != NULL) {
        if (a1->f0x414_32 != 0) {
            if (a2->f0x0_8 == 0) {
                a2->f0x0_8 = 0;
                a2->f0x4_32 = 0;
                a2->f0x30_64 = 0;
                *(v256_u *)(((char *)((void *)a2)) + 16) = v256(0, 0, 0, 0);
                a2->f0x38_32 = 0xc2c80000;
                a1->f0x414_32 = a1->f0x414_32 - 1;
                xmm0 = 0;
            }
        }
    }
    return xmm0;
}

void *sub_14043eb00(uint32_t a1)
{
    struct s_14043ea80_0 *v1;

    if (__builtin_expect(!!(*(uint32_u *)&g_14aa30dd0 > 30), 0)) {
        v1 = NULL;
    } else {
        v1 = (struct s_14043ea80_0 *)sub_14043e6e0(0);
        sub_14043ea80(v1);
        sub_14043ee10(v1, a1);
        *(uint32_u *)&g_14aa30dd0 = *(uint32_u *)&g_14aa30dd0 + 1;
    }
    return (void *)v1;
}

void *sub_14043eb50(struct s_14043eb50_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x4_32 == 0), 1)) {
        return (void *)a1;
    }
    if (__builtin_expect(!!(a1->f0x44_32 == 0), 1)) {
        return ((char *)((void *)a1)) + 64;
    }
    if (__builtin_expect(!!(a1->f0x84_32 == 0), 1)) {
        return ((char *)((void *)a1)) + 128;
    }
    if (__builtin_expect(!!(a1->f0xc4_32 == 0), 1)) {
        return ((char *)((void *)a1)) + 192;
    }
    if (__builtin_expect(!!(a1->f0x104_32 == 0), 1)) {
        return ((char *)((void *)a1)) + 256;
    }
    if (__builtin_expect(!!(a1->f0x144_32 == 0), 1)) {
        return ((char *)((void *)a1)) + 320;
    }
    if (__builtin_expect(!!(a1->f0x184_32 == 0), 1)) {
        return ((char *)((void *)a1)) + 384;
    }
    a1 = (struct s_14043eb50_0 *)(a1->f0x1c4_32 == 0 ? (uint64_t)a1 + 448 : 0);
    return (void *)a1;
}

int32_t sub_14043ebd0(uint32_t a1)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa287e0 == a1), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa28c30 == a1), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa29080 == a1), 0)) {
        return 2;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa294d0 == a1), 0)) {
        return 3;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa29920 == a1), 0)) {
        return 4;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa29d70 == a1), 0)) {
        return 5;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2a1c0 == a1), 0)) {
        return 6;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2a610 == a1), 0)) {
        return 7;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2aa60 == a1), 0)) {
        return 8;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2aeb0 == a1), 0)) {
        return 9;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2b300 == a1), 0)) {
        return 10;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2b750 == a1), 0)) {
        return 11;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2bba0 == a1), 0)) {
        return 12;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2bff0 == a1), 0)) {
        return 13;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2c440 == a1), 0)) {
        return 14;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2c890 == a1), 0)) {
        return 15;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2cce0 == a1), 0)) {
        return 16;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2d130 == a1), 0)) {
        return 17;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2d580 == a1), 0)) {
        return 18;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2d9d0 == a1), 0)) {
        return 19;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2de20 == a1), 0)) {
        return 20;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2e270 == a1), 0)) {
        return 21;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2e6c0 == a1), 0)) {
        return 22;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2eb10 == a1), 0)) {
        return 23;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2ef60 == a1), 0)) {
        return 24;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2f3b0 == a1), 0)) {
        return 25;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2f800 == a1), 0)) {
        return 26;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa2fc50 == a1), 0)) {
        return 27;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa300a0 == a1), 0)) {
        return 28;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa304f0 == a1), 0)) {
        return 29;
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa30940 == a1), 0)) {
        return 30;
    }
    return (uint32_t)-(int32_t)(*(uint32_u *)&g_14aa30d90 != a1) | 0x1f;
}

void sub_14043ee10(struct s_14043ee10_0 *a1, uint32_t a2)
{
    struct s_14043ee10_32 *v1;
    uint32_t local_14;

    sub_14043ea80(a1);
    a1->f0x410_32 = a2;
    v1 = (struct s_14043ee10_32 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(1))), a2, 53);
    a1->f0x408_64 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    sub_144dd3330(((void *)(v1->f0x19_32)), &local_14);
    sub_144f86e10(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 1048)), local_14); return;
}

void class_1465fbc80::vf2(void *a2)
{
    void *v1;
    struct class_1465fb030 *v2;
    int32_t v3;

    if (__builtin_expect(!!(a2 == NULL || *(uint8_t *)a2 != 0), 0)) {
        return;
    }
    v1 = ((char *)((void *)this)) + 528;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (this->f0x230_8 == 1) {
        v2 = (struct class_1465fb030 *)sub_144f97130(304);
        if (v2 != NULL) {
            ((struct class_1465fb030 *)(v2))->ctor();
            v3 = this->f0x208_32;
            this->f0x208_32 = v3 + 1;
            *(ptr_u *)(((char *)((void *)this)) + ((int64_t)v3 << 3) + 8) = v2;
            v2->f0xe8_64 = (uint64_t)a2;
            *(uint8_t *)a2 = 1;
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

struct class_1465fb030 *class_1465fb030::ctor()
{
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->ctor();
    this->vt = ((struct class_1465fb030_vtbl *)((void *)&g_1465fb030));
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 244) = 0;
    this->f0x104_16 = this->f0x104_16 | 0x7ff;
    this->f0x106_8 = (this->f0x106_8 & 0xe0) | 0xf;
    *(uint128_t *)(((char *)((void *)this)) + 272) = 0;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 288)));
    return this;
}

void class_1465fbc80::vf3(void *a2)
{
    void *v1, *v3;
    int32_t v2, v4;

    if (a2 == NULL || *(uint8_t *)a2 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 528;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (uint32_t)sub_14043f050(((struct s_14043f050_0 *)(((char *)((void *)this)) + 8)), a2);
    if (v2 != -1) {
        v3 = *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(uint32_t)v2 << 3) + 8);
        VCALL(v3, 3)(v3, a2);
        VCALL(v3, 0)(v3, 1);
        v4 = this->f0x208_32;
        this->f0x208_32 = v4 - 1;
        *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v2 << 3) + 8) = *(uint64_u *)(((char *)((void *)this)) + ((int64_t)v4 << 3));
        *(uint8_t *)a2 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

struct class_1465fb030 *class_1465fb030::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t sub_14043f050(struct s_14043f050_0 *a1, void *a2)
{
    int32_t v1;
    struct s_14043f050_0 *v2;
    uint64_t v3;

    v1 = a1->f0x200_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a1;
    v3 = (int64_t)v1 << 3;
    while (*(uint64_u *)(v2->f0x0_64 + 232) != (uint64_t)a2) {
        if (v3 == 8) {
            return 0xffffffff;
        }
        v2 = ((struct s_14043f050_0 *)(((char *)((void *)v2)) + 8));
        v3 = v3 - 8;
    }
    return (uint32_t)(((uint64_t)v2 - (uint64_t)a1) >> 3);
}

void class_1465fb030::dtor()
{
    struct s_1409519a0_0 *v1;

    this->vt = ((struct class_1465fb030_vtbl *)((void *)&g_1465fb030));
    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 256)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    sub_14043f140(this);
    ((struct class_1465fb480 *)((struct class_1465fb480 *)this))->dtor(); return;
}

int32_t class_1465fb030::vf3()
{
    void *v1;
    struct s_1409519a0_0 *v2;

    v1 = (void *)this->f0xe8_64;
    if (v1 != NULL) {
        *(uint8_t *)v1 = 0;
    }
    this->f0xe8_64 = 0;
    v2 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 256)));
    if (v2 != NULL) {
        sub_1409519a0(v2, 1, 0x7585d45d);
    }
    sub_14043f140(this);
    return ((struct class_146650250 *)((struct class_146650250 *)this))->vf3();
}

void sub_14043f140(struct class_1465fb030 *a1)
{
    struct s_14043f140_32 *v1;

    v1 = (struct s_14043f140_32 *)a1->f0xf8_64;
    if (v1 != NULL) {
        sub_1404a7ed0(v1);
        *(uint64_u *)(a1->f0xf8_64 + 1104) = 0;
        a1->f0xf8_64 = 0;
    }
    return;
}

void sub_14043f180(struct s_14043f180_0 *a1, struct s_14043f180_1 *a2, uint64_t a3)
{
    int64_t v1, v4, v6, v11, v12, v23, v25, v35, v36, v40, v41, v45;
    struct s_14043f180_1 *v2, *v16, *v30, *v34, *v55, *v58, *v61, *v62;
    int64_t v3, v5, v9, v10, v13, v18, v19, v20, v21, v22, v24, v26, v31;
    void *v7, *v14, *v15, *v27, *v28, *v29, *v37, *v38, *v43, *v44, *v46, *v47, *v48, *v50, *v66;
    float v8, v17, v32, v33, v39, v42, v49, v51, v52, v56, v57, v59, v60, v65;
    struct s_14043f180_0 *v53, *v54, *v63, *v64, *v67, *v68, *v69;
    uint8_t local_68[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((char *)((void *)a1)) + (v6 << 4);
                    *(uint32_u *)&local_68[8] = *(uint32_u *)(((char *)(v7)) + 8);
                    *(uint64_u *)local_68 = *(uint64_u *)v7;
                    v8 = *(float_u *)(((char *)(v7)) + 12);
                    if (v3 > v5) {
                        v9 = v6;
                    } else {
                        v10 = v6;
                        do {
                            v11 = v10 << 1;
                            v9 = v11 + 1;
                            v12 = v11 + 2;
                            if (!(*(float_u *)(((char *)((void *)a1)) + (v9 << 4) + 12) > *(float_u *)(((char *)((void *)a1)) + (v12 << 4) + 12))) {
                                v9 = v12;
                            }
                            *(uint128_u *)(((char *)((void *)a1)) + (v10 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v9 << 4));
                            v10 = v9;
                        } while (v10 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v9 == v5) {
                        *(uint128_u *)(((char *)((void *)a1)) + (v5 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v4 << 4));
                        v9 = v4;
                    }
                    if (__builtin_expect(!!(v9 >= v3), 1)) {
                        for (;;) {
                            v13 = (v9 - 1) >> 1;
                            v14 = ((char *)((void *)a1)) + (v13 << 4);
                            if (!(v8 > *(float_u *)(((char *)(v14)) + 12))) break;
                            *(uint128_u *)(((char *)((void *)a1)) + (v9 << 4)) = *(uint128_u *)v14;
                            if (v13 < v3) {
                                v9 = v13;
                                goto continue_b89;
                            }
                            v9 = v13;
                        }
                    }
                continue_b89:
                    v15 = ((char *)((void *)a1)) + (v9 << 4);
                    *(uint32_u *)(((char *)(v15)) + 8) = *(uint32_u *)&local_68[8];
                    *(uint64_u *)v15 = *(uint64_u *)local_68;
                    *(float_u *)(((char *)(v15)) + 12) = v8;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                do {
                    *(uint32_u *)&local_68[8] = *(uint32_u *)(((char *)((void *)a2)) - 8);
                    v16 = ((struct s_140004550_0 *)(((char *)((void *)a2)) - 16));
                    *(uint64_u *)local_68 = *(uint64_u *)v16;
                    v17 = *(float_u *)(((char *)((void *)a2)) - 4);
                    *(uint128_u *)v16 = *(uint128_u *)a1;
                    v18 = (uint64_t)v16 - (uint64_t)a1;
                    v19 = (v18 >> 4) - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = v22 << 1;
                            v21 = v23 + 1;
                            v24 = v23 + 2;
                            if (!(*(float_u *)(((char *)((void *)a1)) + (v21 << 4) + 12) > *(float_u *)(((char *)((void *)a1)) + (v24 << 4) + 12))) {
                                v21 = v24;
                            }
                            *(uint128_u *)(((char *)((void *)a1)) + (v22 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v21 << 4));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v18 & 0x10) == 0 && v21 == v20) {
                        *(uint128_u *)(((char *)((void *)a1)) + (v20 << 4)) = *(uint128_u *)(((char *)((void *)a1)) + (v19 << 4));
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b106;
                    for (;;) {
                        v25 = v21 - 1;
                        v26 = v25 >> 1;
                        v27 = ((char *)((void *)a1)) + (v26 << 4);
                        if (!(v17 > *(float_u *)(((char *)(v27)) + 12))) break;
                        *(uint128_u *)(((char *)((void *)a1)) + (v21 << 4)) = *(uint128_u *)v27;
                        if (v25 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v26;
                    }
                continue_b106:
                    v28 = ((char *)((void *)a1)) + (v21 << 4);
                    *(uint32_u *)(((char *)(v28)) + 8) = *(uint32_u *)&local_68[8];
                    *(uint64_u *)v28 = *(uint64_u *)local_68;
                    *(float_u *)(((char *)(v28)) + 12) = v17;
                    a2 = v16;
                } while (v18 > 16);
                return;
            }
            v29 = ((char *)((void *)a2)) - 16;
            v30 = ((struct s_140004550_0 *)(((char *)((void *)a1)) + (v3 << 4)));
            v31 = (int64_t)((uint64_t)v29 - (uint64_t)a1) >> 4;
            if (__builtin_expect(!!(v31 < 41), 0)) {
                v32 = v30->f0xc_f32;
                if (!(a1->f0xc_f32 > v32)) {
                    v33 = v32;
                } else {
                    *(uint128_t *)local_68 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_68;
                    v33 = v30->f0xc_f32;
                }
                if (!(v33 > *(float_u *)(((char *)((void *)a2)) - 4))) {
                    v34 = v30;
                } else {
                    *(uint128_t *)local_68 = *(uint128_u *)v29;
                    *(uint128_u *)v29 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_t *)local_68;
                    if (a1->f0xc_f32 > v30->f0xc_f32) {
                        *(uint128_t *)local_68 = *(uint128_u *)v30;
                        *(uint128_u *)v30 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_68;
                        v34 = v30;
                    } else {
                        v34 = v30;
                    }
                }
            } else {
                v35 = (uint64_t)(v31 + 1) >> 3;
                v36 = v35 << 4;
                v37 = ((char *)((void *)a1)) + v36;
                v38 = ((char *)(v37)) + 12;
                v39 = *(float_u *)v38;
                if (a1->f0xc_f32 > v39) {
                    *(uint128_t *)local_68 = *(uint128_u *)v37;
                    *(uint128_u *)v37 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = *(uint128_t *)local_68;
                    v39 = *(float_u *)v38;
                }
                v40 = v35 << 5;
                v41 = v40 + (uint64_t)a1;
                if (v39 > *(float_u *)(v41 + 12)) {
                    *(uint128_t *)local_68 = *(uint128_u *)v41;
                    *(uint128_u *)v41 = *(uint128_u *)v37;
                    *(uint128_u *)v37 = *(uint128_t *)local_68;
                    if (a1->f0xc_f32 > *(float_u *)v38) {
                        *(uint128_t *)local_68 = *(uint128_u *)v37;
                        *(uint128_u *)v37 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = *(uint128_t *)local_68;
                    }
                }
                v42 = v30->f0xc_f32;
                v43 = ((char *)((void *)v30)) - v36;
                v44 = ((char *)(v43)) + 12;
                if (*(float_u *)v44 > v42) {
                    *(uint128_t *)local_68 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_u *)v43;
                    *(uint128_u *)v43 = *(uint128_t *)local_68;
                    v42 = v30->f0xc_f32;
                }
                v45 = v36 + (uint64_t)v30;
                if (v42 > *(float_u *)(v45 + 12)) {
                    *(uint128_t *)local_68 = *(uint128_u *)v45;
                    *(uint128_u *)v45 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_t *)local_68;
                    if (*(float_u *)v44 > v30->f0xc_f32) {
                        *(uint128_t *)local_68 = *(uint128_u *)v30;
                        *(uint128_u *)v30 = *(uint128_u *)v43;
                        *(uint128_u *)v43 = *(uint128_t *)local_68;
                    }
                }
                v46 = ((char *)(v29)) - v40;
                v47 = ((char *)(v29)) + (-v35 << 4);
                v48 = ((char *)(v47)) + 12;
                v49 = *(float_u *)v48;
                v50 = ((char *)(v46)) + 12;
                if (*(float_u *)v50 > v49) {
                    *(uint128_t *)local_68 = *(uint128_u *)v47;
                    *(uint128_u *)v47 = *(uint128_u *)v46;
                    *(uint128_u *)v46 = *(uint128_t *)local_68;
                    v49 = *(float_u *)v48;
                }
                if (v49 > *(float_u *)(((char *)((void *)a2)) - 4)) {
                    *(uint128_t *)local_68 = *(uint128_u *)v29;
                    *(uint128_u *)v29 = *(uint128_u *)v47;
                    *(uint128_u *)v47 = *(uint128_t *)local_68;
                    if (*(float_u *)v50 > *(float_u *)v48) {
                        *(uint128_t *)local_68 = *(uint128_u *)v47;
                        *(uint128_u *)v47 = *(uint128_u *)v46;
                        *(uint128_u *)v46 = *(uint128_t *)local_68;
                    }
                }
                v51 = v30->f0xc_f32;
                if (!(*(float_u *)v38 > v51)) {
                    v52 = v51;
                } else {
                    *(uint128_t *)local_68 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_u *)v37;
                    *(uint128_u *)v37 = *(uint128_t *)local_68;
                    v52 = v30->f0xc_f32;
                }
                if (!(v52 > *(float_u *)v48)) {
                    v34 = v30;
                } else {
                    *(uint128_t *)local_68 = *(uint128_u *)v47;
                    *(uint128_u *)v47 = *(uint128_u *)v30;
                    *(uint128_u *)v30 = *(uint128_t *)local_68;
                    if (!(*(float_u *)v38 > v30->f0xc_f32)) {
                        v34 = v30;
                    } else {
                        *(uint128_t *)local_68 = *(uint128_u *)v30;
                        *(uint128_u *)v30 = *(uint128_u *)v37;
                        *(uint128_u *)v37 = *(uint128_t *)local_68;
                        v34 = v30;
                    }
                }
            }
            while ((uint64_t)v34 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(((char *)((void *)v34)) - 4), v34->f0xc_f32)) break;
                v34 = ((struct s_140004550_0 *)(((char *)((void *)v34)) - 16));
            }
            v53 = ((struct s_14043ddf0_0 *)(((char *)((void *)v30)) + 16));
            while ((uint64_t)v53 < (uint64_t)a2) {
                if (f32_lessgreater(v53->f0xc_f32, v34->f0xc_f32)) break;
                v53 = ((struct s_14043ddf0_0 *)(((char *)((void *)v53)) + 16));
            }
            v54 = v53;
            v55 = v34;
            for (;;) {
                if ((uint64_t)v53 < (uint64_t)a2) {
                    v56 = v34->f0xc_f32;
                    v57 = v53->f0xc_f32;
                    if (!(v57 > v56)) {
                        if (v56 > v57) goto L_b48;
                        if (v53 != v54) {
                            *(uint128_t *)local_68 = *(uint128_u *)v54;
                            *(uint128_u *)v54 = *(uint128_u *)v53;
                            *(uint128_u *)v53 = *(uint128_t *)local_68;
                        }
                        v54 = ((struct s_14043ddf0_0 *)(((char *)((void *)v54)) + 16));
                    }
                    v53 = ((struct s_14043ddf0_0 *)(((char *)((void *)v53)) + 16));
                    continue;
                }
            L_b48:
                if ((uint64_t)v55 <= (uint64_t)a1) {
                    v58 = v55;
                } else {
                    do {
                        v59 = v34->f0xc_f32;
                        v58 = ((struct s_140004550_0 *)(((char *)((void *)v55)) - 16));
                        v60 = *(float_u *)(((char *)((void *)v55)) - 4);
                        if (__builtin_expect(!!(!(v59 > v60)), 0)) {
                            if (v60 > v59) {
                                v58 = v55;
                                goto L_b57;
                            }
                            v61 = ((struct s_140004550_0 *)(((char *)((void *)v34)) - 16));
                            if (v55 == v34) {
                                v34 = v61;
                            } else {
                                *(uint128_t *)local_68 = *(uint128_u *)v61;
                                *(uint128_u *)v61 = *(uint128_u *)v58;
                                *(uint128_u *)v58 = *(uint128_t *)local_68;
                                v34 = v61;
                            }
                        }
                        v55 = v58;
                    } while ((uint64_t)v55 > (uint64_t)a1);
                }
            L_b57:
                if ((void *)v53 == a2 && (void *)v58 == a1) break;
                if ((void *)v58 == a1) {
                    if (v54 != v53) {
                        *(uint128_t *)local_68 = *(uint128_u *)v34;
                        *(uint128_u *)v34 = *(uint128_u *)v54;
                        *(uint128_u *)v54 = *(uint128_t *)local_68;
                    }
                    *(uint128_t *)local_68 = *(uint128_u *)v34;
                    *(uint128_u *)v34 = *(uint128_u *)v53;
                    *(uint128_u *)v53 = *(uint128_t *)local_68;
                    v53 = ((struct s_14043ddf0_0 *)(((char *)((void *)v53)) + 16));
                    v34 = ((struct s_140004550_0 *)(((char *)((void *)v34)) + 16));
                    v54 = ((struct s_14043ddf0_0 *)(((char *)((void *)v54)) + 16));
                    v55 = v58;
                } else {
                    v55 = ((struct s_140004550_0 *)(((char *)((void *)v58)) - 16));
                    if ((void *)v53 == a2) {
                        v62 = ((struct s_140004550_0 *)(((char *)((void *)v34)) - 16));
                        if (v58 != v34) {
                            *(uint128_t *)local_68 = *(uint128_u *)v55;
                            *(uint128_u *)v55 = *(uint128_u *)v62;
                            *(uint128_u *)v62 = *(uint128_t *)local_68;
                        }
                        *(uint128_t *)local_68 = *(uint128_u *)v62;
                        v54 = ((struct s_14043ddf0_0 *)(((char *)((void *)v54)) - 16));
                        *(uint128_u *)v62 = *(uint128_u *)v54;
                        *(uint128_u *)v54 = *(uint128_t *)local_68;
                        v34 = v62;
                    } else {
                        *(uint128_t *)local_68 = *(uint128_u *)v53;
                        *(uint128_u *)v53 = *(uint128_u *)v55;
                        *(uint128_u *)v55 = *(uint128_t *)local_68;
                        v53 = ((struct s_14043ddf0_0 *)(((char *)((void *)v53)) + 16));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v34 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v54))) {
                sub_14043f180(a1, v34, a3);
                v2 = a2;
                a1 = v54;
            } else {
                sub_14043f180(v54, a2, a3);
                v2 = v34;
                a2 = v34;
                v54 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 513) {
                a1 = v54;
                break;
            }
        }
    }
    if ((void *)a1 == a2) {
        return;
    }
    v63 = ((struct s_14043ddf0_0 *)(((char *)((void *)a1)) + 16));
    if ((void *)v63 == a2) {
        return;
    }
    v64 = a1;
    do {
        *(uint32_u *)&local_68[8] = v63->f0x8_32;
        *(uint64_u *)local_68 = v63->f0x0_64;
        v65 = v64->f0x1c_f32;
        if (__builtin_expect(!!(a1->f0xc_f32 > v65), 0)) {
            sub_140301860(a1, v63, ((char *)((void *)v64)) + 32);
            a1->f0x8_32 = *(uint32_u *)&local_68[8];
            a1->f0x0_64 = *(uint64_u *)local_68;
            v66 = ((char *)((void *)a1)) + 12;
        } else {
            if (!(*(float_u *)(((char *)((void *)v63)) - 4) > v65)) {
                v67 = v63;
            } else {
                v68 = v63;
                for (;;) {
                    v67 = ((struct s_14043ddf0_0 *)(((char *)((void *)v68)) - 16));
                    *(uint128_u *)v68 = *(uint128_u *)v67;
                    if (*(float_u *)(((char *)((void *)v68)) - 20) > v65) {
                        v68 = v67;
                    } else {
                        break;
                    }
                }
            }
            v67->f0x8_32 = *(uint32_u *)&local_68[8];
            v67->f0x0_64 = *(uint64_u *)local_68;
            v66 = ((char *)((void *)v67)) + 12;
        }
        *(float_u *)v66 = v65;
        v69 = ((struct s_14043ddf0_0 *)(((char *)((void *)v63)) + 16));
        v64 = v63;
        v63 = v69;
    } while ((void *)v63 != a2);
    return;
}
