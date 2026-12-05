#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ee3d20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140032520.h"
#include "unsorted/140038650.h"
#include "unsorted/14006e6b0.h"
#include "unsorted/140084350.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140188d30.h"
#include "unsorted/140203990.h"
#include "unsorted/14026db50.h"
#include "unsorted/140317110.h"
#include "unsorted/140835480.h"
#include "unsorted/14095c7d0.h"
#include "unsorted/1409a4b60.h"
#include "unsorted/1409d5b50.h"
#include "unsorted/140ca2fb0.h"
#include "unsorted/140d3b020.h"
#include "unsorted/140d61750.h"
#include "unsorted/141326ec0.h"
#include "unsorted/141f72990.h"
#include "unsorted/142428a60.h"
#include "unsorted/14244d7e0.h"
#include "unsorted/1443d5910.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e98dd0.h"
#include "unsorted/144ea5f40.h"
#include "unsorted/14506cc20.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/14513cab0.h"
#include "unsorted/1451b40d0.h"
#include "unsorted/14520b510.h"
#include "unsorted/145254c50.h"
#include "unsorted/1452b3070.h"
#include "unsorted/145302dc0.h"
#include "unsorted/1454289e0.h"
#include "unsorted/14544b420.h"
#include "unsorted/1454cde90.h"
#include "unsorted/1454ce010.h"

void class_1465fc0b0::vf7()
{
    sub_140ee3f70(this);
    sub_140ee3d70(this);
    sub_1454cde90(this);
    sub_1454ce010(this);
    sub_140ee4420(this);
    sub_140ee4130(this);
    sub_140ee3e40(this); return;
}

void sub_140ee3d70(struct class_1465fc0b0 *a1)
{
    struct s_140ee3d70_32 *v1, *v3;
    void *v2;
    struct s_140ee3d70_33 *v4;
    struct s_140ee3d70_34 *v5;
    int32_t v6, v8;
    uint32_t v7;

    v1 = (struct s_140ee3d70_32 *)a1->f0xaa8_64;
    if (v1 == NULL) {
        return;
    }
    for (;;) {
        v2 = (void *)v1->f0x0_64;
        v3 = (struct s_140ee3d70_32 *)v1->f0x8_64;
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
        if (v4 != NULL) {
            v5 = (struct s_140ee3d70_34 *)v4->f0x38_64;
            if (v5 != NULL && v5->f0x156_8 == 1 && v4->f0x30_8 == 4) {
                sub_14244dd00(v4);
                goto L_b10;
            }
        }
        sub_145302dc0(v2, 0);
        v6 = a1->f0xbe0_32;
        if (v6 <= 31) {
            v7 = a1->f0xbd8_32;
            v8 = v7 == 31 ? 0 : v7 + 1;
            *(uint64_u *)(((char *)((void *)a1)) + ((int64_t)v8 << 3) + 2776) = v1->f0x0_64;
            a1->f0xbd8_32 = v8;
            a1->f0xbe0_32 = v6 + 1;
        }
        sub_1443d6d50(((struct s_140c6ba80_0 *)(((char *)((void *)a1)) + 2728)), v1);
        sub_1443d6d80(((struct s_140c6ba80_0 *)(((char *)((void *)a1)) + 2728)), v1);
    L_b10:
        if (v3 == NULL) break;
        v1 = v3;
    }
    return;
}

int32_t sub_140ee3e40(struct class_1465fc0b0 *a1)
{
    void *v1, *v5;
    uint64_t v2, v6;
    struct s_14132b100_1 *v3;
    uint32_t v4, v8;
    struct s_1450cb0e0_0 *v7;
    uint128_t local_3e8;
    uint8_t local_3d8[752];
    uint8_t local_5e[46];

    if (a1->f0xf984_32 != 0) {
        v1 = ((char *)((void *)a1)) + 0xf990;
        v2 = 0;
        for (;;) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
            v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v1)) + 16)));
            if (v3 != NULL) {
                local_3e8 = *(uint128_t *)v1;
                *(uint64_u *)&local_3d8[744] = sub_14132b100(&local_3e8, v3, 0xffffffffffffffff, 0, 1, 0);
            }
            *(uint128_t *)local_3d8 = *(uint128_t *)v1;
            sub_140203990(((struct class_1465fb480 *)(a1)), *(uint64_u *)(((char *)(v1)) + 24), 0, local_3d8);
            sub_144de1380(local_5e);
            v2 = v2 + 1;
            if (v2 >= a1->f0xf984_32) break;
            v1 = ((char *)(v1)) + 32;
        }
    }
    v4 = a1->f0xf984_32;
    if (v4 != 0) {
        v5 = ((char *)((void *)a1)) + 0xf9a0;
        v6 = (uint64_t)v4 << 5;
        for (;;) {
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v5));
            if (v7 != NULL) {
                sub_1450cb0e0(v7, v5);
            }
            *(uint64_u *)v5 = 0;
            if (v6 == 32) break;
            v5 = ((char *)(v5)) + 32;
            v6 = v6 - 32;
        }
    }
    v8 = a1->f0xf984_32;
    a1->f0xf984_32 = 0;
    a1->f0xf980_32 = 32;
    return v8;
}

void sub_140ee3f70(struct class_1465fc0b0 *a1)
{
    int32_t v1, v22;
    int64_t v2, v4;
    struct s_140ee3f70_32 *v3;
    uint32_t v5, v6, v9, v15, v16, v17;
    uint64_t v7, v11, v12, v13, v18, v19, v20;
    void *v8;
    uint8_t v10;
    struct s_140ee3f70_33 *v14;
    bool v21;

    v1 = a1->f0x340_32;
    if (v1 < 1) {
        return;
    }
    v2 = v1;
    for (;;) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149dbbd78));
        v4 = v2 - 1;
        v5 = v3->f0x8_32;
        v6 = (uint32_t)*(int16_u *)(((char *)((void *)a1)) + (v2 << 1) + 230) & 0xffffff;
        v7 = v3->f0x0_64;
        v8 = (void *)((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2)) & v3->f0x30_32) != 0 ? 0 : v6 * v5 + v7);
        if ((uint8_t)sub_141f72990(((struct s_141f72990_0 *)(v8))) == 0) goto continue_b8;
        v9 = ((uint64_t)v8 - v7) / v5;
        v10 = (uint8_t)v9 & 0x1f;
        v11 = (v9 >> 3) & 0x1ffc;
        v12 = *(uint64_u *)&g_149d17630 + v11;
        *(uint32_u *)v12 = *(uint32_u *)v12 | shl32(1, v10);
        sub_144e98dd0(((struct s_14179e3c0_0 *)(&g_149d17620)), v9, 2);
        v13 = *(uint64_u *)&g_149d17630 + v11;
        *(uint32_u *)v13 = *(uint32_u *)v13 & rol32(0xfffffffe, v10);
        sub_140835480(((struct s_140835480_0 *)(v8)));
        v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_149dbbd78));
        v15 = ((uint64_t)v8 - v14->f0x0_64) / v14->f0x8_32;
        v16 = ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0x7f000000) | v15) + 0x1000000;
        v17 = (v16 & 0x7f000000) != 0 ? v16 : (v15 & 0xffffff) | 0x1000000;
        v18 = v14->f0x20_64;
        v14->f0x10_32 = v14->f0x10_32 - 1;
        v19 = v17 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v14->f0x28_64 + (v19 << 2)) = ((uint32_t)v18 & 0xffffff) | (v17 & 0x7f000000);
            v20 = v14->f0x20_64;
            v21 = v18 == v20;
            v14->f0x20_64 = v21 ? ((v18 & 0xffffffff00000000) | v19) + 0x100000000 : v20;
            if (v18 != v20) {
                v18 = v21 ? v18 : v20;
            } else {
                break;
            }
        }
        if (v14->f0x18_64 != 0) {
            sub_140189080(v14, v8);
        }
        v22 = a1->f0x340_32;
        a1->f0x340_32 = v22 - 1;
        *(uint16_u *)(((char *)((void *)a1)) + (v4 << 1) + 232) = *(uint16_u *)(((char *)((void *)a1)) + ((int64_t)v22 << 1) + 230);
    continue_b8:
        if (v2 > 1) {
            v2 = v4;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_140ee4130(struct class_1465fc0b0 *a1)
{
    struct s_140ee4130_32 *v1;
    uint64_t v2, v8, v9, v11, v22, v26;
    uint32_t v3, v5, v6, v24, v28;
    struct s_140ee4b60_2 *v4, *v7, *v12, *v21;
    void *v10, *v25;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20;
    struct s_14513ccb0_0 *v23;
    struct s_1450cb0e0_0 *v27;
    uint32_t local_430;
    uint8_t local_42c[20];
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint8_t local_3e8[784];
    uint8_t local_6e[46];

    if (a1->f0xf374_32 != 0) {
        v1 = ((struct s_140ee4130_32 *)(((char *)((void *)a1)) + 0xf380));
        v2 = 0;
        for (;;) {
            v3 = (uint32_t)sub_144e66270(v1->f0x18_32);
            if (v3 != 0xe38fcf16 && v3 != 0) {
                *(uint32_u *)local_42c = 0;
                local_430 = 0x4e20;
                local_408 = *(uint128_t *)v1;
                if ((uint8_t)sub_140ee4b60(local_42c, ((uint64_t)(&local_430)), ((struct s_1400016d0_33 *)(v1->f0x10_64)), &local_408) != 0) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                    v4 = (struct s_140ee4b60_2 *)v1->f0x10_64;
                    if (v4 != NULL) {
                        local_418 = *(uint128_t *)v1;
                        *(uint64_u *)&local_3e8[744] = sub_14132b100(&local_418, v4, 0xffffffffffffffff, 0, 1, 0);
                    }
                    v5 = local_430;
                    *(float_u *)&local_3e8[332] = *(float_u *)&local_3e8[332] + *(float_u *)local_42c;
                    *(uint32_u *)&local_3e8[780] = v5;
                    *(uint128_t *)local_3e8 = *(uint128_t *)v1;
                    sub_140203990(((struct class_1465fb480 *)(a1)), v1->f0x18_64, 0, local_3e8);
                    sub_144de1380(local_6e);
                }
            }
            v6 = (uint32_t)sub_144e66270(v1->f0x20_32);
            if (v6 != 0xe38fcf16 && v6 != 0) {
                v7 = (struct s_140ee4b60_2 *)v1->f0x10_64;
                if (v7 != NULL) {
                    v8 = sub_1454289e0(v7, 0);
                    if ((int32_t)v8 >= 0) {
                        v9 = ((uint64_t)(sub_140ee4b40((uint32_t)v8)));
                        *(uint64_u *)&local_42c[4] = v9;
                        if (v9 != 0) {
                            v10 = (void *)(*(uint64_u *)&local_42c[4] + 16);
                            *(ptr_u *)&local_42c[12] = v10;
                            if (sub_144da31b0(((struct s_140837590_37 *)(v10))) == 0) {
                                v11 = *(uint64_u *)&local_42c[4] + 48;
                                *(uint128_t *)v11 = *(uint128_t *)v1;
                                v12 = (struct s_140ee4b60_2 *)v1->f0x10_64;
                                v13 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                                v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v15 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v14, v14, 1, 3)), 0x4200000042000000, v_fneg32x4(v13)), *(uint128_u *)v11);
                                v16 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)(((char *)((void *)v12)) + 64)), 0, 0, 1, 2, 7);
                                v17 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)(((char *)((void *)v12)) + 80)), 0, 0, 1, 2, 7);
                                v18 = v_shuffle32x4(v_fmul32x4(v15, *(uint128_u *)(((char *)((void *)v12)) + 96)), 0, 0, 1, 2, 7);
                                v19 = v_fadd32x4(v_shuffle32x4(v18, v17, 0, 2, 4, 6), v_shuffle32x4(v18, v17, 1, 3, 5, 7));
                                v20 = v_fadd32x4(v_shuffle32x4(v16, v17, 0, 2, 4, 6), v_shuffle32x4(v16, v17, 1, 3, 5, 7));
                                *(uint128_t *)v11 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
                                sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                                v21 = (struct s_140ee4b60_2 *)v1->f0x10_64;
                                local_3f8 = *(uint128_t *)v1;
                                v22 = sub_14132b100(&local_3f8, v21, 0xffffffffffffffff, 0, 1, 0);
                                v23 = ((struct s_1409d8bb0_32 *)(*(ptr_u *)&local_42c[12]));
                                *(uint64_u *)&local_3e8[744] = v22;
                                sub_140203990(((struct class_1465fb480 *)(a1)), v1->f0x20_64, v23, local_3e8);
                                sub_144de1380(local_6e);
                            }
                        }
                    }
                }
            }
            v2 = v2 + 1;
            if (v2 >= a1->f0xf374_32) break;
            v1 = ((struct s_140ee4130_32 *)(((char *)((void *)v1)) + 48));
        }
    }
    v24 = a1->f0xf374_32;
    if (v24 != 0) {
        v25 = ((char *)((void *)a1)) + 0xf390;
        v26 = ((uint64_t)v24 << 4) + ((uint64_t)v24 << 5);
        for (;;) {
            v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)v25));
            if (v27 != NULL) {
                sub_1450cb0e0(v27, v25);
            }
            *(uint64_u *)v25 = 0;
            if (v26 == 48) break;
            v25 = ((char *)(v25)) + 48;
            v26 = v26 - 48;
        }
    }
    v28 = a1->f0xf374_32;
    a1->f0xf374_32 = 0;
    a1->f0xf370_32 = 32;
    return v28;
}

int32_t sub_140ee4420(struct s_140ee4420_0 *a1)
{
    uint128_t v1, v16, v17, v18, v20, v21, v22, v25, v26, v28, v31, v36, v37, v38, v39, v40, v41, v42,
        v43;
    struct s_140ee4420_32 *v2;
    uint64_t v3, v8, v47;
    uint32_t v4, v5, v29, v45, v51;
    bool v6;
    struct s_140ee4420_33 *v7, *v12, *v30, *v35, *v44;
    struct s_140ee4420_34 *v9;
    struct s_140ee4420_35 *v10, *v14, *v27;
    uint8_t v11;
    float v13, v23;
    struct s_140ee4420_37 *v15;
    struct s_140ee4420_38 *v19;
    void *v24, *v33, *v34, *v46, *v49;
    struct s_140ee4420_36 *v32;
    struct s_1450cb0e0_0 *v48;
    struct s_1450cb0e0_0 *v50;
    uint32_t local_508;
    uint8_t local_504[12];
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a8[16];
    uint8_t local_498[16];
    uint8_t local_488[784];
    uint8_t local_10e[38];

    if (a1->f0xe764_32 != 0) {
        *(ptr_u *)&local_504[4] = a1;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v1);
        v2 = ((struct s_140ee4420_32 *)(((char *)((void *)a1)) + 0xe770));
        v3 = 0;
        for (;;) {
            v4 = (uint32_t)sub_144e66270(v2->f0x30_32);
            v5 = (uint32_t)sub_144e66270(v2->f0x38_32);
            v6 = v5 != 0;
            if (((v4 != 0) & (v4 != 0xe38fcf16)) != 0 || (v6 & (v5 != 0xe38fcf16)) != 0) {
                v7 = (struct s_140ee4420_33 *)v2->f0x10_64;
                if (v7 != NULL) {
                    v8 = sub_1454289e0(v7, 0);
                    if ((int32_t)v8 >= 0) {
                        v9 = (struct s_140ee4420_34 *)sub_140ee4b40((uint32_t)v8);
                        if (v9 != NULL) {
                            if (*(uint32_u *)&g_14abbef40 - v9->f0x44_32 >= 200) {
                                if (v4 != 0xe38fcf16 && v4 != 0) {
                                    *(uint32_u *)local_504 = 0;
                                    local_508 = 0x4e20;
                                    local_4b8 = *(uint128_t *)v2;
                                    if ((uint8_t)sub_140ee4b60(local_504, ((uint64_t)(&local_508)), ((struct s_1400016d0_33 *)(v2->f0x10_64)), &local_4b8) != 0) {
                                        v10 = (struct s_140ee4420_35 *)v2->f0x18_64;
                                        if (v10 != NULL) {
                                            v11 = v10->f0x30_8 != 2;
                                        } else {
                                            v11 = 1;
                                        }
                                        sub_1452b3070(((struct s_1402232b0_2 *)(local_488)));
                                        v12 = (struct s_140ee4420_33 *)v2->f0x10_64;
                                        if (v12 != NULL) {
                                            local_4c8 = *(uint128_t *)v2;
                                            *(uint64_u *)&local_488[744] = sub_14132b100(&local_4c8, v12, 0xffffffffffffffff, 0, 1, 0);
                                            if ((v11 & ((uint8_t)sub_1409a4b60(((void *)(v2->f0x10_64)), ((uint64_t)(local_498))) ^ 1)) != 1) {
                                                v11 = 0;
                                            } else {
                                                local_4f8 = *(uint128_t *)(v2->f0x10_64 + 112);
                                                sub_144dc3790(&local_4f8, local_4a8);
                                                v11 = sub_140d3b230(local_4a8, 16, 16) != 0;
                                            }
                                        }
                                        if (v11 != 0 || v2->f0x5b_8 != 0) {
                                            v13 = *(float_u *)&local_488[636] * *(float_u *)(g_149d17294 + ((uint64_t)*(uint8_t *)&g_149d172a0 << 2));
                                            *(float_u *)&local_488[332] = *(float_u *)&local_488[332] + *(float_u *)(g_149d17284 + ((uint64_t)*(uint8_t *)&g_149d17290 << 2));
                                            *(float_u *)&local_488[636] = v13;
                                        }
                                        v14 = (struct s_140ee4420_35 *)v2->f0x18_64;
                                        if (v14 != NULL) {
                                            v15 = (struct s_140ee4420_37 *)v14->f0x38_64;
                                            if (v15 == NULL) {
                                                v16 = 0;
                                                v17 = 0;
                                            } else {
                                                sub_14026db50(&local_4d8, v15, (uint32_t)(uint16_t)v1 | 0x10000);
                                                v18 = local_4d8;
                                                v19 = (struct s_140ee4420_38 *)v15->f0x8_64;
                                                v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                                                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                                                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                                                v23 = as_f32(rsqrtss((uint32_t)v22));
                                                v16 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v22)), 0, 32) & insert128(v22, as_u32(f32_fma(f32_fma(-0.5f, v23 * v23 * as_f32((uint32_t)v22), 0.5f), v23, v23) * as_f32((uint32_t)v22)), 0, 32);
                                                if (v19 == NULL) {
                                                    v17 = 0;
                                                } else {
                                                    v24 = (void *)v19->f0x20_64;
                                                    if (v24 == NULL) {
                                                        v17 = 0;
                                                    } else {
                                                        v25 = v_fsub32x4(*(uint128_t *)(((char *)(v24)) + 32), *(uint128_u *)(((char *)(v24)) + 48));
                                                        v26 = v_shuffle32x4(v25, v25, 1, 1, 3, 3);
                                                        v17 = insert128(v26, as_u32(as_f32((uint32_t)v26) * as_f32((uint32_t)v25) * as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2))), 0, 32);
                                                    }
                                                }
                                            }
                                            v27 = (struct s_140ee4420_35 *)v2->f0x18_64;
                                            if (v27->f0x30_8 == 2) {
                                                if (*(uint64_u *)&g_14ab760c8 != (uint64_t)v27) {
                                                    v28 = 0;
                                                } else if ((uint8_t)sub_1451b40d0() == 0) {
                                                    v28 = 0;
                                                } else {
                                                    v28 = 0x3f800000;
                                                }
                                            } else {
                                                v28 = 0;
                                            }
                                        } else {
                                            v16 = 0;
                                            v17 = 0;
                                            v28 = 0;
                                        }
                                        v29 = local_508;
                                        *(float_u *)&local_488[332] = *(float_u *)&local_488[332] + *(float_u *)local_504;
                                        *(uint32_u *)&local_488[780] = v29;
                                        *(uint128_t *)local_488 = *(uint128_t *)v2;
                                        *(uint32_u *)&local_488[752] = v2->f0x50_32;
                                        sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0xb7e3000e, sub_144d9ff70(((struct s_140004c80_0 *)(&g_149d17430)), v2->f0x48_32), 1);
                                        sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0xfad0dfa7, v2->f0x4c_32, 1);
                                        sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0xdfb22f71, v16, 1);
                                        sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0xf5f5b247, v17, 1);
                                        sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0x5bebe276, (float)(int32_t)(int16_t)v2->f0x58_16, 1);
                                        sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0x3e863171, v28, 1);
                                        sub_140ca3230(((struct s_1402232b0_2 *)(local_488)), 0x10b7d75f, v2->f0x54_32);
                                        v30 = (struct s_140ee4420_33 *)v2->f0x10_64;
                                        if (v30 == NULL) {
                                            v31 = 0;
                                        } else {
                                            v32 = (struct s_140ee4420_36 *)VCALL(v30, 44)(v30, 0x10b7d75f);
                                            if (v32 != NULL) {
                                                ((void (*)(FD_ANYARGS))sub_14506cc20)(v32->f0xa2_16, 0x2b85a0b2,   &v31);
                                            } else {
                                                v31 = 0;
                                            }
                                        }
                                        sub_14544b920(((struct s_1402232b0_2 *)(local_488)), 0xc25b5f2e, v31, 1);
                                        sub_140203990(((struct class_1465fb480 *)(*(uint64_u *)&local_504[4])), v2->f0x30_64, 0, local_488);
                                        v9->f0x44_32 = *(uint32_u *)&g_14abbef40;
                                        sub_144de1380(local_10e);
                                    }
                                }
                                if (v5 != 0xe38fcf16 && v6) {
                                    v33 = ((char *)((void *)v9)) + 16;
                                    if (sub_144da31b0(((struct s_140837590_37 *)(v33))) == 0) {
                                        v34 = ((char *)((void *)v9)) + 48;
                                        *(uint128_t *)v34 = *(uint128_t *)v2;
                                        v35 = (struct s_140ee4420_33 *)v2->f0x10_64;
                                        v36 = *(uint128_t *)(((char *)((void *)v35)) + 112);
                                        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v38 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v37, v37, 1, 3)), 0x4200000042000000, v_fneg32x4(v36)), *(uint128_u *)v34);
                                        v39 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)(((char *)((void *)v35)) + 64)), 0, 0, 1, 2, 7);
                                        v40 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)(((char *)((void *)v35)) + 80)), 0, 0, 1, 2, 7);
                                        v41 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)(((char *)((void *)v35)) + 96)), 0, 0, 1, 2, 7);
                                        v42 = v_fadd32x4(v_shuffle32x4(v41, v40, 0, 2, 4, 6), v_shuffle32x4(v41, v40, 1, 3, 5, 7));
                                        v43 = v_fadd32x4(v_shuffle32x4(v39, v40, 0, 2, 4, 6), v_shuffle32x4(v39, v40, 1, 3, 5, 7));
                                        *(uint128_t *)v34 = v_fadd32x4(v_shuffle32x4(v43, v42, 0, 2, 4, 6), v_shuffle32x4(v43, v42, 1, 3, 5, 7));
                                        sub_1452b3070(((struct s_1402232b0_2 *)(local_488)));
                                        v44 = (struct s_140ee4420_33 *)v2->f0x10_64;
                                        local_4e8 = *(uint128_t *)v2;
                                        *(uint64_u *)&local_488[744] = sub_14132b100(&local_4e8, v44, 0xffffffffffffffff, 0, 1, 0);
                                        sub_140203990(((struct class_1465fb480 *)(*(uint64_u *)&local_504[4])), v2->f0x38_64, ((struct s_1409d8bb0_32 *)(v33)), local_488);
                                        sub_144de1380(local_10e);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            a1 = ((struct class_1465fc0b0 *)(*(ptr_u *)&local_504[4]));
            v3 = v3 + 1;
            if (v3 >= a1->f0xe764_32) break;
            v2 = ((struct s_140ee4420_32 *)(((char *)((void *)v2)) + 96));
        }
    }
    v45 = a1->f0xe764_32;
    if (v45 != 0) {
        v46 = ((char *)((void *)a1)) + 0xe788;
        v47 = ((uint64_t)v45 << 5) + ((uint64_t)v45 << 6);
        for (;;) {
            v48 = ((struct s_1400016d0_33 *)(*(ptr_u *)v46));
            if (v48 != NULL) {
                sub_1450cb0e0(v48, v46);
            }
            *(uint64_u *)v46 = 0;
            v49 = ((char *)(v46)) - 8;
            v50 = ((struct s_1400016d0_33 *)(*(ptr_u *)v49));
            if (v50 != NULL) {
                sub_1450cb0e0(v50, v49);
            }
            *(uint64_u *)v49 = 0;
            if (v47 == 96) break;
            v46 = ((char *)(v46)) + 96;
            v47 = v47 - 96;
        }
    }
    v51 = a1->f0xe764_32;
    a1->f0xe764_32 = 0;
    a1->f0xe760_32 = 32;
    return v51;
}

void *sub_140ee4b40(int32_t a1)
{
    return (void *)(a1 > -1 ? (uint64_t)(uint32_t)a1 * 80 + (uint64_t)g_14759e800 : 0);
}

int32_t sub_140ee4b60(void *a1, uint64_t a2, struct s_140ee4b60_2 *a3, void *a4)
{
    uint64_t rsi;
    uint128_t xmm7;
    uint64_t v1;
    uint32_t v2, v5;
    uint8_t v3, v7;
    struct s_140ee4b60_32 *v4;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15;
    float v16, v17;
    uint32_t local_8c;
    uint8_t local_88[64];

    v1 = *(uint64_u *)&g_14aab7e28;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    local_8c = 0x3f800000;
    if (v1 == 0) {
        return v2;
    }
    if ((uint8_t)sub_145254c50(0) == 0) {
        return v2;
    }
    if (a3 != NULL) {
        v3 = a3->f0x30_8;
        if (((uint32_t)28 >> ((uint32_t)v3 & 0x1f)) & 1) {
            v4 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
            v5 = (uint32_t)(((uint64_t)a3 - v4->f0x0_64) / v4->f0x8_32) << 2;
            v6 = *(uint128_t *)a4;
            v7 = (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v3 << 4)) + ((uint64_t)(v5 >> 5) << 2)) >> (v5 & 0x1f)) & 1;
            goto L_b7;
        }
    }
    sub_14520bce0(local_88);
    v6 = *(uint128_t *)a4;
    v8 = v_fsub32x4(v6, *(uint128_u *)&local_88[48]);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8), *(uint128_u *)&local_88[16]), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) > 0.5f;
L_b7:
    *(uint128_t *)local_88 = v6;
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_88,   &v15);
    if ((uint8_t)sub_142428a60(((struct class_1461dcdf0 *)(*(uint64_u *)&g_14aab7e28)), 4, f32_sqrt(as_f32((uint32_t)v15)), v7, ((uint64_t)(&local_8c)), a2) == 0) {
        v2 = 0;
    } else {
        v16 = as_f32(local_8c);
        v17 = as_f32((as_u32(v16) & 0x7fffff) | 0x3f800000);
        *(uint32_u *)a1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v16 + -1e-5f), insert128(xmm7, as_u32(f32_fma(v17, f32_fma(v17, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v16) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    }
    return v2;
}
