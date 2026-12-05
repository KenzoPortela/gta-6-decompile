#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f9cb00.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007d70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140072c40.h"
#include "unsorted/14011d940.h"
#include "unsorted/1402c0eb0.h"
#include "unsorted/1403766b0.h"
#include "unsorted/1404ed500.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1411d4d00.h"
#include "unsorted/144da3240.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144ebe690.h"
#include "unsorted/144f85530.h"
#include "unsorted/144f85630.h"
#include "unsorted/145069f10.h"
#include "unsorted/14509a740.h"
#include "unsorted/14513b900.h"
#include "unsorted/14513b9d0.h"

void class_14662f420::vf4()
{
    struct s_140f9cb00_32 *v1;

    sub_140f9cb60(this);
    sub_140f9cf50(this);
    v1 = (struct s_140f9cb00_32 *)this->f0x40_64;
    if (v1->f0xa2_16 == 0xffff) {
        return;
    }
    sub_144ebeeb0(v1, 0xd694f54, this->f0x397c_32);
    sub_144ebeeb0(((struct class_1465fb480 *)(this->f0x40_64)), 0x86cf7104, this->f0x3980_32); return;
}

float sub_140f9cb60(struct class_14662f420 *a1)
{
    float v1, v21;
    uint128_t v2, v3, v4, v19, v20, v38;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v15, v22, v24, v29, v31, v36;
    void *v12, *v17, *v18, *v23;
    struct s_140f9cb60_32 *v13;
    uint16_t v14, v28, v35;
    uint8_t v16, v30, v37;
    uint64_t v25, v32;
    struct s_140f9d420_1 *v26;
    struct s_140f9cb60_34 *v27;
    struct s_140f9d420_1 *v33;
    struct s_140f9cb60_35 *v34;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[116];

    if ((v_fcmp_olt32x4(0, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x34f0), (uint128_t)a1->f0x8f0_32, 0, 4, 2, 3), (uint128_t)a1->f0x13f0_32, 0, 1, 4, 3), (uint128_t)a1->f0x1ef0_32, 0, 1, 2, 4)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v1 = a1->f0x29f0_f32;
        if (!(v1 > 0.0f)) {
            a1->f0x3978_32 = 0;
            return v1;
        }
    }
    local_118 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
    sub_144dc3790(&local_118, &local_128);
    sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    if (__builtin_expect(!!(a1->f0x3910_16 != 0xffff), 0)) {
        v2 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 0x3920), local_128);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 400.0f)), 0)) {
            v5 = a1->f0x3910_32;
            v6 = v5 & 0xffff;
            if (v6 != 0xffff) {
                v7 = v6;
                v8 = v5;
                goto L_b7;
            }
            a1->f0x3910_32 = 0xffffffff;
            v9 = 0x3f800000;
            a1->f0x3978_32 = v9;
            return as_f32(v9);
        }
        a1->f0x3910_32 = 0xffffffff;
    }
    local_108 = local_128;
    sub_14513b9d0(((struct s_140bbed00_0 *)(local_f8)), &local_108, 40.0f);
    *(uint8_t *)&local_f8[89] = *(uint8_t *)&local_f8[89] | 8;
    sub_14513b900(((struct s_14513b900_0 *)(local_f8)));
    v10 = *(uint32_u *)&local_f8[112];
    a1->f0x3910_32 = v10;
    v11 = v10 & 0xffff;
    *(uint128_t *)(((char *)((void *)a1)) + 0x3920) = local_128;
    if (v11 == 0xffff) {
        v9 = 0x3f800000;
        a1->f0x3978_32 = v9;
        return as_f32(v9);
    }
    v7 = v11;
    v8 = v10;
L_b7:
    v12 = *(ptr_u *)&g_14a9e88c0;
    if (v7 > 4799) {
        a1->f0x3910_32 = 0xffffffff;
        v9 = 0x3f800000;
        a1->f0x3978_32 = v9;
        return as_f32(v9);
    }
    v13 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v12)) + ((uint64_t)v7 << 3) + 3120)));
    if (v13 == NULL) {
        a1->f0x3910_32 = 0xffffffff;
        v9 = 0x3f800000;
        a1->f0x3978_32 = v9;
        return as_f32(v9);
    }
    v14 = v13->f0x8_16;
    v15 = v8 >> 16;
    v16 = v13->f0x48_16 != 0;
    if (v15 >= v14) {
        a1->f0x3910_32 = 0xffffffff;
        v9 = 0x3f800000;
        a1->f0x3978_32 = v9;
        return as_f32(v9);
    }
    if (((v14 != 0) | v16) == 0) {
        a1->f0x3910_32 = 0xffffffff;
        v9 = 0x3f800000;
        a1->f0x3978_32 = v9;
        return as_f32(v9);
    }
    v17 = (void *)v13->f0x0_64;
    if (v17 == NULL) {
        a1->f0x3910_32 = 0xffffffff;
        v9 = 0x3f800000;
        a1->f0x3978_32 = v9;
        return as_f32(v9);
    }
    v18 = ((char *)(v17)) + (uint64_t)v15 * 52;
    ((__regs_t (*)(FD_ANYARGS))sub_140f9d420)(v12, v18, __noarg, __noarg, 0x3f800000, 1,   &v19);
    if (*(uint8_t *)(((char *)(v18)) + 44) != 2) {
        v20 = 0x3f800000;
        v21 = 1.0f;
    } else {
        v22 = *(int16_u *)(((char *)(v18)) + 38);
        v23 = *(ptr_u *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)*(uint16_u *)(((char *)(v18)) + 20) << 3) + 3120) + 16);
        v24 = *(uint32_u *)(((char *)(v23)) + ((uint64_t)v22 << 5) + 4);
        v25 = (uint64_t)v24 & 0xffff;
        if (v25 == 0xffff) {
            v26 = NULL;
        } else if ((uint32_t)v25 > 4799) {
            v26 = NULL;
        } else {
            v27 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v12)) + (v25 << 3) + 3120)));
            if (v27 == NULL) {
                v26 = NULL;
            } else {
                v28 = v27->f0x8_16;
                v29 = v24 >> 16;
                v30 = v27->f0x48_16 != 0;
                if (v29 >= v28 || ((v28 != 0) | v30) == 0) {
                    v26 = NULL;
                } else {
                    v26 = (struct s_140f9d420_1 *)((uint64_t)v29 * 52 + v27->f0x0_64);
                }
            }
        }
        v31 = *(uint32_u *)(((char *)(v23)) + ((uint64_t)(v22 + 1) << 5) + 4);
        v32 = (uint64_t)v31 & 0xffff;
        if (v32 == 0xffff) {
            v33 = NULL;
        } else if ((uint32_t)v32 > 4799) {
            v33 = NULL;
        } else {
            v34 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v12)) + (v32 << 3) + 3120)));
            if (v34 == NULL) {
                v33 = NULL;
            } else {
                v35 = v34->f0x8_16;
                v36 = v31 >> 16;
                v37 = v34->f0x48_16 != 0;
                if (v36 >= v35) {
                    v33 = NULL;
                } else if (((v35 != 0) | v37) == 0) {
                    v33 = NULL;
                } else {
                    v33 = (struct s_140f9d420_1 *)((uint64_t)v36 * 52 + v34->f0x0_64);
                }
            }
        }
        if (v26 == NULL) {
            v21 = 1.0f;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_140f9d420)(v12, v26, __noarg, __noarg, 0x3f800000, 1,   &v38);
            v21 = as_f32((uint32_t)v38);
        }
        if (v33 == NULL) {
            v20 = 0x3f800000;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_140f9d420)(v12, v33, __noarg, __noarg, 0x3f800000, 1,   &v20);
        }
    }
    v9 = as_u32((as_f32((uint32_t)v20) + v21 + as_f32((uint32_t)v19)) * 0.33f);
    a1->f0x3978_32 = v9;
    return as_f32(v9);
}

void sub_140f9cf50(struct class_14662f420 *a1)
{
    struct s_140f9cf50_32 *v1;
    void *v2, *v16, *v18;
    uint128_t v3, v4, v5, v6, v7, v10, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v45, v46;
    float v8, v42, v43;
    struct s_140f9cf50_33 *v9;
    uint32_t v11, v15;
    uint64_t v12, v30;
    struct s_140f9cf50_34 *v13;
    uint16_t v14;
    uint128_t local_158;
    uint8_t local_144[12];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[25];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[36];

    v1 = (struct s_140f9cf50_32 *)a1->f0x40_64;
    if (__builtin_expect(!!((v1->f0x120_8 & 1) != 0), 0)) {
        a1->f0x3980_32 = (uint32_t)sub_140f9d5e0(((struct s_140001440_32 *)(sub_144da3240(v1))));
        v2 = (void *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        VCALL(v2, 39)(v2, &local_b8);
        local_128 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
        sub_144dc3790(&local_128, &local_c8);
        v3 = v_fsub32x4(local_c8, local_b8);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6)));
        local_138 = *(uint128_t *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
        sub_144dc3790(&local_138, &local_158);
        sub_1402c1010(((struct s_1400095e0_35 *)(local_f8)));
        *(uint128_t *)local_f8 = local_158;
        *(uint8_t *)&local_f8[24] = *(uint8_t *)&local_f8[24] | 8;
        v9 = (struct s_140f9cf50_33 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
        if ((uint8_t)sub_140f9d3b0(v9->f0x30_8, v9->f0x9c_32) != 0) {
            if ((uint8_t)sub_1402c1040(((struct s_1402c1040_0 *)(local_f8))) != 0) {
                sub_1402c1230(((struct s_1400095e0_35 *)(local_a8)));
                v10 = local_158;
                *(uint8_t *)&local_f8[24] = *(uint8_t *)&local_f8[24] | 8;
                *(uint128_t *)local_a8 = v10;
                *(uint32_u *)&local_a8[16] = 0x41200000;
                if ((uint8_t)sub_1411d4d00(((struct s_1402c1290_1 *)(local_a8))) != 0) {
                    v11 = *(uint32_u *)&local_a8[32];
                    v12 = (uint64_t)v11 & 0xffff;
                    if (v12 != 0xffff && (uint32_t)v12 <= 4799) {
                        v13 = ((struct s_14011d940_37 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v12 << 3) + 3120)));
                        if (v13 != NULL) {
                            v14 = v13->f0x48_16;
                            if (((v14 != 0) | (v13->f0x8_16 != 0)) == 1) {
                                v15 = v11 >> 16;
                                if (v15 < v14) {
                                    v16 = (void *)v13->f0x40_64;
                                    if (v16 != NULL) {
                                        v17 = local_158;
                                        v18 = ((char *)(v16)) + (uint64_t)v15 * 44;
                                        v19 = *(uint128_u *)v18;
                                        v20 = *(uint128_u *)(((char *)(v18)) + 12);
                                        *(uint64_u *)local_144 = 0;
                                        *(uint32_u *)&local_144[8] = 0;
                                        v21 = v_fsub32x4(v20, v19);
                                        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                                        v23 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v17, v19), v21), 0, 0, 1, 2, 7);
                                        v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                                        v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                                        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                                        v27 = rcpps(v26);
                                        v28 = v_fmuladd32x4(v21, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v26) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19);
                                        local_118 = v28;
                                        sub_14506c580(&local_108, ((struct s_14506a200_1 *)(sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))))), &local_118, ((struct s_14001b020_1 *)(local_144)));
                                        v29 = local_108;
                                        v30 = sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
                                        v31 = *(uint128_t *)(v30 + 112);
                                        v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v33 = v_fadd32x4(v29, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v32, v32, 1, 3)), 0x4200000042000000, v_fneg32x4(v31)));
                                        v34 = v_shuffle32x4(v_fmul32x4(v33, *(uint128_u *)(v30 + 64)), 0, 0, 1, 2, 7);
                                        v35 = v_shuffle32x4(v_fmul32x4(v33, *(uint128_u *)(v30 + 80)), 0, 0, 1, 2, 7);
                                        v36 = v_shuffle32x4(v_fmul32x4(v33, *(uint128_u *)(v30 + 96)), 0, 0, 1, 2, 7);
                                        v37 = v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7));
                                        v38 = v_fadd32x4(v_shuffle32x4(v34, v35, 0, 2, 4, 6), v_shuffle32x4(v34, v35, 1, 3, 5, 7));
                                        v39 = v_fsub32x4(v17, v_shuffle32x4(v28, v17, 0, 1, 6, 3));
                                        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                        v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
                                        v43 = as_f32(rsqrtss(as_u32(v42)));
                                        a1->f0x397c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v42), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v43 * v43 * v42, -0.5f, 0.5f), v43, v43) * v42), 0, 32);
                                        v44 = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
                                        goto L_b13;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        a1->f0x397c_f32 = f32_min_x86(10.0f, v8 + a1->f0x397c_f32);
        v44 = 0;
    L_b13:
        if (__builtin_expect(!!(a1->f0x3504_32 != 0), 0)) {
            v45 = *(uint128_t *)(((char *)((void *)a1)) + 0x3930);
            v46 = (uint128_t)as_u32(f32_min_x86(1.0f, v8 * 0.1f));
            v44 = v_fmuladd32x4(v_fsub32x4(v44, v45), v_shuffle32x4(v46, v46, 0, 0, 0, 0), v45);
        }
        *(uint128_t *)(((char *)((void *)a1)) + 0x3930) = v44;
        sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    } else {
        a1->f0x397c_32 = 0x41200000;
    }
    return;
}

int8_t sub_140f9d3b0(uint8_t a1, uint32_t a2)
{
    struct s_144dc20d0_0 *v1;
    int32_t v2, v3;
    uint32_t v4, v6;
    struct s_140f9d3b0_32 *v5;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_144dc20d0_0 *)sub_144f85530(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    local_1c = 0;
    local_20 = 0;
    sub_144dc20d0(v1, &local_1c, &local_20, 0);
    v2 = local_1c;
    v3 = local_20;
    if (v2 > v3) {
        return 0;
    }
    v4 = v2;
    for (;;) {
        v5 = (struct s_140f9d3b0_32 *)sub_144eb7050(v1, v4);
        if (v5 != NULL && v5->f0x2b_8 <= 4) break;
        v6 = v4 + 1;
        if ((uint32_t)(v3 + 1) == v6) {
            return 0;
        }
        v4 = v6;
    }
    return 1;
}

__regs_t sub_140f9d420(void *a1, struct s_140f9d420_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6)
{
    uint128_t xmm2;
    uint128_t xmm3;
    uint64_t rax;
    int8_t v1;
    uint128_t v2, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint16_t v3;
    void *v4, *v5, *v7, *v10, *v11;
    uint32_t v6, v9;
    uint64_t v8;

    v1 = a6;
    v2 = a5;
    if (a2->f0x2c_8 != 2) {
        return __regs(  rax,   v2);
    }
    v3 = a2->f0x26_16;
    v4 = *(ptr_u *)(*(uint64_u *)(((char *)(a1)) + ((uint64_t)a2->f0x14_16 << 3) + 3120) + 16);
    v5 = ((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 5);
    v6 = *(uint32_u *)(((char *)(v5)) + 4);
    v7 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)(uint16_t)v6 << 3) + 3120);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = (uint64_t)(v6 >> 16) * 52 + *(uint64_u *)v7;
    }
    v9 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)((int64_t)v3 + 1) << 5) + 4);
    v10 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)(uint16_t)v9 << 3) + 3120);
    if (v10 == NULL || v8 == 0) {
        rax = v3;
        return __regs(  rax,   v2);
    }
    v11 = *(ptr_u *)v10;
    if (v11 == NULL) {
        rax = v3;
        return __regs(  rax,   v2);
    }
    if ((*(uint8_t *)(((char *)(v5)) + 20) & 4) != 0) {
        rax = v3;
        return __regs(  rax,   v2);
    }
    rax = (uint64_t)(uint32_t)((int32_t)v3 + 1) << 5;
    if ((*(uint8_t *)(((char *)(v4)) + rax + 20) & 4) != 0) {
        return __regs(  rax,   v2);
    }
    v12 = *(uint128_u *)v8;
    v13 = *(uint128_u *)a2;
    rax = (rax & 0xffffffffffffff00) | v1;
    v14 = *(uint128_u *)(((char *)(v11)) + (uint64_t)(v9 >> 16) * 52);
    if (__builtin_expect(!!(((uint8_t)(v12 >> 96) & 0x10) != 0), 1)) {
        v15 = v_fsub32x4(v13, v14);
    } else if (((uint8_t)(v14 >> 96) & 0x10) != 0) {
        v15 = v_fsub32x4(v13, v12);
    } else {
        v15 = v_fsub32x4(v14, v12);
    }
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_shuffle32x4(xmm2, xmm3, 0, 4, -1, -1);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_fmul32x4(v_fcmp_olt32x4(0, v23) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20), v_fcmp_olt32x4(0, v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15));
    v2 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (v1 != 0) {
        v26 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v2 = insert128(v26, as_u32(f32_max_x86(as_f32((uint32_t)v26), as_f32((uint32_t)v2))), 0, 32);
    }
    return __regs(  rax,   v2);
}

uint128_t sub_140f9d5e0(struct s_140f9d5e0_0 *a1)
{
    uint128_t xmm0;
    uint128_t xmm4;
    uint32_t v1, v8, v13, v29;
    struct s_140f9d5e0_32 *v2;
    void *v3, *v10, *v15, *v16;
    struct s_140f9d5e0_33 *v4;
    int16_t v5, v28;
    struct s_140f9d5e0_34 *v6;
    uint8_t v7, v20, v21;
    uint64_t v9, v27;
    struct s_140f9d5e0_35 *v11;
    uint16_t v12;
    bool v14;
    int8_t v17;
    uint128_t v18, v26, v34, v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v48, v49, v50, v51,
        v52, v53;
    float v19, v23, v24, v25, v42, v47, v54, v55;
    int32_t v22;
    struct s_140f9d5e0_37 *v30, *v31, *v32, *v33;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[112];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140f9d5e0_32 *)sub_144e24670(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = ((char *)((void *)v2)) + 4288;
    v4 = (struct s_140f9d5e0_33 *)sub_144f85630(v1);
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        if ((uint8_t)sub_144eb5740(v4->f0x0_16, v4->f0x8_16) != 0) {
            v5 = v4->f0x118_16;
            if (v5 >= 1) {
                v6 = (struct s_140f9d5e0_34 *)sub_14509acd0(v4, (uint32_t)((int32_t)v5 - 1));
                v7 = 1;
                goto L_b5;
            }
        }
    }
    v8 = v2->f0x125c_32;
    v9 = (uint64_t)v8 & 0xffff;
    if (v9 == 0xffff) {
        return 0;
    }
    if ((uint8_t)sub_140072c40(v3, 0.0f) == 0 || (uint32_t)v9 > 4799) {
        return 0;
    }
    v10 = *(ptr_u *)&g_14a9e88c0;
    v11 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v10)) + (v9 << 3) + 3120)));
    if (v11 == NULL) {
        return 0;
    }
    v12 = v11->f0x8_16;
    v13 = v8 >> 16;
    v14 = v11->f0x48_16 != 0;
    if (v13 >= v12 || ((v12 != 0) | v14) == 0) {
        return 0;
    }
    v15 = (void *)v11->f0x0_64;
    if (v15 == NULL) {
        return 0;
    }
    v16 = ((char *)(v15)) + (uint64_t)v13 * 52;
    v6 = (struct s_140f9d5e0_34 *)(((uint64_t)(uint32_t)*(int16_u *)(((char *)(v16)) + 38) << 5) + *(uint64_u *)(*(uint64_u *)(((char *)(v10)) + ((uint64_t)*(uint16_u *)(((char *)(v16)) + 20) << 3) + 3120) + 16));
    v7 = 0;
L_b5:
    if (v6 == NULL) {
        return 0;
    }
    v17 = v6->f0x14_32;
    if ((v17 & 0x20) != 0) {
        v18 = (uint128_t)as_u32(v6->f0x8_f32 * 0.5f);
    } else {
        v19 = v6->f0x8_f32;
        v20 = v6->f0x1b_8;
        v21 = v6->f0x1a_8;
        if (v20 == 0) {
            v22 = v21;
        } else {
            if (v21 != 0) {
                v23 = v6->f0xc_f32 * 0.5f;
                v24 = f32_fma(v19, (float)(int32_t)(uint32_t)v21, v23);
                v18 = insert128(xmm4, as_u32(f32_fma(v19, (float)(int32_t)(uint32_t)v20, v23)), 0, 32);
                goto L_b21;
            }
            v22 = v20;
        }
        v18 = insert128(xmm0, as_u32((float)v22 * 0.5f * v19), 0, 32);
    }
    v24 = as_f32((uint32_t)v18);
L_b21:
    if (v17 < 0) {
        v18 = insert128(v18, as_u32(as_f32((uint32_t)v18) + 2.0f), 0, 32);
        v24 = v24 + 2.0f;
    }
    v25 = as_f32((uint32_t)v18) + v24;
    v26 = insert128(v18, as_u32(v25), 0, 32);
    if (v7 == 0) {
        return v26;
    }
    v27 = sub_140072c40(v3, 0.0f);
    v28 = v4->f0x118_16;
    v29 = (int32_t)v28 - 1;
    v30 = (struct s_140f9d5e0_37 *)sub_144eb7050(v4, v29);
    v31 = (struct s_140f9d5e0_37 *)sub_144eb7050(v4, (uint32_t)v28);
    if (__builtin_expect(!!(v30 == NULL || v31 == NULL), 0)) {
        if ((uint8_t)v27 != 0) {
            return v26;
        }
        return 0;
    }
    if (__builtin_expect(!!(v28 < 2 || (v31->f0xc_32 & 0x80000016) == 0), 1)) {
        if (__builtin_expect(!!((int32_t)((uint32_t)sub_144eb6c10(v4) - 1) > v28 && (v30->f0xc_32 & 0x80000016) != 0), 0)) {
            v32 = (struct s_140f9d5e0_37 *)sub_144eb7050(v4, (uint32_t)((int32_t)v28 + 1));
            v30 = v31;
            v31 = v32;
        }
    } else {
        v33 = (struct s_140f9d5e0_37 *)sub_144eb7050(v4, (uint32_t)((int32_t)v28 - 2));
        v31 = v30;
        v30 = v33;
    }
    if (__builtin_expect(!!(v30 == NULL || v31 == NULL), 1)) {
        if ((uint8_t)v27 != 0) {
            return v26;
        }
        return 0;
    }
    v34 = *(uint128_u *)v31;
    v35 = *(uint128_u *)v30;
    v36 = v_shuffle32x4(v_fsub32x4(v34, v35), 0, 0, 1, 6, 3);
    v37 = v_fmul32x4(v_fadd32x4(v34, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v38 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))), v36);
    v41 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v40, v40, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 1, 2, 4, 7), 0x3f800000));
    sub_1403781b0(((struct s_1403781b0_0 *)(local_d8)));
    *(uint128_t *)local_d8 = v37;
    *(uint128_t *)&local_d8[16] = v41;
    *(uint32_u *)&local_d8[32] = 0x42200000;
    *(uint8_t *)&local_d8[44] = 1;
    *(uint8_t *)&local_d8[36] = *(uint8_t *)&local_d8[36] | 5;
    if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_d8))) == 0) {
        if ((*(uint32_u *)(sub_144eb7050(v4, v29) + 12) & 0x80000016) == 0) {
            if ((*(uint32_u *)(sub_144eb7050(v4, (uint32_t)v28) + 12) & 0x80000016) == 0) {
                if ((uint8_t)v27 != 0) {
                    return v26;
                }
                return 0;
            }
        }
        v42 = v25 + 5.0f;
        local_e8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_e8, &local_108);
        v43 = v_fsub32x4(local_108, v37);
        v44 = v_fmul32x4(v43, v43);
        if ((uint8_t)v27 == 0) {
            v26 = 0;
        }
        return v_select32x4(insert128(v18, (uint32_t)-(int32_t)(v42 * v42 < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))), 0, 32), v26, insert128(v18, as_u32(v42), 0, 32));
    }
    local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_f8, &local_108);
    v45 = *(uint128_t *)&local_d8[96];
    v46 = v_fmul32x4(v41, v_fsub32x4(local_108, v37));
    v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
    v48 = *(uint128_t *)&local_d8[80];
    if (0.0f > v47) {
        v49 = v45;
    } else {
        v49 = v48;
    }
    v50 = v_fsub32x4(v49, v37);
    v51 = v_fmul32x4(v50, v50);
    if (!(v47 * v47 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))))) {
        v52 = v_fsub32x4(v45, v48);
        v53 = v_fmul32x4(v52, v52);
        v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
        v55 = as_f32(rsqrtss(as_u32(v54)));
        return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v54), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v55 * v55 * v54, -0.5f, 0.5f), v55, v55) * v54), 0, 32);
    }
    if (__builtin_expect(!!((uint8_t)v27 == 0), 0)) {
        v26 = 0;
    }
    return v26;
}
