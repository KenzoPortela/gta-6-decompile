#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140784170.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_140784170_0 *sub_140784170(struct s_140784170_0 *a1, uint32_t a2, uint32_t a3, int32_t a4)
{
    uint32_t v1, v2, v5, v8, v10, v13, v16, v19, v22, v26, v28;
    uint64_t v3, v6, v7, v11, v14, v17, v20, v21, v24, v29, v30, v31;
    void *v4, *v9, *v12, *v15, *v18, *v25, *v27, *v32;
    bool v23;

    *(uint128_u *)a1 = 0;
    sub_140784570((void *)a1 + 16);
    a1->f0x88_64 = 0;
    a1->f0x90_32 = 0;
    a1->f0xae_8 = 0;
    *(v256_u *)&a1->f0x48_32 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x28_32 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 100) = v256(0, 0, 0, 0);
    if ((int32_t)a2 < 1) {
        v1 = 0;
        v2 = 0;
    } else if (a1->f0x0_32 >= a2) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = a2;
        v4 = (void *)sub_144d9c140(8, (v3 << 5) + (v3 << 6));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            memcpy(v4, a1->f0x8_64, ((uint64_t)v5 << 5) + ((uint64_t)v5 << 6));
        }
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = a2;
        v1 = a1->f0x2c_32;
        v2 = a1->f0x28_32;
    }
    v7 = sub_144f97130((int64_t)(int32_t)a2 * 56);
    v8 = a4 + 1;
    a1->f0x98_64 = v7;
    a1->f0xa0_64 = sub_144f97130(a4 > -2 ? (uint64_t)v8 << 3 : 0xffffffffffffffff);
    if (v1 < v8 && v2 < v8) {
        v9 = (void *)sub_144d9c140(2, (uint64_t)v8 << 1);
        v10 = a1->f0x2c_32;
        if (v10 != 0) {
            memcpy(v9, a1->f0x30_64, (uint64_t)v10 << 1);
        }
        v11 = a1->f0x30_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x30_64 = (uint64_t)v9;
        a1->f0x28_32 = v8;
    }
    a1->f0x2c_32 = v8;
    if ((int32_t)a3 < 1) {
        sub_140784590(a1);
        return a1;
    }
    if (a1->f0x58_32 < a3) {
        v12 = (void *)sub_144d9c140(2, a3 << 1);
        v13 = a1->f0x5c_32;
        if (v13 != 0) {
            memcpy(v12, a1->f0x60_64, (uint64_t)v13 << 1);
        }
        v14 = a1->f0x60_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x60_64 = (uint64_t)v12;
        a1->f0x58_32 = a3;
    }
    if (a1->f0x38_32 < a3) {
        v15 = (void *)sub_144d9c140(2, a3 << 1);
        v16 = a1->f0x3c_32;
        if (v16 != 0) {
            memcpy(v15, a1->f0x40_64, (uint64_t)v16 << 1);
        }
        v17 = a1->f0x40_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        a1->f0x40_64 = (uint64_t)v15;
        a1->f0x38_32 = a3;
    }
    if (a1->f0x48_32 < a3) {
        v18 = (void *)sub_144d9c140(2, a3 << 1);
        v19 = a1->f0x4c_32;
        if (v19 != 0) {
            memcpy(v18, a1->f0x50_64, (uint64_t)v19 << 1);
        }
        v20 = a1->f0x50_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        a1->f0x50_64 = (uint64_t)v18;
        a1->f0x48_32 = a3;
    }
    v21 = a1->f0x88_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    v22 = a3 + 31;
    a1->f0x88_64 = 0;
    a1->f0x92_16 = a3;
    a1->f0x90_16 = (uint16_t)(v22 >> 5);
    v23 = (v22 & 0x1fffe0) == 0;
    if (!v23) {
        v24 = (uint32_t)(uint16_t)(v22 >> 5) << 2;
        v25 = (void *)sub_144f97130(v24);
        a1->f0x88_64 = (uint64_t)v25;
        if ((uint16_t)a3 != 0) {
            memset(v25, 0, v24);
        }
    }
    v26 = a3 < 512 ? a3 : 512;
    if (a1->f0x68_32 < v26) {
        v27 = (void *)sub_144d9c140(2, v26 << 2);
        v28 = a1->f0x6c_32;
        if (v28 != 0) {
            memcpy(v27, a1->f0x70_64, (uint64_t)v28 << 2);
        }
        v29 = a1->f0x70_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
        a1->f0x70_64 = (uint64_t)v27;
        a1->f0x68_32 = v26;
    }
    v30 = a1->f0x78_64;
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    a1->f0x78_64 = 0;
    a1->f0x82_16 = a3;
    a1->f0x80_16 = (uint16_t)(v22 >> 5);
    if (!v23) {
        v31 = (uint32_t)(uint16_t)(v22 >> 5) << 2;
        v32 = (void *)sub_144f97130(v31);
        a1->f0x78_64 = (uint64_t)v32;
        if ((uint16_t)a3 != 0) {
            memset(v32, 0, v31);
        }
    }
    sub_140784590(a1);
    return a1;
}

struct s_140784570_0 *sub_140784570(struct s_140784570_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    return a1;
}

void sub_140784590(struct s_140784590_0 *a1)
{
    a1->f0x4_32 = 0;
    a1->f0x5c_32 = 0;
    a1->f0x3c_32 = 0;
    a1->f0x4c_32 = 0;
    if (a1->f0x92_16 != 0) {
        memset(a1->f0x88_64, 0, (uint32_t)a1->f0x90_16 << 2);
    }
    a1->f0x6c_32 = 0;
    if (a1->f0x82_16 != 0) {
        memset(a1->f0x78_64, 0, (uint32_t)a1->f0x80_16 << 2);
    }
    a1->f0xa8_32 = 0;
    a1->f0xac_16 = 0;
    return;
}
