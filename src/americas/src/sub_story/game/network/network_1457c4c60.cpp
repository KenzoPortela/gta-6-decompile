#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1457c4c60.h"
#include "americas/src/sub_story/game/stats/stats_14034cfa0.h"

int8_t class_1463ccc10::vf3(void *a2, uint128_t a3)
{
    uint128_t v1, v2, v3, v4, v10, v14, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v37, v39, v41, v42, v43;
    float v5, v6, v7, v9, v11, v12, v13, v15, v17, v36, v38, v40;
    uint8_t v8;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint8_t local_12c[132];

    v1 = *(uint128_u *)(((char *)((void *)this)) + 104);
    v2 = *(uint128_t *)a2;
    v3 = v_fsub32x4(v2, v1);
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = this->f0x78_f32;
    if (__builtin_expect(!!(as_f32((uint32_t)a3) >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5)) + v7), 0)) {
        v8 = 1;
    } else {
        v9 = this->f0x74_f32;
        v10 = this->f0x70_32;
        if (__builtin_expect(!!((uint8_t)sub_1457c50d0(v2, v_shuffle32x4(v2, v2, 1, 1, 3, 3), a3, v1, (uint32_t)(v1 >> 32), v7, ((uint64_t)(local_12c)), ((uint64_t)(&local_134)), ((uint64_t)(&local_130)), ((uint64_t)(&local_138))) == 0), 0)) {
            v8 = 0;
        } else {
            local_13c = a3;
            v11 = this->f0x7c_f32;
            *(uint128_t *)&local_12c[20] = v2;
            *(uint128_t *)&local_12c[4] = v10;
            v12 = v11 - v9;
            v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v14 = fmodf(v13 + v12, 6.2831855f);
            v15 = as_f32((uint32_t)v14) - v13;
            v16 = v_select32x4(insert128(v14, (uint32_t)-(int32_t)(v15 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v14, as_u32(v15), 0, 32));
            v17 = v9 + v11;
            *(uint128_t *)&local_12c[100] = insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v12 + 3.1415927f), (uint128_t)as_u32(v12), v16), v16))), 0, 32);
            *(uint128_t *)&local_12c[84] = (uint128_t)as_u32(v17 + 3.1415927f);
            v18 = *(uint32_u *)local_12c;
            *(uint64_u *)&local_12c[116] = 0x8000000080000000;
            *(uint64_u *)&local_12c[124] = 0x8000000080000000;
            *(uint128_t *)&local_12c[52] = v18;
            v19 = v_shuffle32x4(v18, (uint128_t)local_134, 0, 4, 2, 3);
            *(uint128_t *)&local_12c[36] = v19;
            v20 = v_fsub32x4(v19, v1);
            v21 = atan2f(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v20, v20, 1, 1, 3, 3));
            v22 = v_shuffle32x4(v21, (uint128_t)as_u32(v17), 0, 4, 2, 3);
            *(uint128_t *)&local_12c[68] = insert128(0x40490fdb, as_u32(3.1415927f + as_f32((uint32_t)v21)), 0, 32);
            v23 = v_select32x4(v_fcmp_ole32x4(0, v22), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v24 = v_fadd32x4(v23, v22);
            v25 = fmodf(v24, 6.2831855f);
            v26 = v_fsub32x4(v_shuffle32x4(v25, as_u128(fmodf(v_shuffle32x4(v24, v24, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v23);
            v27 = v_fadd32x4(v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v21, (uint128_t)as_u32(v17), -1, 4, 2, 3), v_shuffle32x4(*(uint128_t *)&local_12c[68], 0x40490fdb00000000, 0, 5, 6, 7)) & v_fcmp_ole32x4(v_shuffle32x4(v21, 0, 0, 5, 2, 3), v_shuffle32x4(u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), (uint128_t)*(uint32_u *)&local_12c[84], 0, 4, 2, 3)), v22, v_select32x4(v_fcmp_ole32x4(v26, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v26)), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
            v28 = *(uint128_t *)&local_12c[100];
            v29 = (uint32_t)v27;
            v30 = v_fcmp_ugt32x4(v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v28, 4, 1, 2, 3), v27);
            if ((v_shuffle32x4(v30, v30, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                v31 = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_12c[36], (uint128_t)*(uint32_u *)&local_12c[4], 0, 1, 4, 3), (uint128_t)*(uint32_u *)&local_12c[52], 0, 1, 2, 4);
            } else {
                v32 = local_130;
                v33 = v_shuffle32x4(v32, (uint128_t)local_138, 0, 4, 2, 3);
                v34 = v_fsub32x4(v33, v1);
                v35 = atan2f(v34 ^ *(uint128_u *)&local_12c[116], v_shuffle32x4(v34, v34, 1, 1, 3, 3));
                v36 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v35)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v37 = fmodf(as_f32((uint32_t)v35) + v36, 6.2831855f);
                v38 = as_f32((uint32_t)v37) - v36;
                v39 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v37, as_u32(v38), 0, 32));
                v40 = 6.2831855f + as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v35) + 3.1415927f), v35, v39), v39));
                if (!(v40 >= as_f32((uint32_t)v28)) || !(as_f32((uint32_t)v_shuffle32x4(v27, v27, 1, 1, 3, 3)) >= v40)) {
                    return 0;
                }
                v31 = v_shuffle32x4(v_shuffle32x4(v33, (uint128_t)*(uint32_u *)&local_12c[4], 0, 1, 4, 3), v32, 0, 1, 2, 4);
            }
            v41 = v_fsub32x4(*(uint128_t *)&local_12c[20], v31);
            v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v8 = as_f32(local_13c) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
        }
    }
    return v8;
}

int8_t sub_1457c50d0(float a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    void *v1, *v2, *v3, *v4;
    float v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint8_t v10;

    v1 = (void *)a7;
    v2 = (void *)a8;
    v3 = (void *)a9;
    v4 = (void *)a10;
    v5 = as_f32(a6);
    v6 = a4 - a1;
    v7 = as_f32(a5) - a2;
    v8 = f32_fma(v7, v7, v6 * v6);
    v9 = f32_sqrt(v8);
    if (v9 > v5 + a3 || as_f32(as_u32(a3 - v5) & 0x7fffffff) > v9) {
        v10 = 0;
    } else {
        v11 = as_f32(rsqrtss(as_u32(v8)));
        v12 = a3 * a3;
        v13 = v11 * -0.5f * f32_fma(v11, v11 * v8, -3.0f);
        v14 = v13 * 0.5f * f32_fma(v9, v9, -f32_fma(v5, v5, -v12));
        v15 = f32_fma(v14, v13 * v6, a1);
        v16 = f32_fma(v14, v13 * v7, a2);
        v17 = f32_sqrt(f32_max_x86(f32_fma(-v14, v14, v12), 0.0f)) * v13;
        v18 = v17 * as_f32(as_u32(v7) ^ 0x80000000);
        v19 = v17 * v6;
        *(float_u *)v1 = v15 + v18;
        *(float_u *)v2 = v19 + v16;
        *(float_u *)v3 = v15 - v18;
        *(float_u *)v4 = v16 - v19;
        v10 = 1;
    }
    return v10;
}
