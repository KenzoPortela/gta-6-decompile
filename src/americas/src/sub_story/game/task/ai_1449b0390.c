#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449b0390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4b20.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/network/network_14522be80.h"

void sub_1449b0390(void *a1, void *a2, struct s_1449b0390_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint128_t v3, v4, v7, v8, v9;
    struct s_1449b0390_32 *v5;
    struct s_1449b0390_33 *v6;
    float v10, v11, v12, v13;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[112];

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v2 = 1;
    *(uint32_u *)v1 = 0;
    local_138 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_138, &local_d8);
    v3 = v_fsub32x4(*(uint128_t *)a2, local_d8);
    v4 = v_fmul32x4(v3, v3);
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 2500.0f) {
        return;
    }
    v5 = (struct s_1449b0390_32 *)sub_14522be80(a3->f0x9c_32);
    if (v5 == NULL || (int32_t)v5->f0x15f0_32 < 1) {
        return;
    }
    *(uint16_u *)&local_c8[48] = 0;
    *(uint64_u *)&local_c8[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_c8[60] = 0;
    *(uint8_t *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[36] = 0x2300000000;
    *(uint32_u *)&local_c8[44] = 0;
    *(uint16_u *)&local_c8[33] = 0;
    *(uint128_t *)&local_c8[16] = 0;
    *(v256_u *)&local_c8[80] = v256(0, 0, 0, 0);
    local_e8 = *(uint128_t *)a2;
    VCALL(a1, 138)(a1, local_f8, 0);
    if ((uint8_t)sub_140ce54c0(v5, local_f8, &local_e8, local_c8) == 0) {
        return;
    }
    v6 = (struct s_1449b0390_33 *)sub_144eb3640(a3->f0x9c_32);
    if (v6 != NULL) {
        if (sub_140383930(v6->f0x3e98_32) == (uint64_t)a1) {
            return;
        }
    }
    local_108 = *(uint128_t *)&local_c8[80];
    VCALL(a3, 138)(a3, local_118, 1);
    v7 = sub_14051fa90(v5, local_118, &local_108, a4);
    sub_144e40a00(sub_1450bb780(a3->f0x9c_32), &local_128);
    v8 = local_128;
    v9 = v_fmul32x4(v8, v8);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    v12 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10));
    v13 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v12), insert128(v7, as_u32(as_f32((uint32_t)v7) / v12), 0, 32), u128(0x447a0000447a0000, 0x447a0000447a0000)));
    *(float_u *)v1 = v13;
    if (*(uint8_t *)a4 == 0) {
        if (5.0f > as_f32((uint32_t)v7) || 5.0f > v13) {
            *(uint8_t *)a5 = 0;
        }
    }
    return;
}
