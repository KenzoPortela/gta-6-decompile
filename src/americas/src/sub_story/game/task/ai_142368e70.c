#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142368e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_142368be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ddb00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"

int32_t sub_142368e70(struct s_142368e70_0 *a1)
{
    uint64_t v1;
    struct s_142368e70_32 *v2;
    struct s_142368e70_33 *v3;
    struct s_144e2d5a0_0 *v4;
    uint128_t v5, v6, v7, v8, v9, v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[48];

    v1 = sub_14534c870(a1);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_14062d8c0(a1, 0.0f);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v1 = sub_140081770(a1, 0.0f);
    if ((uint8_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_142368e70_32 *)sub_145478e80(a1, 0, 0);
    if (v2 == NULL) {
        return sub_142368be0(a1->f0x9c_32);
    }
    if (v2->f0x30_8 == 3) {
        v3 = (struct s_142368e70_33 *)sub_144d9f7c0(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v3);
            v5 = ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(v4, v3->f0x8_64 & 0xfffffffffffffff0, local_58, 0, 0,   &v1);
            if (as_f32((uint32_t)v5) >= 2.001f) {
                return (v1 & 0xffffffffffffff00) | 1;
            }
        }
    }
    local_88 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_88, &local_68);
    local_98 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_98, &local_78);
    v6 = v_fsub32x4(local_78, local_68);
    *(uint64_u *)&local_58[8] = 0x1f00000c00000000;
    *(uint32_u *)&local_58[16] = 0;
    *(ptr_u *)local_58 = v2;
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    *(uint128_t *)&local_58[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    *(uint16_u *)&local_58[20] = 1;
    v1 = sub_1439ddb00(local_58);
    if ((uint32_t)v1 != 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return sub_142368be0(a1->f0x9c_32);
}
