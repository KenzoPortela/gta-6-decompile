#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fcc2b0.h"
#include "unsorted/1400044d0.h"
#include "unsorted/14034b360.h"
#include "unsorted/1407f9430.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/1453b8750.h"

void class_146324a90::vf15(struct s_1400044d0_32 *a2, struct s_1400044d0_32 *a3, uint64_t a4)
{
    float v1;

    v1 = this->f0x28_f32;
    sub_140fcc2e0(this, a2, a3, v1 + this->f0x2c_f32, v1, a4);
    return;
}

int32_t sub_140fcc2e0(struct s_140fcc2e0_0 *a1, struct s_140fcc2e0_1 *a2, struct s_140fcc2e0_2 *a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    struct s_140fcc2e0_0 *rsi;
    float v1, v2, v4, v8, v9, v10, v11, v12, v13, v14, v15, v34, v37;
    uint64_t v3, v25, v27, v28, v33, v36, v38;
    bool v5, v6;
    uint8_t v7;
    uint128_t v16, v18, v19, v20, v26, v35;
    void *v17, *v22, *v24, *v30, *v32;
    uint16_t v21, v29;
    uint32_t v23, v31;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint8_t local_fc[4];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a2->f0x8_f32;
    v2 = a3->f0x8_f32;
    if (v1 > as_f32((uint32_t)a4) && v2 > as_f32((uint32_t)a4)) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = as_f32(a5);
    v5 = !(v4 > v1);
    if (!v5 && v4 > v2) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v6 = !(v4 > v2);
    v7 = v5 & v6 & ~(uint8_t)((uint32_t)v_fcmp_olt32x4(a4, (uint128_t)as_u32(v1)) | (uint32_t)v_fcmp_olt32x4(a4, (uint128_t)as_u32(v2)));
    if (v7 != 0) {
        v8 = 0.0f;
        v9 = 1.0f;
    } else {
        v10 = v2 - v1;
        if (v10 != 0.0f) {
            v11 = 1.0f / v10;
            if (v1 > as_f32((uint32_t)a4)) {
                v12 = as_f32((uint32_t)a4) - v1;
                v8 = v11 * v12;
            } else if (v5) {
                v8 = 0.0f;
            } else {
                v13 = v4 - v1;
                v8 = v11 * v13;
            }
            if (v2 > as_f32((uint32_t)a4)) {
                v14 = as_f32((uint32_t)a4) - v1;
                v9 = v11 * v14;
            } else if (v6) {
                v9 = 1.0f;
            } else {
                v15 = v4 - v1;
                v9 = v11 * v15;
            }
        } else {
            v8 = 0.0f;
            v9 = 1.0f;
        }
    }
    v16 = *(uint128_t *)a2;
    v17 = (void *)a6;
    v18 = v_fsub32x4(*(uint128_t *)a3, v16);
    v19 = v_fmuladd32x4(v18, v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), v16);
    local_b8 = v19;
    if (v7 == 0) {
        if ((uint8_t)sub_144ea88f0(a1, ((struct s_140025f40_2 *)(&local_b8))) != 0) {
            v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if (v17 == NULL) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            *(float_u *)v17 = v8;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        rsi = a1;
    }
    v20 = v_fmuladd32x4(v18, v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v16);
    if (v17 == NULL) {
        v21 = a1->f0x10_16;
        if (v21 == 0) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v22 = (void *)a1->f0x8_64;
        v23 = (uint64_t)v21 + 0xffffffff;
        v24 = v22;
        v25 = 0;
        v3 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
        do {
            v26 = *(uint128_t *)v24;
            v27 = *(uint64_u *)(((char *)(v22)) + ((uint64_t)v23 << 4));
            local_110 = v19;
            local_108 = v27;
            local_e8 = v20;
            local_f8 = v26;
            if ((uint8_t)sub_1453b8750(&local_114, local_fc, ((struct s_140089a50_32 *)(&local_110)), &local_e8, ((uint64_t)(&local_108)), ((uint64_t)(&local_f8)), 0) != 0) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v28 = v25 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v28 < v21);
            v23 = v25;
            v24 = ((char *)(v24)) + 16;
            v25 = v28;
        } while (v21 != v25);
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    *(uint32_u *)v17 = 0x3f800000;
    v29 = a1->f0x10_16;
    if (v29 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v30 = (void *)a1->f0x8_64;
    v31 = (uint64_t)v29 + 0xffffffff;
    v32 = v30;
    v33 = 0;
    v3 = 0;
    v34 = 1.0f;
    for (;;) {
        v35 = *(uint128_t *)v32;
        v36 = *(uint64_u *)(((char *)(v30)) + ((uint64_t)v31 << 4));
        local_110 = v19;
        local_108 = v36;
        local_c8 = v20;
        local_d8 = v35;
        if ((uint8_t)sub_1453b8750(&local_114, local_fc, ((struct s_140089a50_32 *)(&local_110)), &local_c8, ((uint64_t)(&local_108)), ((uint64_t)(&local_d8)), 0) != 0) {
            v37 = f32_min_x86(v34, f32_fma(as_f32(local_114), v9 - v8, v8));
            *(float_u *)a6 = v37;
            v3 = (v3 & 0xffffffffffffff00) | 1;
            v34 = v37;
        }
        v38 = v33 + 1;
        if (v29 == v38) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v31 = v33;
        v32 = ((char *)(v32)) + 16;
        v33 = v38;
    }
}
