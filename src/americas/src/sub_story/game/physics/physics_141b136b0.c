#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141b136b0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b136b0(struct s_141b136b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v7, v10;
    uint64_t v2, v5, v8, v11;
    void *v3, *v6, *v9;

    v1 = a2 + a1->f0xc_32;
    if (__builtin_expect(!!(v1 <= a1->f0x8_32), 1)) {
        return;
    }
    v2 = (uint64_t)v1 << 5;
    v3 = (void *)sub_144d9c140(16, v2);
    v4 = a1->f0xc_32;
    if (v4 != 0) {
        memcpy(v3, a1->f0x10_64, (uint64_t)v4 << 5);
    }
    v5 = a1->f0x10_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x10_64 = (uint64_t)v3;
    a1->f0x8_32 = v1;
    if (a1->f0x18_32 < v1) {
        v6 = (void *)sub_144d9c140(16, v2);
        v7 = a1->f0x1c_32;
        if (v7 != 0) {
            memcpy(v6, a1->f0x20_64, (uint64_t)v7 << 5);
        }
        v8 = a1->f0x20_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x20_64 = (uint64_t)v6;
        a1->f0x18_32 = v1;
    }
    if (a1->f0x28_32 >= v1) {
        return;
    }
    v9 = (void *)sub_144d9c140(16, v2);
    v10 = a1->f0x2c_32;
    if (v10 != 0) {
        memcpy(v9, a1->f0x30_64, (uint64_t)v10 << 5);
    }
    v11 = a1->f0x30_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x30_64 = (uint64_t)v9;
    a1->f0x28_32 = v1;
    return;
}
