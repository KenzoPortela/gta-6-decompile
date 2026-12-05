#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140770200.h"
#include "unsorted/140049600.h"
#include "unsorted/1405dfdc0.h"
#include "unsorted/1406d7480.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/1408ffe40.h"
#include "unsorted/1432e9770.h"
#include "unsorted/1432e97a0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/14509f460.h"

void sub_140770200(struct s_140770200_0 *a1, struct s_140770200_1 *a2)
{
    uint32_t v1, v2, v8, v9, v10, v14, v16, v18, v20, v31;
    float v3, v4, v29, v30;
    uint128_t v5;
    uint64_t v6, v7, v11, v24;
    uint8_t v12, v13, v15, v17, v19, v21;
    struct s_140770520_0 *v22;
    struct s_140770520_0 *v23;
    struct s_140770200_34 *v25, *v26, *v27;
    struct s_140770200_36 *v28;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;

    a1->f0x180_8 = a1->f0x180_8 | 2;
    sub_1409007b0(a2->f0x38_64, a2->f0x40_64, &local_70);
    v1 = ((uint32_t)(local_70 != 0) << 4) + 16;
    v2 = 0;
    v3 = a1->f0x190_f32;
    v4 = a1->f0x194_f32;
    do {
        ((void (*)(FD_ANYARGS))sub_1407705a0)(a2->f0x38_64, a2->f0x40_64, &local_74, (uint8_t)v2,   &v5);
        v6 = sub_140770790(local_74) + 16;
        v7 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v6 + 12));
        v8 = a1->f0x180_32;
        v9 = (v8 >> 10) & 1;
        v10 = (v8 & 0xfffffbff) | ((uint32_t)((uint8_t)v9 | (uint8_t)v7) << 10);
        a1->f0x180_32 = v10;
        a1->f0x180_32 = (v10 & 0xffffff7f) | ((uint32_t)(((int8_t)v8 < 0) | (uint8_t)sub_144da4370(((uint64_t)v9 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v6 + 24))) << 7);
        v11 = sub_144da4370(((uint64_t)v9 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v6 + 44));
        v12 = a1->f0x158_8;
        v13 = (v12 & 0xdf) | (uint8_t)((uint8_t)v11 != 0 ? 32 : (uint32_t)(v12 & 0x20));
        a1->f0x158_8 = v13;
        v14 = (uint8_t)sub_14509f460(insert128(v5, *(uint16_u *)(*(uint64_u *)v6 + 56), 0, 16)) != 0 ? 4 : (uint32_t)(v12 & 4);
        v15 = (v13 & 0xfb) | (uint8_t)v14;
        a1->f0x158_8 = v15;
        v16 = (uint8_t)sub_144da4370(((uint64_t)v14 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v6 + 44)) != 0 ? 16 : (uint32_t)(v12 & 0x10);
        v17 = (v15 & 0xef) | (uint8_t)v16;
        a1->f0x158_8 = v17;
        v18 = (uint8_t)sub_144da4370(((uint64_t)v16 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v6 + 44)) != 0 ? 64 : (uint32_t)(v12 & 0x40);
        v19 = (v17 & 0xbf) | (uint8_t)v18;
        a1->f0x158_8 = v19;
        v20 = (uint8_t)sub_144da4370(((uint64_t)v18 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v6 + 16)) != 0 ? 2 : (uint32_t)(v12 & 2);
        v21 = (v19 & 0xfd) | (uint8_t)v20;
        a1->f0x158_8 = v21;
        a1->f0x158_8 = (v21 & 0xf7) | (uint8_t)((uint8_t)sub_144da4370(((uint64_t)v20 & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)v6 + 12)) != 0 ? 8 : (uint32_t)(v12 & 8));
        v22 = (struct s_140770520_0 *)a2->f0x38_64;
        v23 = (struct s_140770520_0 *)a2->f0x40_64;
        v24 = sub_140770520(v22, v23);
        sub_1407705d0(v22, v23, &local_78, (uint8_t)v2);
        v25 = (struct s_140770200_34 *)sub_140770600(local_78);
        sub_140770540(a2->f0x38_64, a2->f0x40_64, &local_7c, (uint8_t)v2);
        v26 = (struct s_140770200_34 *)sub_140770600(local_7c);
        sub_140770570(a2->f0x38_64, a2->f0x40_64, &local_80, (uint8_t)v2);
        v27 = (struct s_140770200_34 *)sub_140770600(local_80);
        if (__builtin_expect(!!(((uint32_t)v24 >> (v2 & 0x1f)) & 1), 0)) {
            if ((uint8_t)sub_140770920(a2->f0x38_64, a2->f0x40_64, (uint8_t)v2) == 1) {
                v25 = v26;
            } else if ((uint8_t)sub_140770920(a2->f0x38_64, a2->f0x40_64, (uint8_t)v2) == 2) {
                v25 = v27;
            }
        }
        v28 = *(ptr_u *)(v25->f0x40_64 + 16);
        v29 = v28->f0x44_f32;
        if (__builtin_expect(!!(v29 > v3), 0)) {
            v3 = v29;
        }
        v30 = v28->f0x48_f32;
        if (__builtin_expect(!!(v30 > v4), 0)) {
            v4 = v30;
        }
        v31 = v2 + 1;
        v2 = v31;
    } while (v1 != v2);
    a1->f0x190_f32 = v3;
    a1->f0x194_f32 = v4;
    return;
}

int32_t sub_140770520(struct s_140770520_0 *a1, struct s_140770520_0 *a2)
{
    return *(uint32_u *)(*(uint64_u *)((a1 != NULL ? (uint64_t)a1 : (uint64_t)a2) + 16) + (a1 == NULL ? (uint64_t)28 : 168));
}

uint64_t sub_140770540(struct s_140770540_0 *a1, struct s_140770540_1 *a2, void *a3, uint8_t a4)
{
    struct s_140770540_33 *v1;
    struct s_140770540_32 *v2;
    uint64_t v3;
    uint32_t v4;

    if (a1 == NULL) {
        v1 = (struct s_140770540_33 *)a2->f0x10_64;
        return sub_1432e97a0(v1->f0x8c_32, v1->f0x90_64, a3, a4);
    }
    v2 = (struct s_140770540_32 *)a1->f0x10_64;
    v3 = a4;
    if (__builtin_expect(!!(v2->f0x5c_32 <= a4), 0)) {
        v4 = 0x614094ed;
    } else {
        v4 = *(uint32_u *)(v2->f0x60_64 + v3 * 20 + 16);
        v3 = v3 * 5;
    }
    *(uint32_u *)a3 = v4;
    return v3;
}

uint64_t sub_140770570(struct s_140770570_0 *a1, struct s_140770570_1 *a2, void *a3, uint8_t a4)
{
    struct s_140770570_33 *v1;
    struct s_140770570_32 *v2;
    uint64_t v3;
    uint32_t v4;

    if (a1 == NULL) {
        v1 = (struct s_140770570_33 *)a2->f0x10_64;
        return sub_1432e97a0(v1->f0x9c_32, v1->f0xa0_64, a3, a4);
    }
    v2 = (struct s_140770570_32 *)a1->f0x10_64;
    v3 = a4;
    if (__builtin_expect(!!(v2->f0x6c_32 <= a4), 0)) {
        v4 = 0x614094ed;
    } else {
        v4 = *(uint32_u *)(v2->f0x70_64 + v3 * 20 + 16);
        v3 = v3 * 5;
    }
    *(uint32_u *)a3 = v4;
    return v3;
}

void sub_1407705a0(struct s_1407705a0_0 *a1, struct s_1407705a0_1 *a2, void *a3, uint8_t a4)
{
    struct s_1407705a0_33 *v1;

    if (a1 == NULL) {
        v1 = (struct s_1407705a0_33 *)a2->f0x10_64;
        sub_1432e9770(v1->f0x7c_32, v1->f0x80_64, a3, a4); return;
    }
    *(uint32_u *)a3 = *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 80) + (uint64_t)a4 * 20 + 12);
    return;
}

void sub_1407705d0(struct s_1407705d0_0 *a1, struct s_1407705d0_1 *a2, void *a3, uint8_t a4)
{
    struct s_1407705d0_33 *v1;

    if (a1 == NULL) {
        v1 = (struct s_1407705d0_33 *)a2->f0x10_64;
        sub_1432e97a0(v1->f0x7c_32, v1->f0x80_64, a3, a4); return;
    }
    *(uint32_u *)a3 = *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 80) + (uint64_t)a4 * 20 + 16);
    return;
}

void *sub_140770600(uint32_t a1)
{
    struct s_140770600_32 *v1;
    uint8_t v2;
    int32_t v3, v7, v14, v15, v16, v17, v19, v22, v27, v28, v29, v30, v32;
    void *v4, *v5, *v10, *v11, *v20, *v21, *v23, *v24;
    uint64_t v6, v12, v13, v25, v26, v31;
    struct s_140770600_33 *v8;
    int32_t v9, v18;

    v1 = *(ptr_u *)&g_148fe1180;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x20_8;
    if (a1 != 0) {
        if ((v2 & 1) == 0 || v1->f0x21_8 == 1) {
            v3 = v1->f0x14_32;
            if (v3 == 0) goto L_1407706bd;
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = 0;
            for (;;) {
                v7 = *(uint32_u *)(v4 + v6);
                v8 = v5 + v7;
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
                v6 = v6 + 4;
                if ((uint64_t)v3 << 2 == v6) goto L_1407706bd;
            }
        } else {
            v9 = v1->f0x14_32 - 1;
            if (v9 < 0) goto L_1407706c3;
            v10 = (void *)v1->f0x18_64;
            v11 = *(ptr_u *)&g_14ab83ec0;
            v12 = 0;
            v13 = (uint32_t)v9;
            for (;;) {
                v14 = (uint32_t)(v12 + v13) >> 1;
                v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
                v8 = v11 + v15;
                v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
                if (v16 == a1) break;
                if (v16 > a1) {
                    v13 = v14 - 1;
                } else {
                    v12 = v14 + 1;
                }
                if ((int32_t)v12 > (int32_t)v13) goto L_1407706c3;
            }
        }
        if (v8 != NULL && v8->f0x19_8 != 0) {
            return (void *)v8;
        }
    }
L_1407706bd:
    if ((v2 & 1) != 0) {
    L_1407706c3:
        if (v1->f0x21_8 != 1) {
            v17 = v1->f0x14_32;
            v18 = v17 - 1;
            if (v18 < 0) {
                v19 = v17;
                if (v19 == 0) {
                    return NULL;
                }
                v20 = (void *)v1->f0x18_64;
                v21 = *(ptr_u *)&g_14ab83ec0;
                v22 = *(uint32_u *)v20;
                return (void *)(v22 == 0 ? (uint64_t)v22 : (uint64_t)v21 + v22);
            }
            v23 = (void *)v1->f0x18_64;
            v24 = *(ptr_u *)&g_14ab83ec0;
            v25 = 0;
            v26 = (uint32_t)v18;
            for (;;) {
                v27 = (uint32_t)(v25 + v26) >> 1;
                v28 = *(uint32_u *)(v23 + ((uint64_t)v27 << 2));
                v8 = v24 + v28;
                v29 = *(uint32_u *)((v28 != 0 ? (uint64_t)v8 : (uint64_t)v28) + 32);
                if (v29 == 0xe0dc4c3a) {
                    v19 = v17;
                    goto L_b32;
                }
                if (v29 > 0xe0dc4c3a) {
                    v26 = v27 - 1;
                } else {
                    v25 = v27 + 1;
                }
                if ((int32_t)v25 > (int32_t)v26) {
                    v19 = v17;
                    if (v19 == 0) {
                        return NULL;
                    }
                    v20 = (void *)v1->f0x18_64;
                    v21 = *(ptr_u *)&g_14ab83ec0;
                    v22 = *(uint32_u *)v20;
                    return (void *)(v22 == 0 ? (uint64_t)v22 : (uint64_t)v21 + v22);
                }
            }
        }
    }
    v30 = v1->f0x14_32;
    if (v30 == 0) {
        return NULL;
    }
    v20 = (void *)v1->f0x18_64;
    v21 = *(ptr_u *)&g_14ab83ec0;
    v31 = 0;
    for (;;) {
        v32 = *(uint32_u *)(v20 + v31);
        v8 = v21 + v32;
        if (*(uint32_u *)((v32 != 0 ? (uint64_t)v8 : (uint64_t)v32) + 32) == 0xe0dc4c3a) {
            v19 = v30;
            break;
        }
        v31 = v31 + 4;
        if ((uint64_t)v30 << 2 == v31) {
            v22 = *(uint32_u *)v20;
            return (void *)(v22 == 0 ? (uint64_t)v22 : (uint64_t)v21 + v22);
        }
    }
L_b32:
    if (v8 != NULL && v8->f0x19_8 != 0) {
        return (void *)v8;
    }
    if (v19 != 0) {
        v20 = (void *)v1->f0x18_64;
        v21 = *(ptr_u *)&g_14ab83ec0;
        v22 = *(uint32_u *)v20;
        return (void *)(v22 == 0 ? (uint64_t)v22 : (uint64_t)v21 + v22);
    }
    return NULL;
}

void *sub_140770790(uint32_t a1)
{
    struct s_140770790_32 *v1;
    uint8_t v2;
    int32_t v3, v7, v14, v15, v16, v17, v19, v22, v27, v28, v29, v30, v32;
    void *v4, *v5, *v10, *v11, *v20, *v21, *v23, *v24;
    uint64_t v6, v12, v13, v25, v26, v31;
    struct s_140770790_33 *v8;
    int32_t v9, v18;

    v1 = *(ptr_u *)&g_148fe1150;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x20_8;
    if (a1 != 0) {
        if ((v2 & 1) == 0 || v1->f0x21_8 == 1) {
            v3 = v1->f0x14_32;
            if (v3 == 0) goto L_14077084d;
            v4 = (void *)v1->f0x18_64;
            v5 = *(ptr_u *)&g_14ab83ec0;
            v6 = 0;
            for (;;) {
                v7 = *(uint32_u *)(v4 + v6);
                v8 = v5 + v7;
                if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) break;
                v6 = v6 + 4;
                if ((uint64_t)v3 << 2 == v6) goto L_14077084d;
            }
        } else {
            v9 = v1->f0x14_32 - 1;
            if (v9 < 0) goto L_140770853;
            v10 = (void *)v1->f0x18_64;
            v11 = *(ptr_u *)&g_14ab83ec0;
            v12 = 0;
            v13 = (uint32_t)v9;
            for (;;) {
                v14 = (uint32_t)(v12 + v13) >> 1;
                v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
                v8 = v11 + v15;
                v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
                if (v16 == a1) break;
                if (v16 > a1) {
                    v13 = v14 - 1;
                } else {
                    v12 = v14 + 1;
                }
                if ((int32_t)v12 > (int32_t)v13) goto L_140770853;
            }
        }
        if (v8 != NULL && v8->f0x19_8 != 0) {
            return (void *)v8;
        }
    }
L_14077084d:
    if ((v2 & 1) != 0) {
    L_140770853:
        if (v1->f0x21_8 != 1) {
            v17 = v1->f0x14_32;
            v18 = v17 - 1;
            if (v18 < 0) {
                v19 = v17;
                if (v19 == 0) {
                    return NULL;
                }
                v20 = (void *)v1->f0x18_64;
                v21 = *(ptr_u *)&g_14ab83ec0;
                v22 = *(uint32_u *)v20;
                return (void *)(v22 == 0 ? (uint64_t)v22 : (uint64_t)v21 + v22);
            }
            v23 = (void *)v1->f0x18_64;
            v24 = *(ptr_u *)&g_14ab83ec0;
            v25 = 0;
            v26 = (uint32_t)v18;
            for (;;) {
                v27 = (uint32_t)(v25 + v26) >> 1;
                v28 = *(uint32_u *)(v23 + ((uint64_t)v27 << 2));
                v8 = v24 + v28;
                v29 = *(uint32_u *)((v28 != 0 ? (uint64_t)v8 : (uint64_t)v28) + 32);
                if (v29 == 0xe4df46d5) {
                    v19 = v17;
                    goto L_b32;
                }
                if (v29 > 0xe4df46d5) {
                    v26 = v27 - 1;
                } else {
                    v25 = v27 + 1;
                }
                if ((int32_t)v25 > (int32_t)v26) {
                    v19 = v17;
                    if (v19 == 0) {
                        return NULL;
                    }
                    v20 = (void *)v1->f0x18_64;
                    v21 = *(ptr_u *)&g_14ab83ec0;
                    v22 = *(uint32_u *)v20;
                    return (void *)(v22 == 0 ? (uint64_t)v22 : (uint64_t)v21 + v22);
                }
            }
        }
    }
    v30 = v1->f0x14_32;
    if (v30 == 0) {
        return NULL;
    }
    v20 = (void *)v1->f0x18_64;
    v21 = *(ptr_u *)&g_14ab83ec0;
    v31 = 0;
    for (;;) {
        v32 = *(uint32_u *)(v20 + v31);
        v8 = v21 + v32;
        if (*(uint32_u *)((v32 != 0 ? (uint64_t)v8 : (uint64_t)v32) + 32) == 0xe4df46d5) {
            v19 = v30;
            break;
        }
        v31 = v31 + 4;
        if ((uint64_t)v30 << 2 == v31) {
            v22 = *(uint32_u *)v20;
            return (void *)(v22 == 0 ? (uint64_t)v22 : (uint64_t)v21 + v22);
        }
    }
L_b32:
    if (v8 != NULL && v8->f0x19_8 != 0) {
        return (void *)v8;
    }
    if (v19 != 0) {
        v20 = (void *)v1->f0x18_64;
        v21 = *(ptr_u *)&g_14ab83ec0;
        v22 = *(uint32_u *)v20;
        return (void *)(v22 == 0 ? (uint64_t)v22 : (uint64_t)v21 + v22);
    }
    return NULL;
}

int8_t sub_140770920(struct s_140770920_0 *a1, struct s_140770920_1 *a2, uint8_t a3)
{
    struct s_140770920_32 *v1;

    if (a1 == NULL) {
        v1 = (struct s_140770920_32 *)a2->f0x10_64;
        return sub_140770970(v1->f0x6c_32, v1->f0x70_64, a3);
    }
    return sub_140770950(a1->f0x10_64, a3);
}

int8_t sub_140770950(struct s_140770950_0 *a1, uint8_t a2)
{
    if (a1->f0x3c_32 <= a2) {
        return 0;
    }
    return *(uint8_t *)(a1->f0x40_64 + (uint64_t)a2 * 24 + 5);
}

int8_t sub_140770970(uint32_t a1, void *a2, uint8_t a3)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_1406d7480(a1, a2, a3) + 5);
    return v1;
}
