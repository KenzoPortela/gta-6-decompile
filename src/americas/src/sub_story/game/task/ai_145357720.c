#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145357720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145357720(struct s_144ef74d0_0 *a1, uint64_t a2, void *a3, uint128_t a4)
{
    int32_t v1, v37;
    uint64_t v2, v5, v7, v15, v17, v38;
    uint32_t v3, v4, v39, v40, v41;
    uint128_t v6, v10, v12, v13, v14, v16, v18, v19, v20, v24, v31, v32, v36;
    v256_t v8, v9, v11, v21, v22, v23, v25, v26, v27, v28, v29, v30, v33, v34, v35;
    uint8_t local_e8[48];
    uint8_t local_b0[24];

    *(uint32_u *)a3 = 0;
    *(ptr_u *)local_b0 = (void *)&g_1499aa910;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = __clobbered_xmm3;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_b0[8] = 0;
    }
    v1 = *(uint32_u *)&g_1499aa9c0;
    *(uint64_u *)&local_b0[16] = 0;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            v4 = v3 + 1;
            v5 = (uint64_t)local_e8 + ((uint64_t)(v3 >> 6) << 3) + 64;
            *(uint64_u *)v5 = *(uint64_u *)v5 | ((uint64_t)1 << ((uint8_t)v3 & 0x3f));
            v3 = v4;
        } while ((uint32_t)v1 != v3);
        v6 = v_eq32x4(a4, a4);
        v7 = (uint32_t)(v1 + 3) & 0xfffffffc;
        v8 = zext256_64((uint64_t)(uint32_t)v1 - 1);
        v9 = v_shuffle64x4(v8, v8, 0, 0, 0, 0);
        v10 = trunc128_256(v9) ^ u128(0x8000000000000000, 0x8000000000000000);
        v11 = xor256(v9, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v12 = 0;
        v13 = 0;
        v14 = u128(0x1, 0x0);
        v15 = 0;
        v16 = u128(0x3, 0x2);
        v17 = (uint64_t)&g_1499aa910;
        do {
            v18 = v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v10);
            if (((uint8_t)~(uint32_t)v18 & 1) == 0) {
                v19 = v18;
            } else {
                v19 = *(uint64_u *)(local_e8 + ((uint64_t)((uint32_t)v15 >> 6) << 3) + 64);
            }
            if (((uint8_t)((v_shuffle32x4(v18, v18, 2, 2, 2, 2) ^ v6) >> 32) & 1) == 0) {
                v20 = 0;
            } else {
                v21 = v_shuffle32x8(zext256_128(v19), zext256_128(insert128(v19, *(uint64_u *)(local_e8 + ((uint64_t)((uint32_t)v15 >> 6) << 3) + 64), 64, 64)), 8, 9, 10, 11, 4, 5, 6, 7);
                v19 = trunc128_256(v21);
                v20 = extract128_256(v21, 128);
            }
            v22 = concat256_128(v16, v14);
            v23 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11);
            v24 = extract64_256(v23, 128);
            if (((uint8_t)((v_shuffle64x2(v24, v24, 0, 0) ^ v6) >> 64) & 1) != 0) {
                v25 = zext256_64(*(uint64_u *)(local_e8 + ((uint64_t)((uint32_t)v15 >> 6) << 3) + 64));
                v26 = v_shuffle32x8(concat256_128(v20, v19), v_shuffle64x4(v25, v25, 0, 0, 0, 0), 0, 1, 2, 3, 12, 13, 6, 7);
                v19 = trunc128_256(v26);
                v20 = extract128_256(v26, 128);
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v23, 128), extract128_256(v23, 128), 2, 2, 2, 2) ^ v6) >> 96) & 1) != 0) {
                v27 = zext256_64(*(uint64_u *)(local_e8 + ((uint64_t)((uint32_t)v15 >> 6) << 3) + 64));
                v28 = v_shuffle32x8(concat256_128(v20, v19), v_shuffle64x4(v27, v27, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 14, 15);
                v19 = trunc128_256(v28);
                v20 = extract128_256(v28, 128);
            }
            v15 = v15 + 4;
            v29 = v_add64x4(v22, v256(0x4, 0x4, 0x4, 0x4));
            v30 = and256(not256(v23), v_shl64x4(v_lshrv64x4(concat256_128(v20, v19), and256(v22, v256(0x3f, 0x3f, 0x3f, 0x3f))), 63));
            __unknown("unlifted vpmaskmovq mem=read",   v17,   trunc128_256(v30),   extract128_256(v30, 128),   &v31,   &v32);
            v33 = concat256_128(v13, v12);
            v34 = or256(v33, concat256_128(v31, v32));
            v12 = trunc128_256(v34);
            v13 = extract128_256(v34, 128);
            v14 = trunc128_256(v29);
            v16 = extract128_256(v29, 128);
            v17 = v17 + 32;
        } while (v7 != v15);
        v35 = v_select64x4(v23, v33, v34);
        v36 = trunc128_256(v35) | extract128_256(v35, 128);
        v2 = (uint64_t)v36 | (uint64_t)v_shuffle32x4(v36, v36, 2, 3, 6, 7);
    }
    *(uint64_u *)&local_b0[16] = v2;
    *(uint128_u *)&local_e8[32] = 0;
    if ((uint8_t)sub_144ef74d0(a1, a2, &g_1499aa910, local_b0, __unset(stack_28), __unset(stack_30), 0) == 0) {
        return;
    }
    v37 = *(uint32_u *)&g_1499aa9c0;
    if (v37 < 1) {
        return;
    }
    v38 = 0;
    v39 = *(uint32_u *)a3;
    do {
        if ((*(uint64_u *)(local_e8 + ((uint64_t)((uint32_t)v38 >> 6) << 3) + 64) >> (v38 & 0x3f)) & 1) {
            v40 = v39 | ((uint32_t)1 << ((uint32_t)v38 & 0x1f));
            *(uint32_u *)a3 = v40;
            v39 = v40;
        }
        v41 = (uint32_t)v38 + 1;
        v38 = v41;
    } while ((uint32_t)v37 != v41);
    return;
}
