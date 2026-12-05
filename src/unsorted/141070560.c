#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141070560.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14018d860.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140cd7670.h"
#include "unsorted/144ebbf10.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145058700.h"
#include "unsorted/145148c90.h"
#include "unsorted/14518c6d0.h"

void sub_141070560(struct s_141070560_0 *a1)
{
    uint32_t v1;
    struct s_1410705b0_0 *v2;
    uint64_t v3;

    v1 = a1->f0xec_32;
    if (v1 != 0) {
        v2 = (struct s_1410705b0_0 *)a1->f0xf0_64;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
        do {
            sub_1410705b0(v2, a1->f0x8_64 & 0xfffffffffffffff0);
            v2 = (void *)v2 + 288;
            v3 = v3 - 288;
        } while (v3 != 0);
    }
    return;
}

uint64_t sub_1410705b0(struct s_1410705b0_0 *a1, struct s_1410705b0_1 *a2)
{
    uint64_t rbx;
    struct s_1410705b0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v10, v11, v14, v15, v16, v20, v24, v25, v28, v32, v33, v47, v50;
    void *v4, *v12, *v36, *v38, *v40, *v43;
    uint128_t v9, v13, v27, v29, v31, v42, v45, v49, v51, v54;
    uint64_t v17, v26, v37, v39, v46;
    struct s_1410705b0_34 *v18;
    uint8_t v19, v34, v48, v55;
    struct s_1410705b0_35 *v21;
    struct s_1410705b0_36 *v22;
    float v23, v44, v53, v56;
    int32_t v30, v35, v52;
    struct s_1410705b0_37 *v41;
    uint32_t local_144;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[8];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[48];

    v1 = (struct s_1410705b0_32 *)sub_144fe37f0(a2->f0x9c_32);
    v2 = v1->f0x30_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x38_64;
    } else {
        v5 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v4 = (void *)v1->f0x38_64;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v2 - 1);
            v12 = v4 + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                rbx = (uint16_t)v14;
                for (;;) {
                    v15 = ctz32((uint32_t)rbx);
                    if (*(uint32_u *)(v12 + ((uint64_t)v15 << 3) + 16) == v5) {
                        v3 = v15 | (v11 << 4);
                        goto break_b9;
                    }
                    v16 = ((uint32_t)rbx - 1) & (uint32_t)rbx;
                    if (v16 != 0) {
                        rbx = v16;
                    } else {
                        rbx = v16;
                        break;
                    }
                }
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b9:
    v17 = v1->f0x28_64;
    v18 = *(ptr_u *)(v17 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20) << 3));
    v19 = v18->f0x12c_8;
    a1->f0x11c_8 = v19;
    if (__builtin_expect(!!(v19 != 1), 1)) {
        return (v17 & 0xffffffffffffff00) | v19;
    }
    v20 = a2->f0x9c_32;
    v21 = (struct s_1410705b0_35 *)sub_145148c90(v20);
    v22 = (struct s_1410705b0_36 *)sub_144ebbf10(v20);
    if (__builtin_expect(!!(v21 == NULL || v22 == NULL), 0)) {
        return (uint64_t)v22;
    }
    v23 = v18->f0x118_f32;
    if (!(v23 >= 0.0f)) {
        v23 = v18->f0x110_f32;
    }
    if (a2->f0xfa_8 != 5) {
        v24 = 0;
        v25 = 0;
        v26 = (uint64_t)v22;
    } else {
        v26 = ((uint64_t (*)(FD_ANYARGS))sub_141070ab0)(v20,   &v27);
        v24 = (rbx & 0xffffffffffffff00) | 1;
        v23 = 1.0f;
        v25 = v27;
    }
    v28 = a1->f0x70_32;
    v29 = sub_14519bf00(a1->f0x34_32, v28);
    v30 = v22->f0x2c4_32;
    *(uint64_u *)local_130 = 0;
    if (__builtin_expect(!!(v30 < 1), 0)) {
        v31 = v28;
    } else {
        *(uint64_u *)local_140 = 0;
        local_138 = (uint64_t)v21;
        v32 = 0;
        v33 = v30;
        for (;;) {
            if (sub_145057230(v22, v32) == (uint64_t)a1) {
                v34 = *(uint8_t *)local_140 & 1;
                local_144 = v24;
                if (v34 == 0) {
                    a1->f0x74_64 = 0;
                    a1->f0x114_64 = 0;
                    v33 = v22->f0x2c4_32;
                    *(uint64_u *)local_140 = 1;
                }
                v35 = v21->f0x204_32;
                if (__builtin_expect(!!(v35 < 1), 0)) {
                    v24 = local_144;
                } else {
                    v36 = (void *)v21->f0x208_64;
                    v37 = sub_140cd8110(v33, v22->f0x2c8_64, v32);
                    v38 = v36 + 36;
                    v39 = 0;
                    for (;;) {
                        if (*(uint32_u *)v38 != (uint32_t)v37) goto continue_141070862;
                        v40 = (void *)(v35 <= (int32_t)v39 ? 0 : (uint64_t)v36 + v39 * 144);
                        if (__builtin_expect(!!((int32_t)a1->f0x108_32 < 0), 0)) {
                            a1->f0x108_32 = v39;
                            a1->f0x70_32 = *(uint32_u *)(v40 + 24);
                        }
                        v41 = *(ptr_u *)v40;
                        v42 = sub_141070a70(v41->f0x4_32, v41->f0xc_32);
                        a1->f0x114_f32 = as_f32((uint32_t)v42) + a1->f0x114_f32;
                        sub_145058700(local_e8, (void *)a2 + 64, v40, 0.0f);
                        v43 = v40 + 24;
                        v44 = v23 * *(float_u *)v43;
                        local_f8 = 0;
                        local_108 = 0;
                        v45 = sub_1402cae60(v40, local_e8, &local_108, &local_f8, v44, v25, 0);
                        a1->f0x118_f32 = as_f32((uint32_t)v45) + a1->f0x118_f32;
                        v46 = sub_141070a90(*(uint32_u *)(*(uint64_u *)v40 + 104));
                        v47 = local_144;
                        v48 = ((uint8_t)v47 & 1) | (uint8_t)v46;
                        if (__builtin_expect(!!(v48 == 0), 0)) {
                            v49 = v_fmul32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), *(uint128_u *)&local_e8[32]);
                            v50 = *(uint32_u *)v43;
                            local_118 = 0;
                            local_128 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)&local_e8[16], v49);
                            v51 = sub_1402cae60(v40, local_e8, &local_128, &local_118, v50, 0x3f800000, 1);
                            a1->f0x78_f32 = as_f32((uint32_t)v51) + a1->f0x78_f32;
                        }
                        v33 = v22->f0x2c4_32;
                        v24 = ((uint64_t)v47 & 0xffffffffffffff00) | v48;
                        break;
                    continue_141070862:
                        v39 = v39 + 1;
                        if ((uint32_t)v35 == v39) {
                            v24 = local_144;
                            break;
                        }
                        v38 = v38 + 144;
                    }
                    v21 = (struct s_1410705b0_35 *)local_138;
                }
            }
            v52 = v32 + 1;
            if (v52 >= (int32_t)v33) break;
            v32 = v52;
        }
        v31 = a1->f0x70_32;
        v26 = *(uint64_u *)local_140;
        *(uint64_u *)local_130 = v26;
    }
    v53 = as_f32((uint32_t)v31) * as_f32((uint32_t)v29);
    if (a1->f0xec_8 != 0) {
        v54 = a1->f0x74_32;
    } else {
        v54 = 0;
    }
    v55 = *(uint8_t *)local_130 & 1;
    a1->f0x34_32 = v_select32x4(insert128(v31, (uint32_t)-(int32_t)(v53 < as_f32((uint32_t)v54)), 0, 32), v54, insert128(v31, as_u32(f32_min_x86(as_f32((uint32_t)v31), v53)), 0, 32));
    if (v55 == 0) {
        return v26;
    }
    if (((uint8_t)v24 & 1) == 0) {
        v56 = f32_min_x86(a1->f0x78_f32, v18->f0x130_f32);
    } else {
        v56 = v18->f0x130_f32;
    }
    a1->f0x78_f32 = v56;
    return v26;
}

float sub_141070a70(float a1, float a2)
{
    return a2 * a2 * (a1 * 0.33333f);
}

int8_t sub_141070a90(float a1)
{
    return a1 != 0.0f;
}

uint64_t sub_141070ab0(uint32_t a1)
{
    struct s_141070ab0_32 *v1;
    struct s_141070ab0_33 *v2;

    v1 = (struct s_141070ab0_32 *)sub_144ebbf10(a1);
    if (v1 != NULL) {
        v1 = (struct s_141070ab0_32 *)sub_140cd8110(v1->f0x2c4_32, v1->f0x2c8_64, 0);
        if ((uint32_t)(uint64_t)v1 != -1) {
            v2 = (struct s_141070ab0_33 *)sub_145148c90(a1);
            if (v2 != NULL) {
                return sub_141070b10(v2->f0x204_32, v2->f0x208_64, (uint32_t)(uint64_t)v1);
            }
            v1 = (struct s_141070ab0_32 *)v2;
        }
    }
    return (uint64_t)v1;
}

uint128_t sub_141070b10(int32_t a1, void *a2, int32_t a3)
{
    uint64_t v1;
    uint128_t v2, v4;
    struct s_141070b10_32 *v3;

    v1 = sub_145058460((uint32_t)a1, a2, (uint32_t)a3);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)v1;
        v4 = sub_141070b80(v3->f0x40_32, v3->f0x44_32, (uint128_t)v3->f0x3c_32 ^ u128(0x8000000080000000, 0x8000000080000000));
        v2 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32));
    }
    return v2;
}

float sub_141070b80(float a1, float a2, uint128_t a3)
{
    float v1;

    if (a1 == 0.0f) {
        return 0.0f;
    }
    if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)a3))), 1)) {
        v1 = a1;
    } else if (a2 != 0.0f) {
        v1 = f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2);
    } else {
        v1 = a1;
    }
    return as_f32((uint32_t)a3) / v1;
}
