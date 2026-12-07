#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd8d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1370.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/control/control_141bbec10.h"
#include "americas/src/sub_story/game/vfx/vfx_141c55760.h"
#include "americas/src/sub_story/game/text/text_141cd9270.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141cd8d50(struct class_146660100 *a1, void *a2, struct s_141cd9270_2 *a3, struct s_141cd8d50_3 *a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    uint128_t v1, v2, v3, v4, v6, v14, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33,
        v35, v36, v37, v38, v39;
    uint64_t v5, v8, v19, v31, v34;
    uint32_t v7, v11, v12, v13;
    struct s_141cd8d50_35 *v9;
    struct s_141cd8d50_33 *v10;
    struct s_141cd8d50_34 *v15;
    uint8_t v16;
    struct s_140a24060_3 *v17;
    struct s_141cd8d50_36 *v18;
    float v40;
    uint8_t local_ba8[16];
    uint128_t local_b88;
    uint8_t local_b6c[52];
    uint8_t local_b38[16];
    uint8_t local_b28[17];
    uint8_t local_b08[400];
    uint8_t local_978[64];

    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1);
    v3 = v_fround_rtz32x4(v_fmul32x4(v2, 0));
    v4 = v_fmul32x4(u128(0xc2000000c2000000, 0xc2000000c2000000), v3);
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v3));
    v6 = v_shuffle32x4(v4, ((uint128_t)v5 << 64) | v5, 0, 1, -1, 4);
    local_b88 = v6;
    v7 = a4->f0x60_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 != 0x1ffff) {
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v11 = v9->f0x30_32;
            v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
            v10 = (struct s_141cd8d50_33 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64 : 0);
        }
    } else {
        v10 = NULL;
    }
    v13 = a5;
    if ((int32_t)a1->f0x130_32 < 0 || a1->f0x938_32 == 0) {
        sub_140edad60(a4, &local_b88);
        v14 = local_b88;
        v4 = __clobbered_xmm1;
    } else {
        v15 = (struct s_141cd8d50_34 *)a6;
        if (v15 != NULL && v10 != NULL) {
            sub_140edad60(a4, &local_b88);
            v16 = v10->f0x30_8;
            if (v16 == 2) {
                if (v15->f0x20_64 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        *(uint32_u *)local_b6c = 0;
                    }
                    sub_141bbec10(local_978, a3, a4, local_b6c);
                    sub_1406d5560(local_b08, local_978);
                    *(uint8_t *)local_b28 = 0;
                    *(uint8_t *)&local_b28[16] = 0;
                    v17 = *(ptr_u *)(v15->f0x20_64 + 56);
                    *(uint128_u *)local_ba8 = 0;
                    sub_140a24060(local_b08, 1, &local_b88, v17, *(uint64_u *)local_ba8, *(uint64_u *)&local_ba8[8], local_b28);
                    sub_14101e4e0(local_978);
                }
            } else if (v16 == 3) {
                v18 = (struct s_141cd8d50_36 *)sub_144e58980(v10->f0x9c_32);
                if (v18 != NULL) {
                    v19 = sub_1450e1ce0(v18->f0x9c_32, v10, 1, 1, 0);
                    if ((uint32_t)v19 != -1) {
                        v20 = *(uint128_t *)((void *)a3 + 112);
                        v21 = local_b88;
                        *(uint128_t *)&local_b6c[36] = v_sub16x8(v21, v20);
                        v22 = v_shuffle32x4(v_fsub32x4(v21, v20), *(uint128_u *)&local_b6c[36], 0, 1, 2, 7);
                        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v24 = *(uint128_t *)((void *)v10 + 64);
                        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                        v28 = rsqrtps(v27);
                        v29 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22), v24)), 0, 0, 1, 2, 7);
                        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                        v31 = sub_140566f90((uint32_t)v19, v18, 0, 1, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > 0.0f);
                        if ((uint32_t)v31 != -1) {
                            sub_14096c770(local_978, v18, (uint32_t)v31, a3, 0);
                            v32 = *(uint128_t *)&local_978[48];
                            v33 = v_fround_rtz32x4(v_fmul32x4(v32, v2));
                            v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
                            local_b88 = v_shuffle32x4(v_shuffle32x4(v32, v_fmuladd32x4(v33, u128(0xc2000000c2000000, 0xc2000000c2000000), v32), 4, 5, 2, 3), ((uint128_t)v34 << 64) | v34, 0, 1, 2, 4);
                        }
                    }
                }
            }
            sub_1437af320(local_978, v13, v10);
            v35 = local_b88;
            v36 = v_fadd32x4(v35, *(uint128_u *)local_978);
            *(uint128_t *)&local_b6c[20] = v35;
            v37 = v_shuffle32x4(v36, *(uint128_u *)&local_b6c[20], 0, 1, 2, 7);
            v38 = v_fround_rtz32x4(v_fmul32x4(v37, v2));
            v39 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
            *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v38, u128(0xc2000000c2000000, 0xc2000000c2000000), v37), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v37), 0, 1, 2, 7);
            return;
        }
        v14 = v6;
    }
    if (((uint8_t)((v_eq32x4(v14, v6) ^ v_eq32x4(v4, v4)) >> 96) & 1) == 0) {
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, v6)) & 7) == 7) {
            if ((a1->f0xd0_32 & 0x1fc0000) == 0x280000) {
                sub_140eda8b0(a2, a3, a4, v13, 0);
                return;
            }
            sub_141cd9270(a1, a2, a3, a4, v13, a7);
            return;
        }
    }
    if (v10 != NULL) {
        sub_140edad60(a4, local_b38);
        v40 = as_f32((uint32_t)sub_141c55dc0(v10, local_b38, 0));
        if (v40 != -1000000.0f) {
            *(uint128_t *)&local_b6c[4] = v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0);
            local_b88 = v_shuffle32x4(v14, *(uint128_u *)&local_b6c[4], 0, 1, 6, 3);
        }
    }
    *(uint128_t *)a2 = local_b88;
    return;
}
