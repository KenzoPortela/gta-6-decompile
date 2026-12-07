#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14517e590.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_1452232e0.h"

void sub_14517e590(struct s_14517e590_0 *a1, struct s_144e2cc80_0 *a2, float a3)
{
    int8_t v1;
    uint64_t v2, v4, v5, v15, v17, v18, v22, v25;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v19, v20, v23, v24, v26;
    uint32_t v16, v21;
    uint8_t local_1d8[48];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[24];
    uint8_t local_138[32];
    uint8_t local_108[48];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint128_t local_a8;

    *(uint32_u *)&local_158[16] = 3;
    v1 = a1->f0x48_8;
    if (__builtin_expect(!!(v1 < 2), 0)) {
        v2 = 0;
    } else {
        v3 = (uint128_t)as_u32(a3);
        v2 = (uint32_t)((uint64_t)v1 - 1);
        v4 = v2 << 4;
        v5 = 0;
        v6 = *(uint128_t *)a1;
        do {
            v7 = *(uint128_t *)((void *)a1 + v5 + 16);
            v8 = v_fsub32x4(v7, v6);
            v9 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 1, 2, 4, 7), 0x3f800000));
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = rsqrtps(v12);
            v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v_fmul32x4(v9, v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
            v15 = (uint64_t)local_1d8 + (v5 << 1);
            *(uint128_t *)(v15 + 160) = v_fadd32x4(v14, v6);
            *(uint128_t *)(v15 + 176) = v_fadd32x4(v14, v7);
            v5 = v5 + 16;
            v6 = v7;
        } while (v4 != v5);
    }
    *(uint32_u *)&local_158[20] = v2;
    sub_144e2cc80(a2);
    local_a8 = *(uint128_t *)local_138;
    sub_14517e840(a2, 0, &local_a8);
    v16 = (uint32_t)v2 - 1;
    if ((uint32_t)v2 != 1) {
        v17 = (uint64_t)v16 << 5;
        v18 = 0;
        v19 = *(uint128_t *)local_138;
        v20 = *(uint128_t *)&local_138[16];
        v21 = 1;
        do {
            v22 = (uint64_t)local_1d8 + v18;
            v23 = *(uint128_t *)(v22 + 192);
            v24 = *(uint128_t *)(v22 + 208);
            local_178 = v19;
            local_168 = v23;
            local_198 = v20;
            local_1a8 = v24;
            if ((uint8_t)sub_1452232e0(local_158, local_b8, &local_178, &local_198, &local_168, &local_1a8) == 0) {
                local_c8 = *(uint128_t *)(local_108 + v18 - 32);
                v25 = (uint64_t)&local_c8;
            } else {
                v26 = *(uint32_u *)local_158;
                local_188 = v_fmuladd32x4(v_fsub32x4(v20, v19), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v19);
                v25 = (uint64_t)&local_188;
            }
            sub_14517e840(a2, v21, v25);
            v18 = v18 + 32;
            v19 = v23;
            v20 = v24;
            v21 = v21 + 1;
        } while (v17 != v18);
    }
    local_d8 = *(uint128_t *)(local_138 + ((uint64_t)(uint32_t)((uint64_t)v1 - 2) << 5) + 16);
    sub_14517e840(a2, (uint32_t)v1 - 1, &local_d8);
    sub_144e2cd70(a2); return;
}

void sub_14517e840(struct s_14517e840_0 *a1, uint32_t a2, void *a3)
{
    uint8_t v1, v2;
    uint64_t v3;
    int32_t v4;

    if ((int32_t)a2 < 0) {
        return;
    }
    v1 = a1->f0x48_8;
    v2 = (v1 != 4) & (v1 >= a2);
    if (__builtin_expect(!!(v2 != 1 || v1 > a2), 0)) {
        if (v2 == 0) {
            return;
        }
        if (v1 > a2) {
            v3 = v1;
            for (;;) {
                v4 = v3 - 1;
                *(uint128_t *)((void *)a1 + ((uint64_t)(uint32_t)v3 << 4)) = *(uint128_t *)((void *)a1 + ((uint64_t)(uint32_t)v4 << 4));
                if (v4 <= (int32_t)a2) break;
                v3 = (uint32_t)v4;
            }
        }
    }
    *(uint128_t *)((void *)a1 + ((uint64_t)a2 << 4)) = *(uint128_t *)a3;
    a1->f0x48_8 = a1->f0x48_8 + 1;
    return;
}
