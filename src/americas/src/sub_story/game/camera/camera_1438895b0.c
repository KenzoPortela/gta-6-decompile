#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1438895b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f1550.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbfe0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

uint64_t sub_1438895b0(struct s_1438895b0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1438895b0_32 *v1;
    void *v2, *v3, *v5, *v11;
    int32_t v4;
    uint64_t v6, v10, v20;
    v256_t v7, v18;
    uint128_t v8, v9, v13, v15, v17;
    struct s_1438895b0_37 *v12;
    struct s_1438895b0_38 *v14;
    float v16;
    struct s_1405f1550_0 *v19;
    uint64_t local_178;
    uint64_t local_170;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[16];
    uint8_t local_c8[64];

    v1 = (struct s_1438895b0_32 *)a1->f0x0_64;
    v2 = (void *)v1->f0x48_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (void *)a1 + 16;
    VCALL(v2, 46)(v2, v3, 1, 1, 1);
    *(uint8_t *)(a1->f0x0_64 + 80) = 0;
    sub_1417bbfe0(a1->f0x50_64, a1->f0x58_64, a1->f0x70_64, a1->f0x68_64, a1->f0x60_32);
    v1 = (struct s_1438895b0_32 *)sub_14515d910(*(uint32_u *)(a1->f0x58_64 + 156));
    local_178 = (uint64_t)v1;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v4 = *(uint32_u *)(local_178 + 148);
    if (v4 >= 1) {
        v5 = *(ptr_u *)(local_178 + 152);
        v6 = 0;
        do {
            v7 = *(v256_u *)v3;
            *(v256_u *)&local_118[16] = *(v256_u *)((void *)a1 + 32);
            *(v256_u *)local_118 = v7;
            v8 = *(uint128_t *)((void *)a1 + 64);
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_118[48] = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
            v10 = v6 << 3;
            v11 = v5 + v10;
            v12 = *(ptr_u *)v11;
            v13 = *(uint128_t *)((void *)a1 + 48);
            v14 = (struct s_1438895b0_38 *)v12->f0x1180_64;
            v15 = *(uint128_t *)((void *)v12 + 4624);
            v16 = v14->f0x3c_f32;
            local_148 = *(uint128_t *)((void *)v14 + 32);
            local_138 = v13;
            local_158 = v15;
            v17 = sub_145139e50(v12, v16, &local_138, &local_148, &local_158);
            v18 = *(v256_u *)local_118;
            *(v256_u *)&local_c8[32] = *(v256_u *)&local_118[32];
            *(v256_u *)local_c8 = v18;
            local_168 = v13;
            sub_14518e1d0(v12, local_d8, as_f32((uint32_t)v17) + v16, local_c8, &local_168, 0);
            v19 = *(ptr_u *)v11;
            sub_144e43930(*(uint64_u *)(a1->f0x50_64 + 56), &local_170);
            v20 = local_170;
            local_128 = u128(0x3f800000, 0x0);
            sub_1405f1550(v19, local_118, local_d8, 1, &local_128, v20, 1, 0);
            v5 = *(ptr_u *)(local_178 + 152);
            v6 = v6 + 1;
            *(uint8_t *)(*(uint64_u *)(v5 + v10) + 2328) = 0;
        } while ((uint64_t)v4 != v6);
    }
    return sub_1402c34a0(local_178, 1);
}
