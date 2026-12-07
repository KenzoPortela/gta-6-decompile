#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145085f20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/weapons/weapons_1401c3760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142307850.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145085f20(struct s_145085f20_0 *a1, struct s_145085f20_1 *a2)
{
    void *v1, *v2, *v4;
    struct s_145085f20_32 *v3, *v5;
    uint64_t v6, v9, v10, v11, v12, v13;
    struct s_145085f20_33 *v7;
    uint32_t v8;
    bool v14;

    v1 = (void *)a1->f0x0_64;
    v2 = v1 - 16;
    a1->f0x0_64 = (uint64_t)v2;
    a2->f0x0_64 = *(uint64_u *)v2;
    a2->f0x8_64 = *(uint64_u *)(v1 - 8);
    v3 = (struct s_145085f20_32 *)a1->f0x8_64;
    if ((uint64_t)v2 != (uint64_t)v3 + 16) {
        return;
    }
    v4 = (void *)a1 + 24;
    sub_140004b40(v4);
    v5 = *(ptr_u *)(a1->f0x8_64 + 8);
    a1->f0x8_64 = (uint64_t)v5;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = (uint64_t)v5 + (v5->f0x0_64 << 4) + 16;
    }
    a1->f0x0_64 = v6;
    a1->f0x10_64 = a1->f0x10_64 - 1;
    sub_144d9dab0(v4);
    v7 = *(ptr_u *)&g_1498c41a8;
    v8 = v7->f0x18_32;
    v9 = (uint64_t)v3 - v7->f0x8_64;
    if (v9 >= v7->f0x1c_32 * v8) {
        if (v3 != NULL) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 0); return;
        }
    } else if (v3 != NULL) {
        v10 = v7->f0x0_64 + (uint32_t)v9 / v8;
        *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfe;
        v11 = (uint32_t)((int64_t)((uint64_t)v3 - v7->f0x8_64) / v7->f0x18_32) & 0x1ffff;
        v12 = v7->f0x10_64;
        for (;;) {
            v3->f0x0_32 = (uint32_t)v12 & 0x1ffff;
            v13 = atomic_cas64((uint64_t)&v7->f0x10_64, v12, ((v12 & 0xfffffffc00000000) | 0x3fffe0000) + (((v12 + 0x3fffe0000) & 0x3fffe0000) | v11) + 0x20000);
            v14 = v12 == v13;
            v12 = v14 ? v12 : v13;
            if (v14) break;
        }
    }
    return;
}
