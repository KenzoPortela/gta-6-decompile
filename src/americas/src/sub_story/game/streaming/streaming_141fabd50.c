#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fabd50.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cc4aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_141fabd50(struct s_141fabd50_0 *a1, uint32_t a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t v8, v9, v12, v14, v15, v16, v18, v21, v22, v25;
    void *v10, *v11, *v13, *v17, *v19;
    v256_t v20, v23, v24, v28, v29, v30, v32, v33;
    uint128_t v26, v27, v31;

    v1 = a2 - 1;
    v2 = a1->f0x0_32;
    v3 = (v1 >> 1) | v1;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    if (v2 >= v7) {
        if (v2 == 0) goto L_b9;
        v8 = a1->f0x10_64;
    } else {
        v9 = a1->f0x10_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v10 = (void *)a1->f0x18_64;
        if (v10 != NULL) {
            v11 = v10 - 8;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                v13 = v10 - 12;
                v14 = v12 << 5;
                do {
                    sub_144fefc30(v13 + v14);
                    v14 = v14 - 32;
                } while (v14 != 0);
            }
            sub_140108890(v11);
        }
        v8 = sub_144f97130((uint64_t)v7 << 2);
        a1->f0x10_64 = v8;
        v15 = (uint64_t)v7 << 5;
        v16 = sub_144f97130(v15 + 8);
        if (v16 == 0) {
            v17 = NULL;
        } else {
            *(uint64_u *)v16 = v7;
            v18 = v16 + v15 + 8;
            v17 = (void *)(v16 + 8);
            v19 = v17;
            do {
                *(uint64_u *)v19 = 0;
                *(uint64_u *)(v19 + 20) = 0xfffffff;
                v19 = v19 + 32;
            } while ((uint64_t)v19 != v18);
        }
        a1->f0x18_64 = (uint64_t)v17;
        a1->f0x0_32 = v7;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v20 = concat256_128(ymm5h, xmm5);
    v21 = v2 > v7 ? v2 : v7;
    v22 = (v21 + 7) & 0xfffffffffffffff8;
    v23 = zext256_64(v21 - 1);
    v24 = xor256(v_shuffle64x4(v23, v23, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v25 = 0;
    v26 = u128(0x300000002, 0x100000000);
    v27 = u128(0x700000006, 0x500000004);
    do {
        v28 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
        v29 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v28, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
        v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v_eq32x8(v20, v20));
        v31 = ((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30));
        v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v25,   v8,   v26,   trunc128_256(v32),   v27,   extract128_256(v32, 128));
        v25 = v25 + 8;
        v33 = v_add32x8(concat256_128(v27, v26), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v26 = trunc128_256(v33);
        v27 = extract128_256(v33, 128);
    } while (v22 != v25);
L_b9:
    a1->f0x4_32 = 0;
    (void)(atomic_xchg32((uint64_t)&a1->f0x8_32, 0));
    return;
}
