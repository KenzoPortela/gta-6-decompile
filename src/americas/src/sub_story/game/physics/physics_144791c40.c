#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144791c40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144791c40(struct s_144791c40_0 *a1, uint32_t a2)
{
    uint128_t xmm4;
    struct s_144791c40_32 *v1, *v5, *v25, *v27;
    int32_t v2, v3, v26, v28, v29, v30;
    uint64_t v4, v8, v13, v16, v17, v19, v21, v22, v31;
    void *v6, *v32, *v33;
    uint128_t v7, v11;
    v256_t v9, v10, v12, v14, v15, v18, v20, v23, v24;

    v1 = (struct s_144791c40_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    if (a2 < 129) {
        v4 = v3;
        v5 = (void *)a1 + 16;
    } else {
        v5 = (struct s_144791c40_32 *)sub_144d9c140(4, (uint64_t)v3 << 3);
        v4 = v3;
        xmm4 = __clobbered_xmm4;
    }
    v6 = (void *)v1 + ((uint64_t)v2 << 3);
    v7 = v_eq32x4(xmm4, xmm4);
    a1->f0x8_64 = (uint64_t)v5;
    a1->f0x0_32 = v3;
    v8 = (v4 + 7) & 0xfffffffffffffff8;
    v9 = zext256_64(v4 - 1);
    v10 = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
    v11 = trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000);
    v12 = xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v13 = 0;
    do {
        v14 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
        v15 = or256(v14, v256(0x3, 0x2, 0x1, 0x0));
        v16 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
        v17 = v_truncsats32to16x4((((uint128_t)v16 << 64) | v16) ^ v7);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)((void *)v5 + (v13 << 3)) = 0;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)((void *)v5 + (v13 << 3) + 8) = 0;
        }
        v18 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)));
        v19 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), 128) ^ v7);
        if (((uint8_t)v19 & 1) != 0) {
            *(uint32_u *)((void *)v5 + (v13 << 3) + 16) = 0;
        }
        if (((uint8_t)(v19 >> 16) & 1) != 0) {
            *(uint32_u *)((void *)v5 + (v13 << 3) + 24) = 0;
        }
        v20 = or256(v14, v256(0x7, 0x6, 0x5, 0x4));
        v21 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
        v22 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v7);
        if (((uint8_t)(v22 >> 32) & 1) != 0) {
            *(uint32_u *)((void *)v5 + (v13 << 3) + 32) = 0;
        }
        if (((uint8_t)(v22 >> 48) & 1) != 0) {
            *(uint32_u *)((void *)v5 + (v13 << 3) + 40) = 0;
        }
        v23 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
        v24 = concat256_128(v_truncsats32to16x8(v23), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), 128) ^ v7) >> 32) & 1) != 0) {
            *(uint32_u *)((void *)v5 + (v13 << 3) + 48) = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v23, v23, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v7) >> 48) & 1) != 0) {
            *(uint32_u *)((void *)v5 + (v13 << 3) + 56) = 0;
        }
        v13 = v13 + 8;
    } while (v8 != v13);
    if (v2 == 0) {
        if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0), 1)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v25 = v1;
    do {
        v26 = v25->f0x0_32;
        if (v26 == 0) goto continue_b28;
        v27 = (struct s_144791c40_32 *)a1->f0x8_64;
        v28 = ((v26 >> 16) ^ v26) * 0x85ebca6b;
        v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
        v30 = a1->f0x0_32 - 1;
        v31 = ((v29 >> 16) ^ v29) & v30;
        v32 = (void *)v27 + 8;
        while (*(uint32_u *)((void *)v27 + (v31 << 3)) != 0) {
            v31 = (uint32_t)(((uint64_t)v32 + (v31 << 3) - (uint64_t)v27) >> 3) & v30;
        }
        v33 = (void *)v27 + (v31 << 3);
        *(uint32_u *)v33 = v26;
        *(uint8_t *)(v33 + 4) = v25->f0x4_8;
        v25->f0x0_32 = 0;
    continue_b28:
        v25 = (void *)v25 + 8;
    } while (v25 != v6);
    if (((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1); return;
    }
    return;
}
