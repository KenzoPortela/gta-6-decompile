#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140196e10.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"

void sub_14504c250(void *a1, void *a2, void *a3, struct s_14504c7e0_1 *a4, uint64_t a5)
{
    struct s_14504cbe0_3 *v1;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[24];
    uint64_t local_150;
    uint64_t local_c8;

    if (a2 != NULL) {
        v1 = (struct s_14504cbe0_3 *)a5;
        local_188 = *(uint128_t *)a1;
        sub_14504c300(local_168, &local_188);
        local_c8 = 4;
        sub_14504c7e0(local_168, a4, &local_c8);
        local_150 = 4;
        sub_14504c330(local_168, a2, &local_c8, &local_150);
        local_178 = *(uint128_t *)a3;
        sub_14504cbe0(&local_178, local_168, &local_150, v1);
    }
    return;
}

void sub_14504c300(struct s_14504c300_0 *a1, void *a2)
{
    a1->f0x0_64 = v_fadd32x4(u128(0xc2b40000c2b40000, 0xc2b40000c2b40000), *(uint128_u *)a2);
    a1->f0x8_64 = 0x900000009;
    a1->f0x10_64 = 0x41a0000041a00000;
    return;
}

void sub_14504c330(uint64_t a1, void *a2, struct s_14504c330_2 *a3, uint64_t a4)
{
    uint32_t v1, v11, v13, v17, v27;
    struct s_14504c330_32 *v2;
    void *v3, *v9, *v14, *v15, *v18, *v19, *v20;
    uint64_t v4, v5, v6, v7, v10, v16;
    uint128_t v8, v21, v22, v28, v29, v30;
    int32_t v12;
    float v23;
    bool v24;
    uint8_t v25, v26;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;

    v1 = a3->f0x4_32;
    local_108 = a4;
    local_118 = a1;
    local_110 = (uint64_t)a3;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14504c330_32 *)local_118;
    v3 = a2 + 8;
    v4 = v2->f0x8_64;
    v5 = v2->f0x10_64;
    v6 = v2->f0x0_64;
    v7 = local_108 + 8;
    v8 = v_fmuladd32x4((uint128_t)v5, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v4) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), (uint128_t)v6);
    v9 = (void *)(local_110 + 16);
    v10 = 0;
    v11 = v1;
    do {
        v12 = *(uint32_u *)(v9 + 20);
        v13 = *(uint32_u *)(v9 + 24);
        v14 = v3 + ((int64_t)v12 << 4);
        if (v13 >= *(uint32_u *)(v14 + 4)) goto continue_b8;
        v15 = (void *)(((uint64_t)v13 << 4) + *(uint64_u *)(v14 + 8));
        local_f8 = v_fadd32x4(u128(0x3dcccccd, 0x0), *(uint128_u *)v9);
        if ((uint8_t)sub_14504c690(&local_f8, v15, &local_100) == 0) goto continue_b8;
        v16 = local_108 + 4;
        v17 = *(uint32_u *)v16;
        *(uint32_u *)v16 = v17 + 1;
        v18 = (void *)(v7 + ((uint64_t)v17 << 5));
        v19 = v18 + 8;
        *(uint64_u *)v19 = 0;
        v20 = v18 + 24;
        *(uint8_t *)v20 = 0;
        *(uint64_u *)v18 = local_100;
        *(uint32_u *)v19 = *(uint32_u *)(v9 + 16);
        *(uint32_u *)(v18 + 16) = v12;
        *(uint32_u *)(v18 + 20) = v13;
        v21 = *(uint128_t *)v9;
        v22 = v_fcmp_olt32x4(v21, v8);
        v23 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3));
        v24 = as_f32((uint32_t)v21) >= as_f32((uint32_t)v6);
        v25 = movemask64x2(v_shuffle32x4(v22, v22, 0, 0, 5, 5));
        v26 = ((v25 & 2) >> 1) & (v23 >= as_f32((uint32_t)(v6 >> 32)));
        if (__builtin_expect(!!(v26 != 1 || (v24 & v25) == 0), 0)) {
            if (v26 == 0) {
                v27 = 0xffffffff;
            } else {
                v27 = f32_to_i64_trunc(f32_fma(-f32_round_floor(v23 * 100.0f), 0.01f, as_f32((uint32_t)(v6 >> 32))) * (-1.0f / as_f32((uint32_t)(v5 >> 32))));
            }
            v28 = insert128(u128(0xffffffffffffffff, 0xffffffffffffffff), v27, 32, 32);
            if (as_f32((uint32_t)v21) >= as_f32((uint32_t)v6) && as_f32((uint32_t)v8) > as_f32((uint32_t)v21)) {
                v28 = insert128(v28, (uint32_t)f32_to_i64_trunc(f32_fma(-f32_round_floor(as_f32((uint32_t)v21) * 100.0f), 0.01f, as_f32((uint32_t)v6)) * (-1.0f / as_f32((uint32_t)v5))), 0, 32);
            }
        } else {
            v29 = v_fmul32x4(v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v5), v_fmuladd32x4(u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a), v_fround_rdn32x4(v_fmul32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), v21)), (uint128_t)v6) ^ u128(0x8000000080000000, 0x8000000080000000));
            v30 = v_ftosi_rtz32x4(v29);
            v28 = v30 | (v_ftosi_rtz32x4(v_fsub32x4(v29, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v30, 31));
        }
        *(uint8_t *)v20 = ((uint32_t)(v28 >> 32) * (uint32_t)v4 + (uint32_t)v28 != -1) & ((*(uint32_u *)(local_118 + 12) > (uint32_t)(v28 >> 32)) & ((uint32_t)v4 > (uint32_t)v28));
        v11 = *(uint32_u *)(local_110 + 4);
    continue_b8:
        v10 = v10 + 1;
        v9 = v9 + 32;
    } while (v10 < v11);
    return;
}

int8_t sub_14504c690(struct s_14504c690_0 *a1, struct s_14504c690_1 *a2, void *a3)
{
    uint8_t v1, v11;
    uint32_t v2;
    float v3, v10, v13, v14;
    void *v4;
    uint64_t v5, v6, v8, v12;
    uint128_t v7;
    int32_t v9, v15;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = a2->f0x4_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = a1->f0x8_f32;
            v4 = (void *)a2->f0x8_64;
            v5 = v2 - 1;
            v6 = 0;
            v7 = 0x4cbebc20;
            do {
                v8 = *(uint64_u *)(v4 + (v6 << 3));
                v9 = (int16_t)sub_14504c7d0(v8);
                v10 = v3 - (float)v9;
                v11 = !(v10 >= -0.5f);
                v12 = ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | v11;
                if (((v5 != v6) & v11) == 0 && as_f32((uint32_t)v7) > v10) {
                    *(uint64_u *)a3 = v8;
                    v7 = (uint128_t)as_u32(v10);
                }
                v6 = v6 + 1;
            } while (v2 != v6);
        } else {
            *(uint64_u *)a3 = 0;
            v13 = a1->f0x8_f32;
            if (0.0f > v13) {
                v14 = -0.5f;
            } else {
                v14 = 0.5f;
            }
            v15 = f32_to_i32_trunc(v14 + v13);
            v12 = ((uint64_t)(uint16_t)v15 << 32) + (uint32_t)(v15 << 16) + 0xffff;
            *(uint64_u *)a3 = v12 | 0xff00000000000000;
            v7 = 0;
        }
        v1 = 2.0f >= as_f32((uint32_t)(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    }
    return v1;
}

uint64_t sub_14504c7d0(uint64_t a1)
{
    return a1 >> 32;
}

void sub_14504c7e0(struct s_14504c7e0_0 *a1, struct s_14504c7e0_1 *a2, struct s_14504c7e0_2 *a3)
{
    uint128_t xmm7;
    uint32_t v1, v2, v7, v13, v17, v19, v29, v30, v35, v36;
    void *v3, *v6, *v34, *v37, *v38;
    uint128_t v4, v8, v10, v12, v14, v15, v16, v21, v22, v23, v24, v25, v26, v27, v28;
    int64_t v5, v9, v11, v31, v32, v33;
    int32_t v18;
    float v20;

    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a3->f0x0_32;
    v3 = (void *)a3 + 16;
    v4 = v_eq32x4(xmm7, xmm7);
    v5 = 0;
    v6 = (void *)a2->f0x0_64;
    v7 = v1;
    v8 = a1->f0x0_64;
    do {
        v9 = a1->f0x8_64;
        v10 = a1->f0x10_64;
        v11 = v5 << 5;
        v12 = *(uint128_t *)(v6 + v11);
        v13 = (uint32_t)(v9 >> 32) * (uint32_t)v9 - 1;
        v14 = v_fdiv32x4(v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v12, v8), v8, v_fmin_x86_32x4(v_fmuladd32x4(v10, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v9) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), v8), v12)), v8), v10);
        v15 = v_ftosi_rtz32x4(v14);
        v16 = v_umin32x4(v_add32x4((uint128_t)v9, v4), v15 | (v_ftosi_rtz32x4(v_fsub32x4(v14, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v15, 31)));
        v17 = (~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v9, v_umin32x4((uint128_t)v9, v16)) ^ (uint64_t)v4) & v4 & u128(0x8000000000000000, 0x8000000000000000)) != 0 ? 0xffffffff : (uint32_t)v16 + (uint32_t)(v16 >> 32) * (uint32_t)v9;
        v18 = (uint32_t)sub_14504cb50((uint32_t)v9, (uint32_t)(v9 >> 32), v17);
        v19 = v13 < v17 ? v13 : v17;
        v20 = (float)v18;
        v21 = (uint128_t)as_u32(1.0f / v20);
        v22 = v_fmul32x4(v10, v_shuffle32x4(v21, v21, 0, 0, 0, 0));
        v23 = v_fmuladd32x4(v10, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_umin32x4(v_shuffle32x4((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0), insert128((uint128_t)(v19 % (uint32_t)v9), v19 / (uint32_t)v9, 32, 32))) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), v8);
        v24 = v_fdiv32x4(v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v12, v23), v23, v_fmin_x86_32x4(v_fmuladd32x4(v22, v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v23), v12)), v23), v22);
        v25 = v_ftosi_rtz32x4(v24);
        v26 = (uint32_t)(v18 - 1);
        v27 = v_umin32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v25 | (v_ftosi_rtz32x4(v_fsub32x4(v24, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v25, 31)));
        v28 = v_shuffle32x4((uint128_t)(uint32_t)v18, (uint128_t)(uint32_t)v18, 0, 0, 0, 0);
        v29 = (~v_sext32to64x2((uint64_t)v_eq32x4(v28, v_umin32x4(v28, v27)) ^ (uint64_t)v4) & v4 & u128(0x8000000000000000, 0x8000000000000000)) != 0 ? 0xffffffff : (uint32_t)v27 + (uint32_t)(v27 >> 32) * v18;
        if (__builtin_expect(!!(v17 == -1 || v29 == -1), 0)) {
            v7 = v7;
        } else {
            v30 = a3->f0x4_32;
            if (__builtin_expect(!!(v30 == 0), 0)) {
                v31 = 0;
            } else {
                v32 = (uint64_t)v30 << 5;
                v33 = 0;
                do {
                    v34 = (void *)a3 + v33;
                    if (v17 == *(uint32_u *)(v34 + 36) && v29 == *(uint32_u *)(v34 + 40)) {
                        v35 = v30;
                        goto L_b11;
                    }
                    v33 = v33 + 32;
                } while (v32 != v33);
                v31 = v30;
            }
            v36 = v30 + 1;
            a3->f0x4_32 = v36;
            v37 = v3 + (v31 << 5);
            *(uint64_u *)(v37 + 16) = 0xffffffff00000000;
            v38 = v37 + 24;
            *(uint32_u *)v38 = 0xffffffff;
            *(uint128_t *)v37 = 0;
            *(v256_u *)v37 = *(v256_u *)(a2->f0x0_64 + v11);
            *(uint32_u *)(v37 + 20) = v17;
            *(uint32_u *)v38 = v29;
            v35 = v36;
            v8 = a1->f0x0_64;
            v6 = (void *)a2->f0x0_64;
        L_b11:
            if (v35 == v2) {
                return;
            }
            v7 = a2->f0x8_32;
        }
        v5 = v5 + 1;
    } while (v5 < v7);
    return;
}

uint64_t sub_14504cb50(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v8, v10, v11;
    uint32_t v5, v6, v7, v9;
    bool v12;

    if (__builtin_expect(!!(a3 == -1), 0)) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = a2 * a1 - 1;
        v4 = v3 >= a3 ? a3 : v3;
        v1 = v4 / a1;
        v2 = v4 % a1;
    }
    v5 = f32_to_i32_trunc((float)(int64_t)(uint64_t)a1 * 0.5f);
    v6 = f32_to_i32_trunc((float)(int64_t)(uint64_t)a2 * 0.5f);
    v7 = v6 - v1;
    v8 = v7 < 0 ? v1 - v6 : (uint32_t)v7;
    v9 = v5 - v2;
    v10 = v9 < 0 ? v2 - v5 : (uint32_t)v9;
    v11 = v10 <= v8 ? v8 : v10;
    v12 = v11 == 3;
    if (__builtin_expect(!!(v11 > 3), 0)) {
        return 1;
    }
    if (__builtin_expect(!!(v12), 1)) {
        return 2;
    }
    return ((uint64_t)(v11 < 2) << 2) + 4;
}

void sub_14504cbe0(void *a1, uint64_t a2, struct s_14504cbe0_2 *a3, struct s_14504cbe0_3 *a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1;
    struct s_14504cbe0_32 *v2;
    uint64_t v3, v4, v7, v11, v20, v22, v25, v55, v78, v79, v80;
    float v5, v6, v21, v81, v84;
    v256_t v8, v9, v10, v12, v13, v14, v16, v19, v26, v27, v28, v29, v30, v31, v33, v36, v48, v49, v50,
        v51, v54, v56, v57, v58, v59, v60, v62, v65, v77;
    uint128_t v15, v17, v18, v23, v24, v32, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v52, v53, v61, v63, v64, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v82, v85,
        v86, v87, v88;
    uint8_t v83;
    uint8_t local_188[72];
    uint8_t local_138[80];
    uint8_t local_e8[112];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = a3->f0x4_32;
    *(uint64_u *)&local_188[64] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a3 + 8;
    v3 = (uint64_t)v1 << 2;
    v4 = 0;
    v5 = 0.0f;
    do {
        v6 = f32_sqrt(*(float_u *)((void *)a3 + (v4 << 3) + 16));
        *(float_u *)(local_188 + v4 + 80) = v6;
        if (v6 > v5) {
            v5 = v6;
        }
        v4 = v4 + 4;
    } while (v3 != v4);
    v7 = ((uint64_t)v1 + 7) & 0xfffffffffffffff8;
    v8 = zext256_64((uint64_t)v1 - 1);
    v9 = v_shuffle64x4(v8, v8, 0, 0, 0, 0);
    v10 = xor256(v9, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    do {
        v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v13 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v_eq32x8(v9, v9));
        v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
        v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=read",   v11,   local_138,   trunc128_256(v16),   extract128_256(v16, 128),   &v17,   &v18);
        v19 = v_fsub32x8(v_shuffle32x8(zext256_32(as_u32(v5)), zext256_32(as_u32(v5)), 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v17, v18));
        __unknown("unlifted vmaskmovps mem=rw",   v11,   local_138,   trunc128_256(v16),   trunc128_256(v19),   extract128_256(v16, 128),   extract128_256(v19, 128));
        v11 = v11 + 8;
    } while (v7 != v11);
    v20 = 0;
    v21 = -100000000.0f;
    do {
        v22 = v20 + 1;
        v21 = f32_max_x86(*(float_u *)(local_188 + (v20 << 2) + 80), v21);
        v20 = v22;
    } while (v1 != v20);
    *(v256_u *)&local_e8[16] = v10;
    *(v256_u *)&local_e8[48] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    *(v256_u *)&local_138[16] = v_shuffle32x8(zext256_32(as_u32(v21)), zext256_32(as_u32(v21)), 0, 0, 0, 0, 0, 0, 0, 0);
    v23 = 0;
    v24 = 0;
    v25 = 0;
    do {
        *(v256_u *)&local_138[48] = concat256_128(v24, v23);
        v26 = *(v256_u *)&local_e8[48];
        v27 = *(v256_u *)&local_e8[16];
        v28 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
        v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, *(v256_u *)&g_145f437a0), v26), v27)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, *(v256_u *)&g_145f43780), v26), v27)));
        v30 = v_shuffle64x4(v29, v29, 0, 2, 1, 3);
        *(v256_u *)&local_e8[80] = v30;
        v31 = xor256(v30, *(v256_u *)&g_145fc7000);
        v32 = ((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31));
        v33 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v32, v32, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=read",   v25,   local_138,   trunc128_256(v33),   extract128_256(v33, 128),   &v34,   &v35);
        v36 = v_fsub32x8(concat256_128(v34, v35), *(v256_u *)&local_138[16]);
        *(v256_u *)&local_188[32] = v36;
        v37 = expf(extract128_256(v36, 128));
        v38 = v_shuffle32x4(v37, as_u128(expf(v_shuffle32x4(extract128_256(v36, 128), extract128_256(v36, 128), 1, 1, 3, 3))), 0, 4, 2, 3);
        v39 = v_shuffle32x4(v38, as_u128(expf(v_shuffle64x2(extract128_256(v36, 128), extract128_256(v36, 128), 1, 2))), 0, 1, 4, 3);
        v40 = v_shuffle32x4(v39, as_u128(expf(v_shuffle32x4(extract128_256(v36, 128), extract128_256(v36, 128), 3, 3, 7, 7))), 0, 1, 2, 4);
        v41 = expf(trunc128_256(*(v256_u *)&local_188[32]));
        v42 = *(uint128_u *)&local_188[32];
        v43 = v_shuffle32x4(v41, as_u128(expf(v_shuffle32x4(v42, v42, 1, 1, 3, 3))), 0, 4, 2, 3);
        v44 = *(uint128_u *)&local_188[32];
        v45 = v_shuffle32x4(v43, as_u128(expf(v_shuffle64x2(v44, v44, 1, 0))), 0, 1, 4, 3);
        v46 = *(uint128_u *)&local_188[32];
        v47 = expf(v_shuffle32x4(v46, v46, 3, 3, 3, 3));
        v48 = *(v256_u *)&local_138[48];
        v25 = v25 + 8;
        v49 = v_fadd32x8(concat256_128(v40, v_shuffle32x4(v45, v47, 0, 1, 2, 4)), v48);
        v23 = trunc128_256(v49);
        v24 = extract128_256(v49, 128);
    } while (v7 != v25);
    v50 = *(v256_u *)&local_e8[80];
    v51 = v_select32x8(v_shuffle64x4(v50, v50, 0, 2, 1, 3), v48, v49);
    v52 = v_fadd32x4(v_shuffle32x4(extract128_256(v51, 128), trunc128_256(v51), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v51, 128), trunc128_256(v51), 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = zext256_32(as_u32(v21 + as_f32((uint32_t)as_u128(logf(v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)))))));
    *(v256_u *)&local_138[16] = v_shuffle32x8(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0);
    v55 = 0;
    do {
        v56 = *(v256_u *)&local_e8[48];
        v57 = *(v256_u *)&local_e8[16];
        v58 = v_shuffle64x4(zext256_64(v55), zext256_64(v55), 0, 0, 0, 0);
        v59 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v58, *(v256_u *)&g_145f437a0), v56), v57)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v58, *(v256_u *)&g_145f43780), v56), v57)));
        v60 = xor256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), *(v256_u *)&g_145fc7000);
        v61 = ((uint128_t)v_truncsats32to16x4(extract128_256(v60, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v60));
        v62 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v61, v61, 0, 2, 1, 3)), 31);
        *(v256_u *)&local_138[48] = v62;
        __unknown("unlifted vmaskmovps mem=read",   v55,   local_138,   trunc128_256(v62),   extract128_256(v62, 128),   &v63,   &v64);
        v65 = v_fsub32x8(concat256_128(v63, v64), *(v256_u *)&local_138[16]);
        *(v256_u *)&local_188[32] = v65;
        v66 = expf(extract128_256(v65, 128));
        v67 = v_shuffle32x4(v66, as_u128(expf(v_shuffle32x4(extract128_256(v65, 128), extract128_256(v65, 128), 1, 1, 3, 3))), 0, 4, 2, 3);
        v68 = v_shuffle32x4(v67, as_u128(expf(v_shuffle64x2(extract128_256(v65, 128), extract128_256(v65, 128), 1, 2))), 0, 1, 4, 3);
        v69 = v_shuffle32x4(v68, as_u128(expf(v_shuffle32x4(extract128_256(v65, 128), extract128_256(v65, 128), 3, 3, 7, 7))), 0, 1, 2, 4);
        v70 = expf(trunc128_256(*(v256_u *)&local_188[32]));
        v71 = *(uint128_u *)&local_188[32];
        v72 = v_shuffle32x4(v70, as_u128(expf(v_shuffle32x4(v71, v71, 1, 1, 3, 3))), 0, 4, 2, 3);
        v73 = *(uint128_u *)&local_188[32];
        v74 = v_shuffle32x4(v72, as_u128(expf(v_shuffle64x2(v73, v73, 1, 0))), 0, 1, 4, 3);
        v75 = *(uint128_u *)&local_188[32];
        v76 = expf(v_shuffle32x4(v75, v75, 3, 3, 3, 3));
        v77 = *(v256_u *)&local_138[48];
        __unknown("unlifted vmaskmovps mem=rw",   v55,   local_138,   v_shuffle32x4(v74, v76, 0, 1, 2, 4),   trunc128_256(v77),   v69,   extract128_256(v77, 128));
        v55 = v55 + 8;
    } while (v7 != v55);
    v78 = 0;
    do {
        v79 = v2->f0x0_64;
        v80 = sub_14504d110(v79);
        v81 = (float)(int32_t)(uint32_t)(uint8_t)sub_14504d100(v79) * 0.01f;
        v82 = insert128(__clobbered_xmm4, as_u32(v81), 0, 32);
        if ((uint8_t)v80 != 0) {
            v83 = *(uint64_u *)&g_149e56b50 != 0;
        } else {
            v83 = 0;
        }
        if (v83 != 0) {
            v81 = as_f32((uint32_t)sub_144d9ff70(&g_149e56b30, v82));
        }
        v84 = *(float_u *)(local_188 + (v78 << 2) + 80);
        v2->f0xc_f32 = v84;
        a4->f0x10_f32 = f32_fma(v81, v84, a4->f0x10_f32);
        a4->f0x14_8 = a4->f0x14_8 & (uint8_t)v80;
        a4->f0x15_8 = a4->f0x15_8 | v2->f0x18_8;
        if (__builtin_expect(!!((!(v81 > 0.0f) | (uint8_t)v80) == 0), 1)) {
            sub_14504d120(local_e8, *(uint64_u *)&local_188[64], v79);
            v85 = v2->f0xc_32;
            v86 = *(uint128_t *)local_e8;
            v87 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
        } else {
            v88 = v2->f0xc_32;
            v86 = *(uint128_t *)a1;
            v87 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
        }
        v78 = v78 + 1;
        *(uint128_t *)a4 = v_fmuladd32x4(v87, v86, *(uint128_u *)a4);
        v2 = (void *)v2 + 32;
    } while (v78 < a3->f0x4_32);
    return;
}

int8_t sub_14504d100(uint64_t a1)
{
    return (uint8_t)(a1 >> 48) & 0x7f;
}

int32_t sub_14504d110(uint64_t a1)
{
    return (uint32_t)(a1 >> 55) & 1;
}

void sub_14504d120(void *a1, struct s_14504d1e0_1 *a2, uint64_t a3)
{
    uint128_t v1, v8;
    uint64_t v2, v3;
    uint32_t v4, v5, v6, v7;
    uint8_t local_38[24];

    ((void (*)(FD_ANYARGS))sub_14504d1e0)(local_38, a2,   &v1);
    v2 = sub_144da2350(a3);
    v3 = sub_14504d1d0(a3);
    v4 = *(uint32_u *)&local_38[8];
    v5 = (uint16_t)v2;
    v6 = *(uint32_u *)&local_38[12] * v4 - 1;
    v7 = v6 < v5 ? v6 : v5;
    v8 = v_fmuladd32x4((uint128_t)*(uint64_u *)&local_38[16], v_fadd32x4(v_sitof32x4(v_umin32x4(v_shuffle32x4((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0), insert128((uint128_t)(v7 % v4), v7 / v4, 32, 32))), u128(0x3f0000003f000000, 0x3f0000003f000000)), (uint128_t)*(uint64_u *)local_38);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v8, insert128(v1, as_u32((float)(int32_t)(int16_t)v3), 0, 32), 0, 1, 4, 3), v8, 0, 1, 2, 4);
    return;
}

int32_t sub_14504d1d0(uint32_t a1)
{
    return a1 >> 16;
}

void sub_14504d1e0(struct s_14504d1e0_0 *a1, struct s_14504d1e0_1 *a2)
{
    a1->f0x8_64 = 0xff000000ff;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x10_64 = v_fmul32x4(v_fmul32x4((uint128_t)a2->f0x10_64, u128(0x3b8080813b808081, 0x3b8080813b808081)), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(a2->f0x8_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
    return;
}
