#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa8c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141fa8c10(uint32_t a1)
{
    struct s_141fa8c10_33 *v1, *v25;
    int32_t v2, v3, v26, v28, v29, v30;
    void *v4, *v33, *v34;
    uint128_t v5, v9;
    uint64_t v6, v11, v14, v15, v17, v19, v20, v23, v24, v27, v31;
    v256_t v7, v8, v10, v12, v13, v16, v18, v21, v22;
    struct s_141fa8c10_35 *v32;

    v1 = *(ptr_u *)&g_14999e790;
    v2 = *(uint32_u *)&g_14999e788;
    v3 = a1 > 32 ? a1 : 32;
    v4 = (void *)sub_144d9c140(16, ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5));
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(ptr_u *)&g_14999e790 = v4;
    *(uint32_u *)&g_14999e788 = v3;
    v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    do {
        v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v15 = v_truncsats32to16x4((((uint128_t)v14 << 64) | v14) ^ v5);
        if (((uint8_t)v15 & 1) != 0) {
            *(uint32_u *)v4 = 0;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 48) = 0;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(v4 + 96) = 0;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 144) = 0;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 192) = 0;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 240) = 0;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 288) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 336) = 0;
        }
        v11 = v11 + 8;
        v4 = v4 + 384;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v23 = (uint64_t)v2 * 48 + (uint64_t)v1;
    v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v25 = v1;
    do {
        v26 = v25->f0x0_32;
        if (v26 == 0) goto continue_b27;
        v27 = *(uint64_u *)&g_14999e790;
        v28 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
        v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
        v30 = *(uint32_u *)&g_14999e788 - 1;
        v31 = ((v29 >> 16) ^ v29) & v30;
        v32 = (struct s_141fa8c10_35 *)(v27 + v31 * 48);
        if (v32->f0x0_32 != 0) {
            v33 = (void *)(v27 + 48);
            for (;;) {
                v31 = ((uint32_t)((v31 * 48 + (uint64_t)v33 - v27) >> 4) * 0xaaaaaaab) & v30;
                v32 = (struct s_141fa8c10_35 *)(v27 + v31 * 48);
                if (v32->f0x0_32 == 0) break;
            }
        }
        v32->f0x0_32 = v26;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v34 = (void *)v32 + 16;
        if (__builtin_expect(!!(*(uint64_u *)v24 == 0), 0)) {
            *(uint128_t *)v34 = 0;
            v32->f0x20_64 = 0;
        }
        v32->f0x20_64 = v25->f0x20_64;
        *(uint128_t *)v34 = *(uint128_t *)((void *)v25 + 16);
        v25->f0x0_32 = 0;
    continue_b27:
        v25 = (void *)v25 + 48;
    } while ((uint64_t)v25 != v23);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
