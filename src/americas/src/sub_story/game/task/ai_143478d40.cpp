#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143478d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/audio/audio_14181d820.h"
#include "americas/src/sub_story/game/task/ai_1418885d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14188bf70.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

void sub_143478d40(struct class_14640ee90 *a1, struct s_143478d40_1 *a2)
{
    struct s_143478d40_32 *v1, *v3;
    uint8_t v2;
    void *v4;
    uint128_t v5, v6, v7, v14, v15;
    float v8, v9;
    struct s_143478d40_33 *v10;
    uint32_t v11;
    struct s_143478d40_35 *v12;
    uint64_t v13;
    uint128_t local_98;
    uint8_t local_7c[4];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_14188bf70(((struct s_1409f59d0_0 *)(a1)));
    if ((uint8_t)sub_14188ba30(a1) == 0) {
        return;
    }
    v1 = (struct s_143478d40_32 *)a1->f0x20_64;
    v2 = (v1 == NULL) | (a1->f0x68_32 == 0);
    if (v2 != 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 47))(v1, v2)   == 0) {
        return;
    }
    if (a1->f0x68_32 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_143478d40_32 *)a1->f0x20_64;
    }
    v4 = (void *)VCALL(v3, 51)(v3);
    if (v4 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 141))(v3)   != 0) {
        VCALL(v3, 142)(v3, &local_48);
        v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1152), local_48);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32))) > a1->f0x444_f32)) {
            return;
        }
    }
    sub_14188c450(a1, &local_98);
    v10 = (struct s_143478d40_33 *)sub_1414c6fc0(((struct class_1465f5630 *)(a1)));
    if (v10 != NULL) {
        if (a1->f0x60b_8 == 1) {
            local_78 = local_98;
            v10->f0x360_32 = (uint32_t)sub_141822820(a1, &local_78);
        }
        if (a1->f0xd8_f32 > 0.25f) {
            v10->f0x3d2_8 = v10->f0x3d2_8 | 8;
        }
    }
    v11 = a2->f0x9c_32;
    v12 = ((struct s_143478d40_35 *)(*(ptr_u *)(sub_144dd79f0(v11) + 4584)));
    if (v12 == NULL || v12->f0x2af0_32 == 2 || (v3->f0xd0_32 & 0x7ff) != 238) {
        local_68 = local_98;
        VCALL(v4, 144)(v4, a2, &local_68, 0);
    } else {
        v13 = ((uint64_t)(sub_144d9f7c0(v11)));
        if (v13 != 0) {
            v14 = sub_144e2d5a0(((struct s_140341340_1 *)(v13 + 5264)), a2, local_7c, 2, 0);
            v15 = (uint128_t)as_u32(f32_max_x86(a1->f0x6a8_f32, 0.5f) * f32_min_x86(6.0f, as_f32((uint32_t)v14)));
            local_58 = local_98;
            ((struct class_146415300 *)((struct class_146415300 *)v3))->vf148(a2, &local_58, v15);
        }
    }
    a1->f0x6a6_8 = 1;
    a1->f0x6a8_32 = 0;
    return;
}
