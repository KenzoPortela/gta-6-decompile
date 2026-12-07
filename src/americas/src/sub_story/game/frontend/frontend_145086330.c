#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145086330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c3760.h"
#include "americas/src/sub_story/game/network/network_1408661b0.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145085f20.h"

void sub_145086330(struct s_145086330_0 *a1)
{
    struct s_145086330_32 *v1;
    uint64_t v2, v4, v5, v7;
    struct s_145086330_33 *v3;
    bool v6;
    void *v8;

    v1 = *(ptr_u *)&g_1498c41a8;
    v2 = v1->f0x10_64;
    for (;;) {
        if ((~(uint32_t)v2 & 0x1ffff) == 0) {
            v3 = (struct s_145086330_33 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(2048, 0, 0);
            break;
        }
        v3 = (struct s_145086330_33 *)(v1->f0x8_64 + ((uint32_t)v2 & 0x1ffff) * v1->f0x18_32);
        v4 = (*(uint32_u *)v3 & 0x1ffff) | (((v2 + 0x20000) & 0x3fffe0000) | (v2 & 0xfffffffc00000000));
        v5 = atomic_cas64((uint64_t)&v1->f0x10_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = v1->f0x0_64 + (uint32_t)((int64_t)((uint64_t)v3 - v1->f0x8_64) / v1->f0x18_32);
            *(uint8_t *)v7 = *(uint8_t *)v7 | 1;
            break;
        }
        v2 = v6 ? v2 : v5;
    }
    v8 = (void *)a1 + 24;
    v3->f0x0_64 = 0;
    sub_140004b40(v8);
    v3->f0x8_64 = a1->f0x8_64;
    a1->f0x8_64 = (uint64_t)v3;
    a1->f0x0_64 = (uint64_t)v3 + 16;
    a1->f0x10_64 = a1->f0x10_64 + 1;
    sub_144d9dab0(v8); return;
}
