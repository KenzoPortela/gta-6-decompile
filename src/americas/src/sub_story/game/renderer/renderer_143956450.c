#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143956450.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

struct s_143956450_16 *sub_143956450(void *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v5, v24, v25;
    struct s_143956450_16 *v2, *v20;
    uint128_t v3, v9, v15, v17;
    uint64_t v4, v6, v11, v18, v21, v22, v23, v26;
    v256_t v7, v8, v10, v13, v14, v16;
    void *v12, *v19, *v27;

    v1 = *(uint32_u *)a1;
    v2 = a1 + 8;
    v3 = v_eq32x4(a4, a4);
    v4 = (uint64_t)v1 << 4;
    v5 = a2 > 32 ? a2 : 32;
    *(uint32_u *)a1 = v5;
    v6 = ((uint64_t)v5 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v5 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = a1 + 56;
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            *(uint64_u *)(v12 - 48) = 0;
        }
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
            *(uint64_u *)(v12 - 32) = 0;
        }
        v16 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v17 = extract64_256(v16, 128);
        if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v3) >> 64) & 1) != 0) {
            *(uint64_u *)(v12 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
            *(uint64_u *)v12 = 0;
        }
        v11 = v11 + 4;
        v12 = v12 + 64;
    } while (v6 != v11);
    if (v1 == 0) {
        return v2;
    }
    v18 = (uint64_t)a1 + v4 + 8;
    v19 = a1 + 24;
    v20 = v2;
    do {
        v21 = v20->f0x0_64;
        if (v21 == 0) goto continue_1439565fe;
        v22 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
        v24 = *(uint32_u *)a1 - 1;
        v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
        v25 = (uint32_t)(v23 >> 33) ^ (uint32_t)v23;
        for (;;) {
            v26 = (uint64_t)(v25 & v24) << 4;
            v27 = (void *)v2 + v26;
            if (*(uint64_u *)v27 == 0) break;
            v25 = (v26 + (uint64_t)v19 - (uint64_t)v2) >> 4;
        }
        *(uint64_u *)v27 = v21;
        *(uint32_u *)(v27 + 8) = v20->f0x8_32;
        v20->f0x0_64 = 0;
    continue_1439565fe:
        v20 = (void *)v20 + 16;
    } while ((uint64_t)v20 != v18);
    return v2;
}
