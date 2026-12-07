#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140086200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140086020.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/audio/audio_14037d590.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/stats/stats_1413ca700.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

float sub_140086200(uint64_t a1, struct s_140086200_1 *a2)
{
    void *v1;
    uint32_t v2;
    struct s_1413ca700_1 *v3;
    float v4, v13, v14, v15, v16, v17;
    struct s_140086200_32 *v5;
    struct s_140086200_33 *v6;
    struct s_140086020_0 *v7;
    struct s_140086070_0 *v8;
    struct s_14037d590_0 *v9;
    uint128_t v10, v11, v12;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint8_t local_98[32];
    uint8_t local_78[33];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1413ca700_1 *)VCALL(a2, 2)(a2);
        if (v3 == NULL) {
            v4 = 1.0f;
        } else {
            v5 = (struct s_140086200_32 *)sub_1413ca700(v1, v3);
            if (v5 != NULL) {
                sub_1401331f0(local_b8, v1);
                v6 = (struct s_140086200_33 *)sub_144ef3e20(a2);
                v7 = (struct s_140086020_0 *)sub_144ef4620(a2);
                if (((v7 != NULL) | (v6 == NULL)) == 0) {
                    v7 = (struct s_140086020_0 *)sub_144dd7510(v6->f0x9c_32);
                }
                if (v7 == NULL) {
                    v4 = 1.0f;
                } else if ((uint8_t)sub_140086020(v7) == 0) {
                    v4 = 1.0f;
                } else {
                    v8 = (struct s_140086070_0 *)sub_144f68b80(v5->f0x9c_32);
                    if (v8 == NULL) {
                        v4 = 1.0f;
                    } else {
                        *(uint64_u *)local_98 = 0;
                        *(uint32_u *)&local_98[8] = 23;
                        *(uint128_u *)&local_98[12] = 0;
                        *(uint32_u *)&local_98[28] = 0x1ffff;
                        sub_14037d510(local_78);
                        *(uint32_u *)&local_78[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
                        *(uint64_u *)&local_78[16] = 0;
                        *(uint8_t *)&local_78[32] = *(uint8_t *)&local_78[32] & 0xf8;
                        sub_140085ec0(local_98, v7, v1);
                        v9 = (struct s_14037d590_0 *)sub_140086070(v8, *(uint32_u *)local_b8, local_98, 0, 1, 1, 1);
                        if (v9 == NULL) {
                            v4 = 1.0f;
                        } else if ((uint8_t)sub_14037d590(v9, local_98) != 0) {
                            v4 = 0.5f;
                        } else {
                            v4 = 1.0f;
                        }
                    }
                }
            } else {
                v4 = 1.0f;
            }
        }
        local_a8 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_a8, local_98);
        sub_140422040(a2, local_b8);
        v10 = v_fsub32x4(*(uint128_t *)local_b8, *(uint128_u *)local_98);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        if (v13 > 14400.0f) {
            v14 = 12.0f;
        } else if (!(v13 > 8100.0f)) {
            if (!(v13 > 3600.0f)) {
                if (!(v13 > 100.0f)) {
                    v14 = 0.0f;
                } else {
                    v15 = f32_fma(f32_sqrt(v13), 0.02f, -0.19999999f);
                    v14 = as_f32((uint32_t)(~insert128(0x3ca3d70a, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15) * 4.0f), 0, 32)));
                }
            } else {
                v16 = f32_fma(f32_sqrt(v13), 0.033333335f, -2.0f);
                v14 = as_f32((uint32_t)v_select32x4(insert128(0x3d088889, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32), u128(0x4080000040800000, 0x4080000040800000), insert128(0x40800000, as_u32(f32_fma(f32_min_x86(1.0f, v16), 4.0f, 4.0f)), 0, 32)));
            }
        } else {
            v17 = f32_fma(f32_sqrt(v13), 0.033333335f, -3.0000002f);
            v14 = as_f32((uint32_t)v_select32x4(insert128(0x3d088889, (uint32_t)-(int32_t)(v17 < 0.0f), 0, 32), u128(0x4100000041000000, 0x4100000041000000), insert128(0x40800000, as_u32(f32_fma(f32_min_x86(1.0f, v17), 4.0f, 8.0f)), 0, 32)));
        }
        v2 = as_u32(v14 * v4);
    }
    return as_f32(v2);
}
