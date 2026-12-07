#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143d3e6a0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/network/network_141631780.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"

void sub_143d3e6a0(struct s_143d3e6a0_0 *a1)
{
    uint64_t v1, v3, v5;
    uint32_t v2, v7, v8;
    void *v4, *v6;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x8_64;
    v2 = a1->f0x40_32;
    if (a1->f0x14_32 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1->f0x18_64 + (v3 << 3));
            VCALL(v4, 3)(v4);
            v3 = v3 + 1;
        } while (v3 < a1->f0x14_32);
    }
    sub_1401e2bc0(a1);
    a1->f0x44_32 = a1->f0x40_32;
    a1->f0x40_32 = 0;
    if (v2 <= 12) {
        if (((uint32_t)7840 >> (v2 & 0x1f)) & 1) {
            v5 = v1 & 0xfffffffffffffff0;
            *(uint32_u *)local_50 = 0;
            sub_144ec3e30(local_50, 40);
            v6 = (void *)(v5 + 156);
            v7 = *(uint32_u *)v6;
            local_38 = *(uint64_u *)local_50;
            sub_141631990(v7, 0x8d02449c00000000, &local_38, 0);
            *(uint32_u *)local_58 = 0;
            sub_144ec3e30(local_58, 1);
            v8 = *(uint32_u *)v6;
            local_48 = *(uint64_u *)local_58;
            sub_141631990(v8, 0x6aa906a900000000, &local_48, 0);
        }
    }
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    return;
}
