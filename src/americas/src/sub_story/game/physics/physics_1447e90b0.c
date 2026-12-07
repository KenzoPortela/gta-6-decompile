#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447e90b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d3c930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1447e90b0(struct s_1447e90b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v9, v12, v15, v18, v21;
    void *v3, *v5, *v7, *v8, *v11, *v14, *v17, *v20;
    uint64_t v4, v6, v10, v13, v16, v19, v22;

    v1 = a1->f0x10_16;
    v2 = a2 + v1;
    if (v2 <= a1->f0x12_16) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = ((int64_t)(int32_t)v2 << 5) + ((int64_t)(int32_t)v2 << 6);
    v5 = (void *)sub_144d9c140(16, v4);
    v6 = (uint64_t)(v1 << 5) * 3;
    memcpy(v5, v3, v6);
    do {
        v7 = v5 + v6;
        if (v7 != NULL) {
            *(uint128_t *)(v7 + 64) = 0;
            *(uint64_u *)(v7 + 80) = 0;
            *(uint64_u *)(v7 + 88) = 0x7cf0bdc27e967699;
        }
        v6 = v6 + 96;
    } while (v4 != v6);
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a1->f0x12_16 = v2;
    a1->f0x8_64 = (uint64_t)v5;
    if (a1->f0x18_32 < v2) {
        v8 = (void *)sub_144d9c140(4, (uint64_t)v2 << 4);
        v9 = a1->f0x1c_32;
        if (v9 != 0) {
            memcpy(v8, a1->f0x20_64, (uint64_t)v9 << 4);
        }
        v10 = a1->f0x20_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x20_64 = (uint64_t)v8;
        a1->f0x18_32 = v2;
    }
    if (a1->f0x28_32 < v2) {
        v11 = (void *)sub_144d9c140(16, (uint64_t)v2 << 4);
        v12 = a1->f0x2c_32;
        if (v12 != 0) {
            memcpy(v11, a1->f0x30_64, (uint64_t)v12 << 4);
        }
        v13 = a1->f0x30_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x30_64 = (uint64_t)v11;
        a1->f0x28_32 = v2;
    }
    if (a1->f0x38_32 < v2) {
        v14 = (void *)sub_144d9c140(16, (uint64_t)v2 << 4);
        v15 = a1->f0x3c_32;
        if (v15 != 0) {
            memcpy(v14, a1->f0x40_64, (uint64_t)v15 << 4);
        }
        v16 = a1->f0x40_64;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        a1->f0x40_64 = (uint64_t)v14;
        a1->f0x38_32 = v2;
    }
    if (a1->f0x48_32 < v2) {
        v17 = (void *)sub_144d9c140(16, (uint64_t)v2 << 4);
        v18 = a1->f0x4c_32;
        if (v18 != 0) {
            memcpy(v17, a1->f0x50_64, (uint64_t)v18 << 4);
        }
        v19 = a1->f0x50_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        a1->f0x50_64 = (uint64_t)v17;
        a1->f0x48_32 = v2;
    }
    if (a1->f0x58_32 >= v2) {
        return;
    }
    v20 = (void *)sub_144d9c140(16, (uint64_t)v2 << 5);
    v21 = a1->f0x5c_32;
    if (v21 != 0) {
        memcpy(v20, a1->f0x60_64, (uint64_t)v21 << 5);
    }
    v22 = a1->f0x60_64;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    a1->f0x60_64 = (uint64_t)v20;
    a1->f0x58_32 = v2;
    return;
}
