#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145769d50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14089bf50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145769d50(uint32_t a1)
{
    void *v1, *v12, *v19, *v27;
    uint32_t v2, v3, v24;
    uint64_t v4, v6, v11, v18, v20, v21, v22, v23, v25;
    uint128_t v5, v9, v15, v17;
    v256_t v7, v8, v10, v13, v14, v16;
    struct s_145769d50_32 *v26;

    v1 = *(ptr_u *)&g_149eddd20;
    v2 = *(uint32_u *)&g_149eddd18;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    *(uint64_u *)&g_149eddd20 = v4;
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint32_u *)&g_149eddd18 = v3;
    v6 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)(v4 + 48);
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            *(uint64_u *)(v12 - 48) = 0;
        }
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v12 - 32) = 0;
        }
        v16 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v17 = extract64_256(v16, 128);
        if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v12 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v12 = 0;
        }
        v11 = v11 + 4;
        v12 = v12 + 64;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v18 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    v19 = v1;
    for (;;) {
        v20 = *(uint64_u *)v19;
        if (v20 != 0) {
            v21 = *(uint64_u *)&g_149eddd20;
            v22 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
            v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
            v24 = *(uint32_u *)&g_149eddd18 - 1;
            v25 = ((uint32_t)(v23 >> 33) ^ (uint32_t)v23) & v24;
            v26 = (struct s_145769d50_32 *)(v21 + (v25 << 4));
            if (v26->f0x0_64 != 0) {
                v27 = (void *)(v21 + 16);
                do {
                    v25 = (uint32_t)(((v25 << 4) + (uint64_t)v27 - v21) >> 4) & v24;
                    v26 = (struct s_145769d50_32 *)(v21 + (v25 << 4));
                } while (v26->f0x0_64 != 0);
            }
            v26->f0x0_64 = v20;
            v26->f0x8_64 = *(uint64_u *)(v19 + 8);
            *(uint64_u *)v19 = 0;
        }
        v19 = v19 + 16;
        if ((uint64_t)v19 == v18) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
