#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c3f380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006170.h"
#include "unsorted/140007980.h"
#include "unsorted/140019da0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140196350.h"
#include "unsorted/14025ec80.h"
#include "unsorted/140299090.h"
#include "unsorted/14038b000.h"
#include "unsorted/1403a8ee0.h"
#include "unsorted/1409b30d0.h"
#include "unsorted/1411e2830.h"
#include "unsorted/1411e2b50.h"
#include "unsorted/141502e00.h"
#include "unsorted/141816a70.h"
#include "unsorted/143755e20.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14511f050.h"
#include "unsorted/1453e9ea0.h"
#include "unsorted/145534890.h"

void sub_140c3f380(struct s_140c3f380_0 *a1)
{
    if ((a1->f0x2f_8 & 2) == 0) {
        if ((uint8_t)sub_140299090(((void *)(a1->f0x10_64))) == 0) {
            if ((uint8_t)sub_140c3f3c0(a1) != 0) {
                sub_140c3f3e0(a1, 0); return;
            }
        }
    }
    return;
}

int32_t sub_140c3f3c0(struct s_140c3f3c0_0 *a1)
{
    if ((a1->f0x2f_8 & 1) != 0 || a1->f0x28_32 == 0) {
        return 0;
    }
    return sub_140c3f740(((struct s_140196350_32 *)(((char *)((void *)a1)) + 32)));
}

uint64_t sub_140c3f3e0(struct s_140c3f3e0_0 *a1, void *a2)
{
    struct s_140c3f3e0_32 *v1;
    uint32_t v2;
    void *v3, *v15, *v16;
    uint64_t v4, v6, v10, v11, v12, v14;
    uint8_t v5, v8;
    bool v7, v13;
    struct s_140c3f3e0_33 *v9;
    uint8_t local_50[32];
    uint64_t local_30;

    v1 = (struct s_140c3f3e0_32 *)sub_140299090(((void *)(a1->f0x10_64)));
    if ((uint8_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140c3f3e0_32 *)sub_1453e9ea0(a1->f0x20_32, a1->f0x24_32);
    if ((uint8_t)(uint64_t)v1 != 0) {
        v1 = (struct s_140c3f3e0_32 *)sub_140c3f740(((struct s_140196350_32 *)(((char *)((void *)a1)) + 32)));
        if ((uint8_t)(uint64_t)v1 == 0) {
            return (uint64_t)v1;
        }
    }
    if ((a1->f0x2f_8 & 1) == 0) {
        v2 = a1->f0x28_32;
        if (v2 != 0) {
            local_30 = a1->f0x20_64;
            v3 = (void *)sub_140c3f5d0(((struct s_140196350_32 *)(&local_30)), v2, ((struct s_140196350_32 *)(((char *)((void *)a1)) + 32)));
            sub_140c3f620(((struct s_140c3f620_0 *)(local_50)));
            if (v3 != NULL) {
                v4 = VCALL(v3, 3)(v3);
                a1->f0x2d_8 = (((uint8_t)v4 << 2) & 0xc) | ((uint8_t)VCALL(v3, 2)(v3)   & 3);
                v5 = a1->f0x2e_8;
                if (v5 != 0) {
                    v6 = (__clobbered_rdx & 0xffffffffffffff00) | v5;
                } else {
                    sub_140c3f6b0(a1, v3);
                    v6 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x2e_8;
                }
                if ((uint8_t)VCALL(v3, 1)(v3, v6, local_50)   != 0) {
                    a2 = *(ptr_u *)&local_50[24];
                }
            }
            v7 = a2 == NULL;
            a1->f0x2f_8 = (a1->f0x2f_8 & 0xfd) | (v7 << 1);
            if (__builtin_expect(!!(v7), 0)) {
                v1 = (struct s_140c3f3e0_32 *)sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 32)));
            } else {
                v1 = (struct s_140c3f3e0_32 *)a1->f0x18_64;
                if (v1 != NULL) {
                    v1 = (struct s_140c3f3e0_32 *)sub_140006170(v1->f0x4_32);
                    if ((uint8_t)(uint64_t)v1 != 0) {
                        v1 = (struct s_140c3f3e0_32 *)sub_140c3f7d0(a1, local_50);
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140c3f3e0_32 *)sub_140c3fa80(a1, a2);
    v8 = a1->f0x2f_8;
    if ((uint8_t)(uint64_t)v1 == 0) {
        if ((v8 & 1) != 0) {
            a1->f0x2f_8 = v8 & 0xfb;
            v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fdca38));
            v10 = v9->f0x20_64;
            for (;;) {
                if ((uint32_t)v10 == 0xfffffe) break;
                v11 = (uint64_t)(uint32_t)v10 << 2;
                v12 = v9->f0x20_64;
                v13 = v10 == v12;
                v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0xffffff) | (v10 & 0xffffffff00000000) : v12;
                if (v10 == v12) {
                    v9->f0x10_32 = v9->f0x10_32 + 1;
                    v14 = v9->f0x28_64 + v11;
                    *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
                    v15 = (void *)v9->f0x0_64;
                    if (v15 == NULL) break;
                    v16 = ((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10;
                    if (v9->f0x18_64 != 0) {
                        sub_14004c030(v9, v16);
                    }
                    v1 = (struct s_140c3f3e0_32 *)sub_140c3f7b0(v16, a2);
                    a1->f0x10_64 = (uint64_t)v16;
                    return (uint64_t)v1;
                }
                v10 = v13 ? v10 : v12;
            }
            __trap("bp");
        }
        a1->f0x2f_8 = v8 | 4;
        a1->f0x10_64 = (uint64_t)a2;
    } else {
        a1->f0x2f_8 = v8 & 0xfb;
    }
    return (uint64_t)v1;
}

void *sub_140c3f5d0(struct s_1437580d0_0 *a1, uint32_t a2, struct s_1409b30d0_0 *a3)
{
    void *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab444b8)));
    v1 = (void *)sub_1437580d0(a1, a2, 0, a3);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab444b8)));
    return v1;
}

struct s_140c3f620_0 *sub_140c3f620(struct s_140c3f620_0 *a1)
{
    a1->f0x10_16 = 0;
    *(uint128_u *)a1 = 0;
    sub_140c3f6a0(a1);
    sub_140c3f6a0(((char *)((void *)a1)) + 2);
    sub_140c3f6a0(((char *)((void *)a1)) + 4);
    sub_140c3f6a0(((char *)((void *)a1)) + 6);
    sub_140c3f6a0(((char *)((void *)a1)) + 8);
    sub_140c3f6a0(((char *)((void *)a1)) + 10);
    sub_140c3f6a0(((char *)((void *)a1)) + 12);
    sub_140c3f6a0(((char *)((void *)a1)) + 14);
    sub_140c3f6a0(((char *)((void *)a1)) + 16);
    a1->f0x18_64 = 0;
    return a1;
}

void *sub_140c3f6a0(void *a1)
{
    *(uint16_u *)a1 = 0;
    return a1;
}

uint64_t sub_140c3f6b0(void *a1, void *a2)
{
    uint64_t rax;
    void *v1, *v2;
    uint8_t v3, v4, v6, v8, v9, v12;
    uint64_t v5, v7, v10, v11;

    v1 = ((char *)(a1)) + 44;
    v2 = ((char *)(a1)) + 46;
    v3 = *(uint8_t *)v1 & 3;
    v4 = (*(uint8_t *)v2 & 0xfc) | v3;
    *(uint8_t *)v2 = v4;
    if (v3 != 0) {
        v5 = (rax & 0xffffffffffffff00) | v3;
        v6 = v4;
    } else {
        v5 = VCALL(a2, 4)(a2);
        if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
            v7 = sub_143757990(((struct s_143757990_0 *)(a1)), (uint32_t)v5);
            v8 = (uint8_t)v7 & 3;
            v5 = (v7 & 0xffffffffffffff00) | v8;
            v6 = (*(uint8_t *)v2 & 0xfc) | v8;
        } else {
            v6 = *(uint8_t *)v2;
        }
    }
    v9 = *(uint8_t *)v1 & 0xc;
    *(uint8_t *)v2 = (v6 & 0xf3) | v9;
    if (v9 != 0) {
        v10 = (v5 & 0xffffffffffffff00) | v9;
    } else {
        v10 = VCALL(a2, 5)(a2);
        if (__builtin_expect(!!((uint8_t)v10 != 0), 0)) {
            v11 = sub_143757a50(((struct s_143757a50_0 *)(a1)), (uint32_t)v10);
            v12 = ((uint8_t)v11 << 2) & 0xc;
            *(uint8_t *)v2 = (*(uint8_t *)v2 & 0xf3) | v12;
            v10 = (v11 & 0xffffffffffffff00) | v12;
        }
    }
    return v10;
}

int32_t sub_140c3f740(struct s_140c3f740_0 *a1)
{
    if ((uint8_t)sub_1453e9ea0(a1->f0x0_32, a1->f0x4_32) == 0) {
        return 0;
    }
    return sub_140c3f770(a1->f0x0_64);
}

int32_t sub_140c3f770(uint64_t a1)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab444b8)));
    v1 = sub_14511f050(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab444b8)));
    return v1;
}

void *sub_140c3f7b0(void *a1, void *a2)
{
    sub_141504830(a1, 4096, a2);
    return a1;
}

int32_t sub_140c3f7d0(struct s_140c3f7d0_0 *a1, void *a2)
{
    struct s_140c3f7d0_32 *v1;
    uint32_t v2, v5, v8, v12, v27;
    struct s_140c3f7d0_33 *v3;
    int32_t v4;
    struct s_140c3f7d0_34 *v6;
    uint8_t v7, v11, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23;
    void *v9, *v10;
    uint64_t v20;
    struct s_1411e2830_0 *v24;
    struct s_1411e2830_0 *v25;
    struct s_1411e2830_0 *v26;
    uint64_t local_78;
    uint8_t local_70[16];
    uint64_t local_60;
    uint8_t local_50[16];

    v1 = (struct s_140c3f7d0_32 *)a1->f0x18_64;
    v2 = v1->f0x4_32;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v2;
    }
    v3 = ((struct s_140c3f7d0_33 *)(((char *)((void *)v1)) + 8));
    v4 = 0;
    v5 = v2;
    for (;;) {
        if (v3->f0x8_8 == 3) {
            local_78 = (uint64_t)a1;
            ((struct class_1467165d0 *)((struct class_1467165d0 *)local_70))->ctor();
            sub_140c3fa10(v3, ((struct s_140c3fa10_1 *)(local_70)));
            v6 = ((struct s_140c3f7d0_34 *)(*(ptr_u *)&local_70[8]));
            if ((uint8_t)VCALL(v6, 0)(v6, 0x559d2541)   != 0) {
                v7 = v6->f0x2c_8;
                v8 = (__clobbered_r8 & 0xffffffffffffff00) | v7;
                v9 = ((char *)(a2)) + ((int64_t)v4 << 1);
                v10 = ((char *)(v9)) + 1;
                v11 = *(uint8_t *)v10;
                v12 = (__clobbered_rcx & 0xffffffffffffff00) | v11;
                v13 = *(uint8_t *)v9;
                v14 = v13;
                v15 = v11 & 0xf0;
                v16 = v7 & 3;
                if (v16 != 0) {
                    v17 = v16;
                    v18 = v15 | v17;
                } else if ((v11 & 3) != 0) {
                    v18 = v11 & 0xf3;
                } else {
                    v19 = v13 & 0xf;
                    if (v19 != 0) {
                        v20 = sub_143757990(((struct s_143757990_0 *)(local_78)), v19);
                        v21 = (uint8_t)v20 & 3;
                        v8 = (__clobbered_r8 & 0xffffffffffffff00) | v6->f0x2c_8;
                        v12 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)v10;
                        v14 = *(uint8_t *)v9;
                        v18 = v15 | v21;
                    } else {
                        v18 = v15;
                    }
                }
                v22 = ((uint8_t)v8 >> 2) & 3;
                if (v22 != 0) {
                    v18 = (v18 & 0xf3) | (v22 << 2);
                } else {
                    v23 = ((uint8_t)v12 >> 2) & 3;
                    if (v23 != 0) {
                        v18 = (v18 & 0xf3) | (v23 << 2);
                    } else if (v14 > 15) {
                        v18 = (v18 & 0xf3) | (((uint8_t)sub_143757a50(((struct s_143757a50_0 *)(local_78)), v14 >> 4)   << 2) & 0xc);
                    }
                }
                if ((uint8_t)sub_140299090(((void *)(v6->f0x10_64))) == 0) {
                    v6->f0x2e_8 = v18;
                } else if (v6->f0x2e_8 != v18) {
                    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_50))->ctor();
                    sub_143757b20(v6, &local_60, v18);
                    v24 = ((struct class_146501920 *)(*(ptr_u *)&local_50[8]));
                    *(uint64_u *)&local_50[8] = local_60;
                    if (v24 != NULL) {
                        sub_1411e2830(v24);
                    }
                    sub_141816da0(((struct s_140c3f7d0_33 *)(&local_60)), ((struct s_140c3fa10_1 *)(local_50)));
                    sub_143757e40(v3, ((struct s_1414c0120_0 *)(&local_60)));
                    sub_1411e2b50(((struct s_140c3f7d0_33 *)(&local_60)));
                    *(ptr_u *)local_50 = (void *)&g_1467165d0;
                    v25 = ((struct class_146501920 *)(*(ptr_u *)&local_50[8]));
                    if (v25 != NULL) {
                        sub_1411e2830(v25);
                    }
                }
            }
            *(ptr_u *)local_70 = (void *)&g_1467165d0;
            v26 = ((struct class_146501920 *)(*(ptr_u *)&local_70[8]));
            if (v26 != NULL) {
                sub_1411e2830(v26);
            }
            v5 = v1->f0x4_32;
            a1 = (struct s_140c3f7d0_0 *)local_78;
        }
        v27 = v4 + 1;
        if (v27 >= v5) break;
        v3 = ((struct s_140c3f7d0_33 *)(((char *)((void *)v3)) + 16));
        v4 = v27;
    }
    return v5;
}

struct class_1467165d0 *class_1467165d0::ctor()
{
    this->vt = ((struct class_1467165d0_vtbl *)((void *)&g_1467165d0));
    this->f0x8_64 = 0;
    return this;
}

void sub_140c3fa10(struct s_140c3fa10_0 *a1, struct s_140c3fa10_1 *a2)
{
    struct s_140c3fa70_0 *v1, *v2, *v3;

    v1 = (struct s_140c3fa70_0 *)a2->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1411e2830(v1);
        a2->f0x8_64 = 0;
    }
    if (a1->f0x8_8 != 3) {
        return;
    }
    v2 = (struct s_140c3fa70_0 *)a1->f0x0_64;
    if (v2 != NULL) {
        sub_140c3fa70(v2);
        v3 = (struct s_140c3fa70_0 *)a2->f0x8_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            sub_1411e2830(v3);
        }
        a2->f0x8_64 = (uint64_t)v2;
    }
    return;
}

void sub_140c3fa70(struct s_140c3fa70_0 *a1)
{
    a1->f0x8_16 = a1->f0x8_16 + 1;
    return;
}

int8_t sub_140c3fa80(struct s_140c3fa80_0 *a1, void *a2)
{
    struct s_140c3fa80_32 *v1, *v10;
    struct s_140c3fa80_33 *v2;
    uint64_t v3, v4, v5, v7, v13, v16, v17, v20, v21, v27, v28, v34, v37, v40, v42, v45, v46;
    bool v6;
    void *v8, *v9, *v22, *v23, *v30, *v41;
    uint32_t v11, v12, v14, v15, v18, v19, v43;
    uint8_t v24, v25, v26, v29, v31, v33, v35, v38, v44;
    struct s_1411e2830_0 *v32;
    uint128_t v36, v39;
    uint8_t local_ad;
    uint8_t local_ac;
    uint8_t local_ab;
    uint8_t local_aa[2];
    uint8_t local_a8[16];
    uint8_t local_98[6];
    uint8_t local_90[6];
    uint8_t local_88[64];

    local_ad = 0;
    local_ac = 0;
    *(uint64_u *)local_a8 = 0;
    *(uint8_t *)local_aa = 126;
    local_ab = 255;
    if (__builtin_expect(!!((uint8_t)sub_143757280(a2, local_a8, &local_ad, &local_ac, ((uint64_t)(local_aa)), ((uint64_t)(&local_ab))) == 0), 1)) {
        v1 = (struct s_140c3fa80_32 *)a1->f0x18_64;
        if (v1 == NULL) {
            return 0;
        }
        sub_140019da0(v1->f0x98_32, local_88);
        if (*(uint32_u *)local_88 == 0) {
            return 0;
        }
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fdca38));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            memset(v9, 0, 4096);
            a1->f0x10_64 = (uint64_t)v9;
            v10 = (struct s_140c3fa80_32 *)a1->f0x18_64;
            if (__builtin_expect(!!(v10 == NULL), 0)) {
                v11 = 4096;
                v12 = 0;
                v13 = __clobbered_rdx;
            } else {
                v14 = v10->f0x98_32;
                v12 = v10->f0x4_32;
                sub_140019da0(v14, local_88);
                if (*(uint32_u *)local_88 == 0) {
                    v11 = 4096;
                    v13 = (uint64_t)local_88;
                } else {
                    sub_140019da0(v14, local_88);
                    v15 = (uint32_t)sub_1403a8ee0(v9, 4096, ((void *)("~HC_0x%08x~")), *(uint32_u *)local_88);
                    v9 = ((char *)(v9)) + v15;
                    v11 = 4096 - v15;
                    v13 = __clobbered_rdx;
                }
            }
            v16 = *(uint64_u *)local_a8;
            if (v16 == 0 || local_ad == 0) {
                sub_141504830(v9, v11, a2);
                return 1;
            }
            *(ptr_u *)&local_a8[8] = a1;
            v17 = __clobbered_r9;
            do {
                v18 = v16 - (uint64_t)a2;
                if (v18 != 0) {
                    memcpy(v9, a2, v18);
                    v17 = __clobbered_r9;
                    v9 = ((char *)(v9)) + v18;
                    v11 = v11 - v18;
                    v13 = __clobbered_rdx;
                    a2 = ((char *)(a2)) + v18;
                }
                v19 = local_ab;
                if (v12 > v19) {
                    v20 = v19 << 4;
                    v21 = a1->f0x18_64 + v20;
                    v22 = (void *)(v21 + 8);
                    v23 = (void *)(v21 + 16);
                    v24 = *(uint8_t *)v23;
                    if (__builtin_expect(!!(v24 == 1), 0)) {
                        v25 = *(uint8_t *)local_aa;
                        v26 = local_ac;
                        if (__builtin_expect(!!(((v25 != 126) | v26) == 0), 1)) {
                            *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
                            *(v256_u *)local_88 = v256(0, 0, 0, 0);
                            sub_145534890(local_88, ((void *)("%I64d")), sub_143757350(*(uint64_u *)v22, *(uint8_t *)v23));
                            v27 = sub_141504830(v9, v11, local_88);
                            goto L_b53;
                        }
                        v28 = (v13 & 0xffffffffffffff00) | v25;
                        v29 = v26;
                    } else {
                        if (v24 == 3) {
                            ((struct class_1467165d0 *)((struct class_1467165d0 *)local_88))->ctor();
                            sub_140c3fa10(((struct s_140c3f7d0_33 *)(v22)), ((struct s_140c3fa10_1 *)(local_88)));
                            v30 = *(ptr_u *)&local_88[8];
                            if ((uint8_t)VCALL(v30, 0)(v30, 0x559d2541)   == 0) {
                                v31 = 0;
                            } else {
                                v31 = (uint8_t)sub_141504830(v9, v11, sub_1415047c0(((struct class_146501920 *)(v30)), 1));
                            }
                            *(ptr_u *)local_88 = (void *)&g_1467165d0;
                            v32 = ((struct class_146501920 *)(*(ptr_u *)&local_88[8]));
                            if (v32 != NULL) {
                                sub_1411e2830(v32);
                            }
                            if (v31 != 0) goto L_b54;
                            goto L_b58;
                        }
                        v29 = local_ac;
                        v28 = (v13 & 0xffffffffffffff00) | *(uint8_t *)local_aa;
                        if (v24 > 2) goto L_b40;
                    }
                    if (!((((uint8_t)v28 == 115) & v29) != 1)) {
                        *(v256_u *)local_88 = v256(0, 0, 0, 0);
                        v38 = *(uint8_t *)v23;
                        if (v38 != 2) {
                            v39 = insert128(__clobbered_xmm3, as_u32((float)(int64_t)sub_143757350(*(uint64_u *)v22, v38)), 0, 32);
                            v40 = 0;
                        } else {
                            v39 = sub_143757410(*(uint32_u *)v22, 2);
                            v40 = 2;
                        }
                        sub_143757360(local_88, 32, v39, v40);
                        v37 = v11;
                        v34 = (uint64_t)local_88;
                    } else {
                        if (!((((uint8_t)v28 == 104) & v29) != 1)) {
                            *(v256_u *)local_88 = v256(0, 0, 0, 0);
                            v35 = *(uint8_t *)v23;
                            if (v35 != 2) {
                                v36 = insert128(__clobbered_xmm3, as_u32((float)(int64_t)sub_143757350(*(uint64_u *)v22, v35)), 0, 32);
                            } else {
                                v36 = sub_143757410(*(uint32_u *)v22, 2);
                            }
                            sub_143757420(local_88, v36, __noarg, v17);
                            v34 = (uint64_t)local_88;
                        } else {
                            if ((((uint8_t)v28 == 119) & v29) != 1) goto L_b40;
                            *(v256_u *)local_88 = v256(0, 0, 0, 0);
                            v33 = *(uint8_t *)v23;
                            if (v33 != 2) {
                                sub_143757350(*(uint64_u *)v22, v33);
                            } else {
                                sub_143757410(*(uint32_u *)v22, 2);
                            }
                            sub_1437575b0(local_88);
                            v34 = (uint64_t)local_88;
                        }
                        v37 = v11;
                    }
                    v27 = sub_141504830(v9, v37, ((void *)(v34)));
                L_b53:
                    if ((uint8_t)v27 == 0) goto L_b58;
                    goto L_b54;
                L_b40:
                    if (v24 != 4 && (~v29 & ((uint8_t)v28 == 116)) == 0) {
                        v41 = (void *)sub_1437575e0(v24, v28);
                        if (v41 != NULL) {
                            sub_143757880(((struct s_140037f30_1 *)(local_98)));
                            *(uint8_t *)&local_aa[1] = (uint8_t)sub_143757890(v24);
                            v42 = sub_1437578b0(v24);
                            v43 = *(uint32_u *)local_98;
                            *(uint32_u *)local_90 = 0;
                            *(uint16_u *)&local_90[4] = 0xff01;
                            v44 = *(uint8_t *)&local_aa[1];
                            *(uint32_u *)local_88 = v43;
                            *(uint16_u *)&local_88[4] = *(uint16_u *)&local_98[4];
                            v45 = VCALL(v41, 3)(v41, v9, v11, 11, local_90, v22, v42, v44, local_88);
                            a1 = ((struct s_140c3f380_0 *)(*(ptr_u *)&local_a8[8]));
                            if ((uint32_t)v45 == 2) goto L_b54;
                            goto L_b58;
                        }
                        a1 = ((struct s_140c3f380_0 *)(*(ptr_u *)&local_a8[8]));
                    }
                    goto L_b58;
                L_b54:
                    if (v9 == NULL) {
                        v46 = 0;
                    } else {
                        v46 = strlen(v9);
                    }
                    v9 = ((char *)(v9)) + (uint32_t)v46;
                    v11 = v11 - (uint32_t)v46;
                }
            L_b58:
                a2 = ((char *)(a2)) + local_ad;
                sub_143757280(a2, local_a8, &local_ad, &local_ac, ((uint64_t)(local_aa)), ((uint64_t)(&local_ab)));
                v16 = *(uint64_u *)local_a8;
                if (v16 == 0) {
                    sub_141504830(v9, v11, a2);
                    return 1;
                }
                v17 = (uint64_t)&local_ac;
                v13 = (uint64_t)local_a8;
            } while (local_ad != 0);
            sub_141504830(v9, v11, a2);
            return 1;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
