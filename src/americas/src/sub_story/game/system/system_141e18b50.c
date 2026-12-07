#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e18b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140e44300.h"
#include "americas/src/sub_story/game/system/system_140f26870.h"
#include "americas/src/sub_story/game/task/ai_140fdba70.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/audio/audio_14134a000.h"
#include "americas/src/sub_story/game/system/system_141fbba70.h"
#include "americas/src/sub_story/game/system/system_1429e26a0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/peds/peds_144e29d60.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/system/system_14501f130.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/scene/scene_14509e250.h"
#include "americas/src/sub_story/game/control/control_145285440.h"

void sub_141e18b50(struct s_141e18b50_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint32_t a9, uint32_t a10)
{
    uint8_t v1, v11, v14, v15, v18;
    uint64_t v2, v5, v9, v17, v41;
    void *v3, *v24;
    float v4, v6, v13;
    bool v7;
    uint32_t v8, v10, v19, v27, v31;
    struct s_141e18b50_33 *v12;
    uint128_t v16, v20, v21, v23, v25, v26, v30, v33, v34, v35, v36, v37, v38, v40;
    struct s_141e18b50_34 *v22;
    struct s_141e18b50_36 *v28;
    struct s_14128acf0_0 *v29;
    struct s_141e18b50_35 *v32;
    v256_t v39;
    struct s_14128acf0_0 *v42;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint64_t local_1d0;
    uint8_t local_1c8[140];
    uint8_t local_138[88];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a6;
    v2 = sub_141fbba70(a1, 2);
    v3 = (void *)a1 + 112;
    local_c8 = *(uint128_t *)v3;
    sub_144dc3790(&local_c8, &local_1e8);
    if (!(-200.0f >= as_f32((uint32_t)a4))) {
        v4 = 1.0f;
    } else {
        a4 = sub_140fdba70(a2, a3);
        if ((uint8_t)(a1->f0xfa_8 - 9) > 2) {
            v4 = 1.0f;
        } else {
            local_a8 = v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, -1, -1), a2, 0, 1, -1, 4);
            v5 = sub_14134a000(&local_a8, local_1c8, 6.0f, 0);
            v6 = *(float_u *)local_1c8;
            v7 = ((uint8_t)v5 & (v6 > as_f32((uint32_t)a4))) != 0;
            if (v7) {
                a4 = (uint128_t)as_u32(v6);
            }
            if (v7) {
                v4 = 0.7f;
            } else {
                v4 = 1.0f;
            }
        }
    }
    if (v1 != 0) {
        a4 = insert128(a4, as_u32(f32_fma(-v4, *(float_u *)(a1->f0x20_64 + 56), as_f32((uint32_t)a4))), 0, 32);
    }
    sub_1429e2a10((uint32_t)v2);
    v8 = a1->f0x9c_32;
    v9 = sub_144eb3550(v8);
    if (v9 == 0) {
        v10 = v8;
    } else {
        sub_14505a950(v9 + 128, 4);
        v10 = a1->f0x9c_32;
    }
    v11 = a5;
    v12 = (struct s_141e18b50_33 *)sub_144f80af0(v10);
    if (v12 != NULL && (v12->f0x7e8_8 & 1) != 0) {
        *(ptr_u *)local_1c8 = &local_1d0;
        *(ptr_u *)&local_1c8[8] = (void *)sub_14310f9d0;
        *(ptr_u *)&local_1c8[16] = (void *)sub_1401167b0;
        local_1d0 = (uint64_t)a1;
        *(ptr_u *)&local_1c8[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_1c8);
    }
    v13 = as_f32(a10);
    v14 = a8;
    v15 = a7;
    if (v11 != 0) {
        v16 = 0;
    } else {
        v16 = 0xc1200000;
    }
    local_b8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(a2, a3, 0, 4, 2, 3), a4, 0, 1, 4, 3), a2, 0, 1, 2, 4);
    VCALL(a1, 76)(a1, &local_b8, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 != 3.4028235e38f), (uint128_t)as_u32(v13), v16), 0, 1, 1, v15, 0, 1, 1, 1,   &v17);
    v18 = a1->f0xfa_8;
    if (((v1 ^ 1) | v14 | ((uint8_t)(((v17 & 0xffffffffffffff00) | v18) - 9) < 3)) == 0) {
        v19 = a9;
        *(uint64_u *)local_1c8 = 0x3f800000;
        *(uint64_u *)&local_1c8[8] = 0;
        *(uint64_u *)&local_1c8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_1c8[24] = 0;
        *(uint64_u *)&local_1c8[32] = 0;
        *(uint64_u *)&local_1c8[40] = 0x3f800000;
        *(uint128_t *)&local_1c8[48] = 0;
        *(uint8_t *)&local_1c8[64] = 0;
        *(uint32_u *)&local_1c8[68] = 0x3fffff;
        *(uint64_u *)&local_1c8[72] = 0;
        *(uint8_t *)&local_1c8[80] = 0;
        *(uint128_u *)&local_1c8[88] = 0;
        *(uint32_u *)&local_1c8[104] = 0;
        *(uint32_u *)&local_1c8[116] = 0;
        *(uint16_u *)&local_1c8[120] = 256;
        *(uint32_u *)&local_1c8[122] = 0;
        *(uint32_u *)&local_1c8[128] = 0xffffffff;
        *(uint8_t *)&local_1c8[132] = 0;
        *(uint32_u *)&local_1c8[136] = 0;
        *(uint64_u *)local_138 = 0x3f800000;
        *(uint64_u *)&local_138[8] = 0;
        *(uint64_u *)&local_138[16] = 0x3f80000000000000;
        *(uint64_u *)&local_138[24] = 0;
        *(uint64_u *)&local_138[32] = 0;
        *(uint64_u *)&local_138[40] = 0x3f800000;
        *(uint64_u *)&local_138[80] = 0;
        *(uint64_u *)&local_138[64] = 0;
        *(uint128_t *)&local_138[48] = 0;
        *(uint32_u *)&local_1c8[108] = v19;
        *(uint32_u *)&local_1c8[112] = v19;
        if (v18 <= 6) {
            *(uint8_t *)&local_1c8[125] = 1;
        }
        sub_140f26870(a1, local_1c8);
        sub_1452858a0(local_138);
    }
    if (v15 != 0) {
        sub_140e44300(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    sub_14501f130(sub_144e29d60(a1->f0x9c_32));
    local_d8 = *(uint128_t *)v3;
    sub_144dc3790(&local_d8, local_1c8);
    v20 = local_1e8;
    v21 = *(uint128_t *)local_1c8;
    v22 = (struct s_141e18b50_34 *)sub_144eb3780(a1->f0x9c_32);
    if (v22 == NULL) {
        return;
    }
    v23 = v_fsub32x4(v21, v20);
    v24 = (void *)v22 + 64;
    v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > 25.0f)) {
        v27 = 0;
        for (;;) {
            if (v27 >= (uint32_t)sub_144db6280(v22->f0x8_64)) {
                return;
            }
            v28 = (struct s_141e18b50_36 *)sub_144db6390(v24, v27);
            if (v28 != NULL) {
                v29 = (struct s_14128acf0_0 *)sub_144e29d40(v28->f0x9c_32);
                local_1f8 = *(uint128_t *)((void *)v28 + 112);
                sub_144dc3790(&local_1f8, &local_218);
                *(uint128_t *)local_1c8 = local_218;
                sub_14509eac0(v29, local_1c8);
                *(uint128_t *)((void *)v29 + 32) = local_218;
                sub_14128acf0(v29, 1);
            }
            v27 = v27 + 1;
        }
    }
    v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v31 = 0;
    for (;;) {
        if (v31 >= (uint32_t)sub_144db6280(v22->f0x8_64)) break;
        v32 = (struct s_141e18b50_35 *)sub_144db6390(v24, v31);
        if (v32 != NULL) {
            v33 = *(uint128_t *)((void *)a1 + 64);
            v34 = *(uint128_t *)v3;
            v35 = *(uint128_t *)((void *)a1 + 80);
            v36 = *(uint128_t *)((void *)a1 + 96);
            v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v38 = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v34);
            v39 = *(v256_u *)((void *)v32 + 64);
            *(v256_u *)&local_1c8[32] = *(v256_u *)((void *)v32 + 96);
            *(v256_u *)local_1c8 = v39;
            *(uint128_t *)local_1c8 = v33;
            v40 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v38));
            v41 = v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
            *(uint128_t *)&local_1c8[48] = v_shuffle32x4(v_shuffle32x4(v38, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v38), 4, 5, 2, 3), ((uint128_t)v41 << 64) | v41, 0, 1, 2, 4);
            *(uint128_t *)&local_1c8[16] = v_shuffle32x4(v35, *(uint128_u *)&local_1c8[16], 0, 1, 2, 7);
            *(uint128_t *)&local_1c8[32] = v_shuffle32x4(v36, *(uint128_u *)&local_1c8[32], 0, 1, 2, 7);
            VCALL(v32, 46)(v32, local_1c8, 1, 1, 1);
            v42 = (struct s_14128acf0_0 *)sub_144e29d40(v32->f0x9c_32);
            local_208 = *(uint128_t *)((void *)v32 + 112);
            sub_144dc3790(&local_208, &local_218);
            *(uint128_t *)local_1c8 = local_218;
            sub_14509eac0(v42, local_1c8);
            *(uint128_t *)((void *)v42 + 32) = local_218;
            sub_14128acf0(v42, 1);
        }
        v31 = v31 + 1;
    }
    return;
}
