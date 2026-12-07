#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a1f6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0760.h"
#include "americas/src/sub_story/game/audio/audio_140178430.h"
#include "americas/src/sub_story/game/system/system_140471fc0.h"
#include "americas/src/sub_story/game/physics/physics_140a1fe20.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/peds/peds_145030740.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a1f6f0(uint64_t a1, struct s_140a1f6f0_1 *a2, uint64_t a3, uint32_t a4, uint8_t a5)
{
    struct s_140a1f6f0_33 *v1;
    uint8_t v2, v4, v5, v8;
    struct s_140a1f6f0_40 *v3;
    uint32_t v6, v30, v31, v40, v41, v45, v50, v51, v52;
    struct s_140a1f6f0_41 *v7;
    struct s_140a1f6f0_35 *v9;
    uint64_t v10, v22, v28, v35, v36, v37, v39, v42, v49;
    uint128_t v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v29, v38, v53;
    struct s_144e3d5c0_0 *v15;
    struct s_140a1f6f0_36 *v32;
    uint16_t v33, v48;
    struct s_140a1f6f0_37 *v34;
    void *v43;
    struct s_140a1f6f0_38 *v44;
    struct s_140178430_0 *v46;
    struct s_140a1fcf0_0 *v47;
    uint8_t local_145;
    uint32_t local_144;
    uint8_t local_140[24];
    uint8_t local_128[28];
    uint8_t local_108[64];
    uint8_t local_c8[64];
    uint8_t local_88[16];

    *(uint64_u *)&local_140[16] = a1;
    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v2 = v1->f0x8_8;
    if (v2 == 0) {
        sub_1455db994();
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v3->f0x8_8;
        a3 = (uint32_t)a3;
    } else {
        v4 = v2;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2612) != 0) {
        v5 = 1;
        v6 = a3;
    } else {
        if (v4 == 0) {
            sub_1455db994();
            v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            a3 = (uint32_t)a3;
            v4 = v7->f0x8_8;
        }
        v5 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2752) == 5;
        v6 = a3;
    }
    v8 = a5;
    if (v4 == 0) {
        sub_1455db994();
    }
    v9 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    *(uint64_u *)local_c8 = 0x3f800000;
    *(uint64_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint64_u *)&local_c8[40] = 0x3f800000;
    *(uint64_u *)local_108 = 0x3f800000;
    *(uint64_u *)&local_108[8] = 0;
    *(uint64_u *)&local_108[16] = 0x3f80000000000000;
    *(uint64_u *)&local_108[24] = 0;
    *(uint64_u *)&local_108[32] = 0;
    *(uint64_u *)&local_108[40] = 0x3f800000;
    *(uint128_t *)&local_c8[48] = 0;
    *(uint128_t *)&local_108[48] = 0;
    if ((v8 | v5) == 1) {
        v10 = (uint64_t)*(uint32_u *)(*(uint64_u *)&g_147c177c0 + (uint64_t)a2->f0xac_32 * 336 + 88) * 176 + *(uint64_u *)&g_147c177d0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = *(uint32_u *)(v10 + 48);
        v12 = *(uint32_u *)(v10 + 60);
        v13 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v10 + 52), (uint128_t)*(uint32_u *)(v10 + 68), 0, 4, -1, -1), (uint128_t)*(uint32_u *)(v10 + 84), 0, 1, 4, -1);
        v14 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v10 + 56), (uint128_t)*(uint32_u *)(v10 + 72), 0, 4, -1, -1), (uint128_t)*(uint32_u *)(v10 + 88), 0, 1, 4, -1);
        v15 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
        v16 = v_shuffle32x4(v_shuffle32x4(v12, (uint128_t)*(uint32_u *)(v10 + 76), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v10 + 92), 0, 1, 4, 3);
        v17 = *(uint128_t *)((void *)v15 + 240);
        *(uint128_t *)local_c8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v11, (uint128_t)*(uint32_u *)(v10 + 64), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v10 + 80), 0, 1, 4, 3), v11, 0, 1, 2, 4);
        *(uint128_t *)&local_c8[16] = v13;
        *(uint128_t *)&local_c8[32] = v14;
        v18 = v_fadd32x4(v_shuffle32x4(v16, v12, 0, 1, 2, 4), v17);
        v19 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v20 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v19), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19, v19);
        v21 = v_fround_rtz32x4(v_fmul32x4(v20, v18));
        v22 = v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
        *(uint128_t *)&local_c8[48] = v_shuffle32x4(v_shuffle32x4(v18, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v18), 4, 5, 2, 3), ((uint128_t)v22 << 64) | v22, 0, 1, 2, 4);
        v23 = *(uint32_u *)(v10 + 96);
        v24 = *(uint32_u *)(v10 + 108);
        v25 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v24, (uint128_t)*(uint32_u *)(v10 + 124), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v10 + 140), 0, 1, 4, 3), v24, 0, 1, 2, 4), v17);
        v26 = v_fround_rtz32x4(v_fmul32x4(v25, v20));
        v27 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v10 + 104), (uint128_t)*(uint32_u *)(v10 + 120), 0, 4, -1, -1), (uint128_t)*(uint32_u *)(v10 + 136), 0, 1, 4, -1);
        v28 = v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
        v29 = v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v10 + 100), (uint128_t)*(uint32_u *)(v10 + 116), 0, 4, -1, -1), (uint128_t)*(uint32_u *)(v10 + 132), 0, 1, 4, -1);
        *(uint128_t *)local_108 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v23, (uint128_t)*(uint32_u *)(v10 + 112), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v10 + 128), 0, 1, 4, 3), v23, 0, 1, 2, 4);
        *(uint128_t *)&local_108[16] = v29;
        *(uint128_t *)&local_108[32] = v27;
        *(uint128_t *)&local_108[48] = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), ((uint128_t)v28 << 64) | v28, 0, 1, 2, 4);
        sub_144e3d470(v15, local_c8, local_108);
    }
    v30 = a2->f0xe3_8;
    local_145 = v5;
    v31 = (v30 & 0xfffffff8) + 1;
    if (v9->f0x12368_32 != v31) {
        v9->f0x12368_32 = v31;
        v9->f0x12520_64 = ((uint32_t)(v9->f0x123e8_32 != v31) << 25) | (v9->f0x12520_64 & 0xfffffffffdffffff);
    }
    v32 = (struct s_140a1f6f0_36 *)a2->f0x10_64;
    v33 = *(uint16_u *)&g_148560428;
    v34 = (struct s_140a1f6f0_37 *)v32->f0x18_64;
    if (v34 == NULL) {
        v35 = 0;
    } else {
        v35 = v34->f0x28_64;
    }
    if (v33 != 0) {
        v36 = (uint32_t)v33 >> 2;
        v37 = (uint64_t)v9 + (v36 << 3) + 64;
        if (*(uint64_u *)v37 != v35) {
            *(uint64_u *)v37 = v35;
            v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)v33 & 3));
            sub_144d9dcb0(v9, v33, 0);
            *(uint16_u *)((void *)v9 + (v36 << 1) + 0x6200) = 0;
            v32 = (struct s_140a1f6f0_36 *)a2->f0x10_64;
        }
    }
    *(uint32_u *)local_140 = 0;
    *(uint32_u *)&local_140[4] = a2->f0x8_32;
    *(uint32_u *)&local_140[8] = a2->f0xac_32;
    if (v32->f0xc_32 == 0) {
        return;
    }
    v38 = a2->f0x40_32;
    v39 = 0;
    v40 = v6;
    v41 = a4;
    v42 = 0;
    for (;;) {
        v43 = (void *)(v32->f0x10_64 + v39);
        v44 = *(ptr_u *)(v43 + 24);
        if (v44 == NULL) {
            v45 = 0;
        } else {
            v45 = v44->f0xc_32;
        }
        v46 = *(ptr_u *)(v43 + 16);
        if (*(uint64_u *)&local_140[16] != 0 && v46 != NULL) {
            v47 = *(ptr_u *)&local_140[16];
            *(uint16_u *)local_128 = 1;
            sub_140a1fcf0(v47, v43, v38, local_128);
            v40 = ctz32((uint32_t)*(uint16_u *)local_128 & 0x1f);
        }
        if (v46 != NULL) {
            if (v45 != 0) {
                if (v40 <= 3 && *(uint64_u *)((void *)v46 + ((uint64_t)v40 << 3) + 80) != 0) {
                    local_144 = v40;
                    v48 = *(uint16_u *)&g_14856042a;
                    *(uint32_u *)&local_140[12] = v41;
                    if (v48 != 0) {
                        v49 = (uint32_t)v48 >> 2;
                        sub_144d9dcb0(v9, v48, sub_144e51990(v9, v48, local_140, 12, 12, 0));
                        *(uint16_u *)((void *)v9 + (v49 << 1) + 0x6200) = 0;
                    }
                    v50 = *(uint32_u *)&local_140[12];
                    if (local_145 != 0) {
                        v51 = local_144;
                        *(uint32_u *)&local_128[16] = 0;
                        *(uint32_u *)&local_128[8] = 1;
                        *(ptr_u *)local_128 = (void *)&g_1465164c0;
                        *(uint32_u *)&local_128[24] = v45;
                        *(ptr_u *)local_88 = local_c8;
                        *(ptr_u *)&local_88[8] = local_108;
                        sub_140178430(v46, local_88, local_128, v50, v51, 0);
                        v40 = v51;
                        v41 = v50;
                    } else {
                        v52 = local_144;
                        sub_145030740(v46, v50, v52, v45, 0);
                        v40 = v52;
                        v41 = v50;
                    }
                }
            }
        }
        v42 = v42 + 1;
        v39 = v39 + 40;
        v53 = v45;
        *(uint64_u *)local_140 = v_add32x4((uint128_t)*(uint64_u *)local_140, v_shuffle32x4(v53, v53, 0, 0, 0, 0));
        if (v42 >= v32->f0xc_32) break;
    }
    return;
}

void sub_140a1fcf0(struct s_140a1fcf0_0 *a1, struct s_140a1fcf0_1 *a2, float a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    int32_t v5;
    uint32_t local_60;
    uint8_t local_5c[4];

    v1 = a1->f0x8_32;
    v2 = sub_1450e52e0(*(uint64_u *)(*(uint64_u *)&g_149c3b740 + 1312), v1);
    v3 = VCALL(a1, 5)(a1, v1);
    v4 = VCALL(a1, 4)(a1);
    *(uint32_u *)local_5c = 0;
    local_60 = 0xffffffff;
    sub_1400b0760(local_5c, &local_60, a2->f0x10_64, a2->f0x20_16, (uint32_t)v2, a2->f0x22_8, a3, (uint32_t)v3, (uint8_t)v4, 0x3f800000);
    sub_140a1fe20(local_5c, &local_60, a2->f0x10_64, a2->f0x20_16, v1, (uint32_t)v2, (uint8_t)v4, 255);
    v5 = local_60;
    *(uint16_u *)a4 = ((uint32_t)(v5 > -1) << 13) | ((uint32_t)*(uint16_u *)a4 & 0xffff8000) | (((uint32_t)1 << (*(uint8_t *)local_5c & 0x1f)) & 0x1f) | (((uint32_t)(v5 < 255 ? v5 : 255) & 0xff) << 5);
    return;
}
