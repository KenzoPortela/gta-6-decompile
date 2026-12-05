#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b2d750.h"
#include "unsorted/140001000.h"
#include "unsorted/140032520.h"
#include "unsorted/140049600.h"
#include "unsorted/140096e60.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f50c0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140438b20.h"
#include "unsorted/1406b89c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144f7b090.h"
#include "unsorted/14517d750.h"
#include "unsorted/1452dd900.h"

void class_146537530::sub_140b2d750()
{
    struct s_140b2d750_32 *v1;
    uint32_t v2, v10, v24, v40;
    uint128_t v3, v4, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v30, v32, v33, v34,
        v36, v37, v41, v46, v48, v49, v50, v52, v53;
    uint64_t v5, v6, v13, v14, v26, v27, v35, v38, v39, v42, v43, v51, v54, v55;
    struct s_140b2d750_33 *v7;
    struct s_140b2dd70_1 *v8;
    float v28, v29, v31, v44, v45, v47;
    uint128_t local_1a8;
    uint8_t local_194[284];

    if ((uint8_t)sub_140b2dd50(this) == 0) {
        return;
    }
    v1 = (struct s_140b2d750_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        this->f0x50_8 = 0;
        this->f0x6c_32 = 0;
    } else {
        memcpy(local_194, ((void *)(*(uint64_u *)(v1->f0x0_64 + 832))), 284);
        if (__builtin_expect(!!(this->f0x50_8 != 1), 0)) {
            v2 = *(uint32_u *)&g_14abbef40;
            if (v2 - this->f0x64_32 >= this->f0x6c_32) {
                ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_194, 54,   &v3);
                ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_194, 53,   &v4);
                v5 = *(uint64_u *)&g_146df5b88;
                v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
                *(uint64_u *)&g_146df5b88 = v6;
                this->f0x68_32 = f32_to_i32_trunc(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), as_f32((uint32_t)v4) * 0.03051851f, as_f32((uint32_t)v3) * 1000.0f));
                this->f0x64_32 = v2;
                this->f0x50_8 = 1;
            }
        } else {
            do {
                v7 = (struct s_140b2d750_33 *)v1->f0x0_64;
                v8 = (struct s_140b2dd70_1 *)v7->f0x0_64;
                sub_140b2dd70(&local_1a8, v8);
                v9 = v_shuffle32x4(0, local_1a8, 4, 5, 2, 7);
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) == 0), 1)) {
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v7)) + 752))) & 7) == 0) goto continue_140b2d81f;
                    if ((uint8_t)sub_140b2de90(v8) == 0) goto continue_140b2d81f;
                    v9 = 0;
                }
                *(uint128_t *)(((char *)((void *)v7)) + 752) = v9;
            continue_140b2d81f:
                v1 = (struct s_140b2d750_32 *)v1->f0x8_64;
            } while (v1 != NULL);
            v10 = *(uint32_u *)&g_14abbef40;
            if (__builtin_expect(!!(v10 - this->f0x64_32 >= this->f0x68_32), 0)) {
                ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_194, 56,   &v11);
                ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_194, 55,   &v12);
                v13 = *(uint64_u *)&g_146df5b88;
                v14 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
                *(uint64_u *)&g_146df5b88 = v14;
                this->f0x6c_32 = f32_to_i32_trunc(f32_fma((float)(int32_t)((uint32_t)v14 & 0x7fff), as_f32((uint32_t)v12) * 0.03051851f, as_f32((uint32_t)v11) * 1000.0f));
                this->f0x64_32 = v10;
                this->f0x50_8 = 0;
            }
            v15 = asinf(this->f0x48_32);
            v16 = *(uint128_t *)(((char *)((void *)this)) + 64);
            v17 = v_shuffle32x4(v16, 0, 0, 1, 6, 3);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v21 = rsqrtps(v20);
            v22 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v20), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v16), 0x3f80000000000000);
            v23 = sub_144f7b090(v22, v_shuffle32x4(v22, v22, 1, 1, 3, 3));
            v24 = v10 - this->f0x5c_32;
            if (__builtin_expect(!!(this->f0x51_8 == 0), 0)) {
                if (v24 > this->f0x70_32) {
                    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_194, 61,   &v25);
                    v26 = *(uint64_u *)&g_146df5b88;
                    v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
                    v28 = f32_fma((float)(int32_t)((uint32_t)v27 & 0x7fff), as_f32((uint32_t)v25) * 1.0652969e-6f, f32_fma(as_f32((uint32_t)v25), -0.017453292f, as_f32((uint32_t)v23)));
                    v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v30 = fmodf(v29 + v28, 6.2831855f);
                    v31 = as_f32((uint32_t)v30) - v29;
                    v32 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v31), 0, 32));
                    this->f0x54_32 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v28 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v28), insert128(v23, as_u32(v28), 0, 32), v32), v32);
                    this->f0x51_8 = 1;
                    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_194, 66,   &v33);
                    ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_194, 65,   &v34);
                    v35 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
                    *(uint64_u *)&g_146df5b88 = v35;
                    this->f0x74_32 = f32_to_i32_trunc(f32_fma((float)(int32_t)((uint32_t)v35 & 0x7fff), as_f32((uint32_t)v34) * 0.03051851f, as_f32((uint32_t)v33) * 1000.0f));
                    this->f0x5c_32 = v10;
                }
            } else if (v24 > this->f0x74_32) {
                this->f0x51_8 = 0;
                ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_194, 60,   &v36);
                ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_194, 59,   &v37);
                v38 = *(uint64_u *)&g_146df5b88;
                v39 = (uint64_t)(uint32_t)v38 * 0x5cdcfaa7 + (v38 >> 32);
                *(uint64_u *)&g_146df5b88 = v39;
                this->f0x70_32 = f32_to_i32_trunc(f32_fma((float)(int32_t)((uint32_t)v39 & 0x7fff), as_f32((uint32_t)v37) * 0.03051851f, as_f32((uint32_t)v36) * 1000.0f));
                this->f0x5c_32 = v10;
            }
            v40 = v10 - this->f0x60_32;
            if (this->f0x52_8 == 0) {
                if (v40 <= this->f0x78_32) {
                    return;
                }
                ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_194, 62,   &v41);
                v42 = *(uint64_u *)&g_146df5b88;
                v43 = (uint64_t)(uint32_t)v42 * 0x5cdcfaa7 + (v42 >> 32);
                v44 = f32_fma((float)(int32_t)((uint32_t)v43 & 0x7fff), as_f32((uint32_t)v41) * 1.0652969e-6f, f32_fma(as_f32((uint32_t)v41), -0.017453292f, as_f32((uint32_t)v15)));
                v45 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v44), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v46 = fmodf(v45 + v44, 6.2831855f);
                v47 = as_f32((uint32_t)v46) - v45;
                v48 = v_select32x4(insert128(v46, (uint32_t)-(int32_t)(v47 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v46, as_u32(v47), 0, 32));
                this->f0x58_32 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v44 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v44), insert128(v15, as_u32(v44), 0, 32), v48), v48);
                this->f0x52_8 = 1;
                ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_194, 64,   &v49);
                ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_194, 63,   &v50);
                v51 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
                *(uint64_u *)&g_146df5b88 = v51;
                this->f0x7c_32 = f32_to_i32_trunc(f32_fma((float)(int32_t)((uint32_t)v51 & 0x7fff), as_f32((uint32_t)v50) * 0.03051851f, as_f32((uint32_t)v49) * 1000.0f));
            } else {
                if (v40 <= this->f0x7c_32) {
                    return;
                }
                this->f0x52_8 = 0;
                ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_194, 58,   &v52);
                ((int32_t (*)(FD_ANYARGS))sub_1452dd900)(local_194, 57,   &v53);
                v54 = *(uint64_u *)&g_146df5b88;
                v55 = (uint64_t)(uint32_t)v54 * 0x5cdcfaa7 + (v54 >> 32);
                *(uint64_u *)&g_146df5b88 = v55;
                this->f0x78_32 = f32_to_i32_trunc(f32_fma((float)(int32_t)((uint32_t)v55 & 0x7fff), as_f32((uint32_t)v53) * 0.03051851f, as_f32((uint32_t)v52) * 1000.0f));
            }
            this->f0x60_32 = v10;
        }
    }
    return;
}

int8_t sub_140b2dd50(struct s_140b2dd50_0 *a1)
{
    do {
        a1 = (struct s_140b2dd50_0 *)a1->f0x8_64;
        if (a1 == NULL) break;
    } while (*(uint8_t *)(a1->f0x0_64 + 565) != 1);
    return a1 != NULL;
}

void sub_140b2dd70(void *a1, struct s_140b2dd70_1 *a2)
{
    struct s_140b2dd70_32 *v1;
    struct s_140b2dd70_33 *v2;
    int32_t v3;
    uint64_t v4;
    float v5;
    uint128_t v6, v7, v8, v9;
    uint128_t local_48;
    uint128_t local_38;

    if (a2 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v1 = (struct s_140b2dd70_32 *)sub_144e591d0(a2->f0x9c_32);
    if (v1 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v2 = (struct s_140b2dd70_33 *)sub_14517d750(v1->f0x80_32);
    if (v2 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v3 = v2->f0x40_32;
    if (v3 < 1) {
        *(uint128_t *)a1 = 0;
        return;
    }
    sub_1400f50c0(((struct s_1400f3720_50 *)(v2)), a1);
    v4 = ((uint64_t)(sub_140b2de40(v1->f0x84_32)));
    if (v4 == 0) {
        return;
    }
    if (*(uint8_t *)(v4 + 48) != 1 || (*(uint8_t *)(v4 + 49) & 1) != 0) {
        return;
    }
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v5 = (float)v3;
    v6 = v_fsub32x4(local_38, *(uint128_u *)a1);
    v7 = (uint128_t)as_u32(v5 * v5);
    v8 = v_fmul32x4(v6, v6);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)a1 = 0;
    }
    return;
}

void *sub_140b2de40(uint32_t a1)
{
    struct s_140b2de40_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_1492defc0));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v5 = (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
    }
    return v5;
}

int32_t sub_140b2de90(struct s_140b2de90_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_140b2de90_32 *v2;
    struct s_140b2de90_33 *v3;
    uint32_t v4;
    float v5;
    uint128_t v6, v7, v8, v9;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (struct s_140b2de90_32 *)sub_144e591d0(a1->f0x9c_32);
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_140b2de90_33 *)sub_14517d750(v2->f0x80_32);
    if (v3 != NULL) {
        v4 = v3->f0x44_32;
        if (v4 >= 1) {
            sub_1400f50c0(((struct s_1400f3720_50 *)(v3)), &local_38);
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_58, &local_48);
            v5 = (float)v4;
            v6 = v_fsub32x4(local_48, local_38);
            v7 = (uint128_t)as_u32(v5 * v5);
            v8 = v_fmul32x4(v6, v6);
            v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                v1 = 0;
            }
        }
    }
    return v1;
}
