#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141285630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_140880ac0.h"
#include "americas/src/sub_story/game/peds/peds_1408e08a0.h"
#include "americas/src/sub_story/game/peds/peds_1408e0960.h"
#include "americas/src/sub_story/game/peds/peds_143ab9d00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141285630(struct s_143aba870_2 *a1, struct s_141285630_1 *a2, struct s_141285630_2 *a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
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
    uint32_t v1, v23, v28, v35, v38, v45;
    bool v2;
    v256_t v3, v5, v6, v14, v15, v16, v17, v18, v19, v21, v22;
    uint64_t v4, v11, v25, v26, v30, v32, v33, v34, v37, v41, v42, v43, v46;
    uint128_t v7, v8, v9, v10, v12, v13, v20;
    struct s_1408e08a0_0 *v24, *v27, *v29, *v31, *v44;
    struct s_1408e0960_1 *v36;
    struct s_1408e0960_1 *v39;
    struct s_1408e08a0_0 *v40;
    uint8_t local_4e8[100];
    uint8_t local_484[1020];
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = a2->f0x4_32;
    *(uint32_u *)&local_4e8[92] = 255;
    v2 = v1 == 0;
    if (!v2) {
        v3 = concat256_128(ymm5h, xmm5);
        v4 = ((uint64_t)v1 + 7) >> 3 << 5;
        v5 = zext256_64((uint64_t)v1 - 1);
        v6 = xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v7 = u128(0x1, 0x0);
        v8 = u128(0x3, 0x2);
        v9 = u128(0x5, 0x4);
        v10 = u128(0x7, 0x6);
        v11 = 0;
        v12 = u128(0x300000002, 0x100000000);
        v13 = u128(0x700000006, 0x500000004);
        do {
            v14 = concat256_128(v8, v7);
            v15 = concat256_128(v10, v9);
            v16 = v_add64x4(v14, v256(0x8, 0x8, 0x8, 0x8));
            v17 = v_add64x4(v15, v256(0x8, 0x8, 0x8, 0x8));
            v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)), v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v6)));
            v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v_eq32x8(v3, v3));
            v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
            v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   local_484,   v11,   v12,   trunc128_256(v21),   v13,   extract128_256(v21, 128));
            v22 = v_add32x8(concat256_128(v13, v12), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v11 = v11 + 32;
            v7 = trunc128_256(v16);
            v8 = extract128_256(v16, 128);
            v9 = trunc128_256(v17);
            v10 = extract128_256(v17, 128);
            v12 = trunc128_256(v22);
            v13 = extract128_256(v22, 128);
        } while (v4 != v11);
    }
    *(uint32_u *)&local_4e8[96] = v1;
    sub_143aba790(local_484, v1, a1);
    v23 = a3->f0x4_32;
    if (v23 != 0) {
        v24 = (struct s_1408e08a0_0 *)a3->f0x8_64;
        v25 = ((uint64_t)v23 << 6) + ((uint64_t)v23 << 7);
        v26 = 0;
        do {
            *(uint64_u *)((void *)v24 + v26 + 128) = 5;
            v26 = v26 + 192;
        } while (v25 != v26);
    }
    a3->f0x4_32 = 0;
    if (a3->f0x0_32 < v1) {
        v27 = (struct s_1408e08a0_0 *)sub_144d9c140(16, ((uint64_t)v1 << 6) + ((uint64_t)v1 << 7));
        v28 = a3->f0x4_32;
        v29 = (struct s_1408e08a0_0 *)a3->f0x8_64;
        if (v28 != 0) {
            *(ptr_u *)&local_4e8[40] = v27;
            v30 = ((uint64_t)v28 << 6) + ((uint64_t)v28 << 7);
            v31 = v29;
            v32 = v30;
            do {
                if (v27 != NULL) {
                    sub_1408e08a0(v27, v31);
                }
                v27 = (void *)v27 + 192;
                v31 = (void *)v31 + 192;
                v32 = v32 - 192;
            } while (v32 != 0);
            v33 = 0;
            do {
                *(uint64_u *)((void *)v29 + v33 + 128) = 5;
                v33 = v33 + 192;
            } while (v30 != v33);
            v29 = (struct s_1408e08a0_0 *)a3->f0x8_64;
            v27 = *(ptr_u *)&local_4e8[40];
        }
        if (v29 != NULL) {
            sub_144d9c130(v29);
        }
        a3->f0x8_64 = (uint64_t)v27;
        a3->f0x0_32 = v1;
    }
    if (v2) {
        return;
    }
    v34 = 0;
    do {
        v35 = a3->f0x4_32;
        v36 = (struct s_1408e0960_1 *)((uint64_t)*(uint32_u *)(local_4e8 + (v34 << 2) + 100) * 192 + a2->f0x8_64);
        if (v35 == a3->f0x0_32) {
            *(ptr_u *)&local_4e8[64] = v36;
            v37 = (v35 < 2 ? 1 : v35 >> 1) + v35;
            *(uint64_u *)&local_4e8[56] = v37;
            *(uint64_u *)&local_4e8[48] = sub_144d9c140(16, (v37 << 6) + (v37 << 7));
            v38 = a3->f0x4_32;
            *(uint64_u *)&local_4e8[40] = a3->f0x8_64;
            if (v38 != 0) {
                v39 = *(ptr_u *)&local_4e8[40];
                v40 = *(ptr_u *)&local_4e8[48];
                v41 = ((uint64_t)v38 << 6) + ((uint64_t)v38 << 7);
                *(uint64_u *)&local_4e8[80] = v41;
                *(uint64_u *)&local_4e8[72] = v41;
                do {
                    if (v40 != NULL) {
                        sub_1408e08a0(v40, v39);
                    }
                    v42 = *(uint64_u *)&local_4e8[72];
                    *(uint64_u *)&local_4e8[72] = v42 - 192;
                    v40 = (void *)v40 + 192;
                    v39 = (void *)v39 + 192;
                } while (v42 != 192);
                v43 = 0;
                do {
                    *(uint64_u *)(*(uint64_u *)&local_4e8[40] + v43 + 128) = 5;
                    v43 = v43 + 192;
                } while (*(uint64_u *)&local_4e8[80] != v43);
                *(uint64_u *)&local_4e8[40] = a3->f0x8_64;
            }
            if (*(uint64_u *)&local_4e8[40] != 0) {
                sub_144d9c130(*(uint64_u *)&local_4e8[40]);
            }
            v44 = *(ptr_u *)&local_4e8[48];
            v45 = *(uint64_u *)&local_4e8[56];
            v36 = *(ptr_u *)&local_4e8[64];
            a3->f0x8_64 = (uint64_t)v44;
            a3->f0x0_32 = v45;
            v46 = a3->f0x4_32;
        } else {
            v46 = v35;
            v44 = (struct s_1408e08a0_0 *)a3->f0x8_64;
        }
        a3->f0x4_32 = v46 + 1;
        if (v44 != NULL) {
            sub_1408e08a0((void *)v44 + (uint64_t)(uint32_t)v46 * 192, v36);
        }
        v34 = v34 + 1;
    } while (v34 != v1);
    return;
}
