#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14038e180.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007b80.h"
#include "unsorted/140008c80.h"
#include "unsorted/140014650.h"
#include "unsorted/140072420.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14038e6e0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1409af110.h"
#include "unsorted/144cd6540.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144da60a0.h"
#include "unsorted/144db7670.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144e3b430.h"
#include "unsorted/145374c70.h"
#include "unsorted/145438400.h"
#include "unsorted/14549f490.h"

void sub_14038e180(void *a1, struct s_14038e180_1 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t local_38;
    uint8_t local_30[32];

    sub_14038e250(a2, a3, a4);
    v1 = a2->f0x4_32;
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_1409af180;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    local_38 = (uint64_t)a1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_145438400(v1, a2->f0x8_64, local_30);
    return;
}

void sub_14038e1e0(void *a1, struct s_14038e1e0_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t local_38;
    uint8_t local_30[32];

    sub_14038e3a0(a2, a3, a4, a5);
    v1 = a2->f0x4_32;
    *(ptr_u *)local_30 = &local_38;
    *(ptr_u *)&local_30[8] = (void *)sub_1409af180;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    local_38 = (uint64_t)a1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_145438400(v1, a2->f0x8_64, local_30);
    return;
}

void sub_14038e250(void *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;
    struct s_14038e320_0 *v11;
    uint8_t local_40[16];
    uint8_t local_30[32];

    *(uint128_u *)a1 = 0;
    v1 = sub_144d9fa40(a2);
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 == 30) {
        v5 = *(uint8_t *)(v3 + 25);
        if (v5 != 30) {
            v6 = v5;
        } else {
            v7 = *(uint8_t *)(v3 + 26);
            if (v7 != 30) {
                v6 = v7;
            } else {
                v8 = *(uint8_t *)(v3 + 27);
                if (v8 != 30) {
                    v6 = v8;
                } else {
                    v9 = *(uint8_t *)(v3 + 28);
                    if (v9 != 30) {
                        v6 = v9;
                    } else {
                        v10 = *(uint8_t *)(v3 + 29);
                        if (v10 == 30) {
                            return;
                        }
                        v6 = v10;
                    }
                }
            }
        }
    } else {
        v6 = v4;
    }
    v11 = *(ptr_u *)(v1 + ((uint64_t)v6 << 3) + 160);
    if (v11 != NULL) {
        *(ptr_u *)local_30 = local_40;
        *(ptr_u *)&local_30[8] = (void *)sub_14038e6e0;
        *(uint64_u *)local_40 = a3;
        *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_40[8] = a1;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_14038e320(v11, 0x687ad00d, local_30);
    }
    return;
}

uint64_t sub_14038e320(struct s_14038e320_0 *a1, uint32_t a2, struct s_14038e320_2 *a3)
{
    struct s_144da60a0_0 *v1;
    uint64_t v2, v3, v4;
    uint8_t local_38[34];

    v1 = (struct s_144da60a0_0 *)sub_144da60a0(local_38, (void *)a1 + (uint64_t)a1->f0x18_32 * 48 + 32, 26, a2);
    if (*(uint8_t *)&local_38[33] != 0) {
        return (uint64_t)v1;
    }
    for (;;) {
        v2 = a3->f0x0_64;
        v3 = *(uint64_u *)(*(uint64_u *)&local_38[8] + 40);
        v4 = a3->f0x8_64;
        if (v2 == 0) {
            v1 = (struct s_144da60a0_0 *)((fn_t)v4)(v3);
        } else {
            v1 = (struct s_144da60a0_0 *)((fn_t)v4)(v2, v3);
        }
        if ((uint8_t)(uint64_t)v1 == 0) break;
        v1 = (struct s_144da60a0_0 *)sub_144db7670(local_38);
        if (*(uint8_t *)&local_38[33] == 1) break;
    }
    return (uint64_t)v1;
}

void sub_14038e3a0(struct s_14038e3a0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    int32_t v1, v3, v4, v5, v28, v29;
    struct s_14038e3a0_32 *v2;
    uint32_t v6, v11, v26, v27;
    void *v7, *v9, *v25;
    uint64_t v8, v13, v14, v15, v24;
    struct s_14038e3a0_33 *v10;
    struct s_14038e3a0_34 *v12;
    float v16, v17, v18, v20;
    uint128_t v19, v21, v22, v23;
    uint64_t local_d8;
    uint8_t local_d0[44];
    uint8_t local_a0[16];

    local_d8 = a3;
    *(uint128_u *)a1 = 0;
    *(uint64_u *)local_d0 = a2;
    *(uint64_u *)&local_d0[8] = 0xffffffff;
    *(uint64_u *)&local_d0[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_d0[24] = 0;
    *(uint32_u *)&local_d0[32] = a4;
    *(uint32_u *)&local_d0[36] = a4;
    *(uint32_u *)&local_d0[40] = 0x687ad00d;
    sub_144dd6e40(local_d0);
    v1 = *(uint32_u *)&local_d0[8];
    if (v1 < *(int32_u *)&local_d0[16]) {
        return;
    }
    v2 = *(ptr_u *)local_d0;
    v3 = v2->f0x1c_32 & 0x7fffffff;
    if (v1 >= v3) {
        return;
    }
    v4 = v1;
    v5 = v3;
    v6 = 0;
    v7 = NULL;
    do {
        v8 = v2->f0x20_64;
        if (v8 == 1 || v8 == 0xffffffffffffffe0 - (uint64_t)v2) break;
        v9 = (void *)v2 + 32 + v8 + (uint64_t)(uint32_t)((int32_t)(v4 + *(uint32_u *)&local_d0[12]) % v5) * 80;
        v10 = (struct s_14038e3a0_33 *)sub_145374c70(*(uint64_u *)(v9 + 48));
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v11 = -(int32_t)(v10->f0x10_64 != 0);
        }
        sub_140008c80(v9, local_a0);
        v12 = *(ptr_u *)&local_a0[8];
        if (v12 == NULL) goto continue_b27;
        v13 = v12->f0x8_64;
        v14 = (uint64_t)v12->f0x4_32 & 0x7fffffff;
        if (v14 == 0) goto continue_b27;
        v15 = 0;
        while (*(uint32_u *)((v13 != 1 ? v13 + (uint64_t)v12 + 8 : 0) + v15) != 0xde7ecd51) {
            v15 = v15 + 4;
            if (v14 << 2 == v15) goto continue_b27;
        }
        v16 = *(float_u *)(v9 + 76);
        v17 = *(float_u *)(v9 + 72);
        if (v17 > v16) {
            v18 = v16 + 1.0f;
            if (!(v16 > as_f32((uint32_t)a4))) {
                v19 = a4;
            } else {
                v19 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
            }
        } else {
            v19 = a4;
            v18 = v16;
        }
        if (as_f32((uint32_t)v19) >= v17) {
            if (v18 >= as_f32((uint32_t)v19)) {
                v20 = v18 - v17;
                if (v20 != 0.0f) {
                    v21 = insert128(v19, as_u32((as_f32((uint32_t)v19) - v17) / v20), 0, 32);
                    goto L_b19;
                }
            }
        }
        if (!(v16 >= v17)) {
            v22 = a4;
        } else {
            v22 = insert128(a4, as_u32(as_f32((uint32_t)a4) + 1.0f), 0, 32);
        }
        v23 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)!(as_f32((uint32_t)a4) < v17), 0, 32), a4, v22);
        v21 = insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) < (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v17 <= v16), (uint128_t)as_u32(v17), (uint128_t)as_u32(v17 + 1.0f))) + v16) * 0.5f), 0, 32) & 0x3f800000;
    L_b19:
        v24 = v6;
        if (v6 != a1->f0x0_32) {
            v25 = v7;
        } else {
            v26 = (v6 < 2 ? 1 : v6 >> 1) + v6;
            v25 = (void *)sub_144d9c140(8, ((uint64_t)v26 << 3) + ((uint64_t)v26 << 5));
            if (v6 != 0) {
                memcpy(v25, v7, (v24 << 3) + (v24 << 5));
            }
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            a1->f0x8_64 = (uint64_t)v25;
            a1->f0x0_32 = v26;
        }
        v27 = v6 + 1;
        a1->f0x4_32 = v27;
        if (v25 == NULL) {
            v6 = v27;
            v7 = NULL;
        } else {
            sub_144e3b980(v25 + v24 * 40, v9, 1.0f, v21, v11, local_d8);
            v6 = v27;
            v7 = v25;
        }
    continue_b27:
        sub_14549f490(local_d0);
        v2 = *(ptr_u *)local_d0;
        v28 = v2->f0x1c_32 & 0x7fffffff;
        v29 = *(uint32_u *)&local_d0[8];
        v4 = v29;
        v5 = v28;
    } while (((v4 >= *(int32_u *)&local_d0[16]) & (v4 < v5)) != 0);
    return;
}
