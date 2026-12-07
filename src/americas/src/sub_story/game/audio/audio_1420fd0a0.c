#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420fd0a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/audio/audio_1409b35f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fd370.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_1420fd0a0(struct s_1420fd0a0_0 *a1, struct s_1420fd0a0_1 *a2, void *a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint32_t v1, v23, v24;
    void *v2, *v9;
    struct s_1420fd0a0_32 *v3;
    uint8_t v4, v20;
    struct s_1420fd0a0_33 *v5;
    uint128_t v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_1407e3090_0 *v21;
    struct s_1420fd0a0_34 *v22;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[24];
    uint8_t local_78[32];

    if (a1 == NULL) {
        return;
    }
    if (a6 == 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    if (sub_14506c3d0(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_144e67180(v1) == 0) {
        return;
    }
    if ((uint8_t)sub_144f862f0() != 0) {
        return;
    }
    if ((uint8_t)sub_144f862d0() != 0) {
        return;
    }
    v2 = (void *)sub_14506c3d0(a1->f0x9c_32);
    v3 = (struct s_1420fd0a0_32 *)sub_144dd9c70(VCALL(v2, 44)(v2), 0x86618e11);
    if (v3 != NULL && v3->f0xec_8 == 0 && (int32_t)v3->f0xa0_32 < 1) {
        return;
    }
    v4 = a5;
    if ((a2->f0x154_8 & 1) == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_1420fd0a0_33 *)a2->f0x48_64;
    }
    if (v4 != 0) {
        return;
    }
    v6 = *(uint128_t *)((void *)a1 + 96);
    v7 = *(uint128_t *)((void *)a1 + 80);
    v8 = *(uint128_t *)((void *)a1 + 64);
    v9 = (void *)a1->f0x38_64;
    v10 = *(uint128_t *)a3;
    v11 = *(uint128_t *)(v9 == NULL ? (uint64_t)a4 : (uint64_t)v9 + 112);
    v12 = v_shuffle32x4(v8, v6, 0, 4, 1, 5);
    v13 = v_shuffle32x4(v7, v6, 0, 4, 1, 5);
    v14 = *(uint128_t *)a4;
    v15 = v_shuffle32x4(v11, v14, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v14, v10, 0, 4, 1, 5);
    v17 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v8, v6, 2, 6, 3, 7), v_shuffle32x4(v7, v6, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v11, v14, 2, 6, 3, 7), v_shuffle32x4(v14, v10, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v12, v13, 2, 6, 3, 7), v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v15, v16, 0, 4, 1, 5), v_shuffle32x4(v12, v13, 0, 4, 1, 5))));
    v18 = v_shuffle32x4(v17, v17, 3, 3, 7, 7);
    if ((v_fcmp_une32x4(v18, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    local_b8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_b8, local_a8);
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_a8,   &v19);
    if (2500.0f > as_f32((uint32_t)v19)) {
        v20 = a1->f0x30_8;
        v21 = (struct s_1407e3090_0 *)sub_1453df200(v20);
        if (v21 != NULL) {
            v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3));
            v23 = (uint32_t)(((uint64_t)a1 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
            v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
            *(ptr_u *)local_78 = local_98;
            *(uint128_t *)local_98 = v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            *(ptr_u *)&local_78[8] = (void *)sub_1420fd370;
            *(uint32_u *)&local_98[16] = (((uint32_t)v20 & 0x1f) << 17) | v23 | ((v24 << 5) & 0xffc00000);
            *(ptr_u *)&local_78[16] = (void *)sub_1403a85f0;
            *(uint32_u *)&local_98[20] = 0;
            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
            sub_1407e3090(v21, a1, 0x86618e11, local_78);
        }
    }
    if (v5 != NULL && v5->f0x30_8 == 2) {
        if ((uint8_t)sub_144f4b6a0(v5->f0x9c_32) != 0) {
            sub_1409b35f0(v5, 4);
        }
    }
    return;
}
