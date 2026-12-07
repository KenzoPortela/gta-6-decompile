#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14320aa10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcf90.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"

float sub_14320aa10(struct s_14320aa10_0 *a1, struct s_1402648b0_0 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3;
    uint128_t v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v24, v25;
    uint64_t v9, v22;
    float v21, v26, v27, v28;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[12];

    v1 = a6;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 81))(a1)   == 0) {
        return 0.0f;
    }
    sub_14006e840(VCALL(a1, 21)(a1), local_68, a3);
    if (*(uint8_t *)local_68 == 0) {
        return 0.0f;
    }
    v2 = *(uint32_u *)&local_68[4];
    if (v2 == -1) {
        return 0.0f;
    }
    v3 = a5;
    sub_144fb4f10(class_1462e6510__vf21((struct class_1462e6510 *)a1), local_68, v2);
    v4 = *(uint128_t *)((void *)a1 + 64);
    v5 = *(uint128_t *)((void *)a1 + 112);
    v6 = *(uint128_t *)((void *)a1 + 80);
    v7 = *(uint128_t *)((void *)a1 + 96);
    v8 = *(uint32_u *)&local_68[8];
    v9 = a4;
    *(uint128_t *)local_88 = 0;
    v10 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v12 = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v5);
    v13 = v_shuffle32x4(v4, v7, 0, 4, 1, 5);
    v14 = v_shuffle32x4(v_shuffle32x4(v4, v7, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v15 = v_shuffle32x4(v13, v10, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v13, v10, 2, 6, 3, 7);
    v17 = (uint32_t)v12;
    v18 = *(uint32_u *)local_68;
    v19 = *(uint32_u *)&local_68[4];
    v20 = v_fmuladd32x4(v14, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v16, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v15)))))));
    local_78 = v20;
    if ((uint8_t)sub_1404b8f60(a2, v9, local_88) != 0) {
        v21 = as_f32((uint32_t)v_shuffle32x4(v20, v20, 1, 1, 3, 3));
        if (!(-0.1f > v21 - *(float_u *)&local_88[4])) {
            return 0.0f;
        }
        v22 = sub_1402648b0(a2, v3);
        sub_1404b52b0(a2, v9, &local_78, 10);
        sub_1404b8950(a2, v3, &a6, 10);
        if (!(v21 > 0.5f)) {
            return 0.0f;
        }
        v23 = v_fsub32x4(v20, *(uint128_u *)local_88);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)));
        v27 = as_f32(rsqrtss(as_u32(v26)));
        v28 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v26), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v27 * v27 * v26, -0.5f, 0.5f), v27, v27) * v26), 0, 32)));
        return v28 / ((float)(int64_t)(uint64_t)(v1 - (uint32_t)v22) * 0.001f);
    }
    sub_1404b52b0(a2, v9, &local_78, 10);
    sub_1404b8950(a2, v3, &a6, 10);
    return 0.0f;
}

void sub_14320ac80(struct s_14320ac80_0 *a1, uint128_t a2)
{
    uint32_t v1, v5, v11;
    struct s_14320ac80_32 *v2;
    uint64_t v3, v12;
    struct s_14017c310_0 *v4;
    float v6, v7, v8;
    uint128_t v9, v10, v13;
    uint32_t local_64;
    uint8_t local_60[4];
    uint8_t local_5c[4];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return;
    }
    v2 = (struct s_14320ac80_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144e6ea40(v1);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14017c310_0 *)sub_144e6e9f0(v3);
    v5 = *(uint32_u *)&g_14abbef40;
    local_64 = 0;
    if ((uint8_t)sub_14027f120(v4, 0xbde3b9d1, &local_64) != 0) {
        v6 = as_f32(local_64);
    } else {
        v6 = 0.0f;
    }
    v7 = f32_min_x86(1.0f, as_f32((uint32_t)a2) * 10.0f);
    if (f32_max_x86(0.0f, v7) > 0.0f) {
        v8 = 1.0f / f32_fma(v7 * v7, 0.5f, v7 + 1.0f);
        v6 = v6 * as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8)));
    }
    if (as_f32((uint32_t)sub_144e2d5a0(sub_144edcaf0(v2), a1, local_60, 2, 0)) > 0.0f) {
        v9 = sub_14320aa10(a1, v4, 0xa49bbd43, 0x2b9d8fd1, 0xfdc7e580, v5);
        v10 = sub_14320aa10(a1, v4, 0xb35aba83, 0x4e6d4ab3, 0xa4ec1a03, v5);
        if (as_f32((uint32_t)v9) > 0.0f) {
            v6 = f32_max_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v10));
        } else if (as_f32((uint32_t)v10) > 0.0f) {
            v6 = f32_max_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v10));
        }
    }
    v11 = v2->f0x149c_32;
    if (v11 < 5) {
        v12 = v11;
    } else {
        v12 = (uint8_t)sub_140a422f0(sub_144e2d5a0((void *)v2 + 5264, v2->f0x8_64 & 0xfffffffffffffff0, local_5c, 0, 0));
    }
    ((void (*)(FD_ANYARGS))sub_144edcf90)(a1->f0x9c_32, v12,   &v13);
    local_64 = as_u32(f32_min_x86(v6, as_f32((uint32_t)v13) * 0.1f));
    sub_14017c310(v4, 0xbde3b9d1, &local_64, 10);
    return;
}
