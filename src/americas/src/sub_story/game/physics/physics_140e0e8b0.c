#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140e0e8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5e10.h"
#include "americas/src/sub_story/game/audio/audio_140e0ec70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410770d0.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140e0e8b0(struct s_140e0e8b0_0 *a1)
{
    uint128_t xmm4;
    uint64_t v1, v5, v6, v7, v11, v15, v16, v18, v20, v21, v24;
    struct s_140e0e8b0_32 *v2;
    uint32_t v3;
    uint128_t v4, v9;
    v256_t v8, v10, v13, v14, v17, v19, v22, v23;
    void *v12;

    if (a1->f0x0_64 == 0) {
        return;
    }
    if (a1->f0x8_32 == 0) {
        return;
    }
    if (a1->f0x74_32 != 0) {
        v1 = 0;
        do {
            sub_140e0eb80(a1->f0x0_64, *(uint32_u *)(a1->f0x78_64 + (v1 << 2)));
            v1 = v1 + 1;
        } while (v1 < a1->f0x74_32);
        xmm4 = __clobbered_xmm4;
    }
    v2 = (struct s_140e0e8b0_32 *)a1->f0x18_64;
    if (v2->f0x4_32 != 0) {
        v3 = a1->f0x14_32;
        if (v3 != 0) {
            v4 = v_eq32x4(xmm4, xmm4);
            v5 = (uint64_t)v3 + 0x7ffffffffffffff;
            v6 = v5 & 0x7ffffffffffffff;
            v7 = v6 - ((uint32_t)v5 & 7) + 8;
            v8 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
            v9 = trunc128_256(v8) | u128(0x8000000000000000, 0x8000000000000000);
            v10 = or256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v11 = 0;
            v12 = (void *)v2 + 228;
            do {
                v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
                v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
                v15 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
                v16 = v_truncsats32to16x4((((uint128_t)v15 << 64) | v15) ^ v4);
                if (((uint8_t)v16 & 1) != 0) {
                    *(uint32_u *)(v12 - 224) = 0;
                }
                if (((uint8_t)(v16 >> 16) & 1) != 0) {
                    *(uint32_u *)(v12 - 192) = 0;
                }
                v17 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
                v18 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), 128) ^ v4);
                if (((uint8_t)v18 & 1) != 0) {
                    *(uint32_u *)(v12 - 160) = 0;
                }
                if (((uint8_t)(v18 >> 16) & 1) != 0) {
                    *(uint32_u *)(v12 - 128) = 0;
                }
                v19 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
                v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
                v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v4);
                if (((uint8_t)(v21 >> 32) & 1) != 0) {
                    *(uint32_u *)(v12 - 96) = 0;
                }
                if (((uint8_t)(v21 >> 48) & 1) != 0) {
                    *(uint32_u *)(v12 - 64) = 0;
                }
                v22 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
                v23 = concat256_128(v_truncsats32to16x8(v22), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v4) >> 32) & 1) != 0) {
                    *(uint32_u *)(v12 - 32) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v4) >> 48) & 1) != 0) {
                    *(uint32_u *)v12 = 0;
                }
                v11 = v11 + 8;
                v12 = v12 + 256;
            } while (v7 != v11);
        }
    }
    sub_1410770d0(a1->f0x0_64, a1->f0x8_32);
    a1->f0x8_32 = 0;
    a1->f0x2c_32 = 0;
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    v24 = a1->f0x30_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a1->f0x30_64 = 0;
    a1->f0x28_32 = 0;
    return;
}

void sub_140e0eb80(struct s_140e0eb80_0 *a1, uint32_t a2)
{
    uint64_t v1, v6, v7, v8;
    struct s_140e0eb80_33 *v2;
    int32_t v3, v9;
    uint32_t v4, v5, v10, v11;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a2 >> 16;
    v2 = *(ptr_u *)(a1->f0x230_64 + ((uint64_t)*(uint16_u *)(*(uint64_u *)(a1->f0x2f8_64 + 8) + (v1 << 3) + 4) << 3));
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, v1)   == 9) {
        v3 = a1->f0x23c_32;
        if (v3 < 1) {
            return;
        }
        v4 = v2->f0x58_32;
        v5 = v3;
        while (v4 != a2) {
            if (v5 == 1) {
                return;
            }
            v5 = v5 - 1;
        }
        local_1c = 0;
        sub_140e0ec70(a1, a2);
        local_28 = 0;
        v6 = 1;
        v7 = (uint64_t)&local_1c;
        v8 = 0;
    } else {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 10) {
            sub_140e0ec70(a1, a2); return;
        }
        v9 = a1->f0x24c_32;
        if (v9 < 1) {
            return;
        }
        v10 = v2->f0x58_32;
        v11 = v9;
        while (v10 != a2) {
            if (v11 == 1) {
                return;
            }
            v11 = v11 - 1;
        }
        local_20 = 0;
        sub_140e0ec70(a1, a2);
        local_28 = (uint64_t)&local_20;
        v6 = 0;
        v7 = 0;
        v8 = 1;
    }
    sub_1447f48d0(a1, v6, v7, v8, local_28);
    return;
}
