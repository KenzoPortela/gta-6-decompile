#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145aead00.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"

void sub_145aead00(uint32_t a1, void *a2, struct s_145aead00_2 *a3)
{
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v3, v8, v9, v10, v12;
    void *v2, *v6;
    uint32_t v4, v5;
    v256_t v7, v11, v13, v14, v15, v17;
    uint128_t v16, v18, v19;
    uint8_t local_c0[16];
    uint8_t local_b0[132];
    uint128_t local_28;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rsi;
    local_10 = rdi;
    local_18 = rbx;
    local_28 = xmm6;
    *(v256_u *)&local_b0[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b0[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b0[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_b0 = v256(0, 0, 0, 0);
    v1 = (uint64_t)(a1 - 1) * 192 + (uint64_t)a2;
    if ((void *)local_c0 == a3) {
        if (v1 + 32 == (uint64_t)a3) {
            return;
        }
        *(uint32_u *)(v1 + 176) = 0;
        v2 = (void *)(v1 + 48);
        v3 = 0;
    } else {
        v4 = a3->f0x90_32;
        *(uint32_u *)&local_b0[128] = v4;
        if (v4 != 0) {
            memcpy(local_b0, (void *)a3 + 16, (int64_t)v4 << 2);
            v5 = *(uint32_u *)&local_b0[128];
            *(ptr_u *)local_c0 = local_b0;
            *(uint64_u *)&local_c0[8] = v5;
            if (__builtin_expect(!!(v1 + 32 == (uint64_t)local_c0), 1)) {
                return;
            }
            v2 = (void *)(v1 + 48);
            v6 = (void *)(v1 + 176);
            *(uint32_u *)v6 = v5;
            if (v5 == 0) {
                v3 = 0;
            } else {
                v7 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v8 = (int64_t)v5 + 4611686018427387903;
                v9 = v8 & 0x3fffffffffffffff;
                v10 = v9 - ((uint32_t)v8 & 7) + 8;
                v11 = or256(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v12 = 0;
                do {
                    v13 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
                    v14 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v13, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
                    v15 = xor256(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v_eq32x8(v7, v7));
                    v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
                    v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   v12,   local_b0,   trunc128_256(v17),   extract128_256(v17, 128),   &v18,   &v19);
                    __unknown("unlifted vpmaskmovd mem=rw",   v2,   v12,   trunc128_256(v17),   v19,   extract128_256(v17, 128),   v18);
                    v12 = v12 + 8;
                } while (v10 != v12);
                v3 = *(int32_u *)v6;
            }
        } else {
            *(ptr_u *)local_c0 = local_b0;
            *(uint64_u *)&local_c0[8] = 0;
            if (v1 + 32 == (uint64_t)local_c0) {
                return;
            }
            *(uint32_u *)(v1 + 176) = 0;
            v2 = (void *)(v1 + 48);
            v3 = 0;
        }
    }
    *(ptr_u *)(v1 + 32) = v2;
    *(uint64_u *)(v1 + 40) = v3;
    return;
}
