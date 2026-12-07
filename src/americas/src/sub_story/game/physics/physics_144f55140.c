#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f55140.h"
#include "americas/src/sub_story/game/streaming/streaming_143336bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_144f55140(struct s_144f55140_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v11, v12;
    int32_t v2, v3;
    uint32_t v4, v7, v8, v10;
    void *v9;
    uint8_t local_2c[12];

    v1 = a2;
    if (a1->f0x3c_32 != 0) {
        *(uint16_u *)(a1->f0x40_64 + ((uint64_t)(*(uint32_u *)(a1->f0x10_64 + v1 * 12) & 0x1ffff) << 1)) = 0xffff;
    }
    if ((int32_t)a1->f0x1c_32 >= 1) {
        v2 = 0;
        do {
            v3 = v2 + 1;
            *(uint16_u *)(a1->f0x60_64 + ((uint64_t)(a1->f0x68_32 * v2 + a2) << 1)) = 0;
            v2 = v3;
        } while (v2 < (int32_t)a1->f0x1c_32);
    }
    v4 = a1->f0xc_32 - 1;
    if (v4 == a2) {
        a1->f0xc_32 = a2;
        v5 = v4;
    } else {
        sub_144f55250(local_2c);
        v6 = a1->f0x10_64 + v1 * 12;
        *(uint64_u *)v6 = *(uint64_u *)local_2c;
        *(uint32_u *)(v6 + 8) = *(uint32_u *)&local_2c[8];
        v7 = a1->f0x2c_32;
        if (__builtin_expect(!!(v7 == a1->f0x28_32), 0)) {
            v8 = (v7 > 1 ? v7 >> 1 : 1) + v7;
            v9 = (void *)sub_144d9c140(2, (uint64_t)v8 << 1);
            v10 = a1->f0x2c_32;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                memcpy(v9, a1->f0x30_64, (uint64_t)v10 << 1);
            }
            v11 = a1->f0x30_64;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                sub_144d9c130(v11);
            }
            a1->f0x30_64 = (uint64_t)v9;
            a1->f0x28_32 = v8;
            v12 = a1->f0x2c_32;
        } else {
            v12 = v7;
            v9 = (void *)a1->f0x30_64;
        }
        a1->f0x2c_32 = v12 + 1;
        v5 = (uint32_t)v12;
        *(uint16_u *)(v9 + (v5 << 1)) = a2;
    }
    return v5;
}

struct s_144f55250_0 *sub_144f55250(struct s_144f55250_0 *a1)
{
    a1->f0x0_64 = 0x1ffff;
    a1->f0x8_8 = 0;
    a1->f0xa_16 = 0;
    return a1;
}
