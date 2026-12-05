#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140655960.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14001a900.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004c030.h"
#include "unsorted/14012c410.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1408661b0.h"
#include "unsorted/1411758f0.h"
#include "unsorted/141fc4fe0.h"
#include "unsorted/142b00590.h"
#include "unsorted/144e993b0.h"
#include "unsorted/144fdacf0.h"
#include "unsorted/1450462a0.h"
#include "unsorted/145046490.h"

void sub_140655960(struct s_140655960_0 *a1, struct s_140655960_1 *a2)
{
    uint32_t v1, v2;

    if (a2 == NULL) {
        v1 = 0;
    } else if ((uint8_t)sub_140655c00(a1->f0x30_64, a2->f0x18_64) == 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x3c_32;
        if (v2 != 0) {
            v1 = v2;
        } else {
            v1 = *(uint32_u *)&g_14abbef40;
        }
    }
    a1->f0x3c_32 = v1;
    return;
}

void sub_1406559a0(struct s_1406559a0_0 *a1, struct s_1450462a0_1 *a2, void *a3)
{
    sub_1450462a0(a1, a2);
    *(v256_u *)a2 = *(v256_u *)a3;
    sub_145046490(a1, a1->f0x0_64, a2); return;
}

void sub_1406559e0(struct class_146321c50 *a1, void *a2, uint8_t a3)
{
    int32_t v1, v2, v3, v4, v5, v6, v21;
    bool v7, v13;
    uint64_t v8, v10, v11, v12, v14, v19, v23, v24, v25;
    struct s_1406559e0_32 *v9;
    void *v15, *v16, *v18, *v22;
    struct s_140655960_1 *v17;
    struct s_1406559e0_34 *v20;
    uint8_t local_a8[73];
    uint8_t local_58[24];

    sub_144fdacf0(local_58, (void *)a1 + 96, a1);
    sub_144e993b0(*(uint64_u *)a1->f0x28_64, *(uint64_u *)a2, local_58);
    *(uint128_t *)local_a8 = 0;
    if (a1->f0x64_32 == a1->f0x68_32) {
        return;
    }
    for (;;) {
    continue_b3:
        v1 = a1->f0x60_32;
        v2 = v1 - 1;
        do {
            v3 = a1->f0x64_32;
            v4 = v3 + 1;
            v5 = *(uint32_u *)(a1->f0x70_64 + ((uint64_t)(v3 & v2) << 2));
            if (v5 != v4) continue;
            v6 = a1->f0x64_32;
            v7 = v3 == v6;
            a1->f0x64_32 = v7 ? v4 : v6;
            if (!v7) continue;
            v8 = (uint32_t)(v7 ? (uint64_t)v3 : (uint64_t)v6) & v2;
            *(uint128_t *)local_a8 = *(uint128_u *)(a1->f0x78_64 + (v8 << 4));
            *(uint32_u *)(a1->f0x70_64 + (v8 << 2)) = v3 + v1;
            v9 = *(ptr_u *)&g_147bd2700;
            v10 = v9->f0x20_64;
            for (;;) {
                if ((uint32_t)v10 != 0x1fffe) goto continue_140655ad1;
                __trap("bp");
            continue_140655ad1:
                v11 = (uint64_t)(uint32_t)v10 << 2;
                v12 = v9->f0x20_64;
                v13 = v10 == v12;
                v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
                if (v10 != v12) {
                    v10 = v13 ? v10 : v12;
                } else {
                    break;
                }
            }
            v9->f0x10_32 = v9->f0x10_32 + 1;
            v14 = v9->f0x28_64 + v11;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
            v15 = (void *)v9->f0x0_64;
            if (v15 == NULL) {
                __trap("bp");
            }
            v16 = v15 + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v16);
            }
            sub_142b00590(v16, local_a8, a3);
            v17 = (struct s_140655960_1 *)sub_141fc4fe0(v16);
            *(ptr_u *)&local_a8[24] = v17;
            if (v17 != NULL) {
                if (*(uint32_u *)(v16 + 60) != 0) {
                    v18 = v16 + 48;
                    v19 = sub_14040ec50(*(uint32_u *)(*(uint64_u *)v18 + 16));
                    if (v19 != 0) {
                        v20 = *(ptr_u *)local_a8;
                        v21 = v20->f0xa4_32;
                        if (v21 != 0) {
                            v22 = (void *)v20->f0xa8_64;
                            v23 = 0;
                            do {
                                v24 = *(uint64_u *)v18;
                                *(uint32_u *)&local_a8[32] = *(uint32_u *)(v22 + v23);
                                v25 = *(uint64_u *)&local_a8[24];
                                *(uint64_u *)&local_a8[40] = v24;
                                *(uint64_u *)&local_a8[48] = v19;
                                *(uint64_u *)&local_a8[56] = v25;
                                *(ptr_u *)&local_a8[64] = v16;
                                *(uint8_t *)&local_a8[72] = 1;
                                a1->vt->vf5__purecall(a1);
                                v23 = v23 + 8;
                            } while ((uint64_t)v21 << 3 != v23);
                        }
                    }
                }
            }
            sub_1411758f0(v16);
            if (a1->f0x64_32 == a1->f0x68_32) {
                return;
            }
            goto continue_b3;
        } while (v4 <= v5);
        if (a1->f0x64_32 == a1->f0x68_32) break;
    }
    return;
}

uint64_t sub_140655c00(struct s_140655c00_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v8, v9;
    uint128_t v3, v4, v6;
    float v5, v7;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (void *)a1 + 48;
    if (a1->f0x0_f32 > 0.0f) {
        if (a2 != NULL) {
            v2 = VCALL(a2, 13)(a2, v1, &local_38);
            if ((uint8_t)v2 != 0) {
                v3 = v_fsub32x4(local_38, *(uint128_u *)v1);
                v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
                v5 = a1->f0x0_f32;
                v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
                return (v2 & 0xffffffffffffff00) | (uint8_t)(v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))));
            }
        }
    } else {
        v7 = a1->f0xc_f32;
        if (__builtin_expect(!!(v7 != 0.0f), 1)) {
            local_3c = 0;
            if (a2 != NULL) {
                local_38 = v_fadd32x4(*(uint128_t *)v1, *(uint128_u *)((void *)a1 + 64));
                v8 = VCALL(a2, 8)(a2, v1);
                if ((uint8_t)v8 != 0) {
                    return (v8 & 0xffffffffffffff00) | 1;
                }
                v9 = VCALL(a2, 15)(a2, v1, &local_38, &local_3c);
                return v9;
            }
        } else {
            local_28 = *(uint128_t *)v1;
            if (a2 != NULL) {
                v9 = VCALL(a2, 8)(a2, &local_28);
                return v9;
            }
        }
    }
    return 0;
}
