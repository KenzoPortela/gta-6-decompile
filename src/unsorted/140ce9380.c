#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ce9380.h"
#include "unsorted/140004380.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140051d40.h"
#include "unsorted/140077680.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/140117cd0.h"
#include "unsorted/1401ad260.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140759c40.h"
#include "unsorted/1408b82f0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a36880.h"
#include "unsorted/141416e10.h"
#include "unsorted/1416a2f10.h"
#include "unsorted/1441af1f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/144f857b0.h"
#include "unsorted/144f917a0.h"
#include "unsorted/144feb630.h"
#include "unsorted/14513c8c0.h"
#include "unsorted/1451ec740.h"
#include "unsorted/1452445a0.h"
#include "unsorted/1453b7790.h"
#include "unsorted/1453b77c0.h"
#include "unsorted/1453b78a0.h"

void sub_140ce9380(struct s_140ce9380_0 *a1)
{
    a1->f0x69_8 = 0;
    sub_140ce93b0(a1); return;
}

int8_t sub_140ce9390(void)
{
    if ((uint32_t)sub_144f86280() < 4) {
        return 1;
    }
    return sub_1451ed070();
}

void sub_140ce93b0(struct s_140ce93b0_0 *a1)
{
    uint32_t v1, v18;
    void *v2, *v31, *v37, *v39, *v41, *v42, *v43;
    uint64_t v3, v4, v13, v15, v28, v34;
    uint128_t v5, v6, v7, v8, v17, v19, v20, v21, v22, v23, v25, v29, v30, v32, v33, v38, v40;
    struct s_140ce93b0_32 *v9;
    struct s_140ce93b0_33 *v10;
    struct s_140ce93b0_34 *v11;
    struct s_144feb630_0 *v12;
    struct s_140ce93b0_35 *v14;
    float v16, v26, v27;
    struct s_140ce93b0_36 *v24;
    uint8_t v35, v36;
    uint8_t local_178[48];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[10];
    uint8_t local_b8[32];

    *(uint32_u *)local_148 = 0;
    *(uint64_u *)&local_148[8] = 0;
    sub_1453b7790(local_148);
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = 0xccbebc20;
        v7 = 0xccbebc20;
        v8 = u128(0x4cbebc204cbebc20, 0x4cbebc20ccbebc20);
        do {
            v9 = *(ptr_u *)&g_14ab5d000;
            v10 = (struct s_140ce93b0_33 *)sub_14513c8c0(v9->f0x0_32, v9->f0x8_64, *(uint64_u *)(v2 + v3));
            if (v10 == NULL) goto continue_b16;
            if ((v10->f0x71_8 & 0x1c) != 0) goto continue_b16;
            if ((uint8_t)sub_1453b7c60(v10) == 0) goto continue_b16;
            v11 = (struct s_140ce93b0_34 *)sub_14075a460(v10);
            if (v11 == NULL || v11->f0x30_8 != 3) goto continue_b16;
            v12 = (struct s_144feb630_0 *)sub_144e23bb0(v11->f0x9c_32);
            if (v12 == NULL) goto continue_b16;
            v13 = sub_144feb630(v12, 0);
            v14 = *(ptr_u *)&g_14ab83d78;
            v15 = sub_144f1ba00(v14->f0xc_32, v14->f0x10_64, (uint16_t)v13);
            if (v15 == 0 || (*(uint8_t *)(v15 + 55) & 2) == 0 || (*(uint8_t *)(v15 + 47) & 0x20) != 0) goto continue_b16;
            sub_144f92060(v10, local_178);
            v16 = 1.0f + *(float_u *)&local_178[8];
            v17 = *(uint128_t *)local_178;
            v18 = v4 + 1;
            if ((uint32_t)v4 == 0) {
                v5 = v17;
            } else if (v18 == 2) {
                v19 = v_fsub32x4(v5, v17);
                v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v5 = v_shuffle32x4(v_fcmp_olt32x4(0, v22) & v_fmul32x4(rsqrtps(v22), v19), 0, 0, 1, 6, 3);
            }
            v23 = v_shuffle32x4(v17, v17, 0, 1, 6, 4);
            v4 = v18;
            v6 = insert128(v6, as_u32(f32_max_x86(as_f32((uint32_t)v6), *(float_u *)&local_178[4])), 0, 32);
            v7 = insert128(v7, as_u32(f32_max_x86(as_f32((uint32_t)v7), v16)), 0, 32);
            v8 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v8, v23), v_fcmp_olt32x4(v23, v8), 4, 1, 2, 3), v8, v23);
        continue_b16:
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
        if ((int32_t)v4 >= 2) {
            v24 = *(ptr_u *)&g_149ab14a8;
            v25 = v_fsub32x4(v8, v_shuffle32x4(v8, v8, 3, 3, 7, 7));
            v26 = as_f32((uint32_t)v6) - as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3));
            v27 = v24->f0x10_f32;
            if (v27 * v27 > f32_fma(v26, v26, as_f32((uint32_t)v25) * as_f32((uint32_t)v25))) {
                v28 = v24->f0x14_64;
                v29 = v_fmax_x86_32x4(v_shuffle32x4(insert128(v6, as_u32(v26), 0, 32), insert128(v7, as_u32(as_f32((uint32_t)v7) - as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2))), 0, 32), 0, 4, 2, 3), (uint128_t)v28);
                if ((uint32_t)v4 == 2) {
                    v30 = v28;
                } else {
                    v30 = insert128(v25, as_u32(f32_max_x86(as_f32((uint32_t)v25), as_f32((uint32_t)v28))), 0, 32);
                }
                v31 = (void *)a1->f0x48_64;
                v32 = v_fmul32x4(v_fadd32x4(v8, v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v8, v8, 3, 1, 6, 4), v6, 0, 4, 2, 3), v7, 0, 1, 4, 3)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v33 = v_shuffle32x4(v_shuffle32x4(insert128(v30, (uint64_t)v29, 64, 64), v29, 0, 2, 5, 7), v30, 0, 1, 2, 4);
                if (v31 == NULL) {
                    *(v256_u *)local_178 = v256(0, 0, 0, 0);
                    *(v256_u *)&local_178[16] = v256(0, 0, 0, 0);
                    *(uint32_u *)local_178 = 0x3f800000;
                    *(uint32_u *)&local_178[20] = 0x3f800000;
                    *(uint32_u *)&local_178[40] = 0x3f800000;
                    if ((uint32_t)v4 == 2) {
                        local_138 = v5;
                        sub_1452445a0(local_178, &local_138);
                    }
                    local_108 = v33;
                    local_118 = v32;
                    sub_140a41210((void *)a1 + 64, sub_1416a2f10(&local_118, local_178, &local_108));
                    v34 = a1->f0x48_64;
                    if (v34 == 0) goto L_b21;
                    v35 = a1->f0x5e_8;
                    v36 = a1->f0x68_8;
                    *(uint64_u *)local_c8 = v34;
                    *(uint8_t *)&local_c8[8] = v35 ^ 1;
                    *(uint8_t *)&local_c8[9] = v36;
                    *(ptr_u *)local_b8 = local_c8;
                    *(ptr_u *)&local_b8[8] = (void *)sub_1441af1f0;
                    *(ptr_u *)&local_b8[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_b8);
                    goto L_b21;
                }
                if ((uint8_t)VCALL(v31, 1)(v31, 0x9fde1ac6, v29, u128(0x3f0000003f000000, 0x3f0000003f000000))   != 0) {
                    v37 = (void *)a1->f0x48_64;
                    VCALL(v37, 17)(v37, local_178);
                    v38 = *(uint128_t *)local_178;
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v38), v33) & v_fcmp_ole32x4(v33, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v38))) & 7) == 0) {
                        v39 = (void *)a1->f0x48_64;
                        VCALL(v39, 15)(v39, &local_d8);
                        v40 = local_d8;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v40), v32) & v_fcmp_ole32x4(v32, v_fadd32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v40))) & 7) == 0) goto L_b21;
                    }
                }
                if ((uint32_t)v4 != 2) {
                    v41 = (void *)a1->f0x48_64;
                    *(uint64_u *)local_178 = 0x3f800000;
                    *(uint64_u *)&local_178[8] = 0;
                    *(uint64_u *)&local_178[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_178[24] = 0;
                    *(uint64_u *)&local_178[32] = 0;
                    *(uint64_u *)&local_178[40] = 0x3f800000;
                } else {
                    local_128 = v5;
                    sub_1452445a0(local_178, &local_128);
                    v41 = (void *)a1->f0x48_64;
                }
                VCALL(v41, 19)(v41, local_178);
                v42 = (void *)a1->f0x48_64;
                local_e8 = v33;
                VCALL(v42, 18)(v42, &local_e8);
                v43 = (void *)a1->f0x48_64;
                local_f8 = v32;
                VCALL(v43, 16)(v43, &local_f8);
                if (a1->f0x5e_8 != 0) goto L_b21;
                sub_141416e80();
                goto L_b21;
            }
        }
    }
    if (a1->f0x48_64 != 0) {
        sub_1408b8450(a1);
    }
L_b21:
    while (*(uint32_u *)local_148 != 0) {
        sub_1453b77c0(local_148);
    }
    return;
}
