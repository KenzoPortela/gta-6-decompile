#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141ff42f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/task/ai_145238e40.h"

void sub_141ff42f0(struct class_1463c7f80 *a1)
{
    struct s_141ff42f0_32 *v1;
    uint32_t v2, v6, v8, v16;
    struct s_144fb8950_0 *v3;
    uint64_t v4, v7;
    void *v5;
    float v9;
    bool v10;
    uint128_t v11, v12, v13, v14, v15;
    uint8_t local_34[4];
    uint8_t local_30[16];

    v1 = (struct s_141ff42f0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144fb8950_0 *)sub_144fab120(v2);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fb8930(v3) == 0) {
        if ((uint8_t)sub_144eadaa0(v3) == 0) {
            return;
        }
    }
    v4 = sub_145238e40(v2);
    if (v4 != 0) {
        *(uint128_t *)((void *)a1 + 672) = *(uint128_t *)(v4 + 112);
    }
    v5 = (void *)a1 + 672;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5)) & 7) != 0) {
        return;
    }
    v6 = a1->f0x2b0_32;
    if (v6 == 1) {
        return;
    }
    v7 = sub_144d9f7c0(v1->f0x9c_32);
    if (v7 == 0) {
        v8 = v6;
    } else {
        v9 = as_f32((uint32_t)sub_144e2d5a0(sub_144edcaf0(v7), v1, local_30, 2, 0));
        v10 = f32_unordered(v9, 0.0f);
        if (f32_lessgreater(v9, 0.0f) || v10) {
            v11 = *(uint128_t *)((void *)v1 + 80);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = rsqrtps(v14);
            *(uint128_t *)v5 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v11), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15));
            return;
        }
        v8 = a1->f0x2b0_32;
    }
    v16 = v8 - 1;
    *(uint32_u *)&local_30[8] = 1;
    *(uint32_u *)&local_30[12] = v16 < 5 ? v16 : 5;
    *(uint64_u *)local_30 = 0x3f0000003f000000;
    v9 = as_f32((uint32_t)sub_144e2d5a0(local_30, v1, local_34, 2, 0));
    v11 = *(uint128_t *)((void *)v1 + 80);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    *(uint128_t *)v5 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v11), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15));
    return;
}
