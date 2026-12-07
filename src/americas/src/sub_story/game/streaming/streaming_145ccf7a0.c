#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ccf7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141cc4aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145ccf7a0(struct s_145ccf7a0_0 *a1, uint32_t a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    uint64_t v8, v9, v10, v11, v13, v15, v20, v24, v25, v27, v29, v30, v34, v35, v38;
    void *v12, *v21;
    uint128_t v14, v18, v39, v40, v44;
    v256_t v16, v17, v19, v22, v23, v26, v28, v31, v32, v33, v36, v37, v41, v42, v43, v45, v46;

    v1 = a2 - 1;
    v2 = a1->f0x0_32;
    v3 = (v1 >> 1) | v1;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    if (v2 >= v7) {
        if (v2 == 0) goto L_b25;
        v8 = a1->f0x10_64;
    } else {
        v9 = a1->f0x10_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v10 = a1->f0x18_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v8 = sub_144f97130((uint64_t)v7 << 2);
        v11 = (uint64_t)v7 * 208;
        a1->f0x10_64 = v8;
        v12 = (void *)sub_144f97130(v11);
        if (v12 == NULL) {
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        } else {
            v13 = v11 - 208;
            v14 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
            v15 = (v13 / 208 + 8) & 0xfffffffffffffff8;
            v16 = zext256_64(mulhi_u64(v13, 0x4ec4ec4ec4ec4ec5));
            v17 = v_lshr64x4(v_shuffle64x4(v16, v16, 0, 0, 0, 0), 6);
            v18 = trunc128_256(v17) | u128(0x8000000000000000, 0x8000000000000000);
            v19 = or256(v17, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v20 = 0;
            v21 = v12;
            do {
                v22 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
                v23 = or256(v22, v256(0x3, 0x2, 0x1, 0x0));
                v24 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v23) ^ u128(0x8000000000000000, 0x8000000000000000), v18));
                v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v14);
                if (((uint8_t)v25 & 1) != 0) {
                    *(uint32_u *)v21 = 0;
                }
                if (((uint8_t)(v25 >> 16) & 1) != 0) {
                    *(uint32_u *)(v21 + 208) = 0;
                }
                v26 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
                v27 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), 128) ^ v14);
                if (((uint8_t)v27 & 1) != 0) {
                    *(uint32_u *)(v21 + 416) = 0;
                }
                if (((uint8_t)(v27 >> 16) & 1) != 0) {
                    *(uint32_u *)(v21 + 624) = 0;
                }
                v28 = or256(v22, v256(0x7, 0x6, 0x5, 0x4));
                v29 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v28) ^ u128(0x8000000000000000, 0x8000000000000000), v18));
                v30 = v_truncsats32to16x4((((uint128_t)v29 << 64) | v29) ^ v14);
                if (((uint8_t)(v30 >> 32) & 1) != 0) {
                    *(uint32_u *)(v21 + 832) = 0;
                }
                if (((uint8_t)(v30 >> 48) & 1) != 0) {
                    *(uint32_u *)(v21 + 1040) = 0;
                }
                v31 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19);
                v32 = concat256_128(v_truncsats32to16x8(v31), u128(0x700000006, 0x500000004));
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128) ^ v14) >> 32) & 1) != 0) {
                    *(uint32_u *)(v21 + 1248) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v31, v31, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v14) >> 48) & 1) != 0) {
                    *(uint32_u *)(v21 + 1456) = 0;
                }
                v20 = v20 + 8;
                v21 = v21 + 1664;
            } while (v15 != v20);
            xmm5 = u128(0x8000000000000000, 0x8000000000000000);
            ymm5h = u128(0x8000000000000000, 0x8000000000000000);
        }
        a1->f0x18_64 = (uint64_t)v12;
        a1->f0x0_32 = v7;
    }
    v33 = concat256_128(ymm5h, xmm5);
    v34 = v2 > v7 ? v2 : v7;
    v35 = (v34 + 7) & 0xfffffffffffffff8;
    v36 = zext256_64(v34 - 1);
    v37 = xor256(v_shuffle64x4(v36, v36, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v38 = 0;
    v39 = u128(0x300000002, 0x100000000);
    v40 = u128(0x700000006, 0x500000004);
    do {
        v41 = v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0);
        v42 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v41, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v41, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)));
        v43 = xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v_eq32x8(v33, v33));
        v44 = ((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43));
        v45 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v44, v44, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v38,   v8,   v39,   trunc128_256(v45),   v40,   extract128_256(v45, 128));
        v38 = v38 + 8;
        v46 = v_add32x8(concat256_128(v40, v39), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v39 = trunc128_256(v46);
        v40 = extract128_256(v46, 128);
    } while (v35 != v38);
L_b25:
    a1->f0x4_32 = 0;
    (void)(atomic_xchg32((uint64_t)&a1->f0x8_32, 0));
    return;
}
