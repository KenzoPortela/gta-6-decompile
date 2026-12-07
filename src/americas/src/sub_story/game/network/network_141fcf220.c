#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141fcf220.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fcf220(struct s_141fcf220_0 *a1, uint32_t a2)
{
    struct s_141fcf220_32 *v1, *v4, *v18, *v20;
    uint32_t v2, v3, v21;
    uint128_t v5, v9, v14, v16;
    uint64_t v6, v11, v19, v22;
    v256_t v7, v8, v10, v12, v13, v15;
    void *v17, *v24;
    struct s_141fcf220_33 *v23;

    v1 = (struct s_141fcf220_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_141fcf220_32 *)sub_144d9c140(8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    v6 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    do {
        v12 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            v4->f0x0_64 = 0;
        }
        v13 = or256(v12, v256(0x3, 0x2, 0x1, 0x0));
        v14 = v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v14, v14, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            v4->f0x18_64 = 0;
        }
        v15 = v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v16 = extract64_256(v15, 128);
        if (((uint8_t)((v_shuffle64x2(v16, v16, 0, 0) ^ v5) >> 64) & 1) != 0) {
            v4->f0x30_64 = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v15, 128), extract128_256(v15, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            v4->f0x48_64 = 0;
        }
        v11 = v11 + 4;
        v4 = (void *)v4 + 96;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v17 = (void *)v1 + (uint64_t)v2 * 24;
    v18 = v1;
    for (;;) {
        v19 = v18->f0x0_64;
        if (v19 == 0) goto continue_b16;
        v20 = (struct s_141fcf220_32 *)a1->f0x8_64;
        v21 = a1->f0x0_32 - 1;
        v22 = (uint32_t)v19 & v21;
        v23 = (void *)v20 + v22 * 24;
        if (__builtin_expect(!!(v23->f0x0_64 != 0), 0)) {
            v24 = (void *)v20 + 24;
            for (;;) {
                v22 = ((uint32_t)(((uint64_t)v24 + v22 * 24 - (uint64_t)v20) >> 3) * 0xaaaaaaab) & v21;
                v23 = (void *)v20 + v22 * 24;
                if (v23->f0x0_64 == 0) break;
            }
        }
        v23->f0x0_64 = v19;
        v23->f0x8_64 = v18->f0x8_64;
        v23->f0x10_32 = v18->f0x10_32;
        *(uint128_u *)v18 = 0;
        v18->f0x10_32 = 0;
    continue_b16:
        if ((void *)&v18->f0x18_64 != v17) {
            v18 = (void *)v18 + 24;
        } else {
            break;
        }
    }
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
