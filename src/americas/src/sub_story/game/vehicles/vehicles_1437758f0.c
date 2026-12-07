#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1437758f0.h"
#include "americas/src/sub_story/game/physics/physics_1401db5c0.h"

void sub_1437758f0(struct s_1437758f0_0 *a1, float a2, void *a3)
{
    uint64_t rax;
    uint8_t v1, v2, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15;
    float v9;
    uint32_t v10, v16;
    uint8_t local_48[8];

    *(uint64_u *)local_48 = rax;
    if (a3 != NULL && a1->f0x4_32 != -1) {
        v1 = *(uint8_t *)&g_14908f70c;
        v2 = ~*(uint8_t *)&g_14908f718;
        v3 = !(a1->f0x150_f32 > a2);
        v4 = !(a1->f0x15c_f32 > a2);
        v5 = !(a1->f0x160_f32 > a2);
        v6 = !(a1->f0x164_f32 > a2);
        v7 = !(a1->f0x174_f32 > a2);
        v8 = a1->f0x14c_f32 > a2;
        v9 = a1->f0x16c_f32;
        v10 = a1->f0x130_32;
        v11 = a1->f0x158_f32 > a2;
        *(uint8_t *)&local_48[7] = v11;
        v12 = v1 | v11;
        v13 = v2 & !(v9 > a2);
        v14 = movemask32x4(v_eq32x4(v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0) & u128(0x4000000200, 0x400000020000), u128(0x4000000200, 0x400000020000)));
        v15 = v12 ^ 1;
        v16 = ((uint32_t)(((uint32_t)v15 << 4) + ((uint64_t)(((v8 & *(uint8_t *)&local_48[7]) | v1) ^ 1) << 2)) | (v10 & 0x3000) | ((uint32_t)(v3 | v15) << 16) | (((uint32_t)(((v14 & 4) == 0) | v13) << 9) | (((uint32_t)(((v14 & 8) == 0) | (~*(uint8_t *)&g_14908f719 & v6)) << 6) | ((uint32_t)(!((v10 >> 8) & 1) | v7) << 8) | ((uint32_t)(((int8_t)v10 > -1) | v4) << 7))) | ((((uint32_t)(uint8_t)~(v14 & v12) & 1) << 17) | (((uint32_t)(((v14 & 2) == 0) | v13) << 14) | ((uint32_t)(!((v10 >> 10) & 1) | v5) << 10)))) ^ 0x3000;
        *(uint32_u *)a3 = v16;
    }
    return;
}
