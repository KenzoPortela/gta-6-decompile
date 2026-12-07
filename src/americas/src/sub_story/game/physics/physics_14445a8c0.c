#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445a8c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/physics/physics_1408f5390.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0d480.h"

int32_t sub_14445a8c0(void *a1, void *a2, struct s_14445a8c0_2 *a3, struct s_14445a8c0_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v7;
    v256_t v2, v3;
    uint16_t v4;
    uint64_t v5, v8, v9, v10, v11, v13, v14, v15;
    float v6, v17;
    struct s_14445a8c0_33 *v12;
    uint128_t v16;
    bool v18;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];
    uint8_t local_d8[104];

    v1 = (void *)a6;
    local_148 = (uint64_t)a2;
    v2 = *(v256_u *)v1;
    v3 = *(v256_u *)(v1 + 32);
    *(v256_u *)&local_d8[64] = *(v256_u *)(v1 + 64);
    *(v256_u *)&local_d8[32] = v3;
    *(v256_u *)local_d8 = v2;
    v4 = a4->f0xd4_16;
    local_140 = v4;
    if (v4 == 0) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = a3->f0x24_f32;
    if (v6 == -3.4028235e38f) {
        v5 = 0;
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v7 = (void *)a5;
    local_150 = *(uint64_u *)&local_d8[64];
    v8 = 8;
    v9 = 0;
    v5 = 0;
    do {
        v10 = a4->f0x88_64 + v8;
        *(uint128_t *)local_108 = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v10 - 4) << 4));
        *(uint128_t *)&local_108[16] = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)(v10 - 2) << 4));
        *(uint128_t *)&local_108[32] = *(uint128_t *)(v7 + ((uint32_t)*(uint16_u *)v10 << 4));
        v11 = *(uint64_u *)(a4->f0xf0_64 + ((uint64_t)*(uint8_t *)(a4->f0x118_64 + v9) << 3));
        if (*(uint8_t *)(local_148 + 1168) == 1) {
            v12 = (struct s_14445a8c0_33 *)local_148;
            v13 = v12->f0x460_64;
            v14 = v12->f0x468_64;
            if (v13 == 0) {
                v15 = ((fn_t)v14)(local_150, a4, (uint32_t)v9, v11);
            } else {
                v15 = ((fn_t)v14)(v13, local_150, a4, (uint32_t)v9, v11);
            }
            if ((uint8_t)v15 == 0) goto L_b6;
        }
        *(uint16_u *)&local_d8[78] = v9;
        *(uint64_u *)&local_d8[96] = v11;
        local_118 = 0;
        v16 = *(uint128_t *)a1;
        local_138 = *(uint128_t *)(a1 + 16);
        local_128 = v16;
        v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 | (uint8_t)sub_141b0d480(a3, &local_128, &local_138, local_108, &local_118, local_d8));
    L_b6:
        v9 = v9 + 1;
        if (v9 >= local_140) {
            return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
        }
        v17 = a3->f0x24_f32;
        v8 = v8 + 16;
        v18 = f32_unordered(v17, -3.4028235e38f);
    } while (f32_lessgreater(v17, -3.4028235e38f) || v18);
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}
