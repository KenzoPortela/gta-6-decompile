#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416dc990.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1416dc990(struct s_1416dc990_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4;
    int64_t v3;

    v1 = (uint64_t)a3 - (uint64_t)a2;
    v2 = sub_1416dc9e0(a1, -a1->f0x0_64 >> 2, v1 >> 2);
    v3 = (int64_t)(v1 << 30) >> 30;
    if (v3 >= 1) {
        v4 = v3 + v2;
        do {
            *(uint32_u *)v2 = *(uint32_u *)a2;
            v2 = v2 + 4;
            a2 = a2 + 4;
        } while (v2 < v4);
    }
    return;
}

void *sub_1416dc9e0(struct s_1416dc9e0_0 *a1, int32_t a2, int32_t a3)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    void *v1, *v11, *v23, *v25, *v27, *v28, *v29, *v30, *v31, *v32;
    uint64_t v2, v3, v4, v6, v7, v8, v9, v12, v14, v15, v16, v24;
    uint32_t v5, v26;
    v256_t v10, v13, v17, v18, v19, v20;
    uint128_t v21, v22;

    v1 = (void *)a1->f0x0_64;
    v2 = a2;
    if (__builtin_expect(!!(a3 < 1), 1)) {
        return v1 + (v2 << 2);
    }
    v3 = a1->f0x8_16;
    v4 = (uint32_t)a3;
    v5 = v3 + v4;
    if (v5 <= a1->f0xa_16) {
        v6 = v2 << 2;
        v7 = v3 << 2;
        v8 = v7 - v6;
        if (v7 != v6) {
            v9 = v8 - 4;
            v10 = concat256_128(ymm4h, xmm4);
            v11 = v1 + (v4 << 2);
            v12 = ((v9 >> 2) + 8) & 0xfffffffffffffff8;
            v13 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v14 = 0;
            v15 = v3 - 8;
            do {
                v16 = v14 + 8;
                v17 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
                v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
                v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v_eq32x8(v10, v10));
                v20 = v_shl32x8(v_zext16to32x8(pshufb(((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19)), u128(0x20008000a, 0x40006000c000e))), 31);
                __unknown("unlifted vpmaskmovd mem=read",   v1,   v15,   trunc128_256(v20),   extract128_256(v20, 128),   &v21,   &v22);
                __unknown("unlifted vpmaskmovd mem=rw",   v15,   v11,   trunc128_256(v20),   v22,   extract128_256(v20, 128),   v21);
                v14 = v16;
                v15 = v15 - 8;
            } while (v12 != v14);
        }
        v23 = v1;
    } else {
        v24 = v2 << 2;
        v25 = v1 + v24;
        v26 = v5 & 0xffff;
        if (v26 == 0) {
            v23 = NULL;
        } else {
            v23 = (void *)sub_144d9c140(4, v26 << 2);
            v1 = (void *)a1->f0x0_64;
        }
        if (v1 != v25) {
            v27 = v1;
            v28 = v23;
            for (;;) {
                v29 = v27 + 4;
                *(uint32_u *)v28 = *(uint32_u *)v27;
                v28 = v28 + 4;
                if (v29 == v25) break;
                v27 = v29;
            }
        }
        v3 = a1->f0x8_16;
        v30 = v1 + (v3 << 2);
        if (v25 != v30) {
            v31 = v23 + v24 + (v4 << 2);
            for (;;) {
                v32 = v25 + 4;
                *(uint32_u *)v31 = *(uint32_u *)v25;
                v31 = v31 + 4;
                if (v32 == v30) break;
                v25 = v32;
            }
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
            v3 = a1->f0x8_16;
        }
        a1->f0x0_64 = (uint64_t)v23;
        a1->f0xa_16 = v5;
    }
    a1->f0x8_16 = (uint32_t)v3 + a3;
    return v23 + (v2 << 2);
}
