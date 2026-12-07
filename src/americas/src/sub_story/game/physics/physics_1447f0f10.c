#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447f0f10.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1447f0f10(struct s_1447f0f10_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v10, v13, v16;
    uint64_t v2, v5, v6, v8, v11, v14, v17;
    void *v4, *v7, *v9, *v12, *v15;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   + a2;
    if (a1->f0x8_32 < v1) {
        v2 = sub_144d9c140(16, (uint64_t)v1 << 4);
        v3 = a1->f0xc_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x10_64;
            v5 = (uint64_t)v3 << 4;
            v6 = 0;
            do {
                v7 = (void *)(v2 + v6);
                if (v7 != NULL) {
                    *(uint128_t *)v7 = *(uint128_t *)(v4 + v6);
                }
                v6 = v6 + 16;
            } while (v5 != v6);
        }
        v8 = a1->f0x10_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x10_64 = v2;
        a1->f0x8_32 = v1;
    }
    if (a1->f0x18_32 < v1) {
        v9 = (void *)sub_144d9c140(16, (uint64_t)v1 << 5);
        v10 = a1->f0x1c_32;
        if (v10 != 0) {
            memcpy(v9, a1->f0x20_64, (uint64_t)v10 << 5);
        }
        v11 = a1->f0x20_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x20_64 = (uint64_t)v9;
        a1->f0x18_32 = v1;
    }
    if (a1->f0x28_32 < v1) {
        v12 = (void *)sub_144d9c140(16, (uint64_t)v1 << 5);
        v13 = a1->f0x2c_32;
        if (v13 != 0) {
            memcpy(v12, a1->f0x30_64, (uint64_t)v13 << 5);
        }
        v14 = a1->f0x30_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x30_64 = (uint64_t)v12;
        a1->f0x28_32 = v1;
    }
    if (a1->f0x38_32 >= v1) {
        return;
    }
    v15 = (void *)sub_144d9c140(16, (uint64_t)v1 << 5);
    v16 = a1->f0x3c_32;
    if (v16 != 0) {
        memcpy(v15, a1->f0x40_64, (uint64_t)v16 << 5);
    }
    v17 = a1->f0x40_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x40_64 = (uint64_t)v15;
    a1->f0x38_32 = v1;
    return;
}
