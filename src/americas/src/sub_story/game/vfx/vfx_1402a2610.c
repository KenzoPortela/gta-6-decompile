#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2610.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140019b90.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2b00.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e44170.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_14516d800.h"
#include "americas/src/sub_story/game/vfx/vfx_14516d8b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1402a2610(struct s_1402a2610_0 *a1, struct s_1402a2610_1 *a2)
{
    struct s_1402a2610_32 *v1;
    struct s_1402a2610_33 *v2, *v6;
    struct s_144e2ac90_0 *v3;
    struct s_144e2abb0_3 *v4;
    uint64_t v5, v14, v19, v22, v30;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v16, v17, v25, v26, v27, v31, v32, v33, v34, v35, v36, v37;
    struct s_1402a2610_35 *v15;
    struct s_1400746e0_0 *v18;
    v256_t v20, v21;
    uint32_t v23;
    float v24, v28, v29, v38, v39;
    uint8_t local_3cb8[32];
    uint8_t local_3c98[32];
    uint32_t local_3c78;
    uint64_t local_3c70;
    uint128_t local_3c68;
    uint8_t local_3c58[72];
    uint8_t local_3c08[64];
    uint8_t local_3bc8[16];

    __chkstk();
    v1 = (struct s_1402a2610_32 *)a2->f0x428_64;
    if (v1 == NULL) {
        return;
    }
    local_3c70 = 0;
    v2 = (struct s_1402a2610_33 *)a2->f0x420_64;
    v3 = *(ptr_u *)(class_1462e6510__vf36((struct class_1462e6510 *)v2) + 168);
    v4 = (struct s_144e2abb0_3 *)class_1462e6510__vf21((struct class_1462e6510 *)v2);
    sub_144e2abb0(v3, &local_3c70, v1->f0x8_64, v4);
    v5 = *(uint64_u *)a2->f0x428_64;
    sub_14516d800(local_3bc8, class_1462e6510__vf21((struct class_1462e6510 *)a2->f0x420_64), v5, &local_3c70);
    v6 = (struct s_1402a2610_33 *)a2->f0x420_64;
    v7 = *(uint128_t *)((void *)v6 + 112);
    v8 = v_shuffle32x4(0, *(uint128_u *)((void *)v6 + 80), 4, 5, 6, 3);
    v9 = v_shuffle32x4(0, *(uint128_u *)((void *)v6 + 96), 4, 5, 6, 3);
    *(uint128_t *)local_3c08 = *(uint128_t *)((void *)v6 + 64);
    v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v11 = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v7);
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = v_fround_rtz32x4(v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12)));
    v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
    *(uint128_t *)&local_3c08[48] = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
    *(uint128_t *)&local_3c08[16] = v8;
    *(uint128_t *)&local_3c08[32] = v9;
    sub_14516d8b0(local_3bc8, local_3c08);
    v15 = (struct s_1402a2610_35 *)sub_144e63d10(v6->f0x9c_32);
    if (v15 == NULL) {
        v16 = 0;
    } else {
        sub_144e44170(v15->f0x8_64, local_3c58);
        v17 = a2->f0x4e0_32;
        v16 = v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)local_3c58);
    }
    v18 = *(ptr_u *)&local_3bc8[8];
    *(v256_u *)local_3c98 = v256(0, 0, 0, 0);
    local_3c78 = 0;
    *(uint32_u *)local_3c98 = 0xffffffff;
    sub_140019b90(v18, 0x8133de19, local_3c98);
    sub_140019b90(*(uint64_u *)&local_3bc8[8], 0xb3eecf54, &local_3c98[4]);
    sub_140019b90(*(uint64_u *)&local_3bc8[8], 0x2b3fa955, &local_3c98[8]);
    sub_140019b90(*(uint64_u *)&local_3bc8[8], 0x34c53e77, &local_3c98[12]);
    sub_140019b90(*(uint64_u *)&local_3bc8[8], 0x3ec3bb37, &local_3c98[16]);
    sub_140019b90(*(uint64_u *)&local_3bc8[8], 0xa49bbd43, &local_3c98[20]);
    sub_140019b90(*(uint64_u *)&local_3bc8[8], 0xafce3373, &local_3c98[24]);
    sub_140019b90(*(uint64_u *)&local_3bc8[8], 0xb35aba83, &local_3c98[28]);
    sub_140019b90(*(uint64_u *)&local_3bc8[8], 0x34c53e77, &local_3c78);
    v19 = a1->f0xd8_64;
    v20 = v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0);
    v21 = v_add64x4(v20, *(v256_u *)&g_1461857a0);
    *(v256_u *)local_3c58 = v_add64x4(v20, *(v256_u *)&g_146185780);
    *(v256_u *)&local_3c58[32] = v21;
    *(uint64_u *)&local_3c58[64] = v19 + 724;
    v22 = 0;
    do {
        v23 = *(uint32_u *)(local_3cb8 + v22 + 32);
        if (v23 == -1) goto continue_b10;
        v24 = *(float_u *)(*(uint64_u *)(local_3cb8 + (v22 << 1) + 96) + 32);
        if (0.0f > v24) {
            v24 = *(float_u *)(a1->f0xd8_64 + 856);
        }
        sub_1402a2b00(local_3bc8, &local_3c68, v23);
        if (a1->f0xd4_8 == 0) {
            v25 = v_fsub32x4(local_3c68, v_fadd32x4(v16, *(uint128_u *)((void *)a1 + (v22 << 2))));
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
            v29 = as_f32(rsqrtss(as_u32(v28)));
            v30 = (uint64_t)a1 + v22 + 144;
            *(float_u *)v30 = f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * v28, 0.5f), v29, v29) * v28)), v24 * a2->f0x4e0_f32) + *(float_u *)v30;
        }
        *(uint128_t *)((void *)a1 + (v22 << 2)) = local_3c68;
    continue_b10:
        v22 = v22 + 4;
    } while (v22 != 36);
    v31 = *(uint128_t *)&local_3c08[48];
    if (a1->f0xd4_8 == 1) {
        v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v33 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
    } else {
        v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v33 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v31);
        v35 = v_fsub32x4(v_fadd32x4(v16, *(uint128_u *)((void *)a1 + 192)), v33);
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
        v39 = as_f32(rsqrtss(as_u32(v38)));
        a1->f0xd0_f32 = f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v38) & as_u32(f32_fma(f32_fma(v39 * v39 * v38, -0.5f, 0.5f), v39, v39) * v38)), a2->f0x4e0_f32 * *(float_u *)(a1->f0xd8_64 + 856)) + a1->f0xd0_f32;
    }
    *(uint128_t *)((void *)a1 + 192) = v33;
    a1->f0xd4_8 = 0;
    sub_144e2aa90(local_3bc8);
    sub_144e2aa90(&local_3c70);
    return;
}
