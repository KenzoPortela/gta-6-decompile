#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440592f0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"

void *sub_1440592f0(uint64_t a1)
{
    struct s_1440592f0_32 *v1;
    uint64_t v2, v4, v5, v8, v9, v10, v17, v19;
    bool v3;
    void *v6, *v20;
    uint32_t v7;
    int32_t v11, v21;
    v256_t v12, v13;
    uint128_t v14;
    uint16_t v15;
    struct s_1440592f0_33 *v16, *v18;

    v1 = *(ptr_u *)&g_14a9b33c0;
    v2 = v1->f0x10_64 & a1;
    v3 = v2 >= v1->f0x18_32;
    if (v3) {
        v4 = 0;
    } else {
        v4 = v2;
    }
    v5 = v1->f0x1c_32;
    v6 = (void *)v1->f0x20_64;
    v7 = (uint32_t)(uint8_t)sub_144dd7660(*(uint32_u *)(v6 + v4 * v5 + 64), 1) << 1;
    if (v3) {
        v2 = 0;
    }
    v8 = sub_144dd7660(*(uint32_u *)(v6 + v2 * v5 + 64), 0);
    v9 = (uint16_t)a1;
    v10 = v1->f0x158_64;
    v11 = (uint8_t)v8 != 0 ? 1 : v7;
    v12 = zext256_16((uint16_t)a1);
    v13 = v_eq64x4(v_shuffle64x4(v12, v12, 0, 0, 0, 0), concat256_128(*(uint128_u *)((void *)v1 + 296), *(uint128_u *)((void *)v1 + 328)));
    if (ne1_256(and256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0, 0, 0, 0)) || v9 == v10 || v9 == v1->f0x160_64 || v9 == v1->f0x168_64 || v9 == v1->f0x170_64 || v9 == v1->f0x138_64 || v9 == v1->f0x140_64 || v9 == v1->f0x118_64 || v9 == v1->f0x120_64) {
        v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
        if ((((v9 == v10) | (uint8_t)(v14 | v_shuffle32x4(v14, v14, 2, 3, 2, 3))) & 1) != 0 || v9 == v1->f0x168_64 || v9 == v1->f0x138_64) {
            v11 = 3;
        } else {
            v11 = (uint32_t)(v9 != v1->f0x118_64) + 3;
        }
    }
    v15 = *(uint16_u *)&g_1499a41e0;
    if (v15 == 0) {
        return NULL;
    }
    v16 = *(ptr_u *)&g_1499a41d8;
    v17 = v15;
    v18 = v16;
    do {
        v19 = v17 >> 1;
        v20 = (void *)v18 + (v19 << 4);
        v21 = *(uint32_u *)v20;
        v17 = v21 >= v11 ? v19 : ~v19 + v17;
        v18 = (struct s_1440592f0_33 *)(v21 < v11 ? (uint64_t)v20 + 16 : (uint64_t)v18);
    } while ((int64_t)v17 > 0);
    if ((uint64_t)v18 != (uint64_t)v16 + ((uint32_t)v15 << 4) && v18->f0x0_32 == (uint32_t)v11) {
        return (void *)v18->f0x8_64;
    }
    return NULL;
}
