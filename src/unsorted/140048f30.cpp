#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140048f30.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400064b0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140048780.h"
#include "unsorted/1404610e0.h"
#include "unsorted/141331670.h"
#include "unsorted/1425a8ea0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144fb97f0.h"
#include "unsorted/145503b80.h"

void sub_140048f30(struct s_140048f30_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    void *v8, *v11;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_149ab7d80;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_149ab7d88;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = ((char *)(v8)) + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v11)) + 16 + (uint64_t)v15 * 24) == v3) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (__builtin_expect(!!(v17 == v16), 1)) {
                                v18 = v16;
                            } else {
                                v19 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v19 >> 4) * 400 + (v19 & 0xf)))) {
                                        v18 = v19;
                                        goto L_b19;
                                    }
                                    v20 = v19 + 1;
                                    v19 = v20;
                                } while (v16 != v19);
                                v18 = v16;
                            }
                        L_b19:
                            a1->f0x8_32 = v16;
                            a1->f0xc_32 = v18;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v8;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = *(uint32_u *)&g_149ab7d84;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = v1 << 4;
                *(uint8_t *)(((char *)(v11)) + v24) = v9;
                *(uint32_u *)&g_149ab7d84 = v23 + 1;
                v26 = (v10 << 4) | v24;
                if (v26 == v25) {
                    v27 = v25;
                } else {
                    v28 = v26;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v28 >> 4) * 400 + (v28 & 0xf)))) {
                            v27 = v28;
                            goto L_b13;
                        }
                        v29 = v28 + 1;
                        v28 = v29;
                    } while (v25 != v28);
                    v27 = v25;
                }
            L_b13:
                a1->f0x0_64 = (uint64_t)v8;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_140049390(v2 << 1);
    }
    return;
}

int32_t sub_140049120(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (__builtin_expect(!!((a2 & 0xffffffc0) != 0), 1)) {
        return 0xffffffff;
    }
    v1 = (uint64_t)(a2 & 0x3f) * 24;
    v2 = v1 + (uint64_t)g_1478f6280;
    if (*(uint64_u *)v2 == 0) {
        return 0xffffffff;
    }
    if (*(uint8_t *)(g_1478f6290 + v1) == 1) {
        sub_144ec6720();
        v3 = *(uint64_u *)v2;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        sub_144ec6670();
    }
    *(uint64_u *)v2 = 0;
    return 0;
}

uint64_t class_1462fd480::vf19(struct s_140049190_1 *a2)
{
    return this->vf20(a2);
}

uint64_t class_1462fd480::vf20(struct s_140049190_1 *a2)
{
    uint32_t local_14;

    sub_1404610e0(&local_14, a2->f0x10008_64);
    return this->vf93(local_14);
}

int32_t sub_1400491c0(struct s_1400491c0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t v2, v3, v5;
    int64_t v4;

    if (a2 > 0xfffffffd) {
        v1 = 0;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149ab3cf8)));
        if (a1->f0xa8_32 != a2 || a1->f0x1c_32 != 0) {
            if ((uint32_t)sub_144fb9860(a1->f0xb4_16) == 0 && *(uint32_u *)(a1->f0x8_64 + 112) == 0) {
                if (*(uint8_t *)&g_146cee0ac == 1) {
                    a1->f0xb0_32 = 0xffffffff;
                    a1->f0xa4_32 = a2;
                    v2 = a1->f0xbc_8;
                    v3 = *(uint8_t *)&g_149e2fec9;
                    a1->f0x18_32 = 0;
                    a1->f0xba_8 = a3;
                    a1->f0xbc_8 = (v2 & 0xf5) | ((v3 & v2 & 1) << 3) | 2;
                    v4 = sub_1425a8ea0();
                    a1->f0x24_32 = v4;
                    v5 = 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab3cf8)));
                    v1 = ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 | v5);
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
            }
            a1 = NULL;
            v5 = 0;
        } else {
            a1 = (struct s_1400491c0_0 *)(((uint64_t)a1 & 0xffffffffffffff00) | 1);
            v5 = 0;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149ab3cf8)));
        v1 = ((uint64_t)a1 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a1 | v5);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t class_1462fcaa0::vf19(uint64_t a2)
{
    uint64_t v1, v2;

    v1 = this->vt->vf15__purecall(this, a2, 0, 1);
    v2 = this->vt->vf15__purecall(this, a2, 0, 2);
    this->vt->vf15__purecall(this, a2, (uint32_t)v1, 0);
    return v2;
}

int32_t sub_1400492f0(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint32_t v3;
    int32_t v4;

    if ((a2 & 0xffffffc0) != 0) {
        return 0xffffffff;
    }
    v1 = (uint64_t)(a2 & 0x3f) * 24;
    if (*(uint64_u *)(g_1478f6280 + v1) == 0) {
        return 0xffffffff;
    }
    if (a4 != 0) {
        if (a4 != 2) {
            a3 = (uint32_t)a3 + *(uint32_u *)(g_1478f628c + v1);
        } else {
            a3 = (uint32_t)a3 + *(uint32_u *)(g_1478f6288 + v1);
        }
    }
    v2 = v1 + (uint64_t)g_1478f628c;
    *(uint32_u *)v2 = a3;
    if (__builtin_expect(!!((int32_t)a3 < 0), 0)) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)(g_1478f6288 + v1);
        if ((int32_t)a3 <= v4) {
            return a3;
        }
        v3 = v4;
    }
    *(uint32_u *)v2 = v3;
    return v3;
}

void sub_140049350(void *a1, uint64_t a2, int32_t a3)
{
    VCALL(a1, 16)(a1, a2, (int64_t)a3); return;
}

uint64_t sub_140049360(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;
    uint64_t local_10;

    v1 = SetFilePointerEx(a2, a3, &local_10);
    return -(int32_t)((uint32_t)v1 == 0) | local_10;
}

void sub_140049390(uint32_t a1)
{
    void *v1, *v8, *v10, *v17, *v24;
    uint32_t v2, v3, v7, v12, v13, v14, v15, v19, v21, v22;
    uint64_t v4, v5, v6, v9, v11, v16, v23;
    uint128_t v18, v20;

    v1 = *(ptr_u *)&g_149ab7d88;
    v2 = *(uint32_u *)&g_149ab7d80;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_149ab7d88 = v5;
    *(uint32_u *)&g_149ab7d80 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v7 = v3 - 1;
    v8 = v1;
    do {
        v9 = 0;
        do {
            v10 = ((char *)(v8)) + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b10;
            v11 = (uint64_t)v8 + 16 + v9 * 24;
            v12 = *(uint32_u *)v11;
            v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (v15 >> 7) & v7;
            v17 = (void *)(v5 + v16 * 400);
            v18 = *(uint128_t *)v17;
            v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
            if (v19 == 0) {
                for (;;) {
                    v16 = ((uint32_t)v16 + 1) & v7;
                    v17 = (void *)(v5 + v16 * 400);
                    v20 = *(uint128_t *)v17;
                    v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    if (v21 != 0) {
                        v22 = v21;
                        break;
                    }
                }
            } else {
                v22 = v19;
            }
            v23 = ctz32(v22);
            *(uint8_t *)(((char *)(v17)) + v23) = (uint8_t)v15 & 0x7f;
            v24 = ((char *)(v17)) + v23 * 24;
            *(uint64_u *)(((char *)(v24)) + 32) = *(uint64_u *)(v11 + 16);
            *(uint128_u *)(((char *)(v24)) + 16) = *(uint128_u *)v11;
            *(uint8_t *)v10 = 128;
        continue_b10:
            v9 = v9 + 1;
        } while (v9 != 16);
        v8 = ((char *)(v8)) + 400;
    } while ((uint64_t)v8 != (uint64_t)v2 * 400 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
