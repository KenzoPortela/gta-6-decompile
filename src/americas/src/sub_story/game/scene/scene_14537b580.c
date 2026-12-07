#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14537b580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14537b580(struct s_14537b580_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v22;
    uint64_t v9, v11, v12, v13, v14, v15, v18;
    void *v10, *v20;
    uint128_t v16, v17;
    v256_t v19, v21;

    v1 = a2 - 1;
    v2 = a1->f0x0_32;
    v3 = (v1 >> 1) | v1;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    if (v2 >= v7) {
        if (v2 == 0) goto L_b10;
        v8 = v2;
        v9 = v2;
        v10 = (void *)a1->f0x10_64;
    } else {
        v11 = a1->f0x10_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        v12 = a1->f0x18_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        v13 = (uint64_t)v7 << 2;
        v10 = (void *)sub_144f97130(v13);
        a1->f0x10_64 = (uint64_t)v10;
        a1->f0x18_64 = sub_144f97130(v13);
        a1->f0x0_32 = v7;
        v8 = v7;
        v9 = v7;
    }
    if (v8 < 32) {
        v14 = 0;
    } else {
        v14 = (uint32_t)v9 & 0xffffffe0;
        v15 = v14 << 2;
        v16 = u128(0x300000002, 0x100000000);
        v17 = u128(0x700000006, 0x500000004);
        v18 = 0;
        do {
            v19 = concat256_128(v17, v16);
            v20 = v10 + (v18 << 2);
            *(v256_u *)v20 = v19;
            v21 = v_add32x8(v19, v256(0x2000000020, 0x2000000020, 0x2000000020, 0x2000000020));
            *(v256_u *)(v20 + 32) = v_add32x8(v19, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            *(v256_u *)(v20 + 64) = v_add32x8(v19, v256(0x1000000010, 0x1000000010, 0x1000000010, 0x1000000010));
            *(v256_u *)(v20 + 96) = v_add32x8(v19, v256(0x1800000018, 0x1800000018, 0x1800000018, 0x1800000018));
            v18 = v18 + 32;
            v16 = trunc128_256(v21);
            v17 = extract128_256(v21, 128);
        } while (v14 != v18);
        if (v14 == v9) goto L_b10;
        v10 = v10 + v15;
    }
    do {
        *(uint32_u *)v10 = v14;
        v22 = (uint32_t)v14 + 1;
        v14 = v22;
        v10 = v10 + 4;
    } while (v8 != v22);
L_b10:
    a1->f0x4_32 = 0;
    (void)(atomic_xchg32((uint64_t)&a1->f0x8_32, 0));
    return;
}
