#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c061f0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_145c061f0(struct s_145c061f0_0 *a1, uint32_t a2, void *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4;
    uint32_t local_24;
    uint64_t local_20;

    local_24 = a2;
    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(v2 + (v3 << 2));
            if (v4 == a2) {
                return 0;
            }
            if (v4 > a2) break;
            v3 = v3 + 1;
            if (v1 == v3) {
                v3 = v1;
                break;
            }
        }
    } else {
        v3 = 0;
    }
    sub_145c06350((void *)a1 + 32, (uint32_t)v3, &local_24);
    local_20 = (uint64_t)a3;
    sub_145c06260((void *)a1 + 48, (uint32_t)v3, &local_20);
    return 1;
}

void sub_145c06260(struct s_145c06260_0 *a1, int32_t a2, void *a3)
{
    uint16_t v1, v2, v9;
    uint64_t v3, v4, v6, v7, v8, v11, v15;
    void *v5, *v10;
    uint32_t v12;
    int64_t v13, v14;

    v1 = a1->f0x8_16;
    if (v1 == a1->f0xa_16) {
        v2 = v1 + 16;
        a1->f0xa_16 = v2;
        v3 = sub_1423d7aa0(v2);
        v4 = a2;
        if (a2 != 0) {
            v5 = (void *)a1->f0x0_64;
            v6 = v4 << 3;
            v7 = 0;
            do {
                *(uint64_u *)(v3 + v7) = *(uint64_u *)(v5 + v7);
                v7 = v7 + 8;
            } while (v6 != v7);
        }
        v8 = v4 << 3;
        *(uint64_u *)(v3 + v8) = *(uint64_u *)a3;
        v9 = a1->f0x8_16;
        v10 = (void *)a1->f0x0_64;
        if (v4 != v9) {
            v11 = (uint32_t)v9 << 3;
            do {
                *(uint64_u *)(v3 + v8 + 8) = *(uint64_u *)(v10 + v8);
                v8 = v8 + 8;
            } while (v11 != v8);
            v10 = (void *)a1->f0x0_64;
        }
        if (v10 == NULL) {
            v12 = v9;
        } else {
            sub_144d9c130(v10);
            v12 = a1->f0x8_16;
        }
        a1->f0x0_64 = v3;
        a1->f0x8_16 = v12 + 1;
    } else {
        if (v1 > a2) {
            v13 = a2;
            v14 = v1;
            for (;;) {
                v15 = a1->f0x0_64 + (v14 << 3);
                *(uint64_u *)v15 = *(uint64_u *)(v15 - 8);
                v14 = v14 - 1;
                if (v14 <= v13) break;
            }
        } else {
            v13 = (uint32_t)a2;
        }
        a1->f0x8_16 = v1 + 1;
        *(uint64_u *)(a1->f0x0_64 + (v13 << 3)) = *(uint64_u *)a3;
    }
    return;
}

void sub_145c06350(struct s_145c06350_0 *a1, int32_t a2, void *a3)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint16_t v1, v2, v9;
    uint64_t v3, v5, v6, v7, v8, v10, v13, v15, v16, v19, v21;
    void *v4, *v12, *v20;
    uint32_t v11;
    v256_t v14, v17, v18, v22, v23, v24, v25;
    uint128_t v26, v27;

    v1 = a1->f0x8_16;
    if (v1 == a1->f0xa_16) {
        v2 = v1 + 16;
        a1->f0xa_16 = v2;
        if (v1 == 0xfff0) {
            v3 = 0;
        } else {
            v3 = sub_144d9c140(4, (uint32_t)v2 << 2);
        }
        v4 = (void *)a1->f0x0_64;
        v5 = a2;
        if (a2 != 0) {
            v6 = v5 << 2;
            v7 = 0;
            do {
                *(uint32_u *)(v3 + v7) = *(uint32_u *)(v4 + v7);
                v7 = v7 + 4;
            } while (v6 != v7);
        }
        v8 = v5 << 2;
        *(uint32_u *)(v3 + v8) = *(uint32_u *)a3;
        v9 = a1->f0x8_16;
        if (v5 != v9) {
            v10 = (uint32_t)v9 << 2;
            do {
                *(uint32_u *)(v3 + v8 + 4) = *(uint32_u *)(v4 + v8);
                v8 = v8 + 4;
            } while (v10 != v8);
        }
        if (v4 == NULL) {
            v11 = v9;
        } else {
            sub_144d9c130(v4);
            v11 = a1->f0x8_16;
        }
        a1->f0x0_64 = v3;
        a1->f0x8_16 = v11 + 1;
    } else {
        v12 = (void *)a1->f0x0_64;
        if (v1 > a2) {
            v13 = a2;
            v14 = concat256_128(ymm4h, xmm4);
            v15 = v1 - v13;
            v16 = (v15 + 7) & 0xfffffffffffffff8;
            v17 = zext256_64(v15 - 1);
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v19 = 0;
            v20 = v12 + ((uint64_t)v1 << 2) - 28;
            do {
                v21 = v19 + 8;
                v22 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
                v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v22, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18)));
                v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v_eq32x8(v14, v14));
                v25 = v_shl32x8(v_zext16to32x8(pshufb(((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24)), u128(0x20008000a, 0x40006000c000e))), 31);
                __unknown("unlifted vpmaskmovd mem=read",   v20,   trunc128_256(v25),   extract128_256(v25, 128),   &v26,   &v27);
                __unknown("unlifted vpmaskmovd mem=rw",   v20,   trunc128_256(v25),   v27,   extract128_256(v25, 128),   v26);
                v19 = v21;
                v20 = v20 - 32;
            } while (v16 != v19);
        } else {
            v13 = (uint32_t)a2;
        }
        a1->f0x8_16 = v1 + 1;
        *(uint32_u *)(v12 + (v13 << 2)) = *(uint32_u *)a3;
    }
    return;
}
