#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1414f4cb0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/peds/peds_140dc2d50.h"

int32_t sub_1414f4cb0(uint32_t a1, struct s_1414f4cc0_1 *a2)
{
    return sub_1414f4cc0(a1, a2);
}

int32_t sub_1414f4cc0(uint32_t a1, struct s_1414f4cc0_1 *a2)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    struct s_1414f4cc0_32 *v1;
    struct s_1414f4cc0_33 *v2;
    uint8_t v3;
    bool v4;
    uint32_t v5, v6, v7, v8, v9, v10, v36, v38, v45, v53, v60;
    v256_t v11, v13, v14, v22, v23, v24, v25, v26, v27, v29, v30;
    uint64_t v12, v19, v33, v34, v35, v37, v42, v46, v47, v48, v57, v61, v62, v63;
    uint128_t v15, v16, v17, v18, v20, v21, v28;
    float v31, v32, v41, v56;
    void *v39, *v40, *v43, *v49, *v50, *v51, *v52, *v54, *v55, *v58, *v64, *v65, *v66, *v67;
    struct s_1414f4cc0_35 *v44;
    struct s_1414f4cc0_34 *v59;
    uint8_t local_168[256];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbp;
    local_28 = rbx;
    local_38 = xmm9;
    local_48 = xmm8;
    local_58 = xmm7;
    local_68 = xmm6;
    if (a1 == 0) {
        return 19;
    }
    v1 = *(ptr_u *)&g_1491f9038;
    if (v1->f0x28_32 == a1) {
        v2 = (void *)v1 + 32;
    } else if (v1->f0x45d8_32 == a1) {
        v2 = (void *)v1 + 0x45d0;
    } else if (v1->f0x8b88_32 == a1) {
        v2 = (void *)v1 + 0x8b80;
    } else if (v1->f0xd138_32 == a1) {
        v2 = (void *)v1 + 0xd130;
    } else if (v1->f0x116e8_32 == a1) {
        v2 = (void *)v1 + 0x116e0;
    } else if (v1->f0x15c98_32 == a1) {
        v2 = (void *)v1 + 0x15c90;
    } else if (v1->f0x1a248_32 == a1) {
        v2 = (void *)v1 + 0x1a240;
    } else if (v1->f0x1e7f8_32 == a1) {
        v2 = (void *)v1 + 0x1e7f0;
    } else if (v1->f0x22da8_32 == a1) {
        v2 = (void *)v1 + 0x22da0;
    } else if (v1->f0x27358_32 == a1) {
        v2 = (void *)v1 + 0x27350;
    } else if (v1->f0x2b908_32 == a1) {
        v2 = (void *)v1 + 0x2b900;
    } else if (v1->f0x2feb8_32 == a1) {
        v2 = (void *)v1 + 0x2feb0;
    } else if (v1->f0x34468_32 == a1) {
        v2 = (void *)v1 + 0x34460;
    } else if (v1->f0x38a18_32 == a1) {
        v2 = (void *)v1 + 0x38a10;
    } else if (v1->f0x3cfc8_32 == a1) {
        v2 = (void *)v1 + 0x3cfc0;
    } else if (v1->f0x41578_32 == a1) {
        v2 = (void *)v1 + 0x41570;
    } else if (v1->f0x45b28_32 == a1) {
        v2 = (void *)v1 + 0x45b20;
    } else if (v1->f0x4a0d8_32 == a1) {
        v2 = (void *)v1 + 0x4a0d0;
    } else if (v1->f0x4e688_32 == a1) {
        v2 = (void *)v1 + 0x4e680;
    } else if (v1->f0x52c38_32 == a1) {
        v2 = (void *)v1 + 0x52c30;
    } else if (v1->f0x571e8_32 == a1) {
        v2 = (void *)v1 + 0x571e0;
    } else if (v1->f0x5b798_32 == a1) {
        v2 = (void *)v1 + 0x5b790;
    } else if (v1->f0x5fd48_32 == a1) {
        v2 = (void *)v1 + 0x5fd40;
    } else {
        if (__builtin_expect(!!(v1->f0x642f8_32 != a1), 1)) {
            return 19;
        }
        v2 = (void *)v1 + 0x642f0;
    }
    v3 = atomic_cas8((uint64_t)&v2->f0xcd_8, 5, 6);
    v4 = v3 == 5;
    if (__builtin_expect(!!((uint8_t)((uint8_t)(v4 ? 5 : (uint64_t)v3) - 5) > 1), 1)) {
        v5 = 21;
    } else {
        v6 = v2->f0x18_32;
        if (v2->f0xfc_32 == 11 && v6 == 0) {
            v7 = v2->f0x9d0_32;
            v8 = a2->f0x900_32;
            v9 = v7 < 64 ? v7 : 64;
            v10 = v8 == 0 ? v9 : (v8 < v9 ? v8 : v9);
            a2->f0x900_32 = v10;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                if (a2->f0x90f_8 == 1) {
                    v11 = concat256_128(ymm5h, xmm5);
                    v12 = ((uint64_t)v10 + 7) >> 3 << 5;
                    v13 = zext256_64((uint64_t)v10 - 1);
                    v14 = xor256(v_shuffle64x4(v13, v13, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v15 = u128(0x1, 0x0);
                    v16 = u128(0x3, 0x2);
                    v17 = u128(0x5, 0x4);
                    v18 = u128(0x7, 0x6);
                    v19 = 0;
                    v20 = u128(0x300000002, 0x100000000);
                    v21 = u128(0x700000006, 0x500000004);
                    do {
                        v22 = concat256_128(v16, v15);
                        v23 = concat256_128(v18, v17);
                        v24 = v_add64x4(v22, v256(0x8, 0x8, 0x8, 0x8));
                        v25 = v_add64x4(v23, v256(0x8, 0x8, 0x8, 0x8));
                        v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
                        v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v_eq32x8(v11, v11));
                        v28 = ((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27));
                        v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   local_168,   v19,   v20,   trunc128_256(v29),   v21,   extract128_256(v29, 128));
                        v30 = v_add32x8(concat256_128(v21, v20), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                        v19 = v19 + 32;
                        v15 = trunc128_256(v24);
                        v16 = extract128_256(v24, 128);
                        v17 = trunc128_256(v25);
                        v18 = extract128_256(v25, 128);
                        v20 = trunc128_256(v30);
                        v21 = extract128_256(v30, 128);
                    } while (v12 != v19);
                    v31 = (float)(int32_t)v9;
                    v32 = v31 * 3.0517578e-5f;
                    v33 = *(uint64_u *)&g_146df5b88;
                    v34 = 0;
                    do {
                        v35 = (uint64_t)local_168 + (v34 << 2);
                        v36 = *(uint32_u *)v35;
                        v33 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
                        v37 = (uint64_t)local_168 + ((uint64_t)f32_to_i32_trunc(v32 * (float)(int32_t)((uint32_t)v33 & 0x7fff)) << 2);
                        *(uint32_u *)v35 = *(uint32_u *)v37;
                        v34 = v34 + 1;
                        *(uint32_u *)v37 = v36;
                    } while (v10 != v34);
                    *(uint64_u *)&g_146df5b88 = v33;
                    v38 = v9 - 1;
                    v39 = (void *)v2 + 464;
                    v40 = (void *)v2 + 1232;
                    v41 = f32_max_x86(1.0f, v31 / (float)(int32_t)v10);
                    v42 = 0;
                    v43 = (void *)a2 + 8;
                    v44 = (void *)a2 + 1024;
                    do {
                        v45 = f32_to_i64_trunc(v41 * (float)(int64_t)(uint64_t)(uint32_t)v42);
                        v46 = *(uint32_u *)(local_168 + ((uint64_t)(v45 >= v38 ? v38 : v45) << 2));
                        v47 = v46 << 2;
                        v48 = v47 + (v46 << 3);
                        v49 = v39 + v48;
                        *(uint32_u *)(v43 - 8) = *(uint32_u *)v49;
                        *(uint32_u *)(v43 - 4) = *(uint32_u *)(v49 + 4);
                        *(uint32_u *)v43 = *(uint32_u *)(v49 + 8);
                        v50 = v40 + v48;
                        v44->f0x8_32 = *(uint32_u *)(v50 + 8);
                        v44->f0x0_64 = *(uint64_u *)v50;
                        v51 = (void *)v2 + v47;
                        v52 = (void *)a2 + (v42 << 2);
                        *(uint32_u *)(v52 + 2048) = *(uint32_u *)(v51 + 2256);
                        *(uint32_u *)(v52 + 1792) = *(uint32_u *)(v51 + 2000);
                        v42 = v42 + 1;
                        v43 = v43 + 16;
                        v44 = (void *)v44 + 12;
                    } while (v42 < a2->f0x900_32);
                } else {
                    v53 = v9 - 1;
                    v54 = (void *)v2 + 1232;
                    v55 = (void *)v2 + 464;
                    v56 = f32_max_x86(1.0f, (float)(int32_t)v9 / (float)(int32_t)v10);
                    v57 = 0;
                    v58 = (void *)a2 + 8;
                    v59 = (void *)a2 + 1024;
                    do {
                        v60 = f32_to_i64_trunc(v56 * (float)(int64_t)(uint64_t)(uint32_t)v57);
                        v61 = v60 >= v53 ? v53 : v60;
                        v62 = v61 << 2;
                        v63 = v62 + (v61 << 3);
                        v64 = v55 + v63;
                        *(uint32_u *)(v58 - 8) = *(uint32_u *)v64;
                        *(uint32_u *)(v58 - 4) = *(uint32_u *)(v64 + 4);
                        *(uint32_u *)v58 = *(uint32_u *)(v64 + 8);
                        v65 = v54 + v63;
                        v59->f0x8_32 = *(uint32_u *)(v65 + 8);
                        v59->f0x0_64 = *(uint64_u *)v65;
                        v66 = (void *)v2 + v62;
                        v67 = (void *)a2 + (v57 << 2);
                        *(uint32_u *)(v67 + 2048) = *(uint32_u *)(v66 + 2256);
                        *(uint32_u *)(v67 + 1792) = *(uint32_u *)(v66 + 2000);
                        v57 = v57 + 1;
                        v58 = v58 + 16;
                        v59 = (void *)v59 + 12;
                    } while (v57 < a2->f0x900_32);
                }
            }
            a2->f0x904_32 = v2->f0x9d4_32;
            a2->f0x908_f32 = f32_sqrt(v2->f0x9d8_f32);
            a2->f0x90d_8 = v2->f0x15d_8 & 1;
            a2->f0x90e_8 = (uint8_t)(v2->f0x15c_32 >> 9) & 1;
            a2->f0x90c_8 = v2->f0x9dc_8;
        }
        v2->f0x8_32 = 0;
        v2->f0xcd_8 = 0;
        v2->f0xce_8 = 0;
        v2->f0xb8_64 = 0x1ffff0001ffff;
        v5 = v6;
    }
    return v5;
}
