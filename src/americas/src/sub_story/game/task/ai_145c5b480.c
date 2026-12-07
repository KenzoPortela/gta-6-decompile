#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c5b480.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ee70.h"
#include "americas/src/sub_story/game/system/system_141e81850.h"
#include "americas/src/sub_story/game/task/ai_143e974a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_145434ae0.h"
#include "americas/src/sub_story/game/network/network_145996880.h"

void sub_145c5b480(uint32_t a1)
{
    void *v1, *v4, *v23, *v24, *v29, *v30, *v31, *v32;
    uint32_t v2, v3, v27;
    uint128_t v5, v9;
    uint64_t v6, v11, v14, v15, v17, v19, v20, v26, v28;
    v256_t v7, v8, v10, v12, v13, v16, v18, v21, v22;
    uint16_t v25;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_b8[32];

    v1 = *(ptr_u *)&g_1498f7820;
    v2 = *(uint32_u *)&g_1498f7818;
    v3 = a1 > 32 ? a1 : 32;
    v4 = (void *)sub_144d9c140(8, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    *(ptr_u *)&g_1498f7820 = v4;
    *(uint32_u *)&g_1498f7818 = v3;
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
            *(uint32_u *)v4 = 0xffff;
        }
        if (((uint8_t)(v15 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 24) = 0xffff;
        }
        v16 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v17 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v16, v16, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v17 & 1) != 0) {
            *(uint32_u *)(v4 + 48) = 0xffff;
        }
        if (((uint8_t)(v17 >> 16) & 1) != 0) {
            *(uint32_u *)(v4 + 72) = 0xffff;
        }
        v18 = or256(v12, v256(0x7, 0x6, 0x5, 0x4));
        v19 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v20 = v_truncsats32to16x4((((uint128_t)v19 << 64) | v19) ^ v5);
        if (((uint8_t)(v20 >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 96) = 0xffff;
        }
        if (((uint8_t)(v20 >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 120) = 0xffff;
        }
        v21 = v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v22 = concat256_128(v_truncsats32to16x8(v21), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v4 + 144) = 0xffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v21, v21, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)(v4 + 168) = 0xffff;
        }
        v11 = v11 + 8;
        v4 = v4 + 192;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v23 = v1 + (uint64_t)v2 * 24;
    v24 = v1;
    for (;;) {
        v25 = *(uint16_u *)v24;
        if (v25 != 0xffff) {
            v26 = *(uint64_u *)&g_1498f7820;
            local_cc = v25;
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            sub_145434ae0(local_b8, &local_cc, 4);
            sub_140985590(local_b8, &local_c8);
            v27 = *(uint32_u *)&g_1498f7818 - 1;
            v28 = local_c8 & v27;
            v29 = (void *)(v26 + v28 * 24);
            if (*(uint16_u *)v29 != 0xffff) {
                v30 = (void *)(v26 + 24);
                do {
                    v28 = ((uint32_t)(((uint64_t)v30 + v28 * 24 - v26) >> 3) * 0xaaaaaaab) & v27;
                    v29 = (void *)(v26 + v28 * 24);
                } while (*(uint16_u *)v29 != 0xffff);
            }
            sub_141d4ee70(v29, v24);
            v31 = v24 + 8;
            v32 = v29 + 8;
            *(uint128_u *)v32 = 0;
            sub_143e97e60(v32, v31);
            sub_145996880(v31);
            *(uint32_u *)v24 = 0xffff;
        }
        v24 = v24 + 24;
        if (v24 == v23) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
