#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140686620.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003c30.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400668b0.h"
#include "unsorted/140068c00.h"
#include "unsorted/1400725c0.h"
#include "unsorted/140084350.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f0f10.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/1401cd480.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1401f6780.h"
#include "unsorted/140323580.h"
#include "unsorted/1406888d0.h"
#include "unsorted/141baa840.h"
#include "unsorted/142962a80.h"
#include "unsorted/143ae6420.h"
#include "unsorted/144da6540.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144e71070.h"
#include "unsorted/144e72170.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f8d270.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/144fbd980.h"
#include "unsorted/145270d90.h"
#include "unsorted/145310bd0.h"
#include "unsorted/145310cd0.h"
#include "unsorted/145365270.h"
#include "unsorted/1454aa3e0.h"
#include "unsorted/145647140.h"

void *class_146340920::vf1(void *a2, struct s_1400f0f10_33 *a3)
{
    uint8_t v1;

    if (__builtin_expect(!!(a3->f0x29_8 == 1), 0)) {
        v1 = (uint8_t)sub_1406885b0(((struct s_1400c87d0_33 *)(this)), ((struct s_1406885b0_1 *)(a3)));
    } else {
        v1 = 0;
    }
    *(uint8_t *)a2 = v1;
    return a2;
}

void sub_140686650(struct s_140686650_0 *a1, struct s_140686650_1 *a2)
{
    uint64_t v1;
    struct s_140686650_33 *v2;
    struct s_140686650_34 *v3;
    struct s_140687010_0 *v4;
    void *v5;

    v1 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
    v2 = (struct s_140686650_33 *)sub_145365270(*(uint64_u *)(a1->f0x40_64 + 24));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140686650_34 *)sub_1454aa3e0(v2->f0x2c_32);
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_140687010_0 *)sub_144fbbe70(v3->f0x9c_32);
        }
    } else {
        v3 = NULL;
        v4 = NULL;
    }
    a2->f0x0_64 = v1;
    a2->f0x10_64 = (uint64_t)a1;
    a2->f0x8_64 = (uint64_t)v3;
    a2->f0x18_64 = (uint64_t)v4;
    a2->f0x28_8 = (uint8_t)sub_1406868c0(a1);
    v5 = ((char *)((void *)a2)) + 48;
    sub_140687010(a1, ((struct s_140001550_33 *)(v5)));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_140687010(v4, ((struct s_140001550_33 *)(v5))); return;
    }
    return;
}

void *sub_140686700(uint64_t a1)
{
    uint32_t v1, v2, v4, v8, v9, v12, v13, v14, v15, v16, v18, v20, v22;
    bool v3, v19, v24, v28;
    void *v5, *v6, *v10;
    uint128_t v7, v11;
    uint64_t v17;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_147c22980;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_147c22980;
            v3 = v1 == v2;
            *(uint32_u *)&g_147c22980 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147c22880;
            if (v4 == 0) {
                v5 = NULL;
                sub_140323580(((struct s_14002cd70_36 *)(&g_147c22980)));
                return v5;
            }
            v6 = *(ptr_u *)&g_147c22888;
            v7 = (uint8_t)a1 & 0x7f;
            v8 = (uint32_t)a1 >> 7;
            for (;;) {
                v9 = v8 & (v4 - 1);
                v10 = ((char *)(v6)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v12 != 0), 0)) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(((char *)(v10)) + 16 + (v14 << 4)) == a1) {
                            v15 = (v9 << 4) | v14;
                            if (v15 == -1) {
                                v5 = NULL;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_147c22980)));
                                return v5;
                            }
                            v5 = *(ptr_u *)(((char *)(v6)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                            sub_140323580(((struct s_14002cd70_36 *)(&g_147c22980)));
                            return v5;
                        }
                        v16 = (v13 - 1) & v13;
                        if (v16 == 0) break;
                        v13 = v16;
                    }
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v5 = NULL;
                    sub_140323580(((struct s_14002cd70_36 *)(&g_147c22980)));
                    return v5;
                }
                v8 = v9 + 1;
            }
        } else {
            v17 = v1;
            v18 = *(uint32_u *)&g_147c22980;
            v19 = v1 == v18;
            *(uint32_u *)&g_147c22980 = v19 ? v1 + 256 : v18;
            if (v1 != v18) {
                v1 = v19 ? v17 : (uint64_t)v18;
                continue;
            }
            v20 = ((uint32_t)*(uint64_u *)&g_147c22988 >> 7) & 0xffffff;
            v21 = *(uint64_u *)&g_147c22988;
            v22 = v20;
            while (v22 != 0) {
                if (v21 < 4294967296) {
                    pause();
                    v21 = *(uint64_u *)&g_147c22988;
                } else {
                    v23 = *(uint64_u *)&g_147c22988;
                    v24 = v21 == v23;
                    *(uint64_u *)&g_147c22988 = v24 ? v21 + -4294967296 : v23;
                    v25 = v24 ? v21 : v23;
                    if (v21 == v25) goto L_b16;
                    v21 = v25;
                }
                v22 = v22 - 1;
            }
            v26 = *(uint64_u *)&g_147c22988;
            do {
                local_38 = v26;
                for (; v26 <= 4294967295; v26 = local_38) {
                    if ((uint8_t)sub_140006180(&g_147c22988, 1, &local_38) != 0) goto L_b16;
                }
                v27 = *(uint64_u *)&g_147c22988;
                v28 = v26 == v27;
                *(uint64_u *)&g_147c22988 = v28 ? v26 + -4294967296 : v27;
                v26 = v28 ? v26 : v27;
            } while (local_38 != (uint64_t)v26);
        L_b16:
            v1 = v17;
        }
    }
}

int8_t sub_1406868c0(struct s_1406868c0_0 *a1)
{
    int8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint128_t local_b8;
    uint8_t local_a8[64];
    uint8_t local_68[32];

    if (__builtin_expect(!!(sub_145310cd0(a1->f0x8_64) == 0), 0)) {
        v1 = 0;
    } else {
        sub_144f2b0e0(&local_b8);
        v2 = local_b8;
        if (__builtin_expect(!!((uint8_t)sub_140686ad0(*(uint16_u *)(a1->f0x50_64 + 6)) < 2), 0)) {
            *(uint64_u *)local_68 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_68[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_68[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_68[24] = 0xff7fffffff7fffff;
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_a8 = 0x3f800000;
            *(uint32_u *)&local_a8[20] = 0x3f800000;
            *(uint32_u *)&local_a8[40] = 0x3f800000;
            sub_140688820(a1, local_68, local_a8);
            v3 = *(uint128_t *)local_a8;
            v4 = *(uint128_t *)&local_a8[32];
            v5 = *(uint128_t *)&local_a8[16];
            v6 = *(uint32_u *)&local_a8[56];
            v7 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
            v8 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
            v9 = v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v10 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
            v11 = v_shuffle32x4(v7, v8, 2, 6, 3, 7);
            v12 = *(uint32_u *)&local_a8[48];
            v13 = *(uint32_u *)&local_a8[52];
            v14 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v12, v12, 0, 0, 0, 0)))));
            v15 = v_fsub32x4(*(uint128_t *)local_68, v14);
            v16 = v_fsub32x4(*(uint128_t *)&local_68[16], v14);
            v17 = (uint32_t)v2;
            v18 = v_shuffle32x4(v_fmuladd32x4(v9, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v10, v_shuffle32x4(v17, v17, 0, 0, 0, 0)))), 0x3e800000, 0, 1, 2, 4);
            v19 = v_fmul32x4(v18, v18);
            v20 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v15, v16), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v16, v15), v18) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v_shuffle32x4(v19, v19, 3, 3, 7, 7));
        } else {
            v24 = v_shuffle32x4(v2, 0x3e800000, 0, 1, 2, 4);
            *(uint128_t *)local_a8 = 0;
            sub_140686af0(a1, local_a8);
            v25 = *(uint128_t *)local_a8;
            v26 = v_fsub32x4(v25, v24);
            v27 = v_fadd32x4(v25, v24);
            v28 = v_fmul32x4(v27, v27);
            v29 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v23 = v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), v_shuffle32x4(v28, v28, 3, 3, 7, 7));
        }
        v1 = (v23 & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v1;
}

int32_t sub_140686ad0(uint64_t a1)
{
    return ((uint8_t)a1 & 2) != 0 ? 0 : (uint32_t)(uint8_t)(((uint16_t)((uint32_t)a1 & 4) == 0) + 1);
}

uint64_t sub_140686af0(struct s_140686af0_0 *a1, void *a2)
{
    struct s_140686af0_32 *v1;
    struct s_140686af0_33 *v2;
    uint128_t v3, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    float v7;
    void *v8;
    uint8_t local_108[64];

    v1 = (struct s_140686af0_32 *)sub_145310cd0(a1->f0x8_64);
    sub_145310bd0(a1, local_108);
    v2 = (struct s_140686af0_33 *)a1->f0x50_64;
    v3 = *(uint128_t *)local_108;
    v4 = *(uint128_t *)&local_108[16];
    v5 = *(uint128_t *)&local_108[32];
    v6 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v7 = v2->f0x5c_f32;
    sub_145310bd0(a1, local_108);
    v8 = (void *)v1->f0x20_64;
    v9 = *(uint128_t *)&local_108[48];
    v10 = *(uint128_t *)(((char *)(v8)) + 32);
    if (!(1e-6f > f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))) {
        v11 = (uint128_t)as_u32(v7);
    } else {
        v11 = ((float (*)(FD_ANYARGS))sub_140686df0)(a1->f0x8_64,   &v8);
    }
    v12 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
    v13 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 4);
    v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
    v16 = v_fadd32x4(v15, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
    v17 = (uint32_t)v_fcmp_olt32x4(0, v16);
    v18 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v12, v15), v16, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v21 = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
    v22 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
    v23 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
    v24 = (uint32_t)v3;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = v_fsub32x4(v23, v14);
    v27 = v_fadd32x4(v14, v23);
    v28 = (uint32_t)v20;
    v29 = v_shuffle32x4(v27, v26, 0, 5, 2, 3);
    v30 = v_shuffle32x4(v27, v26, 4, 1, 2, 3);
    v31 = v_select32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v18, 0, 1, 2, 7), v_shuffle32x4(v20, v20, 3, 3, 7, 7)), v_select32x4(v_fcmp_olt32x4(v25, v21) & v_fcmp_olt32x4(v22, v21), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v27, v26, 1, 0, 6, 6), v18, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v25, v22), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v29, v29, 1, 2), v18, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v30, v30, 0, 2, 5, 4), v18, 4, 1, 2, 3)))));
    v32 = v_fadd32x4(v10, v6);
    v33 = v_fadd32x4(v31, v31);
    v34 = v_shuffle32x4(v31, v31, 3, 3, 7, 7);
    v35 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
    v36 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    v37 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
    v38 = v_fmuladd32x4(v35, v33, v_fmul32x4(v37, v34));
    v39 = v_fneg32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7));
    v40 = v_fmuladd32x4(v39, v34, v_fmul32x4(v36, v33));
    v41 = v_fmuladd32x4(v39, v35, v_fneg32x4(v_fmuladd32x4(v37, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v42 = (uint32_t)v32;
    *(uint128_t *)a2 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_shuffle32x4(v41, v_shuffle32x4(v38, v40, 0, 5, 2, 3), 4, 5, 2, 3), v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_shuffle32x4(v38, v_shuffle32x4(v40, v41, 0, 5, 2, 3), 4, 5, 2, 3), v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v40, v_shuffle32x4(v41, v38, 0, 5, 2, 3), 4, 5, 2, 3), v9))), v11, 0, 1, 2, 4);
    return (uint64_t)v8;
}

float sub_140686df0(uint64_t a1)
{
    float v1;
    uint8_t local_28[20];

    sub_140686e30(a1, local_28);
    v1 = *(float_u *)&local_28[16] - *(float_u *)local_28;
    return f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1);
}

void sub_140686e30(uint64_t a1, void *a2)
{
    struct s_140686e30_32 *v1;
    struct s_140686e30_33 *v2;
    uint64_t v3, v13, v18, v21;
    uint128_t v4, v5, v9, v16, v17;
    struct s_140686e30_34 *v6;
    struct s_140686e30_35 *v7;
    void *v8, *v10, *v19;
    struct s_140686e30_37 *v11;
    uint16_t v12;
    uint32_t v14, v20;
    uint8_t v15;

    v1 = (struct s_140686e30_32 *)sub_145310cd0(a1);
    v2 = (struct s_140686e30_33 *)v1->f0x20_64;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 == 0x3e4ccef994e09b86) {
            v4 = 0xc0e9999a00000000;
            v5 = u128(0x3fcccccd40733333, 0xc0db33333fcccccd);
        } else {
            if (v3 != 0x9b7b72fb6eb8dbd0) goto L_140686e99;
            v4 = u128(0xbfcccccd00000000, 0xc0e9999abfcccccd);
            v5 = u128(0x40733333, 0xc0db333300000000);
        }
        *(uint128_t *)a2 = v4;
        *(uint128_t *)(((char *)(a2)) + 16) = v5;
        return;
    }
L_140686e99:
    v6 = (struct s_140686e30_34 *)sub_144e258f0(v1);
    if (v6 != NULL) {
        v7 = (struct s_140686e30_35 *)v6->f0x1a8_64;
        if (v7 != NULL) {
            v8 = *(ptr_u *)(v7->f0x10_64 + 32);
            v9 = *(uint128_t *)(((char *)(v8)) + 32);
            *(uint128_t *)a2 = *(uint128_t *)(((char *)(v8)) + 48);
            v10 = ((char *)(a2)) + 16;
            *(uint128_t *)v10 = v9;
            v11 = (struct s_140686e30_37 *)v6->f0x170_64;
            if (v11 == NULL || v11->f0x154_16 == v11->f0x188_16) {
                return;
            }
            v12 = v7->f0x36_16;
            if (v12 == 0) {
                v13 = 0;
            } else {
                v13 = 0;
                for (;;) {
                    if ((uint16_t)VCALL(v6, 129)(v6, (uint32_t)v13)   != 0xffff) break;
                    v14 = (uint32_t)v13 + 1;
                    if (v12 == (uint16_t)v14) {
                        return;
                    }
                    v13 = v14;
                }
            }
            if ((uint16_t)v13 >= v12) {
                return;
            }
            v15 = 0;
            v16 = 0;
            v17 = 0;
            for (;;) {
                v18 = v7->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v13 * 5) << 4);
                if (*(uint16_u *)(v18 + 74) != 0xffff) {
                    if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v6->f0x170_64)), *(uint16_u *)(v18 + 72)) == 0) {
                        v19 = *(ptr_u *)(v18 + 48);
                        v16 = v_fmin_x86_32x4(v16, *(uint128_u *)(((char *)(v19)) + 48));
                        v17 = v_fmax_x86_32x4(v17, *(uint128_u *)(((char *)(v19)) + 32));
                    } else {
                        v15 = 1;
                    }
                }
                do {
                    v20 = v13 + 1;
                    if ((uint16_t)v20 < v12) goto continue_140686fbd;
                    if ((v15 & 1) == 0) {
                        return;
                    }
                    *(uint128_t *)a2 = v16;
                    *(uint128_t *)v10 = v17;
                    return;
                continue_140686fbd:
                    v21 = VCALL(v6, 129)(v6, v20);
                    v13 = (uint32_t)v13 + 1;
                } while ((uint16_t)v21 == 0xffff);
            }
        }
    }
    if (v2 != NULL) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v2)) + 48);
        *(uint128_t *)(((char *)(a2)) + 16) = *(uint128_t *)(((char *)((void *)v2)) + 64);
        return;
    }
    __trap("bp");
}

void *class_146340940::vf1(void *a2, struct s_1406885b0_1 *a3)
{
    *(uint8_t *)a2 = (uint8_t)sub_1406885b0(((struct s_1400c87d0_33 *)(this)), a3);
    return a2;
}

uint64_t sub_140687010(struct s_140687010_0 *a1, struct s_140687010_1 *a2)
{
    uint64_t v1, v26, v98, v103;
    struct s_140687010_33 *v2;
    struct s_140687010_34 *v3;
    struct s_140687010_35 *v4;
    uint128_t v5, v6, v7, v8, v9, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v91, v92, v93, v94, v95, v97, v99, v100, v101, v102, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v142, v143, v144,
        v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160,
        v163, v164, v165, v166, v167;
    uint32_t v10, v11, v12, v68, v89, v96, v140, v161, v168;
    bool v13;
    void *v27;
    uint8_t v69, v90, v141, v162;
    uint8_t local_82a8[240];
    uint128_t local_81b8;
    uint8_t local_81a8[64];
    uint8_t local_8168[32];
    uint128_t local_8148;
    uint128_t local_8138;
    uint8_t local_8128[64];
    uint8_t local_80e8[16384];
    uint8_t local_40e8[16384];

    __chkstk();
    v1 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return v1;
    }
    v2 = ((struct s_140687010_33 *)(*(ptr_u *)&g_14ab72e08));
    v3 = ((struct s_140687010_33 *)(*(ptr_u *)&g_14a9ec940));
    sub_144fbe280(a1, local_8128);
    v4 = ((struct s_140687010_35 *)(*(ptr_u *)(v1 + 32)));
    v5 = v4->f0x20_32;
    v6 = v4->f0x24_32;
    v7 = v4->f0x28_32;
    v8 = (uint128_t)as_u32(v4->f0x2c_f32 * 4.0f);
    v9 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_8128[32], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_8128[16], v_fmuladd32x4(*(uint128_t *)local_8128, v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&local_8128[48])));
    if (v2->f0x50_32 == (uint32_t)v2->f0x54_8 << 2) {
        v10 = 0;
    } else {
        local_8138 = v9;
        v10 = (uint32_t)sub_144f8d270(((struct s_1400f70b0_0 *)(v2)), &local_8138, v8, local_40e8, 1024, 0);
    }
    v11 = (uint32_t)v3->f0x54_8 << 2;
    if (v3->f0x50_32 == v11) {
        v12 = 0;
        v1 = v11;
    } else {
        local_8148 = v9;
        v1 = sub_144f8d270(((struct s_1400f70b0_0 *)(v3)), &local_8148, v8, local_80e8, 1024, 0);
        v12 = v1;
    }
    *(uint64_u *)local_8168 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_8168[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_8168[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_8168[24] = 0xff7fffffff7fffff;
    local_81b8 = 0;
    if (__builtin_expect(!!((int32_t)v10 <= 0 && (int32_t)v12 <= 0), 0)) {
        return v1;
    }
    v13 = (uint8_t)sub_140686ad0(*(uint16_u *)(a1->f0x50_64 + 6)) < 2;
    if (v13) {
        *(v256_u *)local_81a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_81a8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_81a8 = 0x3f800000;
        *(uint32_u *)&local_81a8[20] = 0x3f800000;
        *(uint32_u *)&local_81a8[40] = 0x3f800000;
        v1 = sub_140688820(a1, local_8168, local_81a8);
        v14 = *(uint128_t *)local_81a8;
        v15 = *(uint128_t *)&local_81a8[32];
        v16 = *(uint128_t *)&local_81a8[16];
        v17 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
        v18 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
        *(uint128_t *)&local_82a8[192] = v14;
        *(uint128_t *)&local_82a8[224] = v16;
        v19 = *(uint32_u *)&local_81a8[56];
        *(uint128_t *)&local_82a8[176] = v15;
        v20 = *(uint32_u *)&local_81a8[48];
        v21 = *(uint32_u *)&local_81a8[52];
        v22 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v18, v17, 2, 6, 3, 7), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v17, 0, 4, 1, 5), v_shuffle32x4(v20, v20, 0, 0, 0, 0)))));
        v23 = v_fsub32x4(*(uint128_t *)local_8168, v22);
        v24 = v_fsub32x4(*(uint128_t *)&local_8168[16], v22);
    } else {
        v1 = sub_140686af0(a1, &local_81b8);
        *(uint128_t *)&local_82a8[192] = 0;
        *(uint128_t *)&local_82a8[224] = 0;
        *(uint128_t *)&local_82a8[176] = 0;
        v23 = 0;
        v24 = 0;
    }
    if ((int32_t)v10 >= 1) {
        v25 = local_81b8;
        v26 = 0;
        do {
            v1 = *(uint64_u *)(local_82a8 + v26 + 0x41c0);
            v27 = (void *)(*(uint64_u *)(v1 - 32) & 0xfffffffffffffff0);
            if (v27 == NULL) goto continue_b16;
            v28 = *(uint128_t *)(((char *)(v27)) + 64);
            v29 = *(uint128_t *)(((char *)(v27)) + 80);
            v30 = *(uint128_t *)(((char *)(v27)) + 96);
            v31 = *(uint128_t *)(((char *)(v27)) + 112);
            v1 = ((uint64_t)(class_1462e6510__vf70((struct class_1462e6510 *)v27, local_81a8)));
            v32 = v_shuffle32x4(v28, v30, 0, 4, 1, 5);
            v33 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
            v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v35 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v31);
            v36 = v_shuffle32x4(v_shuffle32x4(v28, v30, 2, 6, 3, 7), v_shuffle32x4(v29, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v37 = v_shuffle32x4(v32, v33, 0, 4, 1, 5);
            v38 = v_shuffle32x4(v32, v33, 2, 6, 3, 7);
            v39 = (uint32_t)v35;
            v40 = v_fmuladd32x4(v_fneg32x4(v36), v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v38, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v37))));
            v41 = v_fsub32x4(*(uint128_t *)local_81a8, v40);
            v42 = v_fsub32x4(*(uint128_t *)&local_81a8[16], v40);
            if (!(!(!(v13)))) {
                v54 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v42, v41));
                v60 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v42, v41));
            } else {
                *(uint128_t *)&local_82a8[64] = v_shuffle32x4(*(uint128_t *)&local_82a8[192], *(uint128_u *)&local_82a8[176], 0, 4, 1, 5);
                v43 = *(uint128_t *)&local_82a8[224];
                *(uint128_t *)&local_82a8[48] = v_shuffle32x4(v43, 0, 0, 4, 1, 5);
                v44 = *(uint128_t *)&local_82a8[64];
                *(uint128_t *)&local_82a8[112] = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_82a8[192], *(uint128_u *)&local_82a8[176], 2, 6, 3, 7), v_shuffle32x4(v43, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v45 = v_shuffle32x4(v44, *(uint128_u *)&local_82a8[48], 2, 6, 3, 7);
                *(uint128_t *)&local_82a8[80] = v_shuffle32x4(v44, *(uint128_u *)&local_82a8[48], 0, 4, 1, 5);
                *(uint128_t *)&local_82a8[64] = v45;
                v46 = (uint32_t)v28;
                v47 = v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)&local_82a8[80]);
                *(uint128_t *)&local_82a8[96] = v_shuffle32x4(v28, v28, 1, 1, 5, 5);
                v48 = *(uint128_t *)&local_82a8[64];
                *(uint128_t *)&local_82a8[48] = v_shuffle32x4(v28, v28, 2, 2, 6, 6);
                v49 = *(uint128_t *)&local_82a8[112];
                *(uint128_t *)&local_82a8[48] = v_fmuladd32x4(v49, *(uint128_u *)&local_82a8[48], v_fmuladd32x4(v48, *(uint128_u *)&local_82a8[96], v47));
                v50 = (uint32_t)v29;
                *(uint128_t *)&local_82a8[144] = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                *(uint128_t *)&local_82a8[96] = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
                v51 = *(uint128_t *)&local_82a8[80];
                *(uint128_t *)&local_82a8[128] = v_shuffle32x4(v29, v29, 1, 1, 5, 5);
                v52 = v_fmuladd32x4(v49, *(uint128_u *)&local_82a8[96], v_fmuladd32x4(v48, *(uint128_u *)&local_82a8[128], v_fmul32x4(v51, *(uint128_u *)&local_82a8[144])));
                v53 = (uint32_t)v30;
                *(uint128_t *)&local_82a8[96] = v_shuffle32x4(v30, v30, 1, 1, 5, 5);
                v54 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v42, v41));
                v55 = (uint32_t)v54;
                v56 = v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)&local_82a8[48]);
                v57 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), *(uint128_u *)&local_82a8[112], v_fmuladd32x4(*(uint128_t *)&local_82a8[96], *(uint128_u *)&local_82a8[64], v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v51)));
                *(uint128_t *)&local_82a8[64] = v_shuffle32x4(v54, v54, 1, 1, 5, 5);
                *(uint128_t *)&local_82a8[112] = v_shuffle32x4(v54, v54, 2, 2, 6, 6);
                v58 = v_fmuladd32x4(v52, *(uint128_u *)&local_82a8[64], v56);
                *(uint128_t *)&local_82a8[128] = v52;
                v59 = v_fmuladd32x4(v57, *(uint128_u *)&local_82a8[112], v58);
                *(uint128_t *)&local_82a8[144] = v57;
                *(uint128_t *)&local_82a8[64] = v59;
                v60 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v42, v41));
                v61 = v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                *(uint128_t *)&local_82a8[112] = v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v62 = *(uint128_u *)&local_82a8[48] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v63 = (uint32_t)v60;
                *(uint128_t *)&local_82a8[96] = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                *(uint128_t *)&local_82a8[80] = v_shuffle32x4(v60, v60, 1, 1, 5, 5);
                v64 = v_fmul32x4(v62, *(uint128_u *)&local_82a8[96]);
                *(uint128_t *)&local_82a8[96] = v61;
                v65 = v_fmuladd32x4(v61, *(uint128_u *)&local_82a8[80], v64);
                *(uint128_t *)&local_82a8[160] = v62;
                v66 = *(uint128_t *)&local_82a8[64];
                v67 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), *(uint128_u *)&local_82a8[112], v65);
                v68 = movemask32x4(v_fcmp_ole32x4(v23, v_fadd32x4(v66, v67)) & v_fcmp_ole32x4(v_fsub32x4(v66, v67), v24));
                v69 = ~(uint8_t)v68;
                if (__builtin_expect(!!((v69 & 7) != 0), 0)) {
                    v1 = ((uint64_t)v68 & 0xffffffffffffff00) | v69;
                } else {
                    v70 = *(uint128_t *)&local_82a8[128];
                    v71 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v24, v23));
                    *(uint128_t *)&local_82a8[64] = v71;
                    v72 = (uint32_t)v71;
                    *(uint128_t *)&local_82a8[80] = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                    v73 = v_shuffle32x4(*(uint128_t *)&local_82a8[48], *(uint128_u *)&local_82a8[144], 0, 4, 1, 5);
                    v74 = v_shuffle32x4(v70, 0, 0, 4, 1, 5);
                    *(uint128_t *)&local_82a8[80] = v_fmul32x4(v_shuffle32x4(v73, v74, 0, 4, 1, 5), *(uint128_u *)&local_82a8[80]);
                    v75 = *(uint128_t *)&local_82a8[64];
                    v76 = v_fmuladd32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_shuffle32x4(v73, v74, 2, 6, 3, 7), *(uint128_u *)&local_82a8[80]);
                    *(uint128_t *)&local_82a8[208] = v_shuffle32x4(v75, v75, 2, 2, 6, 6);
                    v77 = v_fmul32x4(v_fsub32x4(v24, v23), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v78 = v_shuffle32x4(*(uint128_t *)&local_82a8[48], *(uint128_u *)&local_82a8[144], 2, 6, 3, 7);
                    *(uint128_t *)&local_82a8[64] = v77;
                    v79 = (uint32_t)v77;
                    *(uint128_t *)&local_82a8[80] = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
                    v80 = *(uint128_t *)&local_82a8[128];
                    *(uint128_t *)&local_82a8[48] = v78;
                    v81 = v_shuffle32x4(*(uint128_t *)&local_82a8[160], *(uint128_u *)&local_82a8[112], 0, 4, 1, 5);
                    v82 = *(uint128_t *)&local_82a8[96];
                    *(uint128_t *)&local_82a8[128] = v_fmuladd32x4(v_shuffle32x4(*(uint128_t *)&local_82a8[48], v_shuffle32x4(v80, 0, 2, 6, 3, 7), 0, 4, 1, 5), *(uint128_u *)&local_82a8[208], v76);
                    *(uint128_t *)&local_82a8[48] = v_shuffle32x4(v82, 0, 0, 4, 1, 5);
                    v83 = v_shuffle32x4(v81, *(uint128_u *)&local_82a8[48], 2, 6, 3, 7);
                    *(uint128_t *)&local_82a8[80] = v_fmul32x4(v_shuffle32x4(v81, *(uint128_u *)&local_82a8[48], 0, 4, 1, 5), *(uint128_u *)&local_82a8[80]);
                    v84 = *(uint128_u *)&local_82a8[64];
                    v85 = v_fmuladd32x4(v_shuffle32x4(v84, v84, 1, 1, 1, 1), v83, *(uint128_u *)&local_82a8[80]);
                    *(uint128_t *)&local_82a8[48] = v_shuffle32x4(*(uint128_t *)&local_82a8[160], *(uint128_u *)&local_82a8[112], 2, 6, 3, 7);
                    v86 = *(uint128_t *)&local_82a8[128];
                    *(uint128_t *)&local_82a8[48] = v_shuffle32x4(*(uint128_t *)&local_82a8[48], v_shuffle32x4(*(uint128_t *)&local_82a8[96], 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v87 = *(uint128_u *)&local_82a8[64];
                    v88 = v_fmuladd32x4(v_shuffle32x4(v87, v87, 2, 2, 2, 2), *(uint128_u *)&local_82a8[48], v85);
                    v89 = movemask32x4(v_fcmp_ole32x4(v41, v_fadd32x4(v88, v86)) & v_fcmp_ole32x4(v_fsub32x4(v86, v88), v42));
                    v90 = ~(uint8_t)v89;
                    if ((v90 & 7) == 0) goto L_b32;
                    v1 = ((uint64_t)v89 & 0xffffffffffffff00) | v90;
                }
            }
            v91 = (uint32_t)v25;
            v92 = v_fmul32x4(v25, v25);
            v93 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v36, v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v38, v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v37))), v25, 0, 1, 2, 7), v54) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v60));
            v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
            v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7)), v_shuffle32x4(v92, v92, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b16;
        L_b32:
            v96 = a2->f0x4_32;
            if (v96 > 15) {
                v1 = v96;
            } else {
                a2->f0x4_32 = v96 + 1;
                *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v96 << 3) + 8) = v27;
                v1 = v96;
            }
        continue_b16:
            v26 = v26 + 16;
        } while ((uint64_t)v10 << 4 != v26);
    }
    if (__builtin_expect(!!((int32_t)v12 < 1), 1)) {
        return v1;
    }
    v97 = local_81b8;
    v98 = 0;
    for (;;) {
        v1 = ((uint64_t)(sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_82a8 + v98 + 448) - 1780))));
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v99 = *(uint128_t *)(v1 + 64);
            v100 = *(uint128_t *)(v1 + 80);
            v101 = *(uint128_t *)(v1 + 96);
            v102 = *(uint128_t *)(v1 + 112);
            v103 = ((uint64_t)(class_1462e6510__vf70((struct class_1462e6510 *)v1, local_81a8)));
            v104 = v_shuffle32x4(v99, v101, 0, 4, 1, 5);
            v105 = v_shuffle32x4(v100, 0, 0, 4, 1, 5);
            v106 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v102, v102, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v107 = v_fmuladd32x4(v_shuffle64x2(v106, v106, 1, 3), 0x4200000042000000, v102);
            v108 = v_shuffle32x4(v_shuffle32x4(v99, v101, 2, 6, 3, 7), v_shuffle32x4(v100, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v109 = v_shuffle32x4(v104, v105, 0, 4, 1, 5);
            v110 = v_shuffle32x4(v104, v105, 2, 6, 3, 7);
            v111 = (uint32_t)v107;
            v112 = v_fmuladd32x4(v_fneg32x4(v108), v_shuffle32x4(v107, v107, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v110, v_shuffle32x4(v107, v107, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v109))));
            v113 = v_fsub32x4(*(uint128_t *)local_81a8, v112);
            v114 = v_fsub32x4(*(uint128_t *)&local_81a8[16], v112);
            if (__builtin_expect(!!(v13), 0)) {
                *(uint128_t *)&local_82a8[64] = v_shuffle32x4(*(uint128_t *)&local_82a8[192], *(uint128_u *)&local_82a8[176], 0, 4, 1, 5);
                v115 = *(uint128_t *)&local_82a8[224];
                *(uint128_t *)&local_82a8[48] = v_shuffle32x4(v115, 0, 0, 4, 1, 5);
                v116 = *(uint128_t *)&local_82a8[64];
                *(uint128_t *)&local_82a8[112] = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_82a8[192], *(uint128_u *)&local_82a8[176], 2, 6, 3, 7), v_shuffle32x4(v115, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v117 = v_shuffle32x4(v116, *(uint128_u *)&local_82a8[48], 2, 6, 3, 7);
                *(uint128_t *)&local_82a8[80] = v_shuffle32x4(v116, *(uint128_u *)&local_82a8[48], 0, 4, 1, 5);
                *(uint128_t *)&local_82a8[64] = v117;
                v118 = (uint32_t)v99;
                v119 = v_fmul32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), *(uint128_u *)&local_82a8[80]);
                *(uint128_t *)&local_82a8[96] = v_shuffle32x4(v99, v99, 1, 1, 5, 5);
                v120 = *(uint128_t *)&local_82a8[64];
                *(uint128_t *)&local_82a8[48] = v_shuffle32x4(v99, v99, 2, 2, 6, 6);
                v121 = *(uint128_t *)&local_82a8[112];
                *(uint128_t *)&local_82a8[48] = v_fmuladd32x4(v121, *(uint128_u *)&local_82a8[48], v_fmuladd32x4(v120, *(uint128_u *)&local_82a8[96], v119));
                v122 = (uint32_t)v100;
                *(uint128_t *)&local_82a8[144] = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
                *(uint128_t *)&local_82a8[96] = v_shuffle32x4(v100, v100, 2, 2, 6, 6);
                v123 = *(uint128_t *)&local_82a8[80];
                *(uint128_t *)&local_82a8[128] = v_shuffle32x4(v100, v100, 1, 1, 5, 5);
                v124 = v_fmuladd32x4(v121, *(uint128_u *)&local_82a8[96], v_fmuladd32x4(v120, *(uint128_u *)&local_82a8[128], v_fmul32x4(v123, *(uint128_u *)&local_82a8[144])));
                v125 = (uint32_t)v101;
                *(uint128_t *)&local_82a8[96] = v_shuffle32x4(v101, v101, 1, 1, 5, 5);
                v126 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v114, v113));
                v127 = (uint32_t)v126;
                v128 = v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), *(uint128_u *)&local_82a8[48]);
                v129 = v_fmuladd32x4(v_shuffle32x4(v101, v101, 2, 2, 6, 6), *(uint128_u *)&local_82a8[112], v_fmuladd32x4(*(uint128_t *)&local_82a8[96], *(uint128_u *)&local_82a8[64], v_fmul32x4(v_shuffle32x4(v125, v125, 0, 0, 0, 0), v123)));
                *(uint128_t *)&local_82a8[64] = v_shuffle32x4(v126, v126, 1, 1, 5, 5);
                *(uint128_t *)&local_82a8[112] = v_shuffle32x4(v126, v126, 2, 2, 6, 6);
                v130 = v_fmuladd32x4(v124, *(uint128_u *)&local_82a8[64], v128);
                *(uint128_t *)&local_82a8[128] = v124;
                v131 = v_fmuladd32x4(v129, *(uint128_u *)&local_82a8[112], v130);
                *(uint128_t *)&local_82a8[144] = v129;
                *(uint128_t *)&local_82a8[64] = v131;
                v132 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v114, v113));
                v133 = v124 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                *(uint128_t *)&local_82a8[112] = v129 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v134 = *(uint128_u *)&local_82a8[48] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v135 = (uint32_t)v132;
                *(uint128_t *)&local_82a8[96] = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
                *(uint128_t *)&local_82a8[80] = v_shuffle32x4(v132, v132, 1, 1, 5, 5);
                v136 = v_fmul32x4(v134, *(uint128_u *)&local_82a8[96]);
                *(uint128_t *)&local_82a8[96] = v133;
                v137 = v_fmuladd32x4(v133, *(uint128_u *)&local_82a8[80], v136);
                *(uint128_t *)&local_82a8[160] = v134;
                v138 = *(uint128_t *)&local_82a8[64];
                v139 = v_fmuladd32x4(v_shuffle32x4(v132, v132, 2, 2, 6, 6), *(uint128_u *)&local_82a8[112], v137);
                v140 = movemask32x4(v_fcmp_ole32x4(v23, v_fadd32x4(v138, v139)) & v_fcmp_ole32x4(v_fsub32x4(v138, v139), v24));
                v141 = ~(uint8_t)v140;
                if ((v141 & 7) != 0) {
                    v103 = ((uint64_t)v140 & 0xffffffffffffff00) | v141;
                } else {
                    v142 = *(uint128_t *)&local_82a8[128];
                    v143 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v24, v23));
                    *(uint128_t *)&local_82a8[64] = v143;
                    v144 = (uint32_t)v143;
                    *(uint128_t *)&local_82a8[80] = v_shuffle32x4(v144, v144, 0, 0, 0, 0);
                    v145 = v_shuffle32x4(*(uint128_t *)&local_82a8[48], *(uint128_u *)&local_82a8[144], 0, 4, 1, 5);
                    v146 = v_shuffle32x4(v142, 0, 0, 4, 1, 5);
                    *(uint128_t *)&local_82a8[80] = v_fmul32x4(v_shuffle32x4(v145, v146, 0, 4, 1, 5), *(uint128_u *)&local_82a8[80]);
                    v147 = *(uint128_t *)&local_82a8[64];
                    v148 = v_fmuladd32x4(v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_shuffle32x4(v145, v146, 2, 6, 3, 7), *(uint128_u *)&local_82a8[80]);
                    *(uint128_t *)&local_82a8[208] = v_shuffle32x4(v147, v147, 2, 2, 6, 6);
                    v149 = v_fmul32x4(v_fsub32x4(v24, v23), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v150 = v_shuffle32x4(*(uint128_t *)&local_82a8[48], *(uint128_u *)&local_82a8[144], 2, 6, 3, 7);
                    *(uint128_t *)&local_82a8[64] = v149;
                    v151 = (uint32_t)v149;
                    *(uint128_t *)&local_82a8[80] = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
                    v152 = *(uint128_t *)&local_82a8[128];
                    *(uint128_t *)&local_82a8[48] = v150;
                    v153 = v_shuffle32x4(*(uint128_t *)&local_82a8[160], *(uint128_u *)&local_82a8[112], 0, 4, 1, 5);
                    v154 = *(uint128_t *)&local_82a8[96];
                    *(uint128_t *)&local_82a8[128] = v_fmuladd32x4(v_shuffle32x4(*(uint128_t *)&local_82a8[48], v_shuffle32x4(v152, 0, 2, 6, 3, 7), 0, 4, 1, 5), *(uint128_u *)&local_82a8[208], v148);
                    *(uint128_t *)&local_82a8[48] = v_shuffle32x4(v154, 0, 0, 4, 1, 5);
                    v155 = v_shuffle32x4(v153, *(uint128_u *)&local_82a8[48], 2, 6, 3, 7);
                    *(uint128_t *)&local_82a8[80] = v_fmul32x4(v_shuffle32x4(v153, *(uint128_u *)&local_82a8[48], 0, 4, 1, 5), *(uint128_u *)&local_82a8[80]);
                    v156 = *(uint128_u *)&local_82a8[64];
                    v157 = v_fmuladd32x4(v_shuffle32x4(v156, v156, 1, 1, 1, 1), v155, *(uint128_u *)&local_82a8[80]);
                    *(uint128_t *)&local_82a8[48] = v_shuffle32x4(*(uint128_t *)&local_82a8[160], *(uint128_u *)&local_82a8[112], 2, 6, 3, 7);
                    v158 = *(uint128_t *)&local_82a8[128];
                    *(uint128_t *)&local_82a8[48] = v_shuffle32x4(*(uint128_t *)&local_82a8[48], v_shuffle32x4(*(uint128_t *)&local_82a8[96], 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v159 = *(uint128_u *)&local_82a8[64];
                    v160 = v_fmuladd32x4(v_shuffle32x4(v159, v159, 2, 2, 2, 2), *(uint128_u *)&local_82a8[48], v157);
                    v161 = movemask32x4(v_fcmp_ole32x4(v113, v_fadd32x4(v160, v158)) & v_fcmp_ole32x4(v_fsub32x4(v158, v160), v114));
                    v162 = ~(uint8_t)v161;
                    if ((v162 & 7) == 0) goto L_b28;
                    v103 = ((uint64_t)v161 & 0xffffffffffffff00) | v162;
                }
            } else {
                v126 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v114, v113));
                v132 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v114, v113));
            }
            v163 = (uint32_t)v97;
            v164 = v_fmul32x4(v97, v97);
            v165 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v97, v97, 2, 2, 6, 6), v108, v_fmuladd32x4(v_shuffle32x4(v97, v97, 1, 1, 5, 5), v110, v_fmul32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), v109))), v97, 0, 1, 2, 7), v126) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v132));
            v166 = v_shuffle32x4(v_fmul32x4(v165, v165), 0, 0, 1, 2, 7);
            v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7)), v_shuffle32x4(v164, v164, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v1 = v103;
                goto L_b23;
            }
        L_b28:
            v168 = a2->f0x4_32;
            if (!(v168 > 15)) {
                a2->f0x4_32 = v168 + 1;
                *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)v168 << 3) + 8) = v1;
                v1 = v168;
            } else {
                v1 = v168;
            }
        }
    L_b23:
        v98 = v98 + 16;
        if ((uint64_t)v12 << 4 == v98) break;
    }
    return v1;
}

void *class_14633fb00::vf1(void *a2, struct s_140687d90_2 *a3)
{
    struct s_140687f10_0 *v1;
    uint64_t v2;
    void *v3;
    struct s_145310bd0_0 *v4;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    if ((uint8_t)this->sub_140687eb0(((struct s_1400668b0_32 *)(a3))) != 0) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    if (a3->f0x28_8 == 1 && this->f0x16_8 == 0) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    if (a3->f0x0_64 == 0) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        *(uint8_t *)a2 = 1;
        return a2;
    }
    if (this->f0x15_8 == 0) {
        local_90 = 0;
        v2 = sub_140687ea0(v1, &local_90);
        v3 = (void *)local_90;
        if (__builtin_expect(!!(((v3 != NULL) & (uint8_t)v2) == 1), 0)) {
            v4 = (struct s_145310bd0_0 *)a3->f0x10_64;
            local_78 = *(uint128_t *)(((char *)(v3)) + 112);
            sub_144dc3790(&local_78, local_48);
            local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_88, local_58);
            if ((uint8_t)sub_141baa840(v4, ((struct s_140014c20_0 *)(local_58)), ((struct s_140014c20_0 *)(local_48))) != 0) {
                *(uint8_t *)a2 = 0;
                return a2;
            }
        }
    }
    sub_144f2b0e0(local_68);
    this->sub_140688250(a2, v1, local_68, ((uint64_t)(a3)));
    return a2;
}

int8_t sub_140687ea0(struct s_140687f10_0 *a1, void *a2)
{
    return sub_140687f10(a1, *(uint32_u *)&g_149a6309c, a2);
}

int8_t class_14633fb00::sub_140687eb0(struct s_1400668b0_32 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3, v4;
    uint8_t local_29;

    v1 = a2->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        do {
            sub_140688160(this, &local_29, ((struct s_140051d40_34 *)(*(uint64_u *)(((char *)((void *)a2)) + v2 + 56))));
            v3 = local_29;
            if (v3 == 1) {
                return v3;
            }
            v2 = v2 + 8;
        } while ((uint64_t)v1 << 3 != v2);
        v4 = 0;
    } else {
        v4 = 0;
    }
    return v4;
}

int8_t sub_140687f10(struct s_140687f10_0 *a1, float a2, void *a3)
{
    struct s_140687f10_32 *v1;
    struct s_140687f10_33 *v2;
    uint64_t v3;
    struct s_144f02e30_0 *v4;
    void *v5;
    uint128_t v6, v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    *(uint64_u *)a3 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140687f10_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140687f10_33 *)v1->f0x10c0_64;
        if (v2 != NULL && v2->f0x181_8 == 1 && v2->f0x6e0_16 != 0) {
            v3 = *(uint64_u *)v2->f0x6d8_64;
            *(uint64_u *)a3 = v3;
            if (v3 != 0) goto L_b11;
        }
    }
    v4 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)sub_144f02e30(v4, 1);
    if (v5 == NULL) {
        return 0;
    }
    v3 = ((uint64_t)(sub_140688020(v5, a1)));
    *(uint64_u *)a3 = v3;
    if (v3 == 0) {
        return 0;
    }
L_b11:
    if (a2 > 0.0f) {
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_68, &local_48);
        v6 = v_fsub32x4(local_38, local_48);
        v7 = v_fmul32x4(v6, v6);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > a2 * a2) {
            return 0;
        }
    }
    return 1;
}

void *sub_140688020(void *a1, void *a2)
{
    uint128_t v1, v11, v12, v13;
    struct s_140688020_32 *v2;
    uint64_t v3, v4;
    float v5, v14;
    uint32_t v6, v7, v8;
    void *v9, *v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        local_88 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_88, &local_68);
        v1 = local_68;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = 64;
    v4 = 0;
    v5 = 100000000.0f;
    do {
        v6 = *(uint32_u *)(((char *)(a1)) + v3);
        if (v6 == 0x1ffff) goto continue_b8;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v2->f0x30_32) != 0 || (v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b8;
        v9 = (void *)v2->f0x0_64;
        if (v9 == NULL) goto continue_b8;
        v10 = ((char *)(v9)) + v7 * v2->f0x8_32;
        if (__builtin_expect(!!(v10 != a2), 0)) {
            local_98 = *(uint128_t *)(((char *)(v10)) + 112);
            sub_144dc3790(&local_98, &local_78);
            v11 = v_fsub32x4(v1, local_78);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v4 = v5 > v14 ? (uint64_t)v10 : v4;
            v5 = f32_min_x86(v14, v5);
        }
    continue_b8:
        v3 = v3 + 192;
    } while (v3 != 3904);
    return (void *)v4;
}

void sub_140688160(void *a1, void *a2, struct s_140688160_2 *a3)
{
    uint8_t v1, v2;
    struct s_140688160_32 *v3, *v5;
    uint32_t v4;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = 0;
        *(uint8_t *)a2 = v1;
        return;
    }
    v2 = a3->f0x30_8;
    if (__builtin_expect(!!(v2 != 2), 0)) {
        if (v2 != 3) {
            v3 = (struct s_140688160_32 *)(uint64_t)v2;
            v1 = 1;
            *(uint8_t *)a2 = v1;
            return;
        }
        v4 = a3->f0x9c_32;
        if ((uint8_t)sub_140688220(v4) != 0) {
            v1 = 0;
            *(uint8_t *)a2 = v1;
            return;
        }
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 26) == 1), 0)) {
            if ((uint8_t)sub_144e72530(v4) != 0) {
                v1 = 0;
                *(uint8_t *)a2 = v1;
                return;
            }
        }
        if (*(uint8_t *)(((char *)(a1)) + 27) == 1) {
            if ((uint8_t)sub_144e71070(v4) != 0) {
                v1 = 0;
                *(uint8_t *)a2 = v1;
                return;
            }
        }
        v3 = (struct s_140688160_32 *)sub_144e23bb0(v4);
        if (v3 != NULL && (v3->f0x10_8 & 1) != 0) {
            v1 = 0;
            *(uint8_t *)a2 = v1;
            return;
        }
    } else {
        v3 = (struct s_140688160_32 *)sub_144eb3780(a3->f0x9c_32);
        if (v3 != NULL && *(uint8_t *)(((char *)(a1)) + 25) == 1) {
            v5 = (struct s_140688160_32 *)sub_145270d90(((struct s_1402d18b0_33 *)(v3)), 0);
            if ((uint32_t)(uint64_t)v5 != 0) {
                v3 = v5;
            } else {
                v3 = (struct s_140688160_32 *)sub_144eb37f0(((char *)((void *)v3)) + 64);
                if (v3 == NULL) {
                    v1 = 0;
                    *(uint8_t *)a2 = v1;
                    return;
                }
            }
        }
    }
    v1 = 1;
    *(uint8_t *)a2 = v1;
    return;
}

int8_t sub_140688220(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        v2 = 1;
        if (*(int8_t *)(v1 + 132) < 0 || *(int8_t *)(v1 + 272) < 0) {
            return v2;
        }
    }
    return 0;
}

int8_t class_14633fb00::sub_140688250(void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_140688250_32 *v1;
    struct s_140688250_33 *v2, *v37;
    uint8_t v3, v4, v7, v8, v24;
    struct s_140688250_34 *v5;
    uint32_t v6, v10, v11, v14, v26, v27, v30;
    struct s_140688250_35 *v9;
    uint128_t v12, v13, v15, v16, v17, v18, v19, v21, v22, v28, v29, v31, v32, v33, v34, v35;
    float v20, v23, v36, v39;
    struct s_140688250_36 *v25;
    uint16_t v38;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;

    v1 = (struct s_140688250_32 *)a5;
    if (__builtin_expect(!!(this->f0x14_8 == 0), 0)) {
        v2 = (struct s_140688250_33 *)v1->f0x10_64;
        local_88 = *(uint128_t *)a4;
        local_108 = *(uint128_t *)(((char *)(a3)) + 112);
        sub_144dc3790(&local_108, local_98);
        if ((uint8_t)sub_141baa840(((struct class_146528800 *)(v2)), ((struct s_140014c20_0 *)(local_98)), ((struct s_140014c20_0 *)(&local_88))) != 0) {
            v3 = 0;
            v4 = v3 & 1;
            *(uint8_t *)a2 = v4;
            return v4;
        }
    }
    v5 = (struct s_140688250_34 *)v1->f0x0_64;
    v6 = this->f0x8_32;
    v7 = v_fcmp_olt32x4((uint128_t)this->f0x10_32, 0) & v_fcmp_olt32x4((uint128_t)this->f0xc_32, 0);
    if ((int32_t)v6 < 0) {
        if (__builtin_expect(!!((v7 & 1) != 0), 0)) {
            v3 = 0;
            v4 = v3 & 1;
            *(uint8_t *)a2 = v4;
            return v4;
        }
        v8 = v5->f0x30_8;
        v9 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v5 - v9->f0x0_64) / v9->f0x8_32) << 2;
        v11 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v8 << 4)) + ((uint64_t)(v10 >> 5) << 2));
        local_118 = *(uint128_t *)(((char *)(a3)) + 112);
        sub_144dc3790(&local_118, &local_d8);
        class_1462e68f0__vf65((struct class_1462e68f0 *)v5, &local_e8);
        v12 = v_shuffle32x4(0, *(uint128_u *)a4, 4, 5, 2, 7);
        v13 = v_fsub32x4(v_shuffle32x4(0, local_e8, 4, 5, 2, 7), v_shuffle32x4(0, local_d8, 4, 5, 2, 7));
        class_1462e68f0__vf65((struct class_1462e68f0 *)v5, &local_f8);
        v14 = v11 & ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
        v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fsub32x4(v_shuffle32x4(0, local_f8, 4, 5, 2, 7), v12);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (v14 != 0) {
            v20 = this->f0xc_f32;
            if (v20 >= 0.0f) {
                v21 = (uint128_t)as_u32(v20);
                v22 = insert128(v21, as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v21)), 0, 32);
                v3 = (uint32_t)(v_fcmp_ole32x4(v22, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) | v_fcmp_ole32x4(v22, v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))));
                v4 = v3 & 1;
                *(uint8_t *)a2 = v4;
                return v4;
            }
        }
        if (v14 != 0) {
            v3 = 0;
            v4 = v3 & 1;
            *(uint8_t *)a2 = v4;
            return v4;
        }
        v23 = this->f0x10_f32;
        if (!(v23 >= 0.0f)) {
            v3 = 0;
            v4 = v3 & 1;
            *(uint8_t *)a2 = v4;
            return v4;
        }
        v21 = (uint128_t)as_u32(v23);
        v22 = insert128(v21, as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v21)), 0, 32);
        v3 = (uint32_t)(v_fcmp_ole32x4(v22, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) | v_fcmp_ole32x4(v22, v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))));
        v4 = v3 & 1;
        *(uint8_t *)a2 = v4;
        return v4;
    }
    if ((v7 & 1) != 0) {
        v3 = v6 <= *(uint16_u *)(v1->f0x10_64 + 112);
        v4 = v3 & 1;
        *(uint8_t *)a2 = v4;
        return v4;
    }
    v24 = v5->f0x30_8;
    local_130 = (uint64_t)a2;
    v25 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
    v26 = (uint32_t)(((uint64_t)v5 - v25->f0x0_64) / v25->f0x8_32) << 2;
    v27 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v24 << 4)) + ((uint64_t)(v26 >> 5) << 2));
    local_128 = *(uint128_t *)(((char *)(a3)) + 112);
    sub_144dc3790(&local_128, &local_a8);
    class_1462e68f0__vf65((struct class_1462e68f0 *)v5, &local_b8);
    v28 = v_shuffle32x4(0, *(uint128_u *)a4, 4, 5, 2, 7);
    v29 = v_fsub32x4(v_shuffle32x4(0, local_b8, 4, 5, 2, 7), v_shuffle32x4(0, local_a8, 4, 5, 2, 7));
    class_1462e68f0__vf65((struct class_1462e68f0 *)v5, &local_c8);
    v30 = v27 & ((uint32_t)1 << ((uint8_t)v26 & 0x1f));
    v31 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fsub32x4(v_shuffle32x4(0, local_c8, 4, 5, 2, 7), v28);
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    if (v30 != 0) {
        v36 = this->f0xc_f32;
        if (v36 >= 0.0f) {
            v37 = (struct s_140688250_33 *)v1->f0x10_64;
            a2 = (void *)local_130;
            goto L_b17;
        }
    }
    a2 = (void *)local_130;
    if (v30 != 0) {
        v3 = 0;
        v4 = v3 & 1;
        *(uint8_t *)a2 = v4;
        return v4;
    }
    v36 = this->f0x10_f32;
    if (!(v36 >= 0.0f)) {
        v3 = 0;
        v4 = v3 & 1;
        *(uint8_t *)a2 = v4;
        return v4;
    }
    v37 = (struct s_140688250_33 *)v1->f0x10_64;
L_b17:
    v38 = v37->f0x70_16;
    if ((int32_t)this->f0x8_32 > v38) {
        v3 = 0;
        v4 = v3 & 1;
        *(uint8_t *)a2 = v4;
        return v4;
    }
    v39 = v36 * v36;
    v3 = 1;
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) >= v39 || as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) >= v39) {
        v4 = v3 & 1;
        *(uint8_t *)a2 = v4;
        return v4;
    }
    v3 = 0;
    v4 = v3 & 1;
    *(uint8_t *)a2 = v4;
    return v4;
}

int32_t sub_1406885b0(struct s_1406885b0_0 *a1, struct s_1406885b0_1 *a2)
{
    uint32_t v1;
    uint8_t v2, v6, v7;
    uint64_t v3, v4;
    struct s_1406885b0_32 *v5;
    uint8_t local_42;
    uint8_t local_41;

    a2->f0x20_64 = 0;
    v1 = a2->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a1->f0x12_8;
        v3 = 0;
        v4 = 0;
        do {
            v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)a2)) + v3 + 56)));
            if (__builtin_expect(!!(v2 != 0), 1)) {
                if (v5 != NULL && v5->f0x30_8 == 3) {
                    if ((uint8_t)sub_144e238f0(v5->f0x9c_32) != 0) {
                        v5 = NULL;
                        v4 = 0;
                        a2->f0x20_64 = (uint64_t)v5;
                        return v4;
                    }
                }
                if (((uint8_t)v4 & 1) != 0) goto continue_b6;
                sub_1406886f0(a1, &local_41, v5);
                v6 = local_41;
                v4 = ((uint64_t)&local_41 & 0xffffffffffffff00) | v6;
                if ((v6 & 1) == 0) goto continue_b6;
                a2->f0x20_64 = (uint64_t)v5;
                goto continue_b6;
            }
            sub_1406886f0(a1, &local_42, v5);
            v7 = local_42;
            v4 = (v4 & 0xffffffffffffff00) | v7;
            if ((v7 & 1) == 0) goto continue_b6;
            a2->f0x20_64 = (uint64_t)v5;
            return v4;
        continue_b6:
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    } else {
        v4 = 0;
    }
    return v4;
}

void *class_14633fae0::vf1(void *a2)
{
    uint32_t v1;
    uint8_t v2, v6;
    void *v3, *v5;
    uint64_t v4;
    uint8_t local_31;

    v1 = this->f0x1c_32;
    v2 = *(uint8_t *)a2;
    if (v1 == 0) {
        *(uint8_t *)a2 = v2;
        return a2;
    }
    v3 = (void *)this->f0x20_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(((char *)(v3)) + v4);
        if (v5 != NULL) {
            VCALL(v5, 1)(v5, &local_31);
            v6 = local_31;
            v2 = v6;
            if ((v6 & 1) != 0) break;
        }
        v4 = v4 + 8;
    } while ((uint64_t)v1 << 3 != v4);
    *(uint8_t *)a2 = v2;
    return a2;
}

void sub_1406886f0(void *a1, void *a2, struct s_1406886f0_2 *a3)
{
    uint8_t v1, v2;
    uint32_t v3;
    struct s_1406886f0_33 *v4;
    uint64_t v5;
    struct s_1406886f0_32 *v6;

    if (a3 == NULL) {
        v1 = 0;
        *(uint8_t *)a2 = v1;
        return;
    }
    v2 = a3->f0x30_8;
    if (__builtin_expect(!!(v2 != 2), 0)) {
        if (v2 != 3) {
            v1 = 1;
            *(uint8_t *)a2 = v1;
            return;
        }
        v3 = a3->f0x9c_32;
        if ((uint8_t)sub_142964680(v3) != 0) {
            v1 = 0;
            *(uint8_t *)a2 = v1;
            return;
        }
        v4 = (struct s_1406886f0_33 *)sub_144e23bb0(v3);
        if (v4 != NULL && (v4->f0x10_8 & 1) != 0) {
            v1 = 0;
            *(uint8_t *)a2 = v1;
            return;
        }
        if (*(uint8_t *)(((char *)(a1)) + 10) != 1) {
            if (*(uint8_t *)(((char *)(a1)) + 16) == 1) {
                if ((uint8_t)sub_144e238f0(v3) != 0) {
                    v1 = 0;
                    *(uint8_t *)a2 = v1;
                    return;
                }
            }
        } else if ((uint8_t)sub_144e238f0(v3) != 0) {
            v1 = 1;
            *(uint8_t *)a2 = v1;
            return;
        }
        v5 = sub_144e72530(v3);
        if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
            if (*(uint8_t *)(((char *)(a1)) + 11) != 0) {
                v1 = 1;
                *(uint8_t *)a2 = v1;
                return;
            }
        }
        v1 = (uint8_t)v5 & *(uint8_t *)(((char *)(a1)) + 12);
        *(uint8_t *)a2 = v1;
        return;
    }
    v6 = (struct s_1406886f0_32 *)sub_144eb3780(a3->f0x9c_32);
    if (__builtin_expect(!!(v6 != NULL), 1)) {
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 14) == 1), 1)) {
            if (v6->f0x41_8 == 0) {
                v1 = 0;
                *(uint8_t *)a2 = v1;
                return;
            }
        } else if (*(uint8_t *)(((char *)(a1)) + 17) == 1 && v6->f0x41_8 != 0) {
            v1 = 0;
            *(uint8_t *)a2 = v1;
            return;
        }
        if (*(uint8_t *)(((char *)(a1)) + 15) == 1) {
            if (__builtin_expect(!!((uint32_t)sub_145270d90(((struct s_1402d18b0_33 *)(v6)), 0) == 0), 1)) {
                if (__builtin_expect(!!(sub_144eb37f0(((char *)((void *)v6)) + 64) == 0), 1)) {
                    v1 = 0;
                    *(uint8_t *)a2 = v1;
                    return;
                }
            }
        }
    }
    if (*(uint8_t *)(((char *)(a1)) + 13) != 1) {
        v1 = 0;
        *(uint8_t *)a2 = v1;
        return;
    }
    a1 = (void *)__clobbered_rcx;
    v1 = 1;
    *(uint8_t *)a2 = v1;
    return;
}

void sub_140688800(uint8_t a1, struct s_143ae6570_0 *a2)
{
    sub_1406888d0(a2, (uint8_t)(2 - (a1 & 1))); return;
}

uint64_t sub_140688820(struct s_140688820_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    v256_t v2;
    struct s_140688820_32 *v3;
    uint128_t v4, v5, v6, v7, v9, v10;
    struct class_1462e68f0 *v8;
    uint8_t local_68[64];

    v1 = a1->f0x8_64;
    sub_145310bd0(a1, local_68);
    v2 = *(v256_u *)local_68;
    *(v256_u *)(((char *)(a3)) + 32) = *(v256_u *)&local_68[32];
    *(v256_u *)a3 = v2;
    v3 = (struct s_140688820_32 *)a1->f0x50_64;
    if (__builtin_expect(!!((v3->f0x6_8 & 2) != 0), 0)) {
        v4 = *(uint128_t *)(((char *)((void *)v3)) + 80);
        v5 = *(uint128_t *)(((char *)((void *)v3)) + 96);
        v6 = v_fmin_x86_32x4(v4, v5);
        v7 = v_fmax_x86_32x4(v4, v5);
    } else {
        v8 = (struct class_1462e68f0 *)sub_145310cd0(v1);
        sub_140686e30(a1->f0x8_64, local_68);
        v3 = (struct s_140688820_32 *)((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)(v8,   &v9);
        v10 = v_shuffle32x4(v9, v9, -1, 4, -1, -1);
        v6 = v_fsub32x4(*(uint128_t *)local_68, v10);
        v7 = v_fadd32x4(v10, *(uint128_u *)&local_68[16]);
    }
    *(uint128_t *)a2 = v6;
    *(uint128_t *)(((char *)(a2)) + 16) = v7;
    return (uint64_t)v3;
}
