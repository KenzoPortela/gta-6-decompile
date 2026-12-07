#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142140de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/audio/audio_14076fe20.h"
#include "americas/src/sub_story/game/network/network_140e146d0.h"
#include "americas/src/sub_story/game/script/script_140fee590.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"

void sub_142140de0(struct s_142140de0_0 *a1, void *a2, uint128_t a3)
{
    uint128_t v1, v8, v10, v11, v12, v13, v14, v15, v21, v22, v23, v24, v25, v26, v36, v37, v38, v39,
        v40, v41;
    uint32_t v2, v3;
    uint64_t v4, v5, v27, v46, v47;
    float v6, v16, v17, v18, v19, v20, v29, v30, v31, v32, v33, v34, v35, v42, v43, v44, v45;
    struct s_142140de0_32 *v7;
    struct s_142140de0_33 *v9;
    struct s_142140de0_36 *v28;
    uint64_t local_b08;
    uint64_t local_b00;
    uint8_t local_af8[16];
    uint8_t local_ae8[48];
    uint128_t local_ab8;
    uint8_t local_aa8[146];
    uint8_t local_a08[37];
    uint8_t local_9d8[48];
    uint8_t local_998[32];
    uint8_t local_978[17];
    uint8_t local_958[1584];
    uint8_t local_328[572];

    a1->f0x1b4_32 = 0;
    if ((int32_t)a1->f0x11c_32 <= 0) {
        return;
    }
    local_b08 = (uint64_t)a2;
    *(ptr_u *)local_978 = (void *)&g_1465b2370;
    *(uint8_t *)&local_978[16] = 9;
    *(uint32_u *)&local_958[1552] = 0;
    *(uint128_u *)&local_958[1560] = 0;
    *(ptr_u *)&local_958[1576] = local_328;
    *(uint32_u *)&local_958[1568] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    sub_1415c8a40(local_958);
    *(uint128_u *)&local_aa8[20] = 0;
    *(uint128_u *)&local_aa8[8] = 0;
    *(uint32_u *)&local_aa8[44] = 0;
    *(uint8_t *)&local_aa8[48] = 0;
    *(ptr_u *)local_978 = (void *)&g_1466e19b0;
    *(ptr_u *)local_a08 = local_9d8;
    *(uint128_u *)&local_a08[8] = 0;
    *(uint64_u *)&local_a08[24] = 0x1ffffffff;
    *(uint32_u *)&local_a08[32] = 0;
    *(uint8_t *)&local_a08[36] = 0;
    *(v256_u *)&local_9d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_9d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_9d8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_9d8[40] = 0xffff;
    *(uint64_u *)&local_aa8[36] = 0x41200000;
    *(uint64_u *)&local_aa8[56] = 0;
    *(uint64_u *)&local_aa8[72] = 0x8840021c4;
    *(uint64_u *)&local_aa8[80] = 0;
    *(uint8_t *)&local_aa8[88] = 0;
    sub_1453e9f50();
    *(uint128_t *)&local_aa8[96] = *(uint128_t *)&g_1498c13b0;
    sub_1453e9f50();
    v1 = *(uint128_t *)&g_1498c13b0;
    *(uint128_t *)local_af8 = 0;
    *(uint128_t *)&local_aa8[112] = v1;
    *(uint32_u *)&local_aa8[128] = 0;
    *(ptr_u *)local_aa8 = (void *)&g_1466e19c8;
    *(uint16_u *)&local_aa8[144] = 0;
    *(uint64_u *)&local_ae8[8] = 127;
    *(uint64_u *)local_ae8 = 0xffffffff00000000;
    *(uint32_u *)&local_ae8[16] = 0;
    *(uint32_u *)&local_ae8[28] = 1000;
    *(ptr_u *)&local_aa8[64] = local_af8;
    v2 = a1->f0x11c_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (uint64_t)v2 << 3;
        local_b00 = a1->f0x120_64;
        v5 = 0;
        v6 = 0.0f;
        do {
            v7 = *(ptr_u *)(local_b00 + v5);
            if (v7 == NULL) goto continue_b9;
            v8 = VCALL(v7, 67)(v7, &local_ab8);
            v9 = (struct s_142140de0_33 *)local_b08;
            v10 = *(uint128_t *)v9->f0x8_64;
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v12 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10), local_ab8);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32(rsqrtss((uint32_t)v15));
            v17 = v9->f0x18_f32;
            v18 = v17 + v17;
            v19 = v18 + as_f32((uint32_t)v8) + as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v15)), 0, 32) & insert128(v15, as_u32(f32_fma(f32_fma(-0.5f, v16 * v16 * as_f32((uint32_t)v15), 0.5f), v16, v16) * as_f32((uint32_t)v15)), 0, 32)));
            if (!(v19 > v18 + *(float_u *)(a1->f0x0_64 + 56))) {
                v20 = f32_max_x86(v19, v18 + as_f32((uint32_t)a3));
                v21 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0)), *(uint128_u *)v9->f0x10_64, v10);
                *(uint128_t *)&local_ae8[32] = v10;
                v22 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v23 = v_shuffle32x4(v21, *(uint128_u *)&local_ae8[32], 0, 1, 2, 7);
                v24 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v22, v22), v23));
                v25 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v24));
                v26 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), v23), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v23), 0, 1, 2, 7);
                sub_140004b40(local_ae8);
                *(uint32_u *)&local_af8[4] = 0;
                sub_144d9dab0(local_ae8);
                sub_140004b40(local_ae8);
                sub_1453ab2d0(v7, 0, local_af8);
                sub_144d9dab0(local_ae8);
                *(uint8_t *)&local_aa8[88] = *(uint8_t *)&local_aa8[88] | 0x28;
                *(uint128_t *)&local_aa8[96] = v26;
                *(uint128_t *)&local_aa8[112] = *(uint128_t *)v9->f0x8_64;
                *(uint32_u *)&local_aa8[128] = v9->f0x18_32;
                sub_144f65410(local_958, local_a08);
                *(uint32_u *)&local_328[568] = 256;
                v27 = *(uint64_u *)local_958 + 31;
                *(uint8_t *)v27 = (*(uint8_t *)v27 & 0xfc) | 2;
                v28 = *(ptr_u *)local_958;
                v28->f0x8_64 = sub_1452b3730(256);
                if ((uint8_t)sub_140fef080(local_978, local_aa8) != 0) {
                    if (*(uint64_u *)&local_958[1560] != (uint64_t)local_a08 || *(uint16_u *)&local_a08[30] == 0) {
                        v29 = 1.0f;
                    } else {
                        v29 = *(float_u *)(*(uint64_u *)local_a08 + 44);
                    }
                    v30 = *(float_u *)(a1->f0x0_64 + 8);
                    v31 = *(float_u *)(local_b08 + 24);
                    v32 = f32_fma(v20, 1.0f - v29, v30) - v31;
                    v33 = v32;
                    if (!(v6 > v32)) {
                        if (!(as_f32((uint32_t)a3) > v32)) {
                            if (*(uint8_t *)(local_b08 + 30) != 0) {
                                v34 = v30;
                                v35 = v31;
                            } else {
                                *(uint64_u *)local_998 = 0x7f7fffff7f7fffff;
                                *(uint64_u *)&local_998[8] = 0x7f7fffff7f7fffff;
                                *(uint64_u *)&local_998[16] = 0xff7fffffff7fffff;
                                *(uint64_u *)&local_998[24] = 0xff7fffffff7fffff;
                                sub_144f412b0(v7, local_998);
                                v36 = *(uint128_t *)local_998;
                                v37 = *(uint128_t *)&local_998[16];
                                v38 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v39 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v36, v37), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v37, v36), v_fmuladd32x4(v_shuffle64x2(v38, v38, 1, 3), 0x4200000042000000, v26)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
                                v43 = as_f32(rsqrtss(as_u32(v42)));
                                v34 = *(float_u *)(a1->f0x0_64 + 8);
                                v33 = v20 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v42) & as_u32(f32_fma(f32_fma(-0.5f, v43 * v43 * v42, 0.5f), v43, v43) * v42));
                                v35 = *(float_u *)(local_b08 + 24);
                            }
                            v44 = v34 + v33 - v35;
                            if (*(uint8_t *)(local_b08 + 28) == 0) {
                                v45 = v44;
                            } else {
                                v45 = v44 - v35;
                            }
                            if (!(v45 > v6)) {
                                sub_144e710b0(local_a08);
                                goto continue_b9;
                            }
                            if (v45 > as_f32((uint32_t)a3)) {
                                sub_145302dc0((void *)a1 + 376, v7);
                            }
                            v6 = v45;
                        }
                    }
                }
                sub_144e710b0(local_a08);
            }
        continue_b9:
            v5 = v5 + 8;
        } while (v4 != v5);
        v3 = as_u32(v6);
    }
    a1->f0x1b4_32 = v3;
    *(uint32_u *)&local_af8[4] = 0;
    v46 = *(uint64_u *)&local_af8[8];
    if (v46 != 0) {
        sub_144d9c130(v46);
    }
    sub_144e510e0(local_a08);
    *(ptr_u *)local_978 = (void *)&g_1465b2370;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_958[1572] = 0;
    v47 = *(uint64_u *)&local_958[1576];
    if ((uint64_t)local_328 != v47 && v47 != 0) {
        sub_144d9c130(v47);
    }
    *(uint32_u *)&local_958[1568] = 6;
    *(uint64_u *)&local_958[1576] = 0;
    sub_144f67c80(local_958);
    return;
}
