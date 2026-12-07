#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144815ec0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/camera/camera_140825100.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"
#include "americas/src/sub_story/game/script/script_14516f100.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8f90.h"
#include "americas/src/sub_story/game/camera/camera_1453eec50.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/audio/audio_1455c9720.h"
#include "americas/src/sub_story/game/peds/peds_1455d2aa0.h"
#include "americas/src/sub_story/game/peds/peds_1455d2c60.h"
#include "americas/src/sub_story/game/peds/peds_1455d2cb0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144815ec0(struct s_144815f50_0 *a1, uint128_t a2, struct s_144815ec0_2 *a3, uint8_t a4)
{
    int32_t v1;
    uint8_t local_2048[12];
    uint8_t local_2038[32];
    uint8_t local_2018[8212];

    __chkstk();
    if ((a3->f0x10_64 | a3->f0x0_64) == 0) {
        return;
    }
    *(v256_u *)local_2038 = *(v256_u *)a3;
    *(uint32_u *)&local_2018[8192] = 0;
    *(uint64_u *)&local_2018[8200] = 0;
    *(uint32_u *)&local_2018[8208] = 0;
    if (a4 == 0) {
        sub_1448163c0(a1, a2, local_2038);
    } else {
        sub_144815f50(a1, a2, local_2038);
    }
    v1 = *(uint32_u *)&local_2018[8192];
    if (v1 >= 1) {
        *(ptr_u *)local_2048 = local_2018;
        *(uint32_u *)&local_2048[8] = v1;
        ((fn_t)*(uint64_u *)&local_2038[24])(local_2038, local_2048);
    }
    return;
}

void sub_144815f50(struct s_144815f50_0 *a1, uint128_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v18, v31, v36, v44, v50, v52;
    struct s_144815f50_32 *v2, *v21, *v24, *v26, *v33, *v45, *v56;
    uint128_t v3, v4, v8, v9, v12, v25, v27, v30, v48, v53;
    uint8_t v5, v14, v28, v34;
    float v6, v7, v10, v11, v39, v41;
    bool v13;
    uint64_t v15, v16, v17, v19, v20, v22, v29, v40, v42, v43, v46, v47, v49, v55, v57;
    struct class_14655f2f0 *v23;
    struct s_144815f50_35 *v32;
    void *v35, *v37, *v38, *v54;
    struct s_144815f50_34 *v51;
    uint8_t local_a8[32];
    uint128_t local_88;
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

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = a1->f0x1b8_32;
    v2 = (struct s_144815f50_32 *)a1->f0x18_64;
    *(uint64_u *)&local_a8[16] = a3;
    v3 = v_shuffle32x4((uint128_t)v1, a2, 0, 4, 2, 3);
    *(uint32_u *)&local_a8[24] = v2->f0x54_32;
    v4 = v_fcmp_olt32x4(v_fmax_x86_32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3), u128(0x358637bd358637bd, 0x358637bd358637bd));
    v5 = movemask64x2(v_shuffle32x4(v4, v4, 0, 0, 5, 5));
    if ((v5 & 2) == 0) {
        v6 = as_f32((uint32_t)a2);
    } else {
        v6 = a1->f0x1b4_f32;
    }
    if ((v5 & 1) != 0) {
        v1 = 0;
    }
    v7 = a1->f0x1a4_f32;
    if ((*(uint8_t *)&local_a8[24] & 1) == 0) {
        v8 = ~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
        v9 = u128(0x358637bd358637bd, 0x358637bd358637bd);
    } else {
        v10 = v7 - f32_round_floor(v7);
        if (!(0.0f > v10)) {
            if (1.0f > v10) {
                v8 = (uint128_t)as_u32(v10);
                v9 = u128(0x358637bd358637bd, 0x358637bd358637bd);
                goto L_b9;
            }
        }
        v11 = v10 - f32_round_trunc(v10);
        v9 = (uint128_t)as_u32(v11 + 1.0f);
        v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f), v9, (uint128_t)as_u32(v11));
        v8 = insert128(v12, (uint32_t)-(int32_t)!(as_f32((uint32_t)v12) < 0.0f), 0, 32) & (insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v12)), 0, 32) & v12);
    }
L_b9:
    v13 = v6 >= 0.0f;
    v14 = (uint8_t)*(uint32_u *)&local_a8[24] & 1;
    *(uint8_t *)&local_a8[31] = (uint8_t)sub_1455c9720(v8, a1->f0x198_32, v14, v13);
    v15 = VCALL(v2, 5)(v2, a1->f0xc0_64, v14, v9);
    v16 = (uint32_t)v15;
    v17 = sub_1455d2c60(a1->f0x7c_32, a1->f0x80_64, (uint16_t)v15);
    *(uint32_u *)&local_a8[4] = 0;
    v18 = *(uint32_u *)(a1->f0x190_64 + 4);
    v19 = (((uint64_t)v18 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v20 = (uint64_t)local_a8 - v19;
    *(uint64_u *)&local_a8[8] = v20;
    *(uint32_u *)local_a8 = v18;
    if ((uint32_t)v17 == -1) {
        v21 = (struct s_144815f50_32 *)a1->f0x18_64;
        v22 = v20 - 32;
        v23 = (struct class_14655f2f0 *)VCALL(v21, 37)(v21, v16);
        if (v23 != NULL) {
            v24 = (struct s_144815f50_32 *)a1->f0x18_64;
            v25 = VCALL(v24, 10)(v24, v16, a1->f0x1a4_32, a1->f0xc0_64);
            v26 = (struct s_144815f50_32 *)a1->f0x18_64;
            v27 = VCALL(v26, 10)(v26, v16, a1->f0x19c_32, a1->f0xc0_64);
            v28 = *(uint32_u *)&local_a8[24];
            v29 = v20 - 16;
            *(uint8_t *)v29 = v13;
            ((uint128_t (*)(FD_ANYARGS))sub_14516f100)(v23, v25, v27, v28 & 1, __unset(stack_28),   &v30);
            sub_1455d2aa0(a1->f0x190_64, 2, 0.0f, local_a8);
            v31 = *(uint32_u *)&local_a8[4];
            if (v31 != 0) {
                v32 = *(ptr_u *)&local_a8[16];
                v32->f0x2028_64 = *(uint64_u *)&local_a8[8];
                v32->f0x2030_32 = v31;
                v33 = (struct s_144815f50_32 *)a1->f0x18_64;
                v34 = *(uint32_u *)&local_a8[24];
                *(ptr_u *)(v20 - 8) = v32;
                *(uint32_u *)(v20 - 24) = v1;
                *(uint32_u *)v22 = v30;
                *(uint8_t *)v29 = v34 & 1;
                sub_144816e70(v33, v16, v25, v27, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
            }
        }
    }
    v35 = (void *)a1->f0x90_64;
    v36 = a1->f0x7c_32;
    if (v36 < 2) {
        v37 = v35;
    } else {
        v38 = v35 + 4;
        v39 = *(float_u *)v35;
        v37 = v35;
        v40 = ((uint64_t)v36 << 2) - 4;
        do {
            v41 = *(float_u *)v38;
            v37 = v41 > v39 ? v38 : v37;
            v38 = v38 + 4;
            v39 = f32_max_x86(v41, v39);
            v40 = v40 - 4;
        } while (v40 != 0);
    }
    if (__builtin_expect(!!(v36 != 0), 1)) {
        v42 = (uint64_t)v37 - (uint64_t)v35;
        v43 = 0;
        do {
            if (a1->f0x7c_32 <= (uint32_t)v43) {
                v44 = 0xffffffff;
            } else {
                v44 = *(uint16_u *)(a1->f0x80_64 + ((int64_t)(int32_t)v43 << 1));
            }
            v45 = (struct s_144815f50_32 *)a1->f0x18_64;
            v46 = v20 - 32;
            v47 = v44;
            v48 = VCALL(v45, 10)(v45, v47, a1->f0x1a4_32, a1->f0xc0_64);
            v49 = v43 << 2;
            sub_1455d2aa0(a1->f0x190_64, (uint8_t)((((uint32_t)v17 == (uint32_t)v43) << 1) | ((uint32_t)(v42 >> 2) == (uint32_t)v43) | 4), *(uint32_u *)(v35 + v49), local_a8);
            v50 = *(uint32_u *)&local_a8[4];
            if (v50 == 0) goto continue_b21;
            v51 = *(ptr_u *)&local_a8[16];
            v51->f0x2028_64 = *(uint64_u *)&local_a8[8];
            v51->f0x2030_32 = v50;
            if (a1->f0x7c_32 <= (uint32_t)v43) {
                v52 = 0;
                v53 = 0;
            } else {
                v54 = (void *)a1->f0x90_64;
                v55 = (int32_t)a1->f0x78_32;
                v52 = *(uint32_u *)(v54 + (v55 << 3) + v49);
                v53 = *(uint32_u *)(v54 + (v55 << 2) + v49);
            }
            v56 = (struct s_144815f50_32 *)a1->f0x18_64;
            v57 = *(uint64_u *)&local_a8[16];
            *(uint32_u *)(v20 - 24) = v1;
            *(uint32_u *)v46 = v52;
            *(uint64_u *)(v20 - 8) = v57;
            *(uint8_t *)(v20 - 16) = (uint8_t)*(uint32_u *)&local_a8[24] & 1;
            sub_144816e70(v56, v47, v48, v53, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        continue_b21:
            v43 = v43 + 1;
        } while (v36 != (uint32_t)v43);
    }
    if (*(uint8_t *)&local_a8[31] != 0) {
        a1->f0x1a4_32 = a1->f0x19c_32;
    }
    return;
}

void sub_1448163c0(struct s_1448163c0_0 *a1, uint128_t a2, uint64_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v18, v31, v36, v44, v50, v52;
    struct s_1448163c0_32 *v2, *v21, *v24, *v26, *v33, *v45, *v56;
    uint128_t v3, v4, v8, v9, v12, v25, v27, v30, v48, v53;
    uint8_t v5, v14, v28, v34;
    float v6, v7, v10, v11, v39, v41;
    bool v13;
    uint64_t v15, v16, v17, v19, v20, v22, v29, v40, v42, v43, v46, v47, v49, v55, v57;
    struct class_14655f2f0 *v23;
    struct s_1448163c0_35 *v32;
    void *v35, *v37, *v38, *v54;
    struct s_1448163c0_34 *v51;
    uint8_t local_a8[32];
    uint128_t local_88;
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

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = a1->f0x1b8_32;
    v2 = (struct s_1448163c0_32 *)a1->f0x18_64;
    *(uint64_u *)&local_a8[16] = a3;
    v3 = v_shuffle32x4((uint128_t)v1, a2, 0, 4, 2, 3);
    *(uint32_u *)&local_a8[24] = v2->f0x54_32;
    v4 = v_fcmp_olt32x4(v_fmax_x86_32x4(v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3), u128(0x358637bd358637bd, 0x358637bd358637bd));
    v5 = movemask64x2(v_shuffle32x4(v4, v4, 0, 0, 5, 5));
    if ((v5 & 2) == 0) {
        v6 = as_f32((uint32_t)a2);
    } else {
        v6 = a1->f0x1b4_f32;
    }
    if ((v5 & 1) != 0) {
        v1 = 0;
    }
    v7 = a1->f0x1a4_f32;
    if ((*(uint8_t *)&local_a8[24] & 1) == 0) {
        v8 = ~(uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v7)), 0, 32);
        v9 = u128(0x358637bd358637bd, 0x358637bd358637bd);
    } else {
        v10 = v7 - f32_round_floor(v7);
        if (!(0.0f > v10)) {
            if (1.0f > v10) {
                v8 = (uint128_t)as_u32(v10);
                v9 = u128(0x358637bd358637bd, 0x358637bd358637bd);
                goto L_b9;
            }
        }
        v11 = v10 - f32_round_trunc(v10);
        v9 = (uint128_t)as_u32(v11 + 1.0f);
        v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f), v9, (uint128_t)as_u32(v11));
        v8 = insert128(v12, (uint32_t)-(int32_t)!(as_f32((uint32_t)v12) < 0.0f), 0, 32) & (insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f <= as_f32((uint32_t)v12)), 0, 32) & v12);
    }
L_b9:
    v13 = v6 >= 0.0f;
    v14 = (uint8_t)*(uint32_u *)&local_a8[24] & 1;
    *(uint8_t *)&local_a8[31] = (uint8_t)sub_1455c9720(v8, a1->f0x198_32, v14, v13);
    v15 = VCALL(v2, 5)(v2, a1->f0xc0_64, v14, v9);
    v16 = (uint32_t)v15;
    v17 = sub_1455d2c60(a1->f0x7c_32, a1->f0x80_64, (uint16_t)v15);
    *(uint32_u *)&local_a8[4] = 0;
    v18 = *(uint32_u *)(a1->f0x190_64 + 4);
    v19 = (((uint64_t)v18 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v20 = (uint64_t)local_a8 - v19;
    *(uint64_u *)&local_a8[8] = v20;
    *(uint32_u *)local_a8 = v18;
    if ((uint32_t)v17 == -1) {
        v21 = (struct s_1448163c0_32 *)a1->f0x18_64;
        v22 = v20 - 32;
        v23 = (struct class_14655f2f0 *)VCALL(v21, 37)(v21, v16);
        if (v23 != NULL) {
            v24 = (struct s_1448163c0_32 *)a1->f0x18_64;
            v25 = VCALL(v24, 10)(v24, v16, a1->f0x1a4_32, a1->f0xc0_64);
            v26 = (struct s_1448163c0_32 *)a1->f0x18_64;
            v27 = VCALL(v26, 10)(v26, v16, a1->f0x19c_32, a1->f0xc0_64);
            v28 = *(uint32_u *)&local_a8[24];
            v29 = v20 - 16;
            *(uint8_t *)v29 = v13;
            ((uint128_t (*)(FD_ANYARGS))sub_14516f100)(v23, v25, v27, v28 & 1, __unset(stack_28),   &v30);
            sub_1455d2aa0(a1->f0x190_64, 2, 0.0f, local_a8);
            v31 = *(uint32_u *)&local_a8[4];
            if (v31 != 0) {
                v32 = *(ptr_u *)&local_a8[16];
                v32->f0x2028_64 = *(uint64_u *)&local_a8[8];
                v32->f0x2030_32 = v31;
                v33 = (struct s_1448163c0_32 *)a1->f0x18_64;
                v34 = *(uint32_u *)&local_a8[24];
                *(ptr_u *)(v20 - 8) = v32;
                *(uint32_u *)(v20 - 24) = v1;
                *(uint32_u *)v22 = v30;
                *(uint8_t *)v29 = v34 & 1;
                sub_144816830(v33, v16, v25, v27, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
            }
        }
    }
    v35 = (void *)a1->f0x90_64;
    v36 = a1->f0x7c_32;
    if (v36 < 2) {
        v37 = v35;
    } else {
        v38 = v35 + 4;
        v39 = *(float_u *)v35;
        v37 = v35;
        v40 = ((uint64_t)v36 << 2) - 4;
        do {
            v41 = *(float_u *)v38;
            v37 = v41 > v39 ? v38 : v37;
            v38 = v38 + 4;
            v39 = f32_max_x86(v41, v39);
            v40 = v40 - 4;
        } while (v40 != 0);
    }
    if (__builtin_expect(!!(v36 != 0), 1)) {
        v42 = (uint64_t)v37 - (uint64_t)v35;
        v43 = 0;
        do {
            if (a1->f0x7c_32 <= (uint32_t)v43) {
                v44 = 0xffffffff;
            } else {
                v44 = *(uint16_u *)(a1->f0x80_64 + ((int64_t)(int32_t)v43 << 1));
            }
            v45 = (struct s_1448163c0_32 *)a1->f0x18_64;
            v46 = v20 - 32;
            v47 = v44;
            v48 = VCALL(v45, 10)(v45, v47, a1->f0x1a4_32, a1->f0xc0_64);
            v49 = v43 << 2;
            sub_1455d2aa0(a1->f0x190_64, (uint8_t)((((uint32_t)v17 == (uint32_t)v43) << 1) | ((uint32_t)(v42 >> 2) == (uint32_t)v43) | 4), *(uint32_u *)(v35 + v49), local_a8);
            v50 = *(uint32_u *)&local_a8[4];
            if (v50 == 0) goto continue_b21;
            v51 = *(ptr_u *)&local_a8[16];
            v51->f0x2028_64 = *(uint64_u *)&local_a8[8];
            v51->f0x2030_32 = v50;
            if (a1->f0x7c_32 <= (uint32_t)v43) {
                v52 = 0;
                v53 = 0;
            } else {
                v54 = (void *)a1->f0x90_64;
                v55 = (int32_t)a1->f0x78_32;
                v52 = *(uint32_u *)(v54 + (v55 << 3) + v49);
                v53 = *(uint32_u *)(v54 + (v55 << 2) + v49);
            }
            v56 = (struct s_1448163c0_32 *)a1->f0x18_64;
            v57 = *(uint64_u *)&local_a8[16];
            *(uint32_u *)(v20 - 24) = v1;
            *(uint32_u *)v46 = v52;
            *(uint64_u *)(v20 - 8) = v57;
            *(uint8_t *)(v20 - 16) = (uint8_t)*(uint32_u *)&local_a8[24] & 1;
            sub_144816830(v56, v47, v48, v53, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        continue_b21:
            v43 = v43 + 1;
        } while (v36 != (uint32_t)v43);
    }
    if (*(uint8_t *)&local_a8[31] != 0) {
        a1->f0x1a4_32 = a1->f0x19c_32;
    }
    return;
}

void sub_144816830(void *a1, uint64_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    struct s_144816830_32 *v1;
    uint128_t v2, v3;
    uint8_t v4, v12, v14, v29, v54;
    float v5, v7, v8, v11, v33, v58;
    double v6;
    struct s_144816830_33 *v9;
    bool v10;
    struct s_144816830_34 *v13;
    int32_t v15, v17, v18, v22, v26, v30, v34, v37, v42, v43, v47, v51, v55, v59, v62;
    int32_t v16, v20, v21, v40, v41, v45, v46, v65, v66, v67;
    struct s_144816830_37 *v19;
    uint64_t v23, v24, v25, v27, v28, v32, v35, v38, v39, v48, v49, v50, v52, v53, v57, v60, v63, v64;
    struct s_144816830_38 *v31;
    void *v36, *v61;
    struct s_144816830_35 *v44;
    struct s_144816830_36 *v56;
    uint32_t local_2140;
    uint32_t local_213c;
    uint8_t local_2138[12];
    uint8_t local_2128[44];
    uint8_t local_20f8[32];
    uint8_t local_20d8[8248];

    __chkstk();
    v1 = (struct s_144816830_32 *)VCALL(a1, 37)(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint128_t)as_u64(1.0 / (double)as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)));
    v3 = v_fmul64x2(v_fconvert32to64x2((uint64_t)v_shuffle32x4(a4, a3, 0, 4, 2, 3)), v_shuffle64x2(v2, v2, 0, 0));
    v4 = movemask64x2(v_fcmp_olt64x2(v3, 0));
    if ((v4 & 2) != 0) {
        v5 = 0.0f;
    } else {
        v6 = f64_min_x86(1.0, as_f64((uint64_t)v_shuffle64x2(v3, v3, 1, 2)));
        v5 = (float)v6;
    }
    v7 = as_f32(a5);
    if ((v4 & 1) != 0) {
        v8 = 0.0f;
    } else {
        v8 = (float)f64_min_x86(1.0, as_f64((uint64_t)v3));
    }
    v9 = (struct s_144816830_33 *)v1->f0x40_64;
    v10 = v7 >= 0.0f;
    if ((v9->f0x1c_32 & 0x7fffffff) == 0) {
        return;
    }
    v11 = v8 - v5;
    v12 = a7;
    v13 = (struct s_144816830_34 *)a8;
    local_213c = as_u32(v5);
    local_2140 = as_u32(v8);
    if (__builtin_expect(!!(!(v11 > 0.0f)), 0)) {
        if (0.0f > v11) {
            if (!(v7 >= 0.0f)) {
                sub_144e9ec20(&local_213c, &local_2140);
                v14 = 1;
            } else if (((v12 ^ 1) | !(-0.5f > v11)) != 0) {
                local_2140 = as_u32(v5);
                v14 = 0;
            } else {
                v11 = v11 + 1.0f;
                v14 = 0;
            }
        } else {
            v14 = 0;
        }
    } else if (v10) {
        v14 = 0;
    } else if (((v12 ^ 1) | !(v11 > 0.5f)) != 0) {
        local_2140 = as_u32(v5);
        v14 = 0;
    } else {
        sub_144e9ec20(&local_213c, &local_2140);
        v11 = v11 + -1.0f;
        v14 = 1;
    }
    v15 = a6;
    *(v256_u *)local_20f8 = *(v256_u *)v13;
    v16 = v13->f0x2020_32;
    *(uint32_u *)&local_20d8[8192] = v16;
    if (v16 != 0) {
        memcpy(local_20d8, (void *)v13 + 32, (int64_t)v16 << 5);
    }
    *(uint128_u *)&local_20d8[8200] = *(uint128_u *)((void *)v13 + 8232);
    *(uint8_t *)&local_20d8[8216] = v10;
    *(float_u *)&local_20d8[8220] = v11;
    *(float_u *)&local_20d8[8224] = v8;
    *(uint32_u *)&local_20d8[8228] = v15;
    *(uint32_u *)&local_20d8[8232] = 0x3f800000;
    *(uint8_t *)&local_20d8[8236] = v12;
    *(ptr_u *)&local_20d8[8240] = v1;
    if (v14 == 0) {
        v18 = local_213c;
        v17 = local_2140;
        *(ptr_u *)local_2128 = v9;
        *(uint64_u *)&local_2128[8] = 0xffffffff;
        *(uint64_u *)&local_2128[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_2128[24] = 0;
        *(uint32_u *)&local_2128[32] = v18;
        *(uint32_u *)&local_2128[36] = v17;
        *(uint32_u *)&local_2128[40] = 0;
        sub_1452b8f90(local_2128);
        v19 = *(ptr_u *)local_2128;
        v20 = *(uint32_u *)&local_2128[8];
        v21 = v19->f0x1c_32 & 0x7fffffff;
        if (((v20 >= v21) | (v20 < *(int32_u *)&local_2128[16])) == 0) {
            v22 = v20;
            v23 = (uint32_t)v21;
            for (;;) {
                v24 = v19->f0x20_64;
                if (v24 == 1 || v24 == 0xffffffffffffffe0 - (uint64_t)v19) break;
                v25 = v24 + (uint64_t)&v19->f0x20_64;
                v26 = *(uint32_u *)&local_20d8[8228];
                v27 = *(uint64_u *)&local_20d8[8220];
                v28 = *(uint64_u *)&local_20d8[8240];
                v29 = *(uint8_t *)&local_20d8[8236];
                v30 = *(uint32_u *)&local_20d8[8208];
                v31 = *(ptr_u *)&local_20d8[8200];
                v32 = (uint64_t)(uint32_t)((int32_t)(v22 + *(uint32_u *)&local_2128[12]) % (int32_t)v23) * 80;
                if (v30 < 2) {
                    v33 = v31->f0x4_f32;
                } else {
                    v34 = *(uint32_u *)(v32 + v25 + 64);
                    v35 = 1;
                    for (;;) {
                        v36 = (void *)v31 + (v35 << 3);
                        if (v34 == *(uint32_u *)v36) break;
                        v35 = v35 + 1;
                        if (v30 == v35) {
                            v23 = v34;
                            v33 = v31->f0x4_f32;
                            goto L_b43;
                        }
                    }
                    v33 = *(float_u *)(v36 + 4);
                    v23 = v34;
                }
            L_b43:
                if (__builtin_expect(!!(v33 >= 0.0f), 1)) {
                    v37 = *(uint32_u *)&local_20d8[8192];
                    if (__builtin_expect(!!(v37 == 256), 0)) {
                        *(ptr_u *)local_2138 = local_20d8;
                        *(uint32_u *)&local_2138[8] = 256;
                        ((fn_t)*(uint64_u *)&local_20f8[24])(local_20f8, local_2138, v23);
                        v38 = 0;
                    } else {
                        v38 = v37;
                    }
                    *(uint32_u *)&local_20d8[8192] = v38 + 1;
                    v39 = (uint64_t)local_20d8 + ((int64_t)(int32_t)v38 << 5);
                    *(uint64_u *)v39 = v25 + v32;
                    *(uint32_u *)(v39 + 8) = (uint32_t)(v27 >> 32);
                    *(uint32_u *)((void *)(v39 + 8) + 4) = v27;
                    if (__builtin_expect(!!(v29 != 0), 0)) {
                        v26 = v26 ^ 0x80000000;
                    }
                    *(uint32_u *)(v39 + 16) = v26;
                    *(float_u *)(v39 + 20) = v33;
                    *(uint64_u *)(v39 + 24) = v28;
                }
                sub_1455d2cb0(local_2128);
                v40 = *(uint32_u *)&local_2128[8];
                if (v40 < *(int32_u *)&local_2128[16]) break;
                v19 = *(ptr_u *)local_2128;
                v41 = v19->f0x1c_32 & 0x7fffffff;
                if (v40 >= v41) break;
                v22 = v40;
                v23 = (uint32_t)v41;
            }
        }
    } else {
        v42 = local_2140;
        v43 = local_213c;
        *(ptr_u *)local_2128 = v9;
        *(uint64_u *)&local_2128[8] = 0xffffffff;
        *(uint64_u *)&local_2128[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_2128[24] = 0;
        *(uint32_u *)&local_2128[32] = v43;
        *(uint32_u *)&local_2128[36] = v42;
        *(uint32_u *)&local_2128[40] = 0;
        sub_1453eec50(local_2128);
        v44 = *(ptr_u *)local_2128;
        v45 = *(uint32_u *)&local_2128[8];
        v46 = v44->f0x1c_32 & 0x7fffffff;
        if (((v45 >= v46) | (v45 < *(int32_u *)&local_2128[16])) == 0) {
            v47 = v45;
            v48 = (uint32_t)v46;
            for (;;) {
                v49 = v44->f0x20_64;
                if (v49 == 1 || v49 == 0xffffffffffffffe0 - (uint64_t)v44) break;
                v50 = v49 + (uint64_t)&v44->f0x20_64;
                v51 = *(uint32_u *)&local_20d8[8228];
                v52 = *(uint64_u *)&local_20d8[8220];
                v53 = *(uint64_u *)&local_20d8[8240];
                v54 = *(uint8_t *)&local_20d8[8236];
                v55 = *(uint32_u *)&local_20d8[8208];
                v56 = *(ptr_u *)&local_20d8[8200];
                v57 = (uint64_t)(uint32_t)((int32_t)(v47 + *(uint32_u *)&local_2128[12]) % (int32_t)v48) * 80;
                if (v55 < 2) {
                    v58 = v56->f0x4_f32;
                } else {
                    v59 = *(uint32_u *)(v57 + v50 + 64);
                    v60 = 1;
                    for (;;) {
                        v61 = (void *)v56 + (v60 << 3);
                        if (v59 == *(uint32_u *)v61) break;
                        v60 = v60 + 1;
                        if (v55 == v60) {
                            v48 = v59;
                            v58 = v56->f0x4_f32;
                            goto L_b24;
                        }
                    }
                    v58 = *(float_u *)(v61 + 4);
                    v48 = v59;
                }
            L_b24:
                if (v58 >= 0.0f) {
                    v62 = *(uint32_u *)&local_20d8[8192];
                    if (__builtin_expect(!!(v62 == 256), 0)) {
                        *(ptr_u *)local_2138 = local_20d8;
                        *(uint32_u *)&local_2138[8] = 256;
                        ((fn_t)*(uint64_u *)&local_20f8[24])(local_20f8, local_2138, v48);
                        v63 = 0;
                    } else {
                        v63 = v62;
                    }
                    *(uint32_u *)&local_20d8[8192] = v63 + 1;
                    v64 = (uint64_t)local_20d8 + ((int64_t)(int32_t)v63 << 5);
                    *(uint64_u *)v64 = v50 + v57;
                    *(uint32_u *)(v64 + 8) = (uint32_t)(v52 >> 32);
                    *(uint32_u *)((void *)(v64 + 8) + 4) = v52;
                    if (__builtin_expect(!!(v54 != 0), 0)) {
                        v51 = v51 ^ 0x80000000;
                    }
                    *(uint32_u *)(v64 + 16) = v51;
                    *(float_u *)(v64 + 20) = v58;
                    *(uint64_u *)(v64 + 24) = v53;
                }
                sub_1408254f0(local_2128);
                v65 = *(uint32_u *)&local_2128[8];
                if (v65 < *(int32_u *)&local_2128[16]) break;
                v44 = *(ptr_u *)local_2128;
                v66 = v44->f0x1c_32 & 0x7fffffff;
                if (v65 >= v66) break;
                v47 = v65;
                v48 = (uint32_t)v66;
            }
        }
    }
    v67 = *(uint32_u *)&local_20d8[8192];
    if (v67 >= 1) {
        *(ptr_u *)local_2128 = local_20d8;
        *(uint32_u *)&local_2128[8] = v67;
        ((fn_t)*(uint64_u *)&local_20f8[24])(local_20f8, local_2128);
    }
    return;
}

void sub_144816e70(void *a1, uint64_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8)
{
    struct s_144816e70_32 *v1;
    uint128_t v2, v3;
    uint8_t v4, v12, v14, v29, v54;
    float v5, v7, v8, v11, v33, v58;
    double v6;
    struct s_144816e70_33 *v9;
    bool v10;
    struct s_144816e70_34 *v13;
    int32_t v15, v17, v18, v22, v26, v30, v34, v37, v42, v43, v47, v51, v55, v59, v62;
    int32_t v16, v20, v21, v40, v41, v45, v46, v65, v66, v67;
    struct s_144816e70_37 *v19;
    uint64_t v23, v24, v25, v27, v28, v32, v35, v38, v39, v48, v49, v50, v52, v53, v57, v60, v63, v64;
    struct s_144816e70_38 *v31;
    void *v36, *v61;
    struct s_144816e70_35 *v44;
    struct s_144816e70_36 *v56;
    uint32_t local_2140;
    uint32_t local_213c;
    uint8_t local_2138[12];
    uint8_t local_2128[44];
    uint8_t local_20f8[32];
    uint8_t local_20d8[8248];

    __chkstk();
    v1 = (struct s_144816e70_32 *)VCALL(a1, 37)(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint128_t)as_u64(1.0 / (double)as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)));
    v3 = v_fmul64x2(v_fconvert32to64x2((uint64_t)v_shuffle32x4(a4, a3, 0, 4, 2, 3)), v_shuffle64x2(v2, v2, 0, 0));
    v4 = movemask64x2(v_fcmp_olt64x2(v3, 0));
    if ((v4 & 2) != 0) {
        v5 = 0.0f;
    } else {
        v6 = f64_min_x86(1.0, as_f64((uint64_t)v_shuffle64x2(v3, v3, 1, 2)));
        v5 = (float)v6;
    }
    v7 = as_f32(a5);
    if ((v4 & 1) != 0) {
        v8 = 0.0f;
    } else {
        v8 = (float)f64_min_x86(1.0, as_f64((uint64_t)v3));
    }
    v9 = (struct s_144816e70_33 *)v1->f0x40_64;
    v10 = v7 >= 0.0f;
    if ((v9->f0x1c_32 & 0x7fffffff) == 0) {
        return;
    }
    v11 = v8 - v5;
    v12 = a7;
    v13 = (struct s_144816e70_34 *)a8;
    local_213c = as_u32(v5);
    local_2140 = as_u32(v8);
    if (__builtin_expect(!!(!(v11 > 0.0f)), 0)) {
        if (0.0f > v11) {
            if (!(v7 >= 0.0f)) {
                sub_144e9ec20(&local_213c, &local_2140);
                v14 = 1;
            } else if (((v12 ^ 1) | !(-0.5f > v11)) != 0) {
                local_2140 = as_u32(v5);
                v14 = 0;
            } else {
                v11 = v11 + 1.0f;
                v14 = 0;
            }
        } else {
            v14 = 0;
        }
    } else if (v10) {
        v14 = 0;
    } else if (((v12 ^ 1) | !(v11 > 0.5f)) != 0) {
        local_2140 = as_u32(v5);
        v14 = 0;
    } else {
        sub_144e9ec20(&local_213c, &local_2140);
        v11 = v11 + -1.0f;
        v14 = 1;
    }
    v15 = a6;
    *(v256_u *)local_20f8 = *(v256_u *)v13;
    v16 = v13->f0x2020_32;
    *(uint32_u *)&local_20d8[8192] = v16;
    if (v16 != 0) {
        memcpy(local_20d8, (void *)v13 + 32, (int64_t)v16 << 5);
    }
    *(uint128_u *)&local_20d8[8200] = *(uint128_u *)((void *)v13 + 8232);
    *(uint8_t *)&local_20d8[8216] = v10;
    *(float_u *)&local_20d8[8220] = v11;
    *(float_u *)&local_20d8[8224] = v8;
    *(uint32_u *)&local_20d8[8228] = v15;
    *(uint32_u *)&local_20d8[8232] = 0x3f800000;
    *(uint8_t *)&local_20d8[8236] = v12;
    *(ptr_u *)&local_20d8[8240] = v1;
    if (v14 == 0) {
        v18 = local_213c;
        v17 = local_2140;
        *(ptr_u *)local_2128 = v9;
        *(uint64_u *)&local_2128[8] = 0xffffffff;
        *(uint64_u *)&local_2128[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_2128[24] = 0;
        *(uint32_u *)&local_2128[32] = v18;
        *(uint32_u *)&local_2128[36] = v17;
        *(uint32_u *)&local_2128[40] = 0;
        sub_144dd6e40(local_2128);
        v19 = *(ptr_u *)local_2128;
        v20 = *(uint32_u *)&local_2128[8];
        v21 = v19->f0x1c_32 & 0x7fffffff;
        if (((v20 >= v21) | (v20 < *(int32_u *)&local_2128[16])) == 0) {
            v22 = v20;
            v23 = (uint32_t)v21;
            for (;;) {
                v24 = v19->f0x20_64;
                if (v24 == 1 || v24 == 0xffffffffffffffe0 - (uint64_t)v19) break;
                v25 = v24 + (uint64_t)&v19->f0x20_64;
                v26 = *(uint32_u *)&local_20d8[8228];
                v27 = *(uint64_u *)&local_20d8[8220];
                v28 = *(uint64_u *)&local_20d8[8240];
                v29 = *(uint8_t *)&local_20d8[8236];
                v30 = *(uint32_u *)&local_20d8[8208];
                v31 = *(ptr_u *)&local_20d8[8200];
                v32 = (uint64_t)(uint32_t)((int32_t)(v22 + *(uint32_u *)&local_2128[12]) % (int32_t)v23) * 80;
                if (v30 < 2) {
                    v33 = v31->f0x4_f32;
                } else {
                    v34 = *(uint32_u *)(v32 + v25 + 64);
                    v35 = 1;
                    for (;;) {
                        v36 = (void *)v31 + (v35 << 3);
                        if (v34 == *(uint32_u *)v36) break;
                        v35 = v35 + 1;
                        if (v30 == v35) {
                            v23 = v34;
                            v33 = v31->f0x4_f32;
                            goto L_b43;
                        }
                    }
                    v33 = *(float_u *)(v36 + 4);
                    v23 = v34;
                }
            L_b43:
                if (__builtin_expect(!!(v33 >= 0.0f), 1)) {
                    v37 = *(uint32_u *)&local_20d8[8192];
                    if (__builtin_expect(!!(v37 == 256), 0)) {
                        *(ptr_u *)local_2138 = local_20d8;
                        *(uint32_u *)&local_2138[8] = 256;
                        ((fn_t)*(uint64_u *)&local_20f8[24])(local_20f8, local_2138, v23);
                        v38 = 0;
                    } else {
                        v38 = v37;
                    }
                    *(uint32_u *)&local_20d8[8192] = v38 + 1;
                    v39 = (uint64_t)local_20d8 + ((int64_t)(int32_t)v38 << 5);
                    *(uint64_u *)v39 = v25 + v32;
                    *(uint32_u *)(v39 + 8) = (uint32_t)(v27 >> 32);
                    *(uint32_u *)((void *)(v39 + 8) + 4) = v27;
                    if (__builtin_expect(!!(v29 != 0), 0)) {
                        v26 = v26 ^ 0x80000000;
                    }
                    *(uint32_u *)(v39 + 16) = v26;
                    *(float_u *)(v39 + 20) = v33;
                    *(uint64_u *)(v39 + 24) = v28;
                }
                sub_14549f490(local_2128);
                v40 = *(uint32_u *)&local_2128[8];
                if (v40 < *(int32_u *)&local_2128[16]) break;
                v19 = *(ptr_u *)local_2128;
                v41 = v19->f0x1c_32 & 0x7fffffff;
                if (v40 >= v41) break;
                v22 = v40;
                v23 = (uint32_t)v41;
            }
        }
    } else {
        v42 = local_2140;
        v43 = local_213c;
        *(ptr_u *)local_2128 = v9;
        *(uint64_u *)&local_2128[8] = 0xffffffff;
        *(uint64_u *)&local_2128[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_2128[24] = 0;
        *(uint32_u *)&local_2128[32] = v43;
        *(uint32_u *)&local_2128[36] = v42;
        *(uint32_u *)&local_2128[40] = 0;
        sub_144dd6e40(local_2128);
        v44 = *(ptr_u *)local_2128;
        v45 = *(uint32_u *)&local_2128[8];
        v46 = v44->f0x1c_32 & 0x7fffffff;
        if (((v45 >= v46) | (v45 < *(int32_u *)&local_2128[16])) == 0) {
            v47 = v45;
            v48 = (uint32_t)v46;
            for (;;) {
                v49 = v44->f0x20_64;
                if (v49 == 1 || v49 == 0xffffffffffffffe0 - (uint64_t)v44) break;
                v50 = v49 + (uint64_t)&v44->f0x20_64;
                v51 = *(uint32_u *)&local_20d8[8228];
                v52 = *(uint64_u *)&local_20d8[8220];
                v53 = *(uint64_u *)&local_20d8[8240];
                v54 = *(uint8_t *)&local_20d8[8236];
                v55 = *(uint32_u *)&local_20d8[8208];
                v56 = *(ptr_u *)&local_20d8[8200];
                v57 = (uint64_t)(uint32_t)((int32_t)(v47 + *(uint32_u *)&local_2128[12]) % (int32_t)v48) * 80;
                if (v55 < 2) {
                    v58 = v56->f0x4_f32;
                } else {
                    v59 = *(uint32_u *)(v57 + v50 + 64);
                    v60 = 1;
                    for (;;) {
                        v61 = (void *)v56 + (v60 << 3);
                        if (v59 == *(uint32_u *)v61) break;
                        v60 = v60 + 1;
                        if (v55 == v60) {
                            v48 = v59;
                            v58 = v56->f0x4_f32;
                            goto L_b24;
                        }
                    }
                    v58 = *(float_u *)(v61 + 4);
                    v48 = v59;
                }
            L_b24:
                if (v58 >= 0.0f) {
                    v62 = *(uint32_u *)&local_20d8[8192];
                    if (__builtin_expect(!!(v62 == 256), 0)) {
                        *(ptr_u *)local_2138 = local_20d8;
                        *(uint32_u *)&local_2138[8] = 256;
                        ((fn_t)*(uint64_u *)&local_20f8[24])(local_20f8, local_2138, v48);
                        v63 = 0;
                    } else {
                        v63 = v62;
                    }
                    *(uint32_u *)&local_20d8[8192] = v63 + 1;
                    v64 = (uint64_t)local_20d8 + ((int64_t)(int32_t)v63 << 5);
                    *(uint64_u *)v64 = v50 + v57;
                    *(uint32_u *)(v64 + 8) = (uint32_t)(v52 >> 32);
                    *(uint32_u *)((void *)(v64 + 8) + 4) = v52;
                    if (__builtin_expect(!!(v54 != 0), 0)) {
                        v51 = v51 ^ 0x80000000;
                    }
                    *(uint32_u *)(v64 + 16) = v51;
                    *(float_u *)(v64 + 20) = v58;
                    *(uint64_u *)(v64 + 24) = v53;
                }
                sub_14549f490(local_2128);
                v65 = *(uint32_u *)&local_2128[8];
                if (v65 < *(int32_u *)&local_2128[16]) break;
                v44 = *(ptr_u *)local_2128;
                v66 = v44->f0x1c_32 & 0x7fffffff;
                if (v65 >= v66) break;
                v47 = v65;
                v48 = (uint32_t)v66;
            }
        }
    }
    v67 = *(uint32_u *)&local_20d8[8192];
    if (v67 >= 1) {
        *(ptr_u *)local_2128 = local_20d8;
        *(uint32_u *)&local_2128[8] = v67;
        ((fn_t)*(uint64_u *)&local_20f8[24])(local_20f8, local_2128);
    }
    return;
}
