#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453fbe20.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/UNNAMED.h"
#include "americas/src/sub_story/game/camera/camera_140b39ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

uint64_t sub_1453fbe20(struct s_1453fbe20_0 *a1)
{
    uint64_t v1, v8, v13, v20;
    struct s_1453fbe20_32 *v2;
    struct s_14508a0f0_0 *v3;
    struct s_1453fbe20_33 *v4;
    uint32_t v5, v11, v17, v18;
    void *v6, *v7, *v19, *v22;
    int16_t v9, v14, v21, v23;
    uint8_t v10, v12, v16;
    bool v15;
    uint16_t local_52;
    uint8_t local_50[12];

    a1->f0x130_16 = 0;
    v1 = a1->f0x90_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 132);
    }
    a1->f0x90_64 = 0;
    v2 = (struct s_1453fbe20_32 *)a1->f0x80_64;
    v3 = (struct s_14508a0f0_0 *)v2->f0x218_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = (struct s_1453fbe20_33 *)sub_144f97130(132);
    a1->f0x90_64 = (uint64_t)v4;
    sub_14508a0f0(v3, local_50);
    v5 = *(uint32_u *)&local_50[8];
    v4->f0x80_32 = 0;
    *(v256_u *)((void *)v4 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v4 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v4 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    if (v5 != 0) {
        v6 = *(ptr_u *)local_50;
        v7 = v6 + ((uint64_t)v5 << 3);
        v8 = (uint64_t)local_50;
        v9 = 0xffff;
        v10 = 66;
        v11 = a1->f0x130_16;
        do {
            v12 = *(uint8_t *)v6;
            v8 = (v8 & 0xffffffffffffff00) | v12;
            v13 = sub_14508a000(v12, *(uint8_t *)(v6 + 2), &local_52);
            v14 = local_52;
            v15 = v14 != v9;
            if (v10 != v12 || (v15 & (uint8_t)v13) != 0) {
                v16 = v8 - 9;
                v17 = v16 > 2 ? 0 : (uint32_t)((uint64_t)0x300010001 >> ((uint8_t)((uint32_t)v16 << 4) & 0x3f));
                v18 = v11 + v17;
                a1->f0x130_16 = v18;
                v19 = (void *)v4 + ((uint64_t)v12 << 1);
                *(uint16_u *)v19 = *(uint16_u *)v19 + (uint16_t)v17;
                v10 = v8;
                v11 = v18;
            }
            v9 = (uint8_t)v13 == 0 ? 0xffff : (uint32_t)v14;
            v6 = v6 + 8;
        } while (v6 != v7);
    }
    v20 = 0;
    v21 = 0;
    for (;;) {
        v22 = (void *)v4 + (v20 << 1);
        *(uint16_u *)v22 = v21;
        v23 = *(uint16_u *)v22;
        v2 = (struct s_1453fbe20_32 *)(v20 + 1);
        if (v20 != 65) {
            v20 = (uint64_t)v2;
            v21 = v23 + v21;
        } else {
            break;
        }
    }
    return (uint64_t)v2;
}
