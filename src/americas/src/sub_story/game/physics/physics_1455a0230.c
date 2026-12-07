#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a0230.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1455a0230(struct s_1455a0230_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v4, v11, v12, v14, v17, v18, v20, v23, v24, v26;
    uint64_t v3, v6, v7, v9, v10, v15, v16, v21, v22, v27, v28;
    void *v5, *v8, *v13, *v19, *v25;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 == a1->f0x8_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(16, (uint64_t)v2 << 4);
        v4 = a1->f0xc_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x10_64;
            v6 = (uint64_t)v4 << 4;
            v7 = 0;
            do {
                v8 = (void *)(v3 + v7);
                if (v8 != NULL) {
                    *(uint128_t *)v8 = *(uint128_t *)(v5 + v7);
                }
                v7 = v7 + 16;
            } while (v6 != v7);
        }
        v9 = a1->f0x10_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x10_64 = v3;
        a1->f0x8_32 = v2;
        v10 = a1->f0xc_32;
    } else {
        v10 = v1;
        v3 = a1->f0x10_64;
    }
    a1->f0xc_32 = v10 + 1;
    if (v3 != 0) {
        *(uint128_t *)(v3 + ((uint64_t)(uint32_t)v10 << 4)) = *(uint128_t *)a2;
    }
    v11 = a1->f0x1c_32;
    if (v11 == a1->f0x18_32) {
        v12 = (v11 > 1 ? v11 >> 1 : 1) + v11;
        v13 = (void *)sub_144d9c140(16, (uint64_t)v12 << 5);
        v14 = a1->f0x1c_32;
        if (v14 != 0) {
            memcpy(v13, a1->f0x20_64, (uint64_t)v14 << 5);
        }
        v15 = a1->f0x20_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x20_64 = (uint64_t)v13;
        a1->f0x18_32 = v12;
        v16 = a1->f0x1c_32;
    } else {
        v16 = v11;
        v13 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = v16 + 1;
    *(v256_u *)(v13 + ((uint64_t)(uint32_t)v16 << 5)) = *(v256_u *)a3;
    v17 = a1->f0x2c_32;
    if (v17 == a1->f0x28_32) {
        v18 = (v17 > 1 ? v17 >> 1 : 1) + v17;
        v19 = (void *)sub_144d9c140(16, (uint64_t)v18 << 5);
        v20 = a1->f0x2c_32;
        if (v20 != 0) {
            memcpy(v19, a1->f0x30_64, (uint64_t)v20 << 5);
        }
        v21 = a1->f0x30_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x30_64 = (uint64_t)v19;
        a1->f0x28_32 = v18;
        v22 = a1->f0x2c_32;
    } else {
        v22 = v17;
        v19 = (void *)a1->f0x30_64;
    }
    a1->f0x2c_32 = v22 + 1;
    *(v256_u *)(v19 + ((uint64_t)(uint32_t)v22 << 5)) = *(v256_u *)a4;
    v23 = a1->f0x3c_32;
    if (v23 == a1->f0x38_32) {
        v24 = (v23 > 1 ? v23 >> 1 : 1) + v23;
        v25 = (void *)sub_144d9c140(16, (uint64_t)v24 << 5);
        v26 = a1->f0x3c_32;
        if (v26 != 0) {
            memcpy(v25, a1->f0x40_64, (uint64_t)v26 << 5);
        }
        v27 = a1->f0x40_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        a1->f0x40_64 = (uint64_t)v25;
        a1->f0x38_32 = v24;
        v28 = a1->f0x3c_32;
    } else {
        v28 = v23;
        v25 = (void *)a1->f0x40_64;
    }
    a1->f0x3c_32 = v28 + 1;
    *(v256_u *)(v25 + ((uint64_t)(uint32_t)v28 << 5)) = *(v256_u *)a3;
    return a1->f0x1c_32 - 1;
}
