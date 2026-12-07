#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eee040.h"

void sub_143eee040(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v25, v26, v30, v31, v32, v34, v35;
    uint64_t v2, v4, v5, v6, v10, v27, v29, v33, v36, v37, v38, v54;
    v256_t v3, v7, v11, v12, v13, v14, v16, v19, v20, v21, v28, v41, v42, v43, v44, v45, v47, v52, v53,
        v55;
    uint128_t v8, v9, v15, v17, v18, v22, v23, v24, v39, v40, v46, v48, v49, v50, v51, v56, v57;
    uint8_t local_a8[52];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r12;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbp;
    local_38 = rbx;
    local_48 = xmm8;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a6;
    if (v1 == 0) {
        *(uint16_u *)a1 = *(uint16_u *)a2;
    } else {
        v2 = a5;
        v3 = concat256_128(ymm4h, xmm4);
        v4 = (uint64_t)v1 + 0x3fffffffffffffff;
        v5 = v4 & 0x3fffffffffffffff;
        v6 = v5 - ((uint32_t)v4 & 7) + 8;
        v7 = or256(v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = u128(0x100000001, 0x100000001);
        v9 = u128(0x100000001, 0x100000001);
        v10 = 0;
        do {
            v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
            v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
            v13 = v_shuffle64x4(v12, v12, 0, 2, 1, 3);
            v14 = xor256(v13, v_eq32x8(v3, v3));
            v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
            v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v10,   a3,   trunc128_256(v16),   extract128_256(v16, 128),   &v17,   &v18);
            v10 = v10 + 8;
            v19 = concat256_128(v9, v8);
            v20 = v_mul32x8(concat256_128(v17, v18), v19);
            v8 = trunc128_256(v20);
            v9 = extract128_256(v20, 128);
        } while (v6 != v10);
        *(uint32_u *)&local_a8[48] = 0;
        *(uint32_u *)&local_a8[16] = 0;
        v21 = v_select32x8(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v19, v20);
        v22 = v_mul32x4(trunc128_256(v21), extract128_256(v21, 128));
        v23 = v_mul32x4(v22, v_shuffle32x4(v22, v22, 2, 3, 2, 3));
        v24 = v_shuffle32x4(v23, v23, 1, 1, 1, 1);
        v25 = v_mul32x4(v23, v24);
        *(uint128_t *)&local_a8[32] = 0;
        *(uint128_t *)local_a8 = 0;
        if (v25 == 0) {
            return;
        }
        v26 = v1 - 1;
        v27 = ((uint64_t)v1 + 7) & 0xfffffffffffffff8;
        v28 = zext256_64((uint64_t)v1 - 1);
        v29 = 0;
        do {
            v30 = v26;
            v31 = v29;
            do {
                v32 = v30 - 1;
                v33 = (uint64_t)v30 << 2;
                v34 = *(uint32_u *)(a3 + v33);
                v35 = v31 / v34;
                *(uint32_u *)(local_a8 + v33 + 32) = v31 % v34;
                v30 = v32;
                v31 = v35;
            } while (v30 < v1);
            v36 = 0;
            do {
                v37 = v36 << 2;
                *(uint32_u *)(local_a8 + v37) = *(uint32_u *)(local_a8 + ((uint64_t)*(uint32_u *)(a4 + v37) << 2) + 32);
                v36 = v36 + 1;
            } while (v1 != v36);
            v38 = 0;
            v39 = 0;
            v40 = 0;
            do {
                v41 = xor256(v_shuffle64x4(v28, v28, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v42 = v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0);
                v43 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v41)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v41)));
                v44 = v_shuffle64x4(v43, v43, 0, 2, 1, 3);
                v45 = xor256(v44, v_eq32x8(zext256_128(v24), zext256_128(v24)));
                v46 = ((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45));
                v47 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v46, v46, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=read",   v38,   v2,   trunc128_256(v47),   extract128_256(v47, 128),   &v48,   &v49);
                __unknown("unlifted vpmaskmovd mem=read",   v38,   local_a8,   trunc128_256(v47),   extract128_256(v47, 128),   &v50,   &v51);
                v38 = v38 + 8;
                v52 = concat256_128(v40, v39);
                v53 = v_add32x8(v_mul32x8(concat256_128(v50, v51), concat256_128(v48, v49)), v52);
                v39 = trunc128_256(v53);
                v40 = extract128_256(v53, 128);
            } while (v27 != v38);
            v54 = v29 + 1;
            v55 = v_select32x8(v_shuffle64x4(v44, v44, 0, 2, 1, 3), v52, v53);
            v56 = v_add32x4(v_shuffle32x4(extract128_256(v55, 128), trunc128_256(v55), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v55, 128), trunc128_256(v55), 1, 3, 5, 7));
            v57 = v_add32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            *(uint16_u *)(a1 + ((uint64_t)(uint32_t)v_add32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)) << 1)) = *(uint16_u *)(a2 + (v29 << 1));
            v29 = v54;
        } while (v29 != v25);
    }
    return;
}
