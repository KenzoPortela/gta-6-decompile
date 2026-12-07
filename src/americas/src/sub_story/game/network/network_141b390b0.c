#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b390b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/network/network_141a3f570.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e14b0.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/scene/scene_145854950.h"
#include "americas/src/sub_story/game/scene/scene_145854970.h"

void sub_141b390b0(struct s_141b390b0_0 *a1, uint32_t a2, struct s_141b39130_0 *a3)
{
    uint32_t v1;
    struct s_141b390b0_32 *v2;
    uint16_t v3;
    struct s_141b39130_1 *v4;
    uint64_t v5;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        sub_1425e1a10(a1, v1, a3);
    }
    sub_145854950(a1, a2);
    if (a2 == 0) {
        return;
    }
    v2 = (struct s_141b390b0_32 *)sub_145854970(a1);
    if (v2 != NULL) {
        v3 = v2->f0x8_16;
        if (v3 != 0) {
            v4 = (struct s_141b39130_1 *)v2->f0x0_64;
            v5 = (uint64_t)((uint32_t)v3 << 5) * 5;
            do {
                sub_141b39130(a3, v4);
                v4 = (void *)v4 + 160;
                v5 = v5 - 160;
            } while (v5 != 0);
        }
    }
    a1->f0x38_8 = 1;
    return;
}

void sub_141b39130(struct s_141b39130_0 *a1, struct s_141b39130_1 *a2)
{
    uint32_t v1, v3, v4, v6;
    void *v2;
    struct s_141b39130_32 *v5;
    uint32_t local_1bc;
    uint8_t local_1b8[24];
    uint8_t local_1a0[120];
    uint8_t local_128[264];

    if (a2->f0x24_8 != 1) {
        return;
    }
    v1 = a2->f0x20_32;
    v2 = (void *)sub_144da8040(1, v1);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x8_32;
    if (v3 != 0) {
        v4 = a2->f0x0_32;
        v5 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(v4 % v3) << 3));
        for (; v5 != NULL; v5 = v5->f0x20_64) {
            if (v4 == v5->f0x0_32) {
                return;
            }
        }
    }
    sub_141a3f570(local_128, v2);
    *(v256_u *)&local_1a0[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a0[17] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a0[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1b8[16] = 0;
    *(uint64_u *)local_1b8 = 0;
    *(uint8_t *)&local_1b8[8] = 0;
    *(v256_u *)&local_1a0[88] = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(uint32_u *)local_1a0 = v1;
    *(uint16_u *)&local_1a0[4] = 37;
    *(uint8_t *)&local_1a0[6] = 1;
    *(uint8_t *)&local_1a0[24] = 1;
    *(uint16_u *)&local_1a0[26] = 257;
    *(uint16_u *)&local_1a0[40] = 257;
    *(uint8_t *)&local_1a0[42] = 1;
    sub_1418501e0(&local_1bc, local_1a0);
    v6 = local_1bc;
    *(uint32_u *)local_1b8 = v6;
    *(uint8_t *)&local_1b8[9] = 1;
    if (v6 != 0) {
        local_1bc = a2->f0x0_32;
        sub_1425e1ea0(a1, &local_1bc, local_1b8);
    }
    return;
}
