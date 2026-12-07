#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14120df80.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/scene/scene_141e07720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct s_14120df80_0 *sub_14120df80(struct s_14120df80_0 *a1, struct s_14120df80_1 *a2)
{
    uint32_t v1, v5, v8;
    void *v2, *v4, *v6, *v9, *v11;
    uint64_t v3, v7, v10;

    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 24) = *(uint128_u *)a2;
    a1->f0x28_64 = a2->f0x10_64;
    a1->f0x30_64 = 40;
    v1 = a2->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a2 + 32;
        v3 = (uint64_t)v1 << 3;
        if (v1 > 40) {
            a1->f0x30_32 = v1;
        }
        memcpy((void *)a1 + 56, v2, v3);
        a1->f0x34_32 = v1;
    }
    v4 = (void *)a1 + 376;
    *(uint128_u *)v4 = 0;
    v5 = a2->f0x164_32;
    if (v5 != 0) {
        v6 = (void *)a2->f0x168_64;
        v7 = (uint64_t)v5 << 3;
        sub_141e07720(v4, v5);
        memcpy(a1->f0x180_64, v6, v7);
        a1->f0x17c_32 = v5;
    }
    a1->f0x190_16 = a2->f0x178_16;
    a1->f0x188_64 = a2->f0x170_64;
    a1->f0x194_32 = a2->f0x17c_32;
    *(uint128_u *)&a1->f0x198_32 = 0;
    v8 = a2->f0x184_32;
    if (v8 != 0) {
        v9 = (void *)a2->f0x188_64;
        v10 = (uint64_t)v8 << 5;
        v11 = (void *)sub_144d9c140(16, v10);
        a1->f0x1a0_64 = (uint64_t)v11;
        if (v11 == NULL) {
            __trap("bp");
        }
        a1->f0x198_32 = v8;
        memcpy(v11, v9, v10);
        a1->f0x19c_32 = v8;
    }
    a1->f0x1a8_32 = a2->f0x190_32;
    sub_1450e1440((void *)a1 + 432, 0);
    a1->f0x1c0_32 = 0;
    *(uint128_u *)((void *)a1 + 456) = 0;
    return a1;
}
