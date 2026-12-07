#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141883dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141883dc0(struct s_141883dc0_0 *a1)
{
    if ((a1->f0x101_8 & 8) == 0) {
        sub_141883df0(a1->f0x48_64, a1);
        a1->f0x101_8 = a1->f0x101_8 | 8;
    }
    return;
}

void sub_141883df0(struct s_141883df0_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    void *v2, *v3, *v7;
    uint64_t v4, v5, v6, v10;

    v1 = a1->f0xba4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xba8_64;
        v3 = v2;
        v4 = (uint64_t)v1 << 3;
        for (;;) {
            if (__builtin_expect(!!(*(uint64_u *)v3 == (uint64_t)a2), 1)) {
                if ((uint32_t)(~((uint64_t)v3 - (uint64_t)v2) >> 3) == 0) break;
                return;
            }
            v3 = v3 + 8;
            v5 = v4 - 8;
            if (v4 == 8) break;
            v4 = v5;
        }
    }
    if (v1 != a1->f0xba0_32) {
        v6 = v1;
        v7 = (void *)a1->f0xba8_64;
    } else {
        v8 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
        v9 = a1->f0xba4_32;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            memcpy(v7, a1->f0xba8_64, (uint64_t)v9 << 3);
        }
        v10 = a1->f0xba8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0xba8_64 = (uint64_t)v7;
        a1->f0xba0_32 = v8;
        v6 = a1->f0xba4_32;
    }
    a1->f0xba4_32 = v6 + 1;
    *(ptr_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = a2;
    return;
}
