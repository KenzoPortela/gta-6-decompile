#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141b12700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/scene/scene_14506e250.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145274e70.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_141b12700(struct s_141b12700_0 *a1)
{
    struct s_1450caf90_0 *v1;
    struct s_141b12a50_0 *v2;
    void *v3, *v13;
    float v4, v5, v12, v24, v25;
    uint32_t v6;
    uint64_t v7;
    uint128_t v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    struct s_1450cb0e0_0 *v26;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[12];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[128];
    uint8_t local_f8[45];

    memcpy(local_188, (void *)a1 + 512, 144);
    v1 = (struct s_1450caf90_0 *)a1->f0x290_64;
    *(ptr_u *)local_f8 = v1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450caf90(v1, local_f8);
    }
    *(uint64_u *)&local_f8[37] = a1->f0x2b5_64;
    *(v256_u *)&local_f8[8] = *(v256_u *)((void *)a1 + 664);
    if (__builtin_expect(!!(*(uint32_u *)&local_188[32] != 0), 1)) {
        v2 = (struct s_141b12a50_0 *)a1->f0x1180_64;
        v3 = (void *)a1 + 128;
        v4 = *(float_u *)local_188;
        v5 = *(float_u *)&local_188[4] / v4;
        v6 = -(int32_t)(0.0f < v4);
        sub_141b12a50(v2, local_198, local_1a8);
        v7 = sub_141b12a30(*(uint64_u *)&local_f8[16]);
        v8 = *(uint32_u *)&local_188[64];
        v9 = *(uint32_u *)&local_188[68];
        v10 = *(uint32_u *)&local_188[72];
        v11 = *(uint128_t *)((void *)v2 + 32);
        v12 = *(float_u *)((uint8_t)v7 != 0 ? (uint64_t)local_1a8 : (uint64_t)local_198);
        v13 = *(ptr_u *)(a1->f0x1160_64 + 56);
        v14 = *(uint128_t *)(v13 + 80);
        v15 = *(uint128_t *)(v13 + 96);
        v16 = *(uint128_t *)(v13 + 112);
        v17 = *(uint128_t *)((void *)a1 + 2464);
        local_1d8 = *(uint128_t *)((void *)v2 + 16);
        local_1c8 = v17;
        sub_14506e250(&local_1c8, &local_1d8, local_1b8, 0.0f);
        v18 = *(uint128_t *)(v13 + 128);
        v19 = *(uint32_u *)&local_1b8[4];
        v20 = *(uint32_u *)&local_1b8[8];
        v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v22 = *(uint32_u *)local_1b8;
        v23 = *(uint128_t *)&local_188[112];
        local_1e8 = *(uint128_t *)&local_188[48];
        local_208 = v23;
        local_218 = v11;
        local_1f8 = v_fadd32x4(v_fmuladd32x4(v16, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v14, v_shuffle32x4(v8, v8, 0, 0, 0, 0)))), v_fmuladd32x4(v16, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v15, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v18)))));
        v24 = f32_max_x86(0.0f, as_f32((uint32_t)sub_145275cc0(&local_1e8, &local_1f8, &local_208, 0.0f, &local_218)));
        *(float_u *)local_188 = v24;
        v25 = v24 * as_f32(v6 & as_u32(v5));
        *(uint32_u *)&local_188[4] = (uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(v12, v25));
        memcpy(v3, local_188, 144);
        if ((void *)v3 != local_188) {
            sub_14546b690((void *)a1 + 272, *(uint64_u *)local_f8);
        }
        a1->f0x135_64 = *(uint64_u *)&local_f8[37];
        *(v256_u *)((void *)a1 + 280) = *(v256_u *)&local_f8[8];
        sub_14518e300(a1);
    }
    v26 = *(ptr_u *)local_f8;
    if (__builtin_expect(!!(v26 != NULL), 0)) {
        sub_1450cb0e0(v26, local_f8);
    }
    return;
}

int8_t sub_141b12a30(uint16_t a1)
{
    return a1 == *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 552);
}

void sub_141b12a50(struct s_141b12a50_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3;
    float v2;

    if ((a1->f0x94_8 & 2) == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x34_32;
    }
    v2 = as_f32((uint32_t)v_fadd32x4(v1, *(uint128_u *)((void *)a1 + 48)));
    *(uint128_t *)a2 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0);
    v3 = (uint128_t)as_u32(v2 + a1->f0x34_f32);
    *(uint128_t *)a3 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    return;
}
