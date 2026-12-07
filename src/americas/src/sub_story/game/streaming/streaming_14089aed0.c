#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14089aed0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14089aed0(uint32_t a1)
{
    void *v1, *v4, *v24, *v30, *v31;
    uint32_t v2, v3, v25, v26, v28;
    uint128_t v5, v9;
    uint64_t v6, v11, v14, v15, v17, v19, v20, v23, v27, v29;
    v256_t v7, v8, v10, v12, v13, v16, v18, v21, v22;

    v1 = *(ptr_u *)&g_147528c50;
    v2 = *(uint32_u *)&g_147528c48;
    v3 = a1 > 32 ? a1 : 32;
    v4 = (void *)sub_144d9c140(8, ((uint64_t)v3 << 5) + ((uint64_t)v3 << 7));
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(ptr_u *)&g_147528c50 = v4;
    *(uint32_u *)&g_147528c48 = v3;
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
            *(uint32_u *)v4 = 0xfffffff;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 160) = 0xfffffff;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(v4 + 320) = 0xfffffff;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 480) = 0xfffffff;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 640) = 0xfffffff;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 800) = 0xfffffff;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 960) = 0xfffffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 1120) = 0xfffffff;
        }
        v11 = v11 + 8;
        v4 = v4 + 1280;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v23 = (uint64_t)v2 * 160 + (uint64_t)v1;
    v24 = v1;
    do {
        v25 = *(uint32_u *)v24;
        v26 = v25 & 0xfffffff;
        if (v26 == 0xfffffff) goto continue_b24;
        v27 = *(uint64_u *)&g_147528c50;
        v28 = *(uint32_u *)&g_147528c48 - 1;
        v29 = v26 & v28;
        v30 = (void *)(v27 + v29 * 160);
        if ((~*(uint32_u *)v30 & 0xfffffff) != 0) {
            v31 = (void *)(v27 + 160);
            for (;;) {
                v29 = ((uint32_t)((v29 * 160 + (uint64_t)v31 - v27) >> 5) * 0xcccccccd) & v28;
                v30 = (void *)(v27 + v29 * 160);
                if ((~*(uint32_u *)v30 & 0xfffffff) == 0) break;
            }
        }
        *(uint32_u *)v30 = v25;
        memcpy(v30 + 8, v24 + 8, 152);
        *(uint32_u *)v24 = 0xfffffff;
    continue_b24:
        v24 = v24 + 160;
    } while ((uint64_t)v24 != v23);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
