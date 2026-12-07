#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ae2030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_140d83790.h"
#include "americas/src/sub_story/game/stats/stats_144ae1ab0.h"
#include "americas/src/sub_story/game/peds/peds_144ae1ec0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144ae2030(struct s_144ae2030_0 *a1, struct s_144ae2030_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t ymm4h;
    int32_t v1, v23, v51;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v30, v37, v40, v44, v48;
    v256_t v12, v14, v15, v17, v18, v19, v21;
    uint128_t v20;
    int64_t v22;
    struct s_144ae2030_32 *v24;
    uint32_t v25, v26, v27, v28, v29, v31, v32, v33, v34, v36, v38, v41, v42, v43, v45, v46, v49, v52,
        v53;
    uint16_t v35, v39;
    uint8_t v47;
    bool v50;
    uint8_t local_78[16];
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
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a2->f0xa0_32;
    if (v1 == 0) {
        __chkstk();
        v2 = 0;
        v3 = (uint64_t)local_78;
        *(uint64_u *)&local_78[8] = 0;
    } else {
        v4 = (uint64_t)((int64_t)v1 * 100 + 74) / 75 - 1;
        v5 = (v4 >> 1) | v4;
        v6 = (v5 >> 2) | v5;
        v7 = (v6 >> 4) | v6;
        v8 = (v7 >> 8) | v7;
        v9 = (v8 >> 16) | v8;
        v2 = ((v9 >> 32) | v9) + 1;
        v10 = (uint32_t)v2;
        v11 = ((v10 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v3 = (uint64_t)local_78 - v11;
        if ((uint32_t)v2 != 0) {
            v12 = concat256_128(ymm4h, xmm4);
            v13 = (v10 + 7) & 0x1fffffff8;
            v14 = zext256_64(v10 - 1);
            v15 = xor256(v_shuffle64x4(v14, v14, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v16 = 0;
            do {
                v17 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
                v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15)));
                v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v_eq32x8(v12, v12));
                v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
                v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v16,   v3,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v21),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v21, 128));
                v16 = v16 + 8;
            } while (v13 != v16);
        }
        if ((int32_t)__clobbered_r10 < 1) {
            *(uint64_u *)&local_78[8] = 0;
        } else {
            *(uint64_u *)&local_78[8] = 0;
            v22 = 0;
            v23 = __clobbered_r10;
            do {
                v24 = *(ptr_u *)((void *)a2 + (v22 << 3));
                if (v24 == NULL) goto continue_b16;
                v25 = v24->f0x9c_32;
                v26 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
                v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
                v28 = (v27 >> 16) ^ v27;
                if ((uint32_t)v2 == 0) {
                    __trap("bp");
                }
                v29 = (uint32_t)v2 - 1;
                v30 = v3 + ((uint64_t)(v28 & v29) << 2);
                v31 = *(uint32_u *)v30;
                v32 = v31;
                while (v32 != v25) {
                    if ((~v32 & 0x1ffff) != 0) goto continue_144ae2237;
                    if (*(uint32_u *)&local_78[8] != (uint32_t)v2 * 75 / 100) {
                        v33 = *(uint64_u *)&local_78[8];
                        *(uint32_u *)v30 = v25;
                        *(uint64_u *)&local_78[8] = v33 + 1;
                        break;
                    }
                    __trap("bp");
                continue_144ae2237:
                    v30 = v3 + ((uint64_t)((uint32_t)((v30 - v3 + 4) >> 2) & v29) << 2);
                    v34 = *(uint32_u *)v30;
                    v32 = v34;
                }
                v23 = a2->f0xa0_32;
                v2 = (uint32_t)v2;
            continue_b16:
                v22 = v22 + 1;
            } while (v22 < v23);
        }
    }
    v35 = a1->f0x8_16;
    if (v35 != 0) {
        v36 = v2 - 1;
        v37 = v3 + 4;
        *(ptr_u *)local_78 = a1;
        v38 = 0;
        v39 = v35;
        do {
            v40 = a1->f0x0_64 + ((uint64_t)v38 << 4);
            v41 = *(uint32_u *)v40;
            if ((uint32_t)v2 != 0) {
                if ((v41 & 0x1ffff) != 0x1ffff) {
                    v42 = ((v41 >> 16) ^ v41) * 0x85ebca6b;
                    v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
                    v44 = ((v43 >> 16) ^ v43) & v36;
                    v45 = *(uint32_u *)(v3 + (v44 << 2));
                    v46 = v45 & 0x1ffff;
                    if (((v45 == v41) | (v46 == 0x1ffff)) != 0) {
                        v47 = v46 != 0x1ffff;
                    } else {
                        do {
                            v48 = v37 + (v44 << 2) - v3;
                            v44 = v36 & (uint32_t)(v48 >> 2);
                            v49 = *(uint32_u *)(v3 + (v44 << 2));
                            v50 = (v49 & 0x1ffff) != 0x1ffff;
                            v47 = v50;
                        } while (v49 != v41 && v50);
                    }
                    a1 = *(ptr_u *)local_78;
                    if (v47 != 0) goto continue_b29;
                }
            }
            sub_144ae1ec0(a1, v41, *(uint32_u *)(v40 + 4));
            v38 = v38 - 1;
            v39 = a1->f0x8_16;
        continue_b29:
            v51 = v38 + 1;
            v38 = v51;
        } while ((int32_t)v38 < v39);
    }
    v52 = *(uint64_u *)&local_78[8];
    for (;;) {
        if (v52 == 0) break;
        v53 = *(uint32_u *)v3;
        if ((~v53 & 0x1ffff) != 0) {
            *(uint32_u *)v3 = v53 | 0x1ffff;
            v52 = v52 - 1;
        }
        v3 = v3 + 4;
    }
    return;
}
