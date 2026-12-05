#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411d3860.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140018d40.h"
#include "unsorted/140104a00.h"
#include "unsorted/1401ea900.h"
#include "unsorted/1403b4dc0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/14053aac0.h"
#include "unsorted/1407f6940.h"
#include "unsorted/140a53050.h"
#include "unsorted/140e0cdc0.h"
#include "unsorted/140fc8b30.h"
#include "unsorted/1410161a0.h"
#include "unsorted/1411d3de0.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1450e0d10.h"

uint128_t sub_1411d3860(struct s_1411d3860_0 *a1, struct s_1411d3860_1 *a2)
{
    uint128_t xmm0;
    uint64_t r9;
    uint64_t r8;
    uint32_t v1, v2, v3, v5, v10, v11, v13, v15;
    uint64_t v4, v6, v9, v17, v18, v19;
    struct s_1411d3860_33 *v7;
    struct s_1411d3860_34 *v8;
    int64_t v12, v14;
    void *v16, *v20;
    uint8_t v21;
    struct s_1411d3860_38 *v22;
    float v23, v24, v25, v26, v27;

    if (a1->f0x68_32 == -1) {
        ((void (*)(FD_ANYARGS))sub_1411d3ca0)(a1,   &xmm0);
        r9 = __clobbered_r9;
        r8 = __clobbered_r8;
    }
    v1 = a2->f0x0_32 - 2;
    if (v1 > 6) {
        return xmm0;
    }
    switch ((uint64_t)v1) {
    case 0: case 2:
        if (*(uint32_u *)(a2->f0x20_64 + 4) == 7) {
            v2 = a1->f0x28_32;
            v3 = a1->f0x70_32;
            v4 = (r9 & 0xffffffffffffff00) | 2;
            a1->f0x2c_32 = v2;
            if (v3 != 1 && (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 40) + 40) + 16) + 842) & 0x20) != 0) {
                v4 = 0;
            }
            sub_1411d3b60(a1->f0x8c_32, a1->f0x90_64, v2, v4);
            r8 = v2;
        }
        if (a1->f0x70_32 != 0) {
            return xmm0;
        }
        v5 = *(uint32_u *)(a2->f0x20_64 + 4);
        if (v5 != 1) {
            if (v5 == 7 && a1->f0x8c_32 > 1) {
                v6 = 1;
                return sub_14101a380(a1, v6, (r8 & 0xffffffffffffff00) | 1);
            }
        } else {
            v7 = (struct s_1411d3860_33 *)a2->f0x10_64;
            if (v7 == NULL) {
                return xmm0;
            }
            v8 = (struct s_1411d3860_34 *)a1->f0x20_64;
            v9 = sub_1450e1330(v8->f0x28_64, 130);
            v10 = v7->f0x4_32;
            if ((uint8_t)v9 != 0) {
                if (v10 != 6) {
                    v11 = v10;
                    goto L_b12;
                }
            } else if (v10 != 7) {
                v11 = v10;
                goto L_b12;
            }
            if ((v8->f0x11cb_8 & 2) == 0) {
                v12 = 0;
                sub_1411d3b70(a1, v12);
                v11 = *(uint32_u *)(a2->f0x10_64 + 4);
            } else {
                v13 = v8->f0x338_32;
                v14 = *(uint32_u *)((v13 < v8->f0x330_16 ? (uint64_t)v13 * 20 + v8->f0x328_64 : 0) + 12);
                sub_1411d3b70(a1, v14);
                v11 = *(uint32_u *)(a2->f0x10_64 + 4);
            }
        L_b12:
            if (v11 != 8) {
                return xmm0;
            }
            v15 = a1->f0x8c_32;
            if (v15 < 2) {
                return xmm0;
            }
            v16 = (void *)a1->f0x90_64;
            v17 = 0;
            for (;;) {
                if (*(uint8_t *)(v16 + v17) == 1) {
                    v18 = (uint32_t)v17;
                    break;
                }
                v17 = v17 + 1;
                if (v15 == v17) {
                    v18 = v15;
                    break;
                }
            }
            xmm0 = sub_14101a590(a1, v18);
            a1->f0x2c_32 = 0xffffffff;
        }
        break;
    case 1: case 4: case 5:
        break;
    case 3:
        v19 = sub_1411d3c30(a2);
        if (v19 == 0 || *(uint32_u *)v19 != 9 || a1->f0x70_32 != 1) {
            return xmm0;
        }
        v20 = *(ptr_u *)(a1->f0x20_64 + 840);
        if (v20 == NULL) {
            v21 = 0;
        } else {
            v22 = (struct s_1411d3860_38 *)VCALL(v20, 11)(v20);
            if (v22 == NULL) {
                v21 = 0;
            } else {
                v21 = (uint8_t)sub_144f3a020(v22->f0x9c_32, 1);
            }
        }
        v23 = a1->f0x48_f32;
        v24 = a1->f0x4c_f32;
        xmm0 = sub_1411d3d50(a2);
        if (as_f32((uint32_t)xmm0) >= 1.0f) {
            if (v21 == 0) {
                v24 = v23;
            }
            v6 = 1;
            return sub_14101a380(a1, v6, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v24 >= 0.0f));
        }
        if (!(as_f32((uint32_t)xmm0) >= 0.0f)) {
            return xmm0;
        }
        v25 = as_f32((uint32_t)xmm0) * as_f32((uint32_t)xmm0) * as_f32((uint32_t)xmm0) * a1->f0x44_f32;
        xmm0 = insert128(xmm0, as_u32(v25), 0, 32);
        a1->f0x38_f32 = v25;
        if (v21 != 0) {
            v26 = a1->f0x48_f32;
            v27 = a1->f0x4c_f32;
            if (v26 != v27) {
                xmm0 = xmm0 ^ u128(0x8000000080000000, 0x8000000080000000);
                a1->f0x38_32 = xmm0;
            }
        }
        a1->f0x50_8 = 1;
        break;
    case 6:
        sub_140e0df80(a1);
        return ((uint64_t (*)(FD_ANYARGS))sub_140e0df90)(a1);
    default:
        __unreachable();
    }
    return xmm0;
}

void sub_1411d3b60(uint32_t a1, void *a2, uint32_t a3, uint8_t a4)
{
    if (a1 > a3) {
        *(uint8_t *)(a2 + a3) = a4;
    }
    return;
}

int32_t sub_1411d3b70(struct s_1411d3b70_0 *a1, int32_t a2)
{
    struct s_1411d3b70_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v9, v11, v12;
    int32_t v5, v8;
    void *v10;

    v1 = (struct s_1411d3b70_32 *)a1->f0x20_64;
    if ((v1->f0x11cb_8 & 2) == 0) {
        v2 = 0;
    } else {
        v3 = v1->f0x338_32;
        v2 = *(uint32_u *)((v3 < v1->f0x330_16 ? (uint64_t)v3 * 20 + v1->f0x328_64 : 0) + 12);
    }
    v4 = a1->f0x8c_32;
    v5 = (int32_t)v2 < a2 ? v2 : (uint32_t)a2;
    if (v4 == 0) {
        return v2;
    }
    if (v5 < 1) {
        return v2;
    }
    v6 = a1->f0x28_32;
    v7 = v4;
    v8 = v5;
    v9 = 1;
    for (;;) {
        v10 = (void *)a1->f0x90_64;
        if (*(uint8_t *)(v10 + v6) == 0) {
            sub_1411d3b60(v7, v10, v6, 1);
            v7 = a1->f0x8c_32;
            v8 = v8 - 1;
        }
        v11 = v6 + 1;
        v12 = v11 % v7;
        v2 = v11 / v7;
        if (v9 >= v7) break;
        if (v8 < 1) break;
        v6 = v12;
        v9 = v9 + 1;
    }
    return v2;
}

void *sub_1411d3c30(struct s_1411d3c30_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_1411d3c30_33 *v3;

    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a1->f0x28_32;
    if ((int32_t)v2 >= 0) {
        v3 = (struct s_1411d3c30_33 *)sub_1411d3c80(*(uint64_u *)(a1->f0x8_64 + 112), *(uint32_u *)v1);
        if (v3 != NULL && v2 < v3->f0x4_32) {
            return *(ptr_u *)(v3->f0x8_64 + ((int64_t)(int32_t)v2 << 3));
        }
    }
    return NULL;
}

void *sub_1411d3c80(struct s_1404ea2a0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1404ea2a0(a1, a2);
    return (void *)(v1 != 0 ? v1 + 8 : v1);
}

void sub_1411d3ca0(struct s_1411d3ca0_0 *a1)
{
    struct s_1411d3ca0_32 *v1;
    struct s_1411d3ca0_33 *v2;
    uint128_t v3;
    uint64_t v4;
    uint64_t local_60;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (struct s_1411d3ca0_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = (struct s_1411d3ca0_33 *)v1->f0xbb8_64;
        if (v2 != NULL) {
            local_60 = (uint64_t)sub_1403c1280;
            sub_144dd57c0(local_38, a1, 0, &local_60, 8);
            *(ptr_u *)&local_38[24] = (void *)sub_1403b4dc0;
            v3 = *(uint128_u *)local_38;
            v4 = *(uint64_u *)&local_38[24];
            *(uint64_u *)&local_58[16] = *(uint64_u *)&local_38[16];
            *(uint64_u *)&local_58[24] = v4;
            *(uint128_u *)local_58 = v3;
            sub_140a53050(v2->f0x50_64, (void *)a1 + 88, 0xb98a4092, local_58, 1, 1);
        }
    }
    return;
}

float sub_1411d3d50(struct s_1411d3d50_0 *a1)
{
    struct s_1411d3d50_32 *v1;
    struct s_1411d3d50_33 *v2;
    uint128_t v3;
    float v4, v5, v7;
    uint32_t v6;

    v1 = (struct s_1411d3d50_32 *)sub_1411d3c30(a1);
    if (v1 == NULL) {
        return -1.0f;
    }
    v2 = (struct s_1411d3d50_33 *)a1->f0x8_64;
    v3 = sub_1411d3de0(v2->f0x0_32, v2->f0x38_32);
    v4 = as_f32((uint32_t)sub_140fc8c60(a1->f0x8_64));
    v5 = v4 * v1->f0x8_f32;
    if (as_f32((uint32_t)v3) >= v5) {
        v6 = 0x3f800000;
    } else {
        v7 = v4 * v1->f0x4_f32;
        if (!(as_f32((uint32_t)v3) >= v7)) {
            v6 = 0xbf800000;
        } else {
            v6 = as_u32((as_f32((uint32_t)v3) - v7) / (v5 - v7));
        }
    }
    return as_f32(v6);
}
