#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402a8610.h"
#include "unsorted/140004b40.h"
#include "unsorted/140019db0.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14003b530.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14005c700.h"
#include "unsorted/14006dc20.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400aea90.h"
#include "unsorted/140117f00.h"
#include "unsorted/140137420.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140204900.h"
#include "unsorted/1402c0c30.h"
#include "unsorted/1406e9390.h"
#include "unsorted/1407fe850.h"
#include "unsorted/140ad09d0.h"
#include "unsorted/141fcb2d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e332b0.h"
#include "unsorted/144ed8b80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451775c0.h"
#include "unsorted/145177620.h"
#include "unsorted/145177640.h"
#include "unsorted/1451776c0.h"
#include "unsorted/145177890.h"
#include "unsorted/145177af0.h"
#include "unsorted/1451d0920.h"
#include "unsorted/1451fb610.h"
#include "unsorted/145647140.h"
#include "unsorted/1456ad880.h"
#include "unsorted/1456ad8b0.h"
#include "unsorted/145edbb30.h"

int8_t sub_1402a8610(void)
{
    sub_1402a8620();
    return 1;
}

void sub_1402a8620(void)
{
    uint64_t v1, v2;
    struct s_1402a8620_33 *v3;
    uint32_t v4, v6;
    void *v5, *v7;
    struct s_1402a8620_34 *v8;

    sub_145177af0();
    v1 = *(uint32_u *)(*(uint64_u *)&g_14a02cf00 + 12);
    v2 = (int64_t)*(int32_u *)&g_14a210d10 * 1352;
    *(uint32_u *)&g_14875a06c = 0;
    v3 = ((struct s_1402a8620_33 *)(*(ptr_u *)(g_1497dfe58 + v2 + v1 * 24 + 528)));
    v4 = v3->f0x414_32 + v3->f0x24_32;
    if (__builtin_expect(!!(*(uint32_u *)&g_14875a068 < v4), 0)) {
        v5 = (void *)sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 5));
        v6 = *(uint32_u *)&g_14875a06c;
        v7 = *(ptr_u *)&g_14875a070;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v5, v7, ((uint64_t)v6 << 3) + ((uint64_t)v6 << 5));
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        *(ptr_u *)&g_14875a070 = v5;
        *(uint32_u *)&g_14875a068 = v4;
    }
    v8 = (struct s_1402a8620_34 *)sub_1407feb00(((struct s_1407feb00_0 *)(*(uint64_u *)&g_14875b5a0)));
    if (__builtin_expect(!!(v8 != NULL && v8->f0x30_8 == 3), 0)) {
        sub_1402a8730(((struct s_1402a8730_0 *)(v8->f0x28_64)));
    }
    sub_1451775c0(v3);
    sub_1451775c0(((struct s_1402a8620_33 *)(((char *)((void *)v3)) + 1008)));
    sub_1451776c0(); return;
}

void sub_1402a8720(struct s_1402a8730_0 *a1)
{
    if (a1 != NULL) {
        sub_1402a8730(a1); return;
    }
    return;
}

void sub_1402a8730(struct s_1402a8730_0 *a1)
{
    struct s_1402a8730_32 *v1;
    uint16_t v2;
    struct s_1402a8730_33 *v3;
    int32_t v4;
    uint8_t v5;
    void *v6, *v9, *v15, *v17, *v18;
    uint32_t v7, v10, v11, v12, v14;
    uint64_t v8, v13, v16;
    uint8_t local_4a;
    uint8_t local_49[1];
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_1402a8730_32 *)VCALL(a1, 35)(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xd8_16;
    if (v2 == 0xffff) {
        return;
    }
    v3 = (struct s_1402a8730_33 *)sub_144ed9020(v2);
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint32_t)VCALL(v3, 3)(v3)   != 0 || v3->f0x48_64 != 0), 0)) {
        return;
    }
    v4 = v1->f0x380_32;
    if (v4 == -1) {
        sub_145177890(v3, 0); return;
    }
    v5 = a1->f0x2ec_8;
    if (v5 > 1) {
        sub_145177890(v3, 0); return;
    }
    if (__builtin_expect(!!(v4 < 0), 0)) {
        v6 = (void *)v1->f0x30_64;
        v7 = 0;
    } else {
        v6 = (void *)v1->f0x30_64;
        v8 = sub_145177640(((void *)(v1->f0x10_64)), (uint32_t)v4, ((struct s_1402a8970_0 *)(((char *)(v6)) + (uint64_t)(uint32_t)v4 * 80)), v5);
        if ((uint8_t)v8 > 1) {
            sub_145177890(v3, 0); return;
        }
        v7 = v8;
    }
    sub_1402a8970(((struct s_1402a8970_0 *)(((char *)(v6)) + (uint64_t)(uint32_t)v4 * 80)), v5, &local_40, &local_48, ((uint64_t)(&local_4a)), ((uint64_t)(local_49)));
    v9 = (void *)local_40;
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        sub_145177890(v3, 0);
        return;
    }
    v10 = v3->f0x14_32;
    if (__builtin_expect(!!(v10 == 0 || v3->f0x98_8 != (uint8_t)v7), 0)) {
        sub_1402a8b20(((void *)(v1->f0x20_64)), &local_48, (uint32_t)v4);
        sub_1402a8c00(v3, local_48, v7);
        v11 = v3->f0x14_32;
    } else {
        v11 = v10;
    }
    if (v11 != 1) {
        return;
    }
    sub_1402a8a80(v3);
    v12 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint8_t)v7 << 2) + 200);
    if ((~v12 & 0x3fffff) == 0) {
        v13 = 0;
    } else {
        v13 = ((uint64_t)(sub_145177620(v12)));
    }
    v14 = *(uint32_u *)&g_14875a06c;
    v15 = *(ptr_u *)(((char *)(v9)) + ((uint64_t)local_4a << 3) + 80);
    if (v14 == *(uint32_u *)&g_14875a068) {
        sub_145edbb30((v14 > 1 ? v14 >> 1 : 1) + v14);
        v16 = *(uint32_u *)&g_14875a06c;
    } else {
        v16 = v14;
    }
    v17 = *(ptr_u *)&g_14875a070;
    *(uint32_u *)&g_14875a06c = v16 + 1;
    v18 = ((char *)(v17)) + (uint64_t)(uint32_t)v16 * 40;
    *(uint64_u *)v18 = *(uint64_u *)*(uint64_u *)(*(uint64_u *)*(uint64_u *)v15 + 8);
    *(ptr_u *)(((char *)(v18)) + 8) = v3;
    *(uint64_u *)(((char *)(v18)) + 16) = v13;
    *(uint64_u *)(((char *)(v18)) + 24) = 0;
    *(uint8_t *)(((char *)(v18)) + 32) = v7;
    return;
}

void sub_1402a8970(struct s_1402a8970_0 *a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v11, *v16;
    bool v3;
    uint64_t v4, v5, v8, v12, v17;
    uint8_t v6, v7, v9, v13;
    uint32_t v10, v14, v15;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a2 == 0;
    if (v3) {
        v4 = a1->f0x30_64;
        if (v4 != 0) {
            *(uint64_u *)a3 = v4;
            v5 = a1->f0x38_64;
            v6 = 1;
            *(uint64_u *)a4 = v5;
            v7 = 0;
            goto L_b19;
        }
    } else if (a2 >= 3) goto L_1402a89e8;
    v8 = a1->f0x18_64;
    if (v8 != 0) {
        v9 = a1->f0x4b_8 & 2;
        *(uint64_u *)a3 = v8;
        v10 = v9 == 0 ? (uint32_t)a2 : (uint32_t)(a2 == 2);
        *(uint64_u *)a4 = a1->f0x20_64;
        if ((uint8_t)v10 == 0) {
            v7 = 0;
            v6 = 0;
            goto L_b19;
        }
        v11 = *(ptr_u *)a3;
        v7 = v10;
        do {
            if (*(uint64_u *)(((char *)(v11)) + ((uint64_t)v7 << 3) + 80) != 0) {
                v6 = 0;
                goto L_b19;
            }
            v7 = v7 - 1;
        } while (v7 != 0);
        v7 = 0;
        v6 = 0;
        goto L_b19;
    }
L_1402a89e8:
    v12 = a1->f0x0_64;
    if (((v12 == 0) | (a2 > 3)) == 0) {
        v13 = a1->f0x4b_8;
        *(uint64_u *)a3 = v12;
        v14 = (v13 & 2) == 0 ? (uint32_t)a2 : (v3 ? 0 : (uint32_t)(uint8_t)(a2 - 1));
        *(uint64_u *)a4 = a1->f0x8_64;
        v15 = (v13 & 4) == 0 ? v14 : ((uint8_t)v14 < 2 ? 0 : (uint32_t)(uint8_t)((uint8_t)v14 - 2));
        if ((uint8_t)v15 == 0) {
            v6 = 0;
            v7 = 0;
        } else {
            v16 = *(ptr_u *)a3;
            v7 = v15;
            do {
                if (*(uint64_u *)(((char *)(v16)) + ((uint64_t)v7 << 3) + 80) != 0) {
                    v6 = 0;
                    goto L_b19;
                }
                v7 = v7 - 1;
            } while (v7 != 0);
            v7 = 0;
            v6 = 0;
        }
    } else {
        *(uint64_u *)a3 = 0;
        v17 = 0;
        v6 = 0;
        *(uint64_u *)a4 = v17;
        v7 = 0;
    }
L_b19:
    *(uint8_t *)v1 = v7;
    *(uint8_t *)v2 = v6;
    return;
}

void sub_1402a8a80(struct s_1402a8a80_0 *a1)
{
    struct s_1402a8a80_32 *v1;
    uint32_t v2, v3;
    uint8_t v4, v5;

    if (a1->f0x14_32 == 1) {
        v1 = (struct s_1402a8a80_32 *)sub_144e333d0(16, 1, 1, 1);
        a1->f0x48_64 = (uint64_t)v1;
        v2 = a1->f0x20_32;
        v1->f0x0_32 = (uint32_t)sub_144ed9050(a1->f0x50_32);
        v1->f0x4_32 = ((uint64_t)v2 << 3) + 28;
        v1->f0x8_32 = ((uint64_t)(v2 * 3) << 2) + 28;
        v1->f0xc_32 = 1;
        a1->f0x38_64 = a1->f0x28_64;
        v3 = a1->f0x30_32;
        a1->f0x40_32 = v3;
        v4 = a1->f0x99_8;
        v5 = (v4 & 0xfd) | ((uint8_t)((((uint64_t)v3 & 0xffffffffffffff00) | v4) << 1) & 2);
        a1->f0x99_8 = (v4 & 1) == 0 ? (uint32_t)v5 : (uint32_t)(v5 & 0xfe);
    }
    return;
}

void sub_1402a8b20(void *a1, void *a2, uint32_t a3)
{
    *(uint64_u *)a2 = *(uint64_u *)*(uint64_u *)(((char *)(a1)) + (uint64_t)a3 * 272 + 88);
    return;
}

uint64_t sub_1402a8b40(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v11, v17, v18;
    uint32_t v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v19, v20;
    bool v16;

    v1 = a1;
    v2 = v1 * 5;
    v3 = v1 * 20;
    v4 = *(uint64_u *)&g_14875b5b0 + v3 + 4;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 != 1) {
        return v2;
    }
    *(uint8_t *)(*(uint64_u *)&g_14875b5b0 + v3 + 16) = 1;
    v6 = *(uint32_u *)&g_14875b5e8;
    if (v6 == 0) {
        return v2;
    }
    v7 = *(uint32_u *)&g_14875b5f0 - *(uint32_u *)&g_14875b5ec;
    if (v7 == v6) {
        return v7;
    }
    v8 = *(uint32_u *)&g_14875b5f0 - *(uint32_u *)&g_14875b5ec;
    if (v8 >= v6) {
        return v8;
    }
    v9 = v6;
    do {
        v10 = v9 - 1;
        v11 = *(uint32_u *)&g_14875b5f0;
        for (;;) {
            v12 = *(uint32_u *)(*(uint64_u *)&g_14875b5f8 + ((uint64_t)((uint32_t)v11 & v10) << 2));
            if (v12 != (uint32_t)v11) {
                v13 = *(uint32_u *)&g_14875b5f0;
                if (v12 < (uint32_t)v11) break;
                v11 = v13;
            } else {
                v14 = v11 + 1;
                v15 = *(uint32_u *)&g_14875b5f0;
                v16 = (uint32_t)v11 == v15;
                *(uint32_u *)&g_14875b5f0 = v16 ? v14 : v15;
                v17 = v16 ? v11 : (uint64_t)v15;
                if ((uint32_t)v11 == v15) {
                    v2 = (uint32_t)v17 & v10;
                    v18 = v2 << 2;
                    *(uint32_u *)(*(uint64_u *)&g_14875b600 + v18) = a1;
                    *(uint32_u *)(*(uint64_u *)&g_14875b5f8 + v18) = v14;
                    return v2;
                }
                v11 = v17;
            }
        }
        v19 = v13 - *(uint32_u *)&g_14875b5ec;
        v20 = *(uint32_u *)&g_14875b5e8;
        v9 = v20;
    } while (v19 < v9);
    return v19;
}

void sub_1402a8c00(struct s_1402a8c00_0 *a1, uint64_t a2, uint32_t a3)
{
    bool v1;
    struct s_1402a8c00_32 *v2;
    uint32_t v3, v4, v6, v8, v9, v10, v11, v13, v14;
    void *v5, *v7;
    struct s_1402a8c00_33 *v12;
    struct s_1402a8c00_35 *v15, *v16, *v17;
    uint32_t local_34;
    uint64_t local_30;

    sub_145177890(a1, 0);
    v1 = (uint8_t)a3 == 0;
    v2 = ((struct s_14005c700_43 *)(*(ptr_u *)(v1 ? (uint64_t)&a1->f0x18_64 : a1->f0x18_64 + 64)));
    if (v2 != NULL) {
        v3 = v2->f0x18_32;
        v4 = *(uint32_u *)(*(uint64_u *)&g_147bdefe8 + ((uint64_t)(v3 % *(uint32_u *)&g_147bdeff0) << 2));
        if (v4 != -1) {
            v5 = *(ptr_u *)&g_147bdefd8;
            v6 = v4;
            for (;;) {
                v7 = ((char *)(v5)) + (uint64_t)v6 * 12;
                if (*(uint32_u *)v7 == v3) break;
                v8 = *(uint32_u *)(((char *)(v7)) + 8);
                if (v8 == -1) goto L_b19;
                v6 = v8;
            }
            v9 = *(uint32_u *)(((char *)(v7)) + 4);
            if (v9 != -1) {
                v10 = v9 & 0x3fffff;
                if (v10 != 0x3fffff) {
                    v11 = ((*(uint32_u *)&g_147bdef64 & 0x3f) << 22) | v10;
                    v12 = ((struct s_1402a8c00_33 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_147bdef58)), v11)));
                    a1->f0x60_64 = (uint64_t)v12;
                    if (v12 != NULL) {
                        v13 = *(uint32_u *)(v12->f0x10_64 + 8) >> 1;
                        a1->f0x20_32 = v13;
                        v14 = (uint32_t)sub_1402a8db0(v13);
                        a1->f0x50_32 = v14;
                        if (v14 != -1) {
                            sub_1402a8dd0(&local_30, (uint8_t)a3 + a2);
                            v15 = (struct s_1402a8c00_35 *)a1->f0x68_64;
                            v16 = (struct s_1402a8c00_35 *)local_30;
                            a1->f0x68_64 = (uint64_t)v16;
                            if (__builtin_expect(!!(v15 != NULL), 0)) {
                                VCALL(v15, 2)(v15);
                                v16 = (struct s_1402a8c00_35 *)a1->f0x68_64;
                            }
                            if (v16 != NULL) {
                                if (v16->f0x10_64 == 0) {
                                    sub_1456ad960(v16, a1->f0x20_32);
                                    v17 = (struct s_1402a8c00_35 *)a1->f0x68_64;
                                    if (v17 == NULL || v17->f0x10_64 == 0) goto L_b19;
                                }
                                if (v1) {
                                    sub_1402a8fa0(a1, v2->f0x14_32);
                                }
                                sub_1451d0a60(&local_34, v11, *(uint32_u *)&g_147bdef64);
                                sub_144fefc40(((char *)((void *)a1)) + 88, local_34, (__clobbered_r8 & 0xffffffffffff0000) | 32);
                                a1->f0x14_32 = 1;
                                a1->f0x98_8 = a3;
                                a1->f0x99_8 = a1->f0x99_8 | 1;
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
L_b19:
    sub_145177890(a1, 1);
    a1->f0x14_32 = 2;
    return;
}

int32_t sub_1402a8db0(uint64_t a1)
{
    return sub_1402c0c30(((struct s_1402c0c30_0 *)(&g_14875b5a8)), (uint32_t)(((uint64_t)(uint32_t)(a1 * 3) << 2) + 31) & 0xfffffffc);
}

void sub_1402a8dd0(void *a1, uint64_t a2)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v16, v18;
    uint64_t v2, v4;
    void *v3, *v9, *v15;
    uint128_t v6, v10;
    struct class_14633a4d0 *v17;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[16];

    local_40 = a2;
    sub_1402a8f60(&local_48);
    v1 = *(uint32_u *)&g_147bdeef0;
    if (v1 != 0) {
        v2 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v3 = *(ptr_u *)&g_147bdeef8;
        v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = ((char *)(v3)) + (uint64_t)v8 * 272;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(((char *)(v9)) + 16 + (v13 << 4)) != a2) goto continue_1402a8ece;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) goto break_b12;
                    v15 = *(ptr_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                    goto L_b7;
                continue_1402a8ece:
                    v16 = (v12 - 1) & v12;
                    v12 = v16;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b12:
    v17 = (struct class_14633a4d0 *)sub_144f97130(40);
    if (v17 != NULL) {
        ((struct class_14633a4d0 *)(v17))->ctor();
    }
    local_38 = (uint64_t)v17;
    sub_1456ad900(((struct s_1400155c0_1 *)(local_30)), &local_40, &local_38);
    sub_1456ad8b0(((struct s_1400155c0_1 *)(local_30)), &local_40);
    v18 = *(uint32_u *)&local_30[12];
    v15 = *(ptr_u *)(((v18 & 0xf) << 4) + ((uint64_t)(v18 >> 4) * 272 + *(uint64_u *)local_30) + 24);
L_b7:
    *(ptr_u *)a1 = v15;
    if (v15 != NULL) {
        VCALL(v15, 1)(v15);
    }
    sub_1402a8f50(((struct s_14002dec0_2 *)(local_48))); return;
}

void sub_1402a8f50(struct s_1402a8f50_0 *a1)
{
    a1->f0x20_8 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}

void sub_1402a8f60(void *a1)
{
    *(ptr_u *)a1 = (void *)&g_147bdeec8;
    sub_1402a8f80(((struct s_1402a8f80_0 *)(&g_147bdeec8))); return;
}

void sub_1402a8f80(struct s_1402a8f80_0 *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    a1->f0x20_8 = 1;
    return;
}

void sub_1402a8fa0(struct s_1402a8fa0_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2;
    struct s_1406eb740_0 *v3;
    struct s_1406eb740_2 *v4;
    uint8_t local_68[8];
    uint8_t local_60[37];
    uint8_t local_34[12];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    if ((uint8_t)sub_1402a90b0(a2, ((char *)((void *)a1)) + 120, ((char *)((void *)a1)) + 128) != 0) {
        v1 = (uint64_t)(*(uint32_u *)(a1->f0x78_64 + 20) * 3) << 2;
        __chkstk();
        v2 = (uint64_t)local_68 - ((v1 + 15) & 0xfffffffffffffff0);
        memset(((void *)(v2)), 0, v1);
        *(uint64_u *)local_60 = v2;
        *(uint64_u *)&local_60[8] = v1;
        *(uint128_u *)&local_60[16] = 0;
        *(uint64_u *)&local_60[29] = 0;
        *(uint64_u *)(v2 - 16) = 0;
        *(uint8_t *)(v2 - 24) = 0;
        *(uint8_t *)(v2 - 40) = 0;
        *(uint8_t *)(v2 - 32) = 39;
        *(uint32_u *)(v2 - 48) = 136;
        v3 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)v1 >> 2, 4, 1, ((struct s_14006dc20_1 *)(local_60)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
        a1->f0x88_64 = (uint64_t)v3;
        if (v3 != NULL) {
            v4 = (struct s_1406eb740_2 *)a1->f0x90_64;
            *(uint64_u *)local_34 = 0xffffffff00000000;
            *(uint32_u *)&local_34[8] = 0;
            a1->f0x90_64 = ((uint64_t)(sub_1406eb740(v3, ((struct s_14005d3e0_1 *)(local_34)), v4)));
        }
    }
    return;
}

int32_t sub_1402a90b0(uint32_t a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v4, v5, v8, v9, v10, v11, v14, v15, v16, v18, v20, v21, v22, v23, v24, v28, v43, v45,
        v46, v48, v49, v50, v51, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v66, v67, v68, v70,
        v84, v85, v89, v90;
    void *v2, *v6, *v17, *v19, *v25, *v34, *v37, *v38, *v41, *v47, *v52, *v65, *v80, *v82, *v83, *v87,
        *v92;
    uint128_t v3, v7, v53, v88;
    uint64_t v12, v13, v26, v30, v31, v32, v33, v35, v36, v39, v40, v42, v59, v69, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v81, v86, v91, v93;
    struct s_1402a90b0_32 *v27;
    struct s_1402a90b0_33 *v29;
    uint8_t v44;
    uint8_t local_d8[37];
    uint8_t local_b0[24];
    uint8_t local_98[48];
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
    local_58 = xmm7;
    local_68 = xmm6;
    sub_141fcb2d0(local_b0);
    v1 = *(uint32_u *)&g_147bdef28;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = *(ptr_u *)&g_147bdef30;
        v3 = (uint8_t)a1 & 0x7f;
        v4 = a1 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = ((char *)(v2)) + (uint64_t)v5 * 528;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(((char *)(v6)) + 16 + (v10 << 5)) != a1) goto continue_1402a9154;
                    v11 = (v5 << 4) | v10;
                    if (v11 == -1) goto break_b10;
                    v12 = ((v10 & 0xf) << 5) + ((uint64_t)v2 + (uint64_t)(v11 >> 4) * 528);
                    *(uint64_u *)a2 = *(uint64_u *)(v12 + 32);
                    *(uint64_u *)a3 = *(uint64_u *)(v12 + 40);
                    v13 = a1;
                    v14 = (v13 & 0xffffffffffffff00) | 1;
                    sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
                    return v14;
                continue_1402a9154:
                    v15 = (v9 - 1) & v9;
                    v9 = v15;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b10:
    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    *(uint128_t *)local_98 = 0;
    *(uint64_u *)&local_98[16] = 0;
    *(uint32_u *)local_98 = 0xfffffff;
    v16 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(a1 % *(uint32_u *)&g_14abcc550) << 2));
    if (__builtin_expect(!!(v16 == -1), 0)) {
        sub_144fefc30(local_98);
        v14 = 0;
        sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
        return v14;
    }
    v17 = *(ptr_u *)&g_14abcc538;
    v18 = v16;
    for (;;) {
        v19 = ((char *)(v17)) + (uint64_t)v18 * 12;
        if (*(uint32_u *)v19 == a1) break;
        v20 = *(uint32_u *)(((char *)(v19)) + 8);
        if (v20 == -1) {
            sub_144fefc30(local_98);
            v14 = 0;
            sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
            return v14;
        }
        v18 = v20;
    }
    v21 = *(uint32_u *)(((char *)(v19)) + 4);
    if (v21 == -1) {
        sub_144fefc30(local_98);
        v14 = 0;
        sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
        return v14;
    }
    v22 = v21 & 0x3fffff;
    if (v22 == 0x3fffff) {
        sub_144fefc30(local_98);
        v14 = 0;
        sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
        return v14;
    }
    v23 = *(uint32_u *)&g_14abcc4c4;
    v24 = ((v23 & 0x3f) << 22) | v22;
    v25 = *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), v24);
    if (v25 == NULL) {
        sub_144fefc30(local_98);
        v14 = 0;
        sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
        return v14;
    }
    v26 = *(uint64_u *)v25;
    *(uint32_u *)&local_98[44] = a1;
    *(uint64_u *)&local_98[8] = v26;
    sub_1451d0a60(local_d8, v24, v23);
    sub_144fefc40(local_98, *(uint32_u *)local_d8, (__clobbered_r8 & 0xffffffffffff0000) | 32);
    v27 = ((struct s_1402a90b0_32 *)(*(ptr_u *)&local_98[8]));
    v28 = v27->f0x14_32;
    if (v28 == 0) {
        sub_144fefc30(local_98);
        v14 = 0;
        sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
        return v14;
    }
    v29 = (struct s_1402a90b0_33 *)v27->f0x18_64;
    v30 = (uint64_t)((uint32_t)(((uint64_t)v29->f0x14_32 << 1) + 2) * v28 + 6) << 2;
    __chkstk();
    v31 = (uint64_t)local_d8 - ((v30 + 15) & 0xfffffffffffffff0);
    *(uint32_u *)v31 = v28;
    *(uint32_u *)(v31 + 4) = __clobbered_r10;
    *(uint32_u *)(v31 + 8) = v27->f0x0_32;
    *(uint32_u *)(v31 + 12) = v27->f0x4_32;
    *(uint32_u *)(v31 + 16) = v27->f0x8_32;
    *(uint32_u *)(v31 + 20) = v27->f0xc_32;
    if (__clobbered_r10 == 0) {
        v32 = 0;
        v33 = 6;
        do {
            v34 = ((char *)((void *)v29)) + (v32 << 1);
            *(uint32_u *)(v31 + ((uint64_t)(uint32_t)v33 << 2)) = (*(uint32_u *)v34 << 16) | *(uint32_u *)(((char *)(v34)) + 4);
            v32 = v32 + 16;
            *(uint32_u *)(v31 + ((uint64_t)(uint32_t)(v33 + 1) << 2)) = *(uint32_u *)(((char *)(v34)) + 8);
            v33 = (uint32_t)v33 + 2;
        } while ((uint64_t)v28 << 4 != v32);
    } else {
        v35 = 0;
        v36 = 6;
        do {
            v37 = ((char *)((void *)v29)) + (v35 << 5);
            *(uint32_u *)(v31 + ((uint64_t)(uint32_t)v36 << 2)) = (*(uint32_u *)v37 << 16) | *(uint32_u *)(((char *)(v37)) + 4);
            *(uint32_u *)(v31 + ((uint64_t)(uint32_t)(v36 + 1) << 2)) = *(uint32_u *)(((char *)(v37)) + 8);
            v38 = *(ptr_u *)(((char *)(v37)) + 24);
            v39 = 0;
            v40 = (uint32_t)v36 + 2;
            do {
                v41 = ((char *)(v38)) + (v39 << 1);
                v36 = (uint32_t)v40 + 2;
                *(uint32_u *)(v31 + ((uint64_t)(uint32_t)v40 << 2)) = (*(uint32_u *)v41 << 16) | *(uint32_u *)(((char *)(v41)) + 4);
                v39 = v39 + 6;
                *(uint32_u *)(v31 + ((uint64_t)(uint32_t)(v40 + 1) << 2)) = *(uint32_u *)(((char *)(v41)) + 8);
                v40 = v36;
            } while ((__clobbered_r10 << 1) + (__clobbered_r10 << 2) != v39);
            v35 = v35 + 1;
        } while (v35 != v28);
    }
    *(uint64_u *)local_d8 = v31;
    *(uint64_u *)&local_d8[8] = v30;
    *(uint128_u *)&local_d8[16] = 0;
    *(uint64_u *)&local_d8[29] = 0;
    *(uint64_u *)(v31 - 16) = 0;
    *(uint8_t *)(v31 - 24) = 0;
    *(uint8_t *)(v31 - 40) = 0;
    *(uint8_t *)(v31 - 32) = 39;
    *(uint32_u *)(v31 - 48) = 8;
    v42 = ((uint64_t)(sub_140ad0ad0((uint32_t)v30 >> 2, 4, 1, ((struct s_14006dc20_1 *)(local_d8)), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48))));
    *(uint64_u *)&local_98[16] = v42;
    *(uint64_u *)a2 = *(uint64_u *)&local_98[8];
    v43 = *(uint32_u *)&local_98[44];
    *(uint64_u *)a3 = v42;
    v44 = (uint8_t)v43 & 0x7f;
    *(uint32_u *)&local_98[36] = v43 >> 7;
    *(uint32_u *)&local_98[40] = ((uint64_t)v43 & 0xffffffffffffff00) | v44;
    v45 = v43;
    v13 = (uint64_t)&local_98[8];
    for (;;) {
        v46 = *(uint32_u *)&g_147bdef28;
        v47 = *(ptr_u *)&g_147bdef30;
        if (__builtin_expect(!!(v46 == 0), 0)) {
            v48 = 0;
            v49 = 0;
        } else {
            v50 = *(uint32_u *)&local_98[36];
            for (;;) {
                v51 = v50 & (v46 - 1);
                v52 = ((char *)(v47)) + (uint64_t)v51 * 528;
                v53 = *(uint128_t *)v52;
                v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16((uint128_t)v44, (uint128_t)v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v54 != 0), 1)) {
                    v55 = (uint16_t)v54;
                    do {
                        v56 = ctz32(v55);
                        v13 = v56 << 5;
                        if (*(uint32_u *)(((char *)(v52)) + 16 + v13) != v45) goto continue_1402a94e6;
                        v57 = v46 << 4;
                        v58 = v56 | (v51 << 4);
                        if (v58 == v57) {
                            sub_144fefc30(local_98);
                            v14 = (v13 & 0xffffffffffffff00) | 1;
                            sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
                            return v14;
                        }
                        v59 = v58;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v47)) + (uint64_t)((uint32_t)v59 >> 4) * 528 + ((uint32_t)v59 & 0xf)))) {
                                sub_144fefc30(local_98);
                                v14 = (v13 & 0xffffffffffffff00) | 1;
                                sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
                                return v14;
                            }
                            if (v57 - 1 != (uint32_t)v59) {
                                v59 = (uint32_t)(v59 + 1);
                            } else {
                                break;
                            }
                        }
                        sub_144fefc30(local_98);
                        v14 = (v13 & 0xffffffffffffff00) | 1;
                        sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
                        return v14;
                    continue_1402a94e6:
                        v60 = (v55 - 1) & v55;
                        v55 = v60;
                    } while (v55 != 0);
                }
                v61 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                if (v61 != 0) break;
                v50 = v51 + 1;
            }
            v62 = *(uint32_u *)&g_147bdef2c;
            if (__builtin_expect(!!(v62 != v46 * 1392 / 100), 1)) {
                v63 = ctz32(v61);
                v64 = (v51 << 4) | v63;
                *(uint8_t *)(((char *)(v52)) + v63) = *(uint32_u *)&local_98[40];
                *(uint32_u *)&g_147bdef2c = *(uint32_u *)&g_147bdef2c + 1;
                v65 = *(ptr_u *)&g_147bdef30;
                v66 = *(uint32_u *)&g_147bdef28 << 4;
                if (v64 == v66) {
                    v67 = v64;
                } else {
                    v67 = v64;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v65)) + (uint64_t)(v67 >> 4) * 528 + (v67 & 0xf)))) break;
                        v68 = v67 + 1;
                        if (v66 == v68) {
                            v67 = v66;
                            break;
                        }
                        v67 = v68;
                    }
                }
                v69 = ((v67 & 0xf) << 5) + ((uint64_t)v65 + (uint64_t)(v67 >> 4) * 528);
                *(uint32_u *)(v69 + 16) = v45;
                sub_1451fb610(((void *)(v69 + 24)), local_98);
                *(uint128_u *)(v69 + 32) = *(uint128_u *)&local_98[8];
                sub_144fefc30(local_98);
                v14 = (v13 & 0xffffffffffffff00) | 1;
                sub_1402a8f50(((struct s_14002dec0_2 *)(*(uint64_u *)local_b0)));
                return v14;
            }
            v48 = v62;
            v49 = v46;
        }
        v70 = v48 << 1;
        *(ptr_u *)&local_b0[16] = v47;
        v13 = v49;
        v71 = mulhi_u64((uint64_t)(v70 < 17 ? 16 : v70) * 100 + 86, 0x2f149902f149903) - 1;
        v72 = (v71 >> 1) | v71;
        v73 = (v72 >> 2) | v72;
        v74 = (v73 >> 4) | v73;
        v75 = (v74 >> 8) | v74;
        v76 = ((v75 >> 16) | v75) + 1;
        v77 = (v76 >> 4) * 528;
        v78 = sub_144d9c140(16, v77);
        *(uint64_u *)&g_147bdef30 = v78;
        *(uint32_u *)&g_147bdef28 = (uint32_t)(v76 >> 4);
        v79 = 0;
        do {
            *(uint64_u *)(v78 + v79) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v78 + v79))) + 8) = 0x8080808080808080;
            v79 = v79 + 528;
        } while (v77 != v79);
        if (v49 != 0) {
            v80 = *(ptr_u *)&local_b0[16];
            *(ptr_u *)&local_b0[8] = ((char *)(v80)) + v13 * 528;
            do {
                v81 = 0;
                do {
                    v82 = ((char *)(v80)) + v81;
                    if (sub_overflow_s8(0, *(uint8_t *)v82)) goto continue_b49;
                    v83 = *(ptr_u *)&g_147bdef30;
                    v13 = (uint64_t)v80 + 16 + (v81 << 5);
                    v84 = *(uint32_u *)v13;
                    v85 = *(uint32_u *)&g_147bdef28 - 1;
                    v86 = (v84 >> 7) & v85;
                    for (;;) {
                        v87 = ((char *)(v83)) + v86 * 528;
                        v88 = *(uint128_t *)v87;
                        v89 = movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0));
                        if (v89 != 0) break;
                        v86 = ((uint32_t)v86 + 1) & v85;
                    }
                    v90 = ctz32(v89);
                    v91 = v13 + 8;
                    *(uint8_t *)(((char *)(v87)) + v90) = (uint8_t)v84 & 0x7f;
                    v92 = ((char *)(v87)) + (v90 << 5);
                    *(uint32_u *)(((char *)(v92)) + 16) = *(uint32_u *)v13;
                    sub_1451fb610(((char *)(v92)) + 24, ((void *)(v91)));
                    *(uint128_u *)(((char *)(v92)) + 32) = *(uint128_u *)(v13 + 16);
                    *(uint8_t *)v82 = 128;
                    sub_144fefc30(((void *)(v91)));
                continue_b49:
                    v81 = v81 + 1;
                } while (v81 != 16);
                v80 = ((char *)(v80)) + 528;
            } while ((uint64_t)v80 != *(uint64_u *)&local_b0[8]);
        }
        v93 = *(uint64_u *)&local_b0[16];
        v45 = *(uint32_u *)&local_98[44];
        if (v93 != 0) {
            sub_144d9c130(v93);
        }
    }
}
