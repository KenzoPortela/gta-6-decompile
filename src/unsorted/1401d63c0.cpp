#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140100f40.h"
#include "unsorted/140ee8a40.h"
#include "unsorted/1414f3840.h"
#include "unsorted/141509b80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db84b0.h"
#include "unsorted/145091dd0.h"
#include "unsorted/145091e40.h"
#include "unsorted/145091ff0.h"
#include "unsorted/1452467c0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145761eb0.h"

void sub_1401d63c0(struct s_1401d63c0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v6, v10, v15, v18, v22, v30;
    void *v2, *v8, *v11, *v12, *v17, *v21, *v23, *v24, *v27, *v29, *v31;
    uint64_t v3, v5, v14, v16, v19, v20, v25, v26, v28, v32;
    uint16_t v4, v13;
    uint8_t v7;
    struct s_1401d63c0_33 *v9;
    uint8_t local_54[20];

    v1 = a1->f0x4_32;
    *(uint64_u *)&local_54[4] = a3;
    *(ptr_u *)&local_54[12] = a1;
    if (v1 != 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&local_54[12] + 8);
        v3 = 0;
        do {
            v4 = *(uint16_u *)(((char *)(v2)) + v3);
            v5 = *(uint64_u *)a2 + ((uint64_t)((uint32_t)v4 >> 5) << 2);
            v6 = *(uint32_u *)v5;
            if ((v6 >> ((uint32_t)v4 & 0x1f)) & 1) goto continue_b5;
            v7 = *(uint8_t *)&g_14ab7a315;
            *(uint32_u *)v5 = v6 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
            v8 = (void *)(*(uint64_u *)&g_14ab77bd8 + (uint64_t)v4 * 352);
            sub_1401d6660(((struct s_1401d6660_0 *)(v8)), *(uint32_u *)&g_14ab7a310);
            if ((*(uint8_t *)(((char *)(v8)) + 344) & 2) != 0) {
                *(uint16_u *)local_54 = v4;
                *(uint8_t *)&local_54[2] = v7;
                *(uint8_t *)&local_54[3] = 0;
                sub_145091e40(((struct class_1465b4a10 *)(&g_14ab77b90)), ((struct s_140143bb0_42 *)(local_54)));
            }
        continue_b5:
            v3 = v3 + 2;
        } while ((uint64_t)v1 << 1 != v3);
    }
    v9 = ((struct s_1401d63c0_33 *)(*(ptr_u *)&local_54[12]));
    v10 = v9->f0x34_32;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = (void *)v9->f0x38_64;
        v12 = v11;
        for (;;) {
            v13 = *(uint16_u *)v12;
            v14 = *(uint64_u *)*(uint64_u *)&local_54[4] + ((uint64_t)((uint32_t)v13 >> 5) << 2);
            v15 = *(uint32_u *)v14;
            if (__builtin_expect(!!(!((v15 >> ((uint32_t)v13 & 0x1f)) & 1)), 1)) {
                *(uint32_u *)v14 = ((uint32_t)1 << ((uint8_t)v13 & 0x1f)) | v15;
                v16 = ((uint32_t)((uint64_t)v13 * 3) << 4) + *(uint64_u *)&g_14ab77c60;
                if ((uint8_t)sub_1401d6d30(((struct s_140057c80_38 *)(v16)), *(uint32_u *)&g_14ab7a310) != 0) {
                    v17 = *(ptr_u *)&g_14ab787f8;
                    v18 = *(uint32_u *)&g_14ab787f4;
                    if (v18 != 0) {
                        v19 = 0;
                        do {
                            if (*(uint64_u *)(((char *)(v17)) + v19) == v16) goto L_b31;
                            v19 = v19 + 8;
                        } while ((uint64_t)v18 << 3 != v19);
                    }
                    if (__builtin_expect(!!(v18 == *(uint32_u *)&g_14ab787f0), 0)) {
                        sub_145761eb0(((struct s_1401f45a0_32 *)(&g_14ab787f0)), (v18 < 2 ? 1 : v18 >> 1) + v18);
                        v20 = *(uint32_u *)&g_14ab787f4;
                        v17 = *(ptr_u *)&g_14ab787f8;
                    } else {
                        v20 = v18;
                    }
                    *(uint32_u *)&g_14ab787f4 = (uint32_t)v20 + 1;
                    *(uint64_u *)(((char *)(v17)) + (v20 << 3)) = v16;
                    v21 = *(ptr_u *)&g_14ab78808;
                    v22 = *(uint32_u *)&g_14ab78804;
                    if (v22 == 0) {
                        v23 = v21;
                    } else {
                        v24 = v21;
                        v25 = (uint64_t)v22 << 3;
                        while (*(uint64_u *)v24 != v16) {
                            if (v25 == 8) goto L_b31;
                            v24 = ((char *)(v24)) + 8;
                            v25 = v25 - 8;
                        }
                        if (v25 == 8) {
                            v23 = v24;
                        } else {
                            v26 = 8;
                            v23 = v24;
                            do {
                                v27 = *(ptr_u *)(((char *)(v24)) + v26);
                                if ((uint64_t)v27 != v16) {
                                    *(ptr_u *)v23 = v27;
                                    v23 = ((char *)(v23)) + 8;
                                }
                                v26 = v26 + 8;
                            } while (v25 != v26);
                        }
                    }
                    v28 = (uint64_t)v22 << 3;
                    v29 = ((char *)(v21)) + v28;
                    if (v23 != v29) {
                        memmove(v23, v29, v28 + *(uint64_u *)&g_14ab78808 - (uint64_t)v29);
                        *(uint32_u *)&g_14ab78804 = *(uint32_u *)&g_14ab78804 - (uint32_t)(((uint64_t)v29 - (uint64_t)v23) >> 3);
                    }
                }
            }
        L_b31:
            v12 = ((char *)(v12)) + 2;
            if ((uint64_t)v12 == (uint64_t)v11 + ((uint64_t)v10 << 1)) break;
        }
    }
    v30 = v9->f0x64_32;
    if (v30 != 0) {
        v31 = (void *)v9->f0x68_64;
        v32 = 0;
        do {
            sub_1401d63c0(((struct s_140001550_33 *)((uint64_t)*(uint16_u *)(((char *)(v31)) + v32) * 152 + *(uint64_u *)&g_14ab7a0a8)), a2, *(uint64_u *)&local_54[4]);
            v32 = v32 + 2;
        } while ((uint64_t)v30 << 1 != v32);
    }
    return;
}

void sub_1401d6660(struct s_1401d6660_0 *a1, int32_t a2)
{
    if (__builtin_expect(!!((uint8_t)sub_1401d66c0(((struct s_1401d66c0_0 *)(a1)), (uint32_t)a2) == 0), 0)) {
        sub_145091dd0(a1, &g_14a9b3f54);
        sub_1401d6790(a1);
    } else {
        sub_1401d66b0(a1);
        sub_1401d67c0(a1);
    }
    a1->f0x158_8 = a1->f0x158_8 | 8;
    return;
}

void sub_1401d66b0(struct s_1401d66b0_0 *a1)
{
    a1->f0x158_8 = a1->f0x158_8 | 2;
    return;
}

int8_t sub_1401d66c0(struct s_1401d66c0_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3, v4, v5, v6;
    int32_t v7;

    v1 = sub_1401d6760(a1->f0x130_32, a1->f0x134_32);
    if (__builtin_expect(!!((int32_t)v1 >= a2), 1)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v1 = (uint32_t)v1;
        }
        v2 = a1->f0x140_64;
        v3 = ~a1->f0x13c_32 & (uint32_t)(v2 >> 32);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            v4 = v3;
            v5 = 63;
        } else {
            v6 = ~a1->f0x138_32 & (uint32_t)v2;
            if (v6 == 0) {
                v7 = 0xffffffff;
                return (int32_t)v1 >= v7;
            }
            v4 = v6;
            v5 = 31;
        }
        v7 = v5 - clz32(v4);
        return (int32_t)v1 >= v7;
    }
    return 0;
}

int32_t sub_1401d6760(uint32_t a1, uint64_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint32_t)a2 != 0), 1)) {
        v1 = 63;
    } else {
        if (a1 == 0) {
            return 0xffffffff;
        }
        a2 = a1;
        v1 = 31;
    }
    return v1 - clz32((uint32_t)a2);
}

void sub_1401d6790(struct s_1401d6790_0 *a1)
{
    a1->f0x158_8 = a1->f0x158_8 & 0xfd;
    sub_141509c50(a1->f0x4_32, ((void *)(a1->f0x8_64)));
    sub_144db84b0(a1); return;
}

void sub_1401d67c0(struct s_1401d67c0_0 *a1)
{
    uint32_t v1, v5, v12, v14, v16, v18;
    void *v2, *v4, *v6, *v7, *v15;
    uint64_t v3, v9, v13, v17, v19;
    struct s_1401d67c0_33 *v8;
    struct s_1401d67c0_32 *v10;
    struct s_1401d67c0_34 *v11;
    uint8_t local_108[36];
    uint32_t local_e4;
    uint8_t local_e0[16];
    uint8_t local_c8[8];

    v1 = a1->f0x14c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x150_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 8)(v4, a1);
            v3 = v3 + 8;
            if ((uint64_t)v1 << 3 == v3) break;
        }
    }
    *(uint64_u *)local_c8 = 32;
    v5 = a1->f0x4_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a1->f0x8_64;
    v7 = v6;
    do {
        v8 = ((struct s_1400095e0_32 *)(*(ptr_u *)(*(uint64_u *)v7 + 16)));
        sub_1452467c0(v8->f0x4_32, ((void *)(v8->f0x8_64)), ((struct s_140001550_33 *)(local_c8)));
        v9 = sub_1401d6ab0(((struct s_1401d66c0_0 *)(a1)), ((struct s_140001550_33 *)(local_c8)));
        v10 = ((struct class_1465b47c0 *)(*(ptr_u *)v7));
        if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
            if (v10->f0x41_8 == 1) {
                sub_1401d6990(v10, 0);
            }
        } else {
            sub_1401d6990(v10, 1);
            v11 = ((struct s_1401d67c0_34 *)(*(ptr_u *)(*(uint64_u *)v7 + 8)));
            if (v11->f0x8_8 == 0) {
                if ((uint8_t)VCALL(v11, 5)(v11)   == 0) {
                    v12 = *(uint32_u *)&local_c8[4];
                    if (v12 == 0) goto continue_b9;
                    v13 = 0;
                    for (;;) {
                        local_e4 = *(uint32_u *)(local_108 + v13 + 72);
                        sub_145091ff0(((struct s_140003fc0_0 *)(&g_14ab77e80)), ((struct s_1400155c0_1 *)(local_e0)), &local_e4);
                        v14 = *(uint32_u *)&local_e0[12];
                        v15 = (void *)((uint64_t)(v14 & 0xf) * 120 + ((uint64_t)(v14 >> 4) * 1936 + *(uint64_u *)local_e0) + 24);
                        sub_1401d69d0(((struct s_1401d69d0_0 *)(v15)), ((struct s_140003fc0_0 *)(v15)), ((struct class_1465b47c0 *)(*(uint64_u *)v7)));
                        v13 = v13 + 4;
                        if ((uint64_t)v12 << 2 == v13) goto continue_b9;
                    }
                }
            }
            v16 = *(uint32_u *)&local_c8[4];
            if (v16 == 0) goto continue_b9;
            v17 = 0;
            for (;;) {
                local_e4 = *(uint32_u *)(local_108 + v17 + 72);
                sub_145091ff0(((struct s_140003fc0_0 *)(&g_14ab77e80)), ((struct s_1400155c0_1 *)(local_e0)), &local_e4);
                v18 = *(uint32_u *)&local_e0[12];
                v19 = (uint64_t)(v18 & 0xf) * 120 + ((uint64_t)(v18 >> 4) * 1936 + *(uint64_u *)local_e0);
                sub_1401d69d0(((struct s_1401d69d0_0 *)(v19 + 24)), ((struct s_140003fc0_0 *)(v19 + 40)), ((struct class_1465b47c0 *)(*(uint64_u *)v7)));
                v17 = v17 + 4;
                if ((uint64_t)v16 << 2 == v17) break;
            }
        }
    continue_b9:
        v7 = ((char *)(v7)) + 8;
        *(uint32_u *)&local_c8[4] = 0;
    } while ((uint64_t)v7 != (uint64_t)v6 + ((uint64_t)v5 << 3));
    return;
}

void sub_1401d6990(struct s_1401d6990_0 *a1, uint8_t a2)
{
    uint32_t v1;

    a1->f0x41_8 = a2;
    v1 = a1->f0x1c_32;
    if (a2 == 0) {
        if (v1 >= 4) {
            a1->f0x1c_32 = 0;
            sub_140ee8e30(a1); return;
        }
    } else if (v1 == 0) {
        sub_1401d69c0(a1); return;
    }
    return;
}

void sub_1401d69c0(struct s_1401d69c0_0 *a1)
{
    a1->f0x1c_32 = 4;
    sub_140ee8de0(a1); return;
}

void sub_1401d69d0(struct s_1401d69d0_0 *a1, struct s_1401d69d0_1 *a2, struct s_1401d69d0_2 *a3)
{
    uint32_t v1, v2, v4;
    void *v3;
    uint64_t v5, v6;

    v1 = a2->f0x4_32;
    if (v1 == a2->f0x0_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v2 << 3);
        v4 = a2->f0x4_32;
        if (v4 != 0) {
            memcpy(v3, ((void *)(a2->f0x8_64)), (uint64_t)v4 << 3);
        }
        v5 = a2->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        a2->f0x8_64 = (uint64_t)v3;
        a2->f0x0_32 = v2;
        v6 = a2->f0x4_32;
    } else {
        v6 = v1;
        v3 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = v6 + 1;
    *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v6 << 3)) = a3;
    if (a3->f0x1c_32 == 3 || (a1->f0x6c_8 & 2) == 0) {
        return;
    }
    sub_1414f3840(a3, 1); return;
}

uint64_t sub_1401d6ab0(struct s_1401d6ab0_0 *a1, struct s_1401d6ab0_1 *a2)
{
    int32_t v1;
    uint64_t v2, v5, v9, v14, v15;
    uint32_t v3, v4, v6, v10, v11, v12, v13;
    void *v7;
    struct s_1401d6ab0_34 *v8;

    v1 = (uint32_t)sub_1401d6760(a1->f0x130_32, a1->f0x134_32);
    if (v1 >= 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v2 = a1->f0x140_64;
        v3 = a2->f0x4_32;
        v4 = v2 >> 32;
        if (v3 != 0) {
            v5 = 0;
            v6 = *(uint32_u *)&g_14ab77e80;
            v7 = *(ptr_u *)&g_14ab77e88;
            do {
                v8 = (struct s_1401d6ab0_34 *)sub_1401d6bf0(v6, v7, *(uint32_u *)(((char *)((void *)a2)) + v5 + 8));
                if (v8 == NULL) goto continue_b7;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v6 = *(uint32_u *)&g_14ab77e80;
                    v7 = *(ptr_u *)&g_14ab77e88;
                }
                v9 = v8->f0x64_64;
                v2 = (uint32_t)v2 | (uint32_t)v9;
                v4 = v4 | (uint32_t)(v9 >> 32);
            continue_b7:
                v5 = v5 + 4;
            } while ((uint64_t)v3 << 2 != v5);
        }
        v10 = ~a1->f0x13c_32 & v4;
        if (v10 != 0) {
            v11 = v10;
            v12 = 63;
        } else {
            v13 = ~a1->f0x138_32 & (uint32_t)v2;
            if (v13 == 0) {
                v14 = 0xffffffff;
                v15 = 31;
                return (v15 & 0xffffffffffffff00) | (uint8_t)(v1 >= (int32_t)v14);
            }
            v11 = v13;
            v12 = 31;
        }
        v14 = v12 - clz32(v11);
        v15 = v14;
        return (v15 & 0xffffffffffffff00) | (uint8_t)(v1 >= (int32_t)v14);
    }
    return 0;
}

void *sub_1401d6bf0(uint64_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13, v15, v16, v17;
    uint128_t v5, v9;
    void *v8;
    uint64_t v14;

    if (a3 == 0xf000) {
        return NULL;
    }
    if ((uint32_t)a1 == 0) {
        v1 = (uint32_t)a1 << 4;
    } else {
        v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
        v4 = (v3 >> 16) ^ v3;
        v5 = (uint8_t)v4 & 0x7f;
        v6 = v4 >> 7;
        for (;;) {
            v7 = v6 & (uint32_t)(a1 - 1);
            v8 = ((char *)(a2)) + (uint64_t)v7 * 1936;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 120) != a3) goto continue_1401d6cec;
                    v13 = v12 | (v7 << 4);
                    if (v13 == -1) {
                        v1 = (uint32_t)a1 << 4;
                        v14 = (v1 & 0xf) * 120 + (uint64_t)(v1 >> 4) * 1936;
                        if (v14 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 1936) {
                            return NULL;
                        }
                        return ((char *)(a2)) + v14 + 24;
                    }
                    v15 = (uint32_t)a1 << 4;
                    if (__builtin_expect(!!(v13 == v15), 1)) {
                        v1 = v13;
                        v14 = (v1 & 0xf) * 120 + (uint64_t)(v1 >> 4) * 1936;
                        if (v14 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 1936) {
                            return NULL;
                        }
                        return ((char *)(a2)) + v14 + 24;
                    }
                    v1 = v13;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v1 >> 4) * 1936 + (v1 & 0xf)))) goto continue_1401d6d0e;
                        v14 = (v1 & 0xf) * 120 + (uint64_t)(v1 >> 4) * 1936;
                        if (v14 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 1936) {
                            return NULL;
                        }
                        return ((char *)(a2)) + v14 + 24;
                    continue_1401d6d0e:
                        v16 = v1 + 1;
                        v1 = v16;
                    } while (v15 != v1);
                    v1 = v15;
                    v14 = (v1 & 0xf) * 120 + (uint64_t)(v1 >> 4) * 1936;
                    if (v14 == (uint64_t)((uint32_t)a1 & 0xfffffff) * 1936) {
                        return NULL;
                    }
                    return ((char *)(a2)) + v14 + 24;
                continue_1401d6cec:
                    v17 = (v11 - 1) & v11;
                    v11 = v17;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
                v1 = (uint32_t)a1 << 4;
                break;
            }
            v6 = v7 + 1;
        }
    }
    v14 = (v1 & 0xf) * 120 + (uint64_t)(v1 >> 4) * 1936;
    if (v14 != (uint64_t)((uint32_t)a1 & 0xfffffff) * 1936) {
        return ((char *)(a2)) + v14 + 24;
    }
    return NULL;
}

uint64_t sub_1401d6d30(struct s_1401d6d30_0 *a1, int32_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_1401d6e00(((struct s_1401d6e00_0 *)(a1)), (uint32_t)a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        if (a1->f0x1c_32 == 0) {
            return v1;
        }
        v2 = 1;
    } else {
        v2 = 2;
    }
    a1->f0x1c_32 = v2;
    return v1;
}

void class_1461950e0::vf8(struct s_1400095e0_32 *a2)
{
    uint32_t v1, v5, v7;
    void *v2, *v3;
    struct s_1401d6d60_33 *v4;
    uint64_t v6;
    uint8_t local_c8[32];
    uint8_t local_a8[8];

    this->f0x49_16 = 0;
    *(uint64_u *)local_a8 = 32;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x8_64;
    v3 = v2;
    do {
        v4 = ((struct s_1400095e0_32 *)(*(ptr_u *)(*(uint64_u *)v3 + 16)));
        sub_1452467c0(v4->f0x4_32, ((void *)(v4->f0x8_64)), ((struct s_140001550_33 *)(local_a8)));
        v5 = *(uint32_u *)&local_a8[4];
        if (v5 == 0) goto continue_b10;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(local_c8 + v6 + 40);
            if (__builtin_expect(!!(v7 != 0x300c), 0)) {
                if (v7 == 0x3009) {
                    this->f0x49_8 = 1;
                }
            } else {
                this->f0x4a_8 = 1;
            }
            v6 = v6 + 4;
            if ((uint64_t)v5 << 2 == v6) break;
        }
    continue_b10:
        v3 = ((char *)(v3)) + 8;
    } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    return;
}

uint64_t sub_1401d6e00(struct s_1401d6e00_0 *a1, int32_t a2)
{
    uint32_t v1, v2, v3, v5, v6, v7, v9, v10, v11, v12;
    int32_t v4;
    uint64_t v8, v13;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = v1;
        v3 = 63;
        v4 = v3 - clz32(v2);
    } else {
        v5 = a1->f0x0_32;
        if (__builtin_expect(!!(v5 == 0), 1)) {
            v4 = 0xffffffff;
        } else {
            v6 = v5;
            v7 = 31;
            v4 = v7 - clz32(v6);
        }
    }
    if (__builtin_expect(!!(v4 >= a2), 1)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v8 = a1->f0x10_64;
        v9 = ~a1->f0xc_32 & (uint32_t)(v8 >> 32);
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = v9;
            v11 = 63;
        } else {
            v12 = ~a1->f0x8_32 & (uint32_t)v8;
            if (__builtin_expect(!!(v12 == 0), 1)) {
                v13 = 0xffffffff;
                return (v13 & 0xffffffffffffff00) | (uint8_t)(v4 >= (int32_t)v13);
            }
            v10 = v12;
            v11 = 31;
        }
        v13 = v11 - clz32(v10);
        return (v13 & 0xffffffffffffff00) | (uint8_t)(v4 >= (int32_t)v13);
    }
    return 0;
}
