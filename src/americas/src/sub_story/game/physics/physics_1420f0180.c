#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420f0180.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140112f90.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb7f0.h"

uint64_t sub_1420f0180(void *a1, struct s_1420f0180_1 *a2, struct class_14667b510 *a3, struct s_1420f0180_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v7, *v11;
    v256_t v2, v3;
    uint16_t v4, v12;
    uint64_t v5, v8, v9, v10, v13, v15;
    float v6, v16;
    uint128_t v14;
    bool v17;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[104];

    v1 = (void *)a7;
    local_140 = (uint64_t)a3;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(v1 + 32);
    *(v256_u *)&local_d8[64] = *(v256_u *)(v1 + 64);
    *(v256_u *)&local_d8[32] = v3;
    *(v256_u *)local_d8 = v2;
    v4 = a3->f0xd4_16;
    local_148 = v4;
    if (v4 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = a2->f0x24_f32;
    if (v6 == -3.4028235e38f) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v7 = (void *)a6;
    v5 = 0;
    v8 = 0;
    v9 = 1;
    do {
        v10 = *(uint64_u *)(local_140 + 136) + (v8 << 3);
        *(uint128_t *)local_108 = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v10 + 4) << 4));
        *(uint128_t *)&local_108[16] = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v10 + 6) << 4));
        v11 = (void *)a5;
        *(uint128_t *)&local_108[32] = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v10 + 8) << 4));
        v12 = *(uint16_u *)(*(uint64_u *)v11 + v8);
        v13 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + v12) << 3));
        *(uint16_u *)&local_d8[78] = v12;
        local_118 = 0;
        *(uint64_u *)&local_d8[96] = v13;
        v14 = *(uint128_t *)a1;
        local_138 = *(uint128_t *)(a1 + 16);
        local_128 = v14;
        v15 = sub_144fdd5f0(a2, &local_128, &local_138, local_108, &local_118, local_d8);
        v5 = (v15 & 0xffffffffffffff00) | ((uint8_t)v15 | (uint8_t)v5);
        if (v9 >= local_148) break;
        v16 = a2->f0x24_f32;
        v8 = v8 + 2;
        v9 = v9 + 1;
        v17 = f32_unordered(v16, -3.4028235e38f);
    } while (f32_lessgreater(v16, -3.4028235e38f) || v17);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
