#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14134b940.h"
#include "americas/src/sub_story/game/frontend/frontend_140da57b0.h"
#include "americas/src/sub_story/game/task/ai_140fea440.h"
#include "americas/src/sub_story/game/control/control_14548f9b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_14134b940(void *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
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
    uint128_t xmm5;
    uint128_t ymm5h;
    void *v1, *v8, *v43;
    struct s_14134b940_32 *v2;
    int32_t v3, v9, v11, v12, v19;
    uint64_t v4, v5, v7, v15, v18, v20, v22, v29, v44, v45;
    uint8_t v6, v13, v42;
    uint32_t v10, v14, v16, v17;
    v256_t v21, v23, v24, v32, v33, v34, v35, v36, v37, v39, v40;
    uint128_t v25, v26, v27, v28, v30, v31, v38;
    struct s_14134b940_33 *v41;
    uint8_t local_b8[32];
    uint8_t local_98[16];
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
    v1 = (void *)a7;
    v2 = (struct s_14134b940_32 *)a5;
    *(ptr_u *)&local_b8[24] = a3;
    v3 = *(uint32_u *)v1;
    if (v3 < 1) {
        v4 = (uint64_t)local_98;
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v8 = (void *)a6;
        v7 = 0;
        v9 = v3;
        for (;;) {
            v10 = a4 - (uint32_t)v7;
            v11 = (int32_t)v10 >> 3;
            v12 = v9 < v11 ? v9 : v11;
            if (v10 < 8) break;
            v13 = v2->f0x10_8;
            if (v13 == 255) {
                v14 = 0;
            } else {
                v15 = v2->f0x8_64 + (uint64_t)v13 * 40;
                v14 = (int32_t)((uint32_t)((*(uint32_u *)(v15 + 20) * (uint64_t)*(uint32_u *)(v15 + 4)) >> 2) + 7) >> 3;
            }
            v16 = *(uint32_u *)v8;
            v17 = v16 + v12;
            *(uint128_t *)local_b8 = *(uint128_t *)a8;
            v18 = sub_140da57b0(a2, *(uint64_u *)&local_b8[24], (uint32_t)v7, a5, v16, v14 < v17 ? v14 : v17, local_b8);
            v2 = (struct s_14134b940_32 *)a5;
            *(uint32_u *)v1 = *(uint32_u *)v1 - v12;
            *(uint32_u *)v8 = *(uint32_u *)v8 + v12;
            v7 = (uint32_t)v18;
            v19 = *(uint32_u *)v1;
            if (v19 <= 0) {
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
                break;
            }
            v9 = v19;
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        }
        v5 = (int32_t)v7;
        v20 = ((v5 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v4 = (uint64_t)local_b8 - v20;
        if ((int32_t)v7 < 1) {
            v6 = 0;
        } else {
            v21 = concat256_128(ymm5h, xmm5);
            v22 = (uint64_t)((uint32_t)(v7 + 7) >> 3) << 5;
            v23 = zext256_64((uint64_t)(uint32_t)v7 - 1);
            v24 = xor256(v_shuffle64x4(v23, v23, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v25 = u128(0x1, 0x0);
            v26 = u128(0x3, 0x2);
            v27 = u128(0x5, 0x4);
            v28 = u128(0x7, 0x6);
            v29 = 0;
            v30 = u128(0x300000002, 0x100000000);
            v31 = u128(0x700000006, 0x500000004);
            do {
                v32 = concat256_128(v26, v25);
                v33 = concat256_128(v28, v27);
                v34 = v_add64x4(v32, v256(0x8, 0x8, 0x8, 0x8));
                v35 = v_add64x4(v33, v256(0x8, 0x8, 0x8, 0x8));
                v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)), v_truncsats32to16x8(v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
                v37 = xor256(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v_eq32x8(v21, v21));
                v38 = ((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37));
                v39 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v38, v38, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v29,   v4,   v30,   trunc128_256(v39),   v31,   extract128_256(v39, 128));
                v40 = v_add32x8(concat256_128(v31, v30), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v29 = v29 + 32;
                v25 = trunc128_256(v34);
                v26 = extract128_256(v34, 128);
                v27 = trunc128_256(v35);
                v28 = extract128_256(v35, 128);
                v30 = trunc128_256(v40);
                v31 = extract128_256(v40, 128);
            } while (v22 != v29);
            v6 = 1;
        }
    }
    sub_14548f9b0(v4, v4 + (v5 << 2), v5, *(uint64_u *)&local_b8[24]);
    v41 = (struct s_14134b940_33 *)a5;
    v42 = v41->f0x10_8;
    if (v42 == 255) {
        v43 = NULL;
    } else {
        v43 = *(ptr_u *)(v41->f0x8_64 + (uint64_t)v42 * 40 + 8);
    }
    if (v6 != 0) {
        v44 = 0;
        do {
            v45 = v44 << 2;
            *(uint32_u *)(a1 + v45) = *(uint32_u *)(v43 + ((uint64_t)*(uint32_u *)(a2 + ((uint64_t)*(uint32_u *)(v4 + v45) << 2)) << 2));
            v44 = v44 + 1;
        } while ((uint32_t)v7 != v44);
    }
    return v7;
}
