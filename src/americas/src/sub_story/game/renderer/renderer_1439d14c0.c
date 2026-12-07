#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140053760.h"
#include "americas/src/sub_story/game/physics/physics_140053b00.h"
#include "americas/src/sub_story/game/physics/physics_140053b90.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400f9dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_140134770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401348f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134920.h"
#include "americas/src/sub_story/game/renderer/renderer_140134970.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/stats/stats_1405e6f70.h"
#include "americas/src/sub_story/game/task/ai_1406a8870.h"
#include "americas/src/sub_story/game/system/system_140735990.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/physics/physics_140975c10.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ec80.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe10.h"
#include "americas/src/sub_story/game/audio/audio_140d6a300.h"
#include "americas/src/sub_story/game/renderer/renderer_140dde1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/task/ai_140f163e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105fdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1414b0d60.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/network/network_1416dfc50.h"
#include "americas/src/sub_story/game/task/ai_141824010.h"
#include "americas/src/sub_story/game/text/text_141fe9870.h"
#include "americas/src/sub_story/game/renderer/renderer_14202d630.h"
#include "americas/src/sub_story/game/peds/peds_14206aec0.h"
#include "americas/src/sub_story/game/system/system_142475780.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/script/script_142945600.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/system/system_144e9ce90.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"
#include "americas/src/sub_story/game/physics/physics_144f60190.h"
#include "americas/src/sub_story/game/audio/audio_144f84b90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/control/control_144fb0780.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/renderer/renderer_145038660.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/scene/scene_1452f8e30.h"
#include "americas/src/sub_story/game/peds/peds_1453ab5a0.h"
#include "americas/src/sub_story/game/system/system_1454ea160.h"
#include "americas/src/sub_story/game/renderer/renderer_1455af510.h"
#include "americas/src/sub_story/game/network/network_1455c2e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa530.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/animation/animation_145b407c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6c070.h"
#include "americas/src/sub_story/game/scene/scene_145d9b040.h"

uint64_t sub_1439d14c0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (a2 >> 21) & 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & ((a1 & 0x2002) != 0));
}

int8_t sub_1439d14e0(uint64_t a1)
{
    return !((a1 >> 32) & 1);
}

int8_t sub_1439d14f0(struct s_1439d14f0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28;
    struct s_1439d14f0_32 *v2;
    uint8_t v29;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint128_t *)a2;
    for (;;) {
        v2 = (struct s_1439d14f0_32 *)a1->f0x0_64;
        if (v2->f0x78_32 == 0 && (v3 = v_fsub32x4(v1, *(uint128_u *)((void *)v2 + 16)), v4 = v2->f0x1c_32, v5 = *(uint128_t *)((void *)v2 + 32), v6 = *(uint128_t *)((void *)v2 + 48), v7 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7), v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v10 = rsqrtps(v9), v11 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v12 = v_fmul32x4(v11, v3), v13 = v_select32x4(v_fcmp_olt32x4(v12, 0), v6, v5), v14 = v2->f0x9c_32, v15 = v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v4, v4, 0, 0, 0, 0)), v_shuffle32x4(v14, v14, 0, 0, 0, 0)), v16 = rcpps(v13), v17 = v_fmul32x4(v_fcmp_une32x4(v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v15), v12), v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7), v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)), v21 = rsqrtps(v20), v22 = v_fmul32x4(v_fmul32x4(v17, v15), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21)), v23 = rcpps(v15), v24 = v_fmul32x4(v_fcmp_une32x4(v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v22, 0), v6, v5), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23)), v22), v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7), v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v28 = rsqrtps(v27), (v_fcmp_ugt32x4(v_fmul32x4(v11, v9) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) break;
        a1 = (struct s_1439d14f0_0 *)a1->f0x8_64;
        if (a1 == NULL) {
            return 0;
        }
    }
    v29 = 1;
    if (a3 == NULL) {
        return v29;
    }
    *(ptr_u *)a3 = v2;
    return v29;
}

void sub_1439d1740(struct s_1439d1740_0 *a1)
{
    float v1;

    v1 = a1->f0xe4_f32;
    a1->f0xc3_8 = f32_to_i32_trunc(f32_fma(f32_min_x86(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32))), (float)(int32_t)(uint32_t)a1->f0xc3_8 * 0.003921569f), 255.0f, 0.5f));
    return;
}

int32_t sub_1439d17a0(struct s_1439d17a0_0 *a1, fn_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1439d17a0_32 *v2;
    void *v3, *v5;
    struct s_1439d17a0_33 *v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == NULL) {
        return v1;
    }
    v2 = (struct s_1439d17a0_32 *)a1->f0x8_64;
    if (v2 != NULL) {
        if ((uint8_t)a2(v2->f0x0_64)   == 0) {
        L_b15:
            return 0;
        }
        if ((uint8_t)a2(v2->f0x8_64)   == 0) {
            return 0;
        }
        if ((uint8_t)a2(v2->f0x10_64)   == 0) {
            return 0;
        }
        if ((uint8_t)a2(v2->f0x18_64)   == 0) {
            return 0;
        }
        if ((uint8_t)a2(v2->f0x20_64)   == 0) {
            return 0;
        }
        if ((uint8_t)a2(v2->f0x28_64)   == 0) {
            return 0;
        }
    }
    v3 = (void *)a1->f0x10_64;
    if (v3 != NULL) {
        if ((uint8_t)a2(*(uint64_u *)v3)   == 0) {
            return 0;
        }
    }
    v4 = (struct s_1439d17a0_33 *)a1->f0x20_64;
    if (v4 != NULL) {
        if ((uint8_t)a2(v4->f0x0_64)   == 0) {
            return 0;
        }
        if ((uint8_t)a2(v4->f0x8_64)   == 0) {
            return 0;
        }
    }
    v5 = (void *)a1->f0x18_64;
    if (v5 != NULL) {
        if ((uint8_t)a2(*(uint64_u *)v5)   == 0) goto L_b15;
    }
    return v1;
}

void sub_1439d1850(struct s_1439d1850_0 *a1, void *a2, float a3, uint8_t a4)
{
    float v1, v2, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27,
        v28;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint32_t v22;

    v1 = a1->f0xf0_f32;
    if (v1 != 0.0f) {
        v2 = a1->f0xd0_f32;
        v3 = *(uint128_t *)a2;
        if (v2 != -1.0f && a1->f0xd4_f32 >= v2 - a1->f0xdc_f32) {
            return;
        }
        v4 = v_fsub32x4(v3, *(uint128_u *)((void *)a1 + 112));
        v5 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)((void *)a1 + 144) ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 0, 1, 2, 7);
        v6 = v_shuffle32x4(v_fmul32x4(v4, *(uint128_u *)((void *)a1 + 128)), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v5, 0, 2, 4, 6), v_shuffle32x4(v6, v5, 1, 3, 5, 7));
        v8 = *(uint128_t *)((void *)a1 + 176);
        v9 = rcpps(v8);
        *(uint128_t *)((void *)a1 + 272) = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v10 = a1->f0xec_f32;
        if (1.0f > v10) {
            if (__builtin_expect(!!(!(a3 > 0.0f)), 1)) {
                v11 = f32_fma(as_f32((uint32_t)as_u128(cosf(v10 * 1.5707964f))), v1, v10);
                v12 = as_f32((uint32_t)~(int32_t)-(int32_t)(v11 < 0.0f) & as_u32(f32_min_x86(1.0f, v11)));
                a1->f0xec_f32 = v12;
            } else {
                v13 = a1->f0x138_f32;
                if (v13 > 0.0f) {
                    v14 = a3 + a1->f0x134_f32;
                    v15 = v14 / v13;
                    a1->f0x134_f32 = f32_min_x86(v14, v13);
                    v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15)));
                    v17 = f32_min_x86(1.0f, f32_max_x86(v16 * v16 * f32_fma(v16, -2.0f, 3.0f), 1.1920929e-7f));
                    a1->f0xec_f32 = v17;
                } else {
                    v18 = f32_fma(as_f32((uint32_t)as_u128(cosf(v10 * 1.5707964f))), v1, v10);
                    v19 = as_f32((uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18)));
                    a1->f0xec_f32 = v19;
                }
            }
        }
        if (__builtin_expect(!!(!(a3 > 0.0f)), 1)) {
            v20 = a1->f0x140_f32;
            v21 = f32_min_x86(v20, a1->f0x144_f32 + a1->f0xf4_f32);
            v22 = as_u32(v20);
        } else {
            v23 = a1->f0x14c_f32;
            if (v23 > 0.0f) {
                v24 = a3 + a1->f0x148_f32;
                v25 = v24 / v23;
                a1->f0x148_f32 = f32_min_x86(v24, v23);
                v26 = a1->f0x140_f32;
                v27 = as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(v26, v25))) / v26;
                v21 = f32_max_x86(v27 * v27 * f32_fma(v27, -2.0f, 3.0f), 1.1920929e-7f);
                v22 = as_u32(v26);
            } else {
                v28 = a1->f0x140_f32;
                v21 = f32_min_x86(v28, a1->f0x144_f32 + a1->f0xf4_f32);
                v22 = as_u32(v28);
            }
        }
        a1->f0x144_f32 = v21;
        if (a4 != 0) {
            a1->f0x144_32 = v22;
            a1->f0xec_32 = 0x3f800000;
        }
        a1->f0x150_32 = *(uint32_u *)&g_14abbef40;
    } else {
        a1->f0xf4_32 = 0;
    }
    return;
}

void sub_1439d1ae0(struct s_1439d1ae0_0 *a1)
{
    struct s_1439d1ae0_32 *v1;
    float v2;

    v1 = (struct s_1439d1ae0_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = a1->f0x154_f32 + v1->f0x8_f32;
        a1->f0x154_f32 = v2;
        a1->f0x154_f32 = f32_min_x86(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v2)), 0, 32))), v1->f0x10_f32);
        a1->f0x25d_8 = a1->f0x25d_8 | 1;
    }
    return;
}

int8_t sub_1439d1b30(void *a1)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3, v4;
    void *v5;
    uint8_t v6;

    v1 = *(uint32_u *)&g_14a49c3b4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = *(uint128_t *)a1;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, *(uint128_u *)&g_14a49c3e0) & v_fcmp_ole32x4(*(uint128_t *)&g_14a49c3d0, v2)) & 7) == 0) {
            return 1;
        }
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        v5 = (void *)&g_14a49c410;
        for (;;) {
            if (__builtin_expect(!!(v3 == v4), 1)) {
                v4 = v1;
                break;
            }
            v4 = v4 + 1;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v2, *(uint128_u *)v5) & v_fcmp_ole32x4(*(uint128_t *)(v5 - 16), v2)) & 7) == 0) break;
            v5 = v5 + 48;
        }
        v6 = v4 < v1;
    } else {
        v6 = 0;
    }
    return v6;
}

void sub_1439d1bc0(struct s_1439d1bc0_0 *a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint8_t a12, uint32_t a13, uint32_t a14)
{
    uint32_t v1, v9, v10, v11, v13, v27;
    uint64_t v2, v3, v15, v20, v21, v22, v24;
    bool v4;
    void *v5, *v6;
    float v7, v8, v25, v26;
    uint8_t v12, v23;
    struct s_1439d1bc0_32 *v14;
    struct s_1439d1bc0_33 *v16;
    v256_t v17;
    uint128_t v18, v19;
    struct s_14095b900_0 *v28;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint8_t local_1d8[297];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint32_u *)&g_14ab3cc7c;
    local_1e0 = a2;
    local_1dc = as_u32(a4);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)&g_14ab3cc80;
        v3 = v1;
        while (*(uint32_u *)v2 != a3) {
            if (v3 == 1) {
                v2 = 0;
                break;
            }
            v2 = v2 + 24;
            v3 = v3 - 1;
        }
    }
    v4 = v2 == 0;
    if (*(uint8_t *)(g_14ab83a12 + ((uint64_t)v4 ^ 5)) != 0) {
        return;
    }
    v5 = (void *)a11;
    v6 = (void *)a10;
    local_98 = *(uint128_t *)a9;
    local_a8 = *(uint128_t *)v5;
    local_88 = *(uint128_t *)v6;
    sub_1439d2010(a1->f0x50_64, a1->f0x58_16, &local_88, &local_1e0, &local_98, &local_a8, &a5, &local_1dc);
    v7 = as_f32(local_1dc);
    if (0.0f >= v7) {
        return;
    }
    v8 = as_f32(a5);
    if (0.0f >= v8) {
        return;
    }
    v9 = a13;
    v10 = a6;
    v11 = local_1e0;
    v12 = v4 ^ 5;
    if (v11 == 0) {
        v13 = 0;
    } else {
        v14 = *(ptr_u *)&g_14a9b33c0;
        v15 = v14->f0x10_64 & a8;
        if (__builtin_expect(!!(v15 >= v14->f0x18_32), 0)) {
            v15 = 0;
        }
        v16 = (struct s_1439d1bc0_33 *)sub_140f73f60(v11, *(uint32_u *)(v14->f0x20_64 + v14->f0x1c_32 * v15 + 64));
        if (v16 == NULL) {
            v13 = v11;
        } else {
            v13 = v16->f0x0_32;
            v10 = v16->f0x8_32;
        }
    }
    v17 = *(v256_t *)&g_146175ea0;
    *(uint64_u *)&local_1d8[4] = 0x1ffff00000000;
    *(uint128_t *)&local_1d8[16] = 0;
    *(uint16_u *)&local_1d8[33] = 0;
    *(uint64_u *)&local_1d8[56] = 0xffffffff00000000;
    *(uint64_u *)&local_1d8[48] = 0xffffffffffffffff;
    *(uint16_u *)&local_1d8[164] = 0xffff;
    *(v256_u *)&local_1d8[168] = v17;
    *(uint64_u *)&local_1d8[204] = 0xbf80000000000000;
    *(uint32_u *)&local_1d8[212] = 0x3f800000;
    *(uint128_u *)&local_1d8[216] = 0;
    *(uint64_u *)&local_1d8[232] = 0;
    *(uint64_u *)&local_1d8[240] = 0x3f8000003e4ccccd;
    *(uint64_u *)&local_1d8[248] = 0x3f80000040a00000;
    *(uint64_u *)&local_1d8[256] = 0x3f8000003f19999a;
    *(uint16_u *)&local_1d8[264] = 0;
    *(uint64_u *)&local_1d8[268] = 0xffffffffffffffff;
    *(uint64_u *)&local_1d8[276] = 0xffffffff;
    *(uint16_u *)&local_1d8[284] = 257;
    *(uint32_u *)&local_1d8[286] = 0;
    *(uint16_u *)&local_1d8[290] = 0;
    *(uint8_t *)&local_1d8[292] = 1;
    *(uint32_u *)&local_1d8[293] = 0;
    *(uint32_u *)local_1d8 = v13;
    *(uint8_t *)&local_1d8[32] = v12;
    *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[96] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_1d8[80] = local_a8;
    *(uint128_t *)&local_1d8[64] = local_98;
    *(uint128_t *)&local_1d8[112] = *(uint128_t *)v6;
    v18 = *(uint128_t *)&local_1d8[80];
    v19 = *(uint128_t *)&local_1d8[112];
    *(uint128_t *)&local_1d8[96] = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7)), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_shuffle32x4(v18, v18, 2, 0, 5, 7)));
    v20 = sub_140f73f40(v12);
    v21 = *(uint64_u *)&g_14ab4e7c0;
    v22 = (uint16_t)a8;
    *(uint128_t *)&local_1d8[128] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v8), 0, 4, 2, 3), (uint128_t)*(uint32_u *)v20, 0, 1, 4, 3), (uint128_t)as_u32(v7), 0, 1, 2, 4);
    *(uint64_u *)&local_1d8[40] = v22;
    v23 = a12;
    *(uint32_u *)&local_1d8[160] = v10;
    v24 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
    *(uint8_t *)&local_1d8[280] = v23;
    *(uint32_u *)&local_1d8[192] = a1->f0x34_32;
    *(uint32_u *)&local_1d8[180] = v9;
    v25 = a1->f0x3c_f32;
    v26 = a1->f0x40_f32;
    *(uint64_u *)&g_14ab4e7c0 = v24;
    *(float_u *)&local_1d8[196] = f32_fma((float)(int32_t)((uint32_t)v24 & 0x7fffff), (v26 - v25) * 1.1920929e-7f, v25);
    *(uint32_u *)&local_1d8[200] = 0x3f800000;
    *(uint32_u *)&local_1d8[204] = a1->f0x38_32;
    if (v4) {
        v27 = a14;
    } else {
        v27 = *(uint32_u *)(v2 + 4);
    }
    v28 = (struct s_14095b900_0 *)a7;
    *(uint32_u *)&local_1d8[208] = v27;
    *(uint64_u *)&local_1d8[24] = v2;
    *(uint8_t *)&local_1d8[288] = 1;
    sub_140f770d0(local_1d8, v28);
    return;
}

int32_t sub_1439d2010(void *a1, uint16_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rbx;
    void *v1, *v2, *v3, *v4, *v9;
    uint32_t v5, v45;
    uint64_t v6, v22;
    float v7, v8, v20, v23, v24, v29;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v25, v26, v27, v28, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v5 = 0;
    } else {
        v6 = (uint32_t)a2 - 1;
        v7 = *(float_u *)v3;
        v8 = *(float_u *)v4;
        v9 = a1 + v6 + (v6 * 9 + v6 * 18);
        v10 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)a3, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v14 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v13);
        v15 = rsqrtps(v14);
        v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v14);
        v17 = v_fmul32x4(v12, v12);
        v18 = v_fmuladd32x4(v_fmul32x4(v17, v17), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v19 = v_select32x4(v12, v_fmuladd32x4(v_fneg32x4(v18), v16, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v16, v18));
        v20 = as_f32((uint32_t)v19) * 57.295776f;
        v21 = insert128(v19, as_u32(v20), 0, 32);
        v22 = a2;
        for (;;) {
            v23 = *(float_u *)(a1 + 4);
            if (!(v20 > v23)) goto continue_1439d21a5;
            v24 = *(float_u *)(a1 + 8);
            if (v24 >= v20) {
                v25 = (uint128_t)as_u32(v23);
                v26 = (uint128_t)as_u32(v24);
                v9 = a1;
                break;
            }
        continue_1439d21a5:
            if (v22 == 1) {
                if (v23 >= v20 || v9 == NULL) {
                    return 0;
                }
                v25 = *(uint32_u *)(v9 + 4);
                v26 = *(uint32_u *)(v9 + 8);
                rbx = 0;
                break;
            }
            a1 = a1 + 28;
            v22 = v22 - 1;
        }
        v27 = sub_144e8f130(v21, v25, v26);
        v5 = (rbx & 0xffffffffffffff00) | 1;
        v28 = sub_1454ea160(v27, *(uint32_u *)(v9 + 12), *(uint32_u *)(v9 + 16), 1);
        v29 = v8 * as_f32((uint32_t)sub_1454ea160(v27, *(uint32_u *)(v9 + 20), *(uint32_u *)(v9 + 24), 1));
        *(float_u *)v3 = v7 * as_f32((uint32_t)v28);
        v30 = *(uint128_t *)a3;
        *(float_u *)v4 = v29;
        v31 = (uint64_t)v30;
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rsqrtps(v34);
        v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
        v37 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 1, 3)), v_shuffle32x4(v36, v36, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_shuffle32x4(v30, v30, 1, 2, 0, 3)));
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = rsqrtps(v40);
        v42 = v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41));
        *(uint128_t *)v2 = v42;
        v43 = *(uint128_t *)a3;
        v44 = (uint128_t)as_u32((*(float_u *)v3 - v7) * 0.5f);
        *(uint128_t *)v1 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7)), v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_shuffle32x4(v43, v43, 2, 0, 5, 7))), v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)v1);
        v45 = *(uint32_u *)v9;
        if (v45 != 0) {
            *(uint32_u *)a4 = v45;
        }
    }
    return v5;
}

int32_t sub_1439d2330(uint8_t a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint8_t a11, uint8_t a12, uint8_t a13, uint8_t a14, uint32_t a15, uint64_t a16)
{
    uint32_t v1, v2, v3, v4, v5, v8;
    uint8_t v6, v9, v10, v11;
    uint64_t v7;
    uint128_t v12;
    uint32_t local_c8;
    uint32_t local_c0;
    uint128_t local_b8;
    uint32_t local_a8;
    uint64_t local_a0;
    uint8_t local_98;
    uint8_t local_90;
    uint32_t local_88;
    uint8_t local_80;
    uint8_t local_78;
    uint32_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a15;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = a11;
    v7 = a16;
    v8 = a10;
    v9 = a12;
    v10 = a13;
    v11 = a14;
    v12 = *(uint128_t *)a4;
    local_48 = *(uint128_t *)a5;
    local_58 = *(uint128_t *)a3;
    local_68 = v12;
    local_a8 = v1;
    local_78 = 0;
    local_80 = 0;
    local_90 = 0;
    local_98 = 0;
    local_a0 = v7;
    local_b8 = 0;
    local_c0 = 0;
    local_70 = 0xffffffff;
    local_88 = 0xbf800000;
    local_c8 = 0x41700000;
    return sub_140b6e2c0(a1, a2, &local_58, &local_68, &local_48, v2, v3, v4, v5, 0, 0x3f800000, 0x3f800000, 0, v8, v6, v9, 0, 1, v10, v11, __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8), __unset(stack_f0), __unset(stack_f8), __unset(stack_100));
}

void sub_1439d24d0(void)
{
    uint32_t v1, v2;
    int32_t v3;

    v1 = *(uint32_u *)&g_14ab839c8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(uint32_u *)&g_14ab839c8 = v1 - 1;
        v2 = *(uint32_u *)&g_14ab839c4;
        v3 = v2 != 31 ? v2 + 1 : 0;
        *(uint32_u *)&g_14ab839c4 = v3;
        ((void (*)(FD_ANYARGS))sub_1410607a0)(g_14ab7f9c0 + ((int64_t)v3 << 9), (uint8_t)v3); return;
    }
    return;
}

void sub_1439d2510(uint8_t a1, uint32_t a2, uint32_t a3, float a4, uint32_t a5)
{
    uint32_t v1, v3;
    uint64_t v2;

    v1 = a5;
    *(uint8_t *)&g_14ab839d8 = 1;
    *(uint8_t *)&g_14ab839d9 = a1;
    v2 = *(uint64_u *)&g_14909eb00;
    *(uint32_u *)&g_14ab839dc = a2;
    *(uint32_u *)&g_14ab839e4 = a3;
    *(float_u *)&g_14ab839e8 = a4;
    *(uint32_u *)&g_14ab839e0 = v1;
    *(uint64_u *)&g_14909eb00 = v2 + 1;
    v3 = *(uint32_u *)&g_149587500;
    *(ptr_u *)&g_14ab839d0 = (void *)&g_14ab7f9c0 + v2;
    *(uint8_t *)&g_14ab839ec = (uint8_t)sub_1400f9dc0(a2, v3);
    return;
}

void sub_1439d2580(void *a1, float a2)
{
    uint32_t v1, v2, v4, v6, v9, v11;
    uint64_t v3, v17, v20, v22, v25, v28, v32;
    uint8_t v5, v7, v8;
    int32_t v10, v16;
    v256_t v12, v13, v14, v15, v18, v19;
    uint16_t v21, v23, v26, v27, v29, v31, v33;
    struct s_1400b2470_0 *v24;
    struct s_1400b2470_0 *v30;
    uint8_t local_228[76];
    uint8_t local_1d8[120];
    uint8_t local_158[148];

    v1 = *(uint32_u *)&g_14ab839e0;
    v2 = (f32_to_i32_trunc((float)(int32_t)(v1 >> 24) * a2) << 24) | (v1 & 0xffffff);
    *(uint64_u *)&local_228[64] = 0x3f80000000000000;
    sub_140b6df90(local_1d8);
    v3 = *(uint64_u *)&g_14ab839d0;
    *(uint32_u *)&local_158[24] = 0;
    v4 = *(uint32_u *)&g_14ab839e8;
    *(uint128_u *)&local_158[8] = 0;
    *(uint64_u *)&local_158[28] = 0x3f8000003f800000;
    *(uint64_u *)&local_158[36] = 0x4040000040400000;
    *(uint8_t *)&local_158[44] = 255;
    *(uint64_u *)&local_158[48] = 0x1ffff0001ffff;
    *(uint64_u *)&local_158[56] = 0xffffffff00000000;
    *(uint64_u *)&local_158[64] = 0;
    *(uint64_u *)&local_158[96] = 0;
    *(uint32_u *)&local_158[144] = 0xffffffff;
    v5 = *(uint8_t *)&local_158[45];
    *(uint64_u *)local_228 = v3;
    v6 = *(uint32_u *)&g_14ab839e4;
    v7 = *(uint8_t *)&g_14ab839ec;
    *(uint128_t *)&local_228[32] = *(uint128_t *)a1;
    *(uint32_u *)&local_228[72] = v2;
    *(uint32_u *)&local_228[8] = v6;
    v8 = *(uint8_t *)&g_14ab839d9;
    *(uint64_u *)&local_228[48] = 0;
    *(uint64_u *)&local_228[56] = 0x3f800000;
    *(uint8_t *)&local_228[12] = v8;
    *(uint32_u *)&local_228[64] = v4;
    v9 = *(uint32_u *)&g_14ab839dc;
    *(uint32_u *)&local_228[16] = v9;
    *(uint8_t *)&local_158[45] = (v5 & 0x18) | 0x24;
    if (v7 != 1) {
        sub_1410607a0(local_228);
    } else {
        v10 = *(uint32_u *)&g_14ab839c8;
        if (v10 <= 31) {
            v11 = *(uint32_u *)&g_14ab839c0;
            v12 = *(v256_u *)local_1d8;
            v13 = *(v256_u *)&local_1d8[82];
            v14 = *(v256_u *)&local_228[32];
            v15 = *(v256_u *)local_228;
            v16 = v11 != 31 ? v11 + 1 : 0;
            v17 = (int64_t)v16 << 9;
            *(v256_u *)(g_14ab7f9ec + v17) = *(v256_u *)&local_228[44];
            *(v256_u *)(g_14ab7f9e0 + v17) = v14;
            v18 = *(v256_u *)&local_1d8[32];
            v19 = *(v256_u *)&local_1d8[64];
            v20 = v17 + (uint64_t)g_14ab7f9c0;
            *(v256_u *)v20 = v15;
            *(v256_u *)(g_14ab7fa10 + v17) = v12;
            *(v256_u *)(g_14ab7fa50 + v17) = v19;
            *(v256_u *)(g_14ab7fa30 + v17) = v18;
            *(v256_u *)(g_14ab7fa62 + v17) = v13;
            if (v20 != (uint64_t)local_228) {
                v21 = *(uint16_u *)&local_1d8[114];
                if (v21 <= 8963) {
                    v22 = ((uint64_t)v21 << 1) + (uint64_t)g_149e4a210;
                    v23 = atomic_add16(v22, 1);
                }
                v24 = (struct s_1400b2470_0 *)sub_144fab510();
                v25 = v17 + (uint64_t)g_14ab7fa82;
                v26 = *(uint16_u *)v25;
                if (v26 > 8963) {
                    v27 = v21;
                } else {
                    v28 = ((uint64_t)v26 << 1) + (uint64_t)g_149e4a210;
                    v29 = atomic_add16(v28, 0xffff);
                    if (v29 != 1) {
                        v27 = v21;
                    } else {
                        sub_1400b2470(v24, v26);
                        v27 = *(uint16_u *)&local_1d8[114];
                    }
                }
                *(uint16_u *)v25 = v27;
            }
            *(uint32_u *)(g_14ab7fa84 + v17) = *(uint32_u *)&local_1d8[116];
            memcpy((void *)&g_14ab7fa90 + v17, local_158, 304);
            *(uint32_u *)&g_14ab839c0 = v16;
            *(uint32_u *)&g_14ab839c8 = v10 + 1;
        }
    }
    v30 = (struct s_1400b2470_0 *)sub_144fab510();
    v31 = *(uint16_u *)&local_1d8[114];
    if (v31 <= 8963) {
        v32 = ((uint64_t)v31 << 1) + (uint64_t)g_149e4a210;
        v33 = atomic_add16(v32, 0xffff);
        if (v33 == 1) {
            sub_1400b2470(v30, v31);
        }
    }
    return;
}

void sub_1439d2810(void)
{
    *(uint8_t *)&g_14ab839d8 = 0;
    return;
}

void sub_1439d2820(uint8_t a1, uint8_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = a2;
    v2 = (v1 << 2) + (uint64_t)g_14ab83a34;
    v3 = *(uint32_u *)v2;
    if (((v3 != 0) & (v3 != a3)) == 0) {
        *(uint8_t *)(g_14ab83a12 + v1) = a1;
        *(uint32_u *)v2 = a3;
    }
    return;
}

void sub_1439d2860(uint32_t a1)
{
    if (*(uint32_u *)&g_14ab83a34 == a1) {
        *(uint8_t *)&g_14ab83a12 = 0;
        *(uint32_u *)&g_14ab83a34 = 0;
    }
    if (*(uint32_u *)&g_14ab83a38 == a1) {
        *(uint8_t *)&g_14ab83a13 = 0;
        *(uint32_u *)&g_14ab83a38 = 0;
    }
    if (*(uint32_u *)&g_14ab83a3c == a1) {
        *(uint8_t *)&g_14ab83a14 = 0;
        *(uint32_u *)&g_14ab83a3c = 0;
    }
    if (*(uint32_u *)&g_14ab83a40 == a1) {
        *(uint8_t *)&g_14ab83a15 = 0;
        *(uint32_u *)&g_14ab83a40 = 0;
    }
    if (*(uint32_u *)&g_14ab83a44 == a1) {
        *(uint8_t *)&g_14ab83a16 = 0;
        *(uint32_u *)&g_14ab83a44 = 0;
    }
    if (*(uint32_u *)&g_14ab83a48 == a1) {
        *(uint8_t *)&g_14ab83a17 = 0;
        *(uint32_u *)&g_14ab83a48 = 0;
    }
    if (*(uint32_u *)&g_14ab83a4c == a1) {
        *(uint8_t *)&g_14ab83a18 = 0;
        *(uint32_u *)&g_14ab83a4c = 0;
    }
    if (*(uint32_u *)&g_14ab83a50 == a1) {
        *(uint8_t *)&g_14ab83a19 = 0;
        *(uint32_u *)&g_14ab83a50 = 0;
    }
    if (*(uint32_u *)&g_14ab83a54 == a1) {
        *(uint8_t *)&g_14ab83a1a = 0;
        *(uint32_u *)&g_14ab83a54 = 0;
    }
    if (*(uint32_u *)&g_14ab83a58 == a1) {
        *(uint8_t *)&g_14ab83a1b = 0;
        *(uint32_u *)&g_14ab83a58 = 0;
    }
    if (*(uint32_u *)&g_14ab83a5c == a1) {
        *(uint8_t *)&g_14ab83a1c = 0;
        *(uint32_u *)&g_14ab83a5c = 0;
    }
    if (*(uint32_u *)&g_14ab83a60 == a1) {
        *(uint8_t *)&g_14ab83a1d = 0;
        *(uint32_u *)&g_14ab83a60 = 0;
    }
    if (*(uint32_u *)&g_14ab83a64 == a1) {
        *(uint8_t *)&g_14ab83a1e = 0;
        *(uint32_u *)&g_14ab83a64 = 0;
    }
    if (*(uint32_u *)&g_14ab83a68 == a1) {
        *(uint8_t *)&g_14ab83a1f = 0;
        *(uint32_u *)&g_14ab83a68 = 0;
    }
    if (*(uint32_u *)&g_14ab83a6c == a1) {
        *(uint8_t *)&g_14ab83a20 = 0;
        *(uint32_u *)&g_14ab83a6c = 0;
    }
    if (*(uint32_u *)&g_14ab83a70 == a1) {
        *(uint8_t *)&g_14ab83a21 = 0;
        *(uint32_u *)&g_14ab83a70 = 0;
    }
    if (*(uint32_u *)&g_14ab83a74 == a1) {
        *(uint8_t *)&g_14ab83a22 = 0;
        *(uint32_u *)&g_14ab83a74 = 0;
    }
    if (*(uint32_u *)&g_14ab83a78 == a1) {
        *(uint8_t *)&g_14ab83a23 = 0;
        *(uint32_u *)&g_14ab83a78 = 0;
    }
    if (*(uint32_u *)&g_14ab83a7c == a1) {
        *(uint8_t *)&g_14ab83a24 = 0;
        *(uint32_u *)&g_14ab83a7c = 0;
    }
    if (*(uint32_u *)&g_14ab83a80 == a1) {
        *(uint8_t *)&g_14ab83a25 = 0;
        *(uint32_u *)&g_14ab83a80 = 0;
    }
    if (*(uint32_u *)&g_14ab83a84 == a1) {
        *(uint8_t *)&g_14ab83a26 = 0;
        *(uint32_u *)&g_14ab83a84 = 0;
    }
    if (*(uint32_u *)&g_14ab83a88 == a1) {
        *(uint8_t *)&g_14ab83a27 = 0;
        *(uint32_u *)&g_14ab83a88 = 0;
    }
    if (*(uint32_u *)&g_14ab83a8c == a1) {
        *(uint8_t *)&g_14ab83a28 = 0;
        *(uint32_u *)&g_14ab83a8c = 0;
    }
    if (*(uint32_u *)&g_14ab83a90 == a1) {
        *(uint8_t *)&g_14ab83a29 = 0;
        *(uint32_u *)&g_14ab83a90 = 0;
    }
    if (*(uint32_u *)&g_14ab83a94 == a1) {
        *(uint8_t *)&g_14ab83a2a = 0;
        *(uint32_u *)&g_14ab83a94 = 0;
    }
    if (*(uint32_u *)&g_14ab83a98 == a1) {
        *(uint8_t *)&g_14ab83a2b = 0;
        *(uint32_u *)&g_14ab83a98 = 0;
    }
    if (*(uint32_u *)&g_14ab83a9c == a1) {
        *(uint8_t *)&g_14ab83a2c = 0;
        *(uint32_u *)&g_14ab83a9c = 0;
    }
    if (*(uint32_u *)&g_14ab83aa0 == a1) {
        *(uint8_t *)&g_14ab83a2d = 0;
        *(uint32_u *)&g_14ab83aa0 = 0;
    }
    if (*(uint32_u *)&g_14ab83aa4 == a1) {
        *(uint8_t *)&g_14ab83a2e = 0;
        *(uint32_u *)&g_14ab83aa4 = 0;
    }
    if (*(uint32_u *)&g_14ab83aa8 == a1) {
        *(uint8_t *)&g_14ab83a2f = 0;
        *(uint32_u *)&g_14ab83aa8 = 0;
    }
    if (*(uint32_u *)&g_14ab83aac == a1) {
        *(uint8_t *)&g_14ab83a30 = 0;
        *(uint32_u *)&g_14ab83aac = 0;
    }
    if (*(uint32_u *)&g_14ab83a08 == a1) {
        *(uint8_t *)&g_14ab83a0c = 0;
        *(uint32_u *)&g_14ab83a08 = 0;
    }
    return;
}

void sub_1439d2cb0(struct s_1439d2cb0_0 *a1, void *a2, struct s_1439d2cb0_2 *a3)
{
    uint128_t v1, v4;
    uint64_t v2, v3, v7;
    v256_t v5;
    uint8_t v6;

    v1 = *(uint128_t *)((void *)a3 + 112);
    v2 = a3->f0x60_64;
    v3 = a3->f0x68_64;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = *(v256_u *)((void *)a3 + 64);
    a1->f0x20_64 = v2;
    a1->f0x28_64 = v3;
    *(v256_u *)a1 = v5;
    *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v1);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) == 0) {
        v6 = 1;
    } else {
        v7 = sub_144de6230(a3->f0x9c_32);
        v6 = v7 == 0;
    }
    *(uint8_t *)a2 = v6;
    return;
}

void sub_1439d2d30(struct s_140735990_0 *a1, struct s_1453ab5a0_3 *a2)
{
    uint8_t local_2[1];
    uint8_t local_1[1];

    sub_1453ab5a0(a1, local_1, local_2, a2);
    return;
}

int8_t sub_1439d2d50(struct s_1439d2d50_0 *a1)
{
    struct s_1439d2d50_32 *v1;
    struct s_1439d2d50_33 *v2;

    if (__builtin_expect(!!(a1->f0x30_8 == 2), 0)) {
        v1 = (struct s_1439d2d50_32 *)sub_144e258f0(a1);
        if (v1 != NULL) {
            v2 = (struct s_1439d2d50_33 *)v1->f0x1a8_64;
            return (v2->f0x18_64 != 0) & (v2->f0xd8_16 != 0xffff);
        }
    }
    return 0;
}

void sub_1439d2d90(void)
{
    uint128_t xmm11;
    uint128_t xmm7;
    struct s_1439d2d90_32 *v1;
    uint32_t v2, v4, v8, v17, v19, v21, v27, v28, v31, v32, v33, v34, v36, v37, v38, v39, v40, v41, v63,
        v67, v80, v81, v84, v92, v93, v96, v97, v98, v100, v102, v103, v104, v105, v106, v107, v129, v133,
        v142, v143, v145, v153, v154, v157, v158, v159, v161, v163, v164, v165, v166, v167, v168, v190,
        v194, v206, v208, v210, v218, v219, v222, v223, v224, v226, v228, v229, v230, v231, v232, v233,
        v255, v259, v272, v273, v285, v286, v289, v290, v291, v293, v295, v297, v298, v299, v300, v301,
        v323, v327, v339, v341, v345, v352, v353, v356, v357, v358, v360, v362, v363, v364, v365, v366,
        v367, v389, v393, v406, v407, v412, v413, v415, v417, v419, v422, v424, v426, v427, v430, v432,
        v434, v435, v438, v440, v442, v443, v446, v448, v450, v468, v469, v472, v473, v474, v476, v478,
        v479, v480, v481, v482, v483, v505, v509, v524, v525, v564, v566, v570, v572, v573, v581, v584,
        v586, v588, v589, v592, v594, v596, v598, v606, v607, v610, v611, v612, v613, v615, v617, v618,
        v619, v620, v621, v643, v647, v656, v658, v660, v663, v667;
    uint64_t v3, v7, v10, v13, v15, v18, v20, v22, v23, v24, v25, v29, v35, v44, v49, v53, v54, v57, v59,
        v60, v65, v68, v69, v75, v76, v79, v82, v83, v85, v86, v87, v88, v90, v94, v99, v101, v110, v115,
        v119, v120, v123, v125, v126, v131, v134, v135, v141, v144, v146, v147, v148, v149, v151, v155,
        v160, v162, v171, v176, v180, v181, v184, v186, v187, v192, v195, v196, v202, v203, v207, v209,
        v211, v212, v213, v214, v216, v220, v225, v227, v236, v241, v245, v246, v249, v251, v252, v257,
        v260, v261, v267, v268, v271, v274, v277, v279, v281, v283, v287, v292, v294, v296, v304, v309,
        v313, v314, v317, v319, v320, v325, v328, v329, v335, v338, v340, v342, v343, v344, v347, v348,
        v350, v354, v359, v361, v370, v375, v379, v380, v383, v385, v386, v391, v394, v395, v405, v408,
        v409, v410, v411, v414, v418, v420, v421, v423, v428, v429, v431, v436, v437, v439, v444, v445,
        v447, v464, v466, v470, v475, v477, v486, v491, v495, v496, v499, v501, v502, v507, v510, v511,
        v517, v518, v520, v523, v527, v528, v533, v544, v546, v550, v551, v554, v555, v563, v565, v568,
        v569, v571, v577, v582, v583, v585, v590, v591, v593, v595, v599, v600, v601, v602, v604, v608,
        v614, v616, v624, v629, v633, v634, v637, v639, v640, v645, v648, v649, v654, v659, v664, v665;
    struct s_1439d2d90_33 *v5;
    void *v6, *v9, *v14, *v30, *v50, *v64, *v70, *v77, *v95, *v116, *v130, *v136, *v156, *v177, *v191,
        *v197, *v204, *v221, *v242, *v256, *v262, *v269, *v275, *v276, *v278, *v280, *v288, *v310, *v324,
        *v330, *v346, *v355, *v376, *v390, *v396, *v402, *v403, *v404, *v416, *v425, *v433, *v441, *v449,
        *v453, *v463, *v471, *v492, *v506, *v512, *v519, *v521, *v526, *v529, *v530, *v531, *v534, *v537,
        *v538, *v539, *v540, *v542, *v543, *v545, *v553, *v567, *v574, *v576, *v578, *v580, *v587, *v597,
        *v609, *v630, *v644, *v650, *v655, *v657, *v661, *v662, *v666;
    uint16_t v11, v74, v140, v201, v266, v334, v400, v516, v532, v535, v536, v541, v575, v579;
    uint8_t v12, v401, v454, v457, v458, v459, v460, v461, v462;
    struct s_1439d2d90_34 *v16, *v42, *v66;
    bool v26, v72, v91, v138, v152, v199, v217, v264, v284, v332, v351, v398, v467, v514, v605, v652,
        v669;
    v256_t v43, v45, v46, v48, v51, v52, v56, v58, v61, v62, v109, v111, v112, v114, v117, v118, v122,
        v124, v127, v128, v170, v172, v173, v175, v178, v179, v183, v185, v188, v189, v235, v237, v238,
        v240, v243, v244, v248, v250, v253, v254, v303, v305, v306, v308, v311, v312, v316, v318, v321,
        v322, v369, v371, v372, v374, v377, v378, v382, v384, v387, v388, v485, v487, v488, v490, v493,
        v494, v498, v500, v503, v504, v547, v548, v549, v552, v556, v557, v558, v559, v560, v562, v623,
        v625, v626, v628, v631, v632, v636, v638, v641, v642;
    uint128_t v47, v55, v113, v121, v174, v182, v239, v247, v307, v315, v373, v381, v451, v452, v489,
        v497, v522, v561, v627, v635;
    int32_t v71, v73, v137, v139, v198, v200, v263, v265, v331, v333, v397, v399, v513, v515, v651, v653,
        v668, v670;
    struct s_140e067c0_0 *v78;
    struct s_1439d2d90_36 *v89, *v108, *v132;
    struct s_1439d2d90_35 *v150, *v169, *v193;
    struct s_140e067c0_0 *v205;
    struct s_1439d2d90_37 *v215, *v234, *v258;
    struct s_140e067c0_0 *v270;
    struct s_1439d2d90_38 *v282, *v302, *v326;
    struct s_140e067c0_0 *v336, *v337;
    struct s_1439d2d90_40 *v349, *v368, *v392;
    float v455, v456;
    struct s_1439d2d90_39 *v465, *v484, *v508;
    struct s_1439d2d90_41 *v603, *v622, *v646;
    uint64_t local_220;
    uint8_t local_218[32];
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint8_t local_1d8[32];
    uint8_t local_1b8[96];
    uint8_t local_158[32];
    uint8_t local_138[12];
    uint8_t local_128[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_138, 0, 0);
    *(uint64_u *)&local_128[13] = 0;
    *(uint64_u *)&local_128[8] = 0;
    *(uint32_u *)&local_128[21] = 1;
    *(uint8_t *)&local_128[25] = 1;
    *(uint64_u *)&local_128[28] = 0;
    *(uint64_u *)&local_128[40] = 0;
    *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[64] = v256(0, 0, 0, 0);
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(uint64_u *)local_128 = 0xffffffff000000f5;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 245) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_138);
    if (v5->f0x94_32 == -1) {
        return;
    }
    *(uint64_u *)&local_1b8[8] = 0;
    *(uint32_u *)&local_1b8[16] = 0;
    *(uint8_t *)local_1b8 = 1;
    *(uint64_u *)&local_1b8[32] = 0;
    *(uint32_u *)&local_1b8[40] = 0;
    *(uint8_t *)&local_1b8[24] = 1;
    *(uint64_u *)&local_1b8[56] = 0;
    *(uint32_u *)&local_1b8[64] = 0;
    *(uint8_t *)&local_1b8[48] = 1;
    *(uint64_u *)&local_1b8[80] = 0;
    *(uint32_u *)&local_1b8[88] = 0;
    *(uint8_t *)&local_1b8[72] = 1;
    *(uint64_u *)&local_158[8] = 0;
    *(uint32_u *)&local_158[16] = 0;
    *(uint8_t *)local_158 = 1;
    *(uint64_u *)local_138 = 0;
    *(uint32_u *)&local_138[8] = 0;
    *(uint8_t *)&local_158[24] = 1;
    *(uint64_u *)&local_128[8] = 0;
    *(uint32_u *)&local_128[16] = 0;
    *(uint8_t *)local_128 = 1;
    *(uint64_u *)&local_128[32] = 0;
    *(uint32_u *)&local_128[40] = 0;
    *(uint8_t *)&local_128[24] = 1;
    *(uint128_u *)&local_128[48] = 0;
    sub_145b6c070(v5, local_1b8);
    v8 = *(uint32_u *)&local_128[52];
    *(uint32_u *)&g_14ab3cc7c = 0;
    if (v8 != 0) {
        v9 = *(ptr_u *)&local_128[56];
        v10 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
        sub_145d9b040(v8);
        memcpy(*(uint64_u *)&g_14ab3cc80, v9, v10);
        *(uint32_u *)&g_14ab3cc7c = v8;
    }
    v11 = *(uint16_u *)&local_1b8[64];
    v12 = v11 == 0;
    v13 = (uint64_t)((uint32_t)v11 << 4) * 3;
    v14 = (void *)sub_144f97130(v13);
    if (__builtin_expect(!!(((v14 == NULL) | v12) == 0), 1)) {
        memset(v14, 0, (v13 - 48) / 48 * 48 + 48);
        *(ptr_u *)&g_14ab3cc98 = v14;
    } else {
        *(ptr_u *)&g_14ab3cc98 = v14;
        if (v11 == 0) goto L_b11;
    }
    v15 = *(uint32_u *)&g_14ab3cc18;
    v16 = *(ptr_u *)&g_14ab3cc20;
    xmm7 = v_eq32x4(xmm7, xmm7);
    *(v256_u *)local_218 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v17 = 0;
    v18 = (uint64_t)&local_1b8[48];
    v19 = 0;
    do {
        v20 = v18 + 8;
        v21 = v19 + 1;
        v22 = (uint64_t)v17 * 56;
        v23 = *(uint64_u *)v20 + v22;
        v24 = *(uint64_u *)&g_14ab3cc98 + (uint64_t)v19 * 48;
        *(uint64_u *)v24 = *(uint64_u *)(v23 + 8);
        *(uint64_u *)(v24 + 8) = *(uint64_u *)(v23 + 16);
        *(uint64_u *)(v24 + 16) = *(uint64_u *)(v23 + 24);
        *(uint64_u *)(v24 + 24) = *(uint64_u *)(v23 + 32);
        *(uint64_u *)(v24 + 32) = *(uint64_u *)(v23 + 40);
        *(uint64_u *)(v24 + 40) = *(uint64_u *)(v23 + 48);
        v25 = v22 + *(uint64_u *)v20;
        for (;;) {
            v26 = (uint32_t)v15 == 0;
            if (!v26) {
                v27 = *(uint32_u *)v25;
                v28 = v15 - 1;
                v29 = v27 & v28;
                v30 = (void *)v16 + (v29 << 4);
                v31 = *(uint32_u *)v30;
                if (__builtin_expect(!!(v31 != v27), 1)) {
                    v32 = v31;
                    while (v32 != 0) {
                        v29 = (uint32_t)(((uint64_t)v30 - (uint64_t)v16 + 16) >> 4) & v28;
                        v30 = (void *)v16 + (v29 << 4);
                        v33 = *(uint32_u *)v30;
                        if (v33 == v27) goto L_b51;
                        v32 = v33;
                    }
                    if (*(uint32_u *)&g_14ab3cc1c == (uint32_t)v15 * 75 / 100) goto L_b23;
                    *(uint32_u *)v30 = v27;
                    *(uint32_u *)&g_14ab3cc1c = *(uint32_u *)&g_14ab3cc1c + 1;
                    v16 = *(ptr_u *)&g_14ab3cc20;
                    v34 = *(uint32_u *)&g_14ab3cc18;
                    v35 = (uint64_t)v30 - (uint64_t)v16;
                    v36 = v35 >> 4;
                    if (v34 != (uint32_t)(v35 >> 4)) {
                        for (;;) {
                            if (*(uint32_u *)((void *)v16 + ((uint64_t)v36 << 4)) != 0) break;
                            v37 = v36 + 1;
                            if (__builtin_expect(!!(v34 == v37), 1)) {
                                v36 = v34;
                                break;
                            }
                            v36 = v37;
                        }
                    }
                    *(uint64_u *)((void *)v16 + ((uint64_t)v36 << 4) + 8) = v24;
                    v15 = v34;
                    break;
                }
            L_b51:
                v38 = v15;
                v39 = v29;
                for (;;) {
                    if (v38 == v39) goto break_b54;
                    if (*(uint32_u *)((void *)v16 + ((uint64_t)(uint32_t)v29 << 4)) != 0) goto break_b54;
                    v38 = v28;
                    v39 = v29;
                    v29 = (uint32_t)(v29 + 1);
                }
            }
        L_b23:
            v40 = v15 << 1;
            v41 = v40 < 33 ? 32 : v40;
            v42 = (struct s_1439d2d90_34 *)sub_144d9c140(8, (uint64_t)v41 << 4);
            v43 = *(v256_u *)local_218;
            *(ptr_u *)&g_14ab3cc20 = v42;
            *(uint32_u *)&g_14ab3cc18 = v41;
            v44 = ((uint64_t)v41 + 7) & 0x1fffffff8;
            v45 = zext256_64((uint64_t)v41 - 1);
            v46 = v_shuffle64x4(v45, v45, 0, 0, 0, 0);
            v47 = trunc128_256(v46) ^ u128(0x8000000000000000, 0x8000000000000000);
            v48 = xor256(v43, v46);
            v49 = 0;
            v50 = (void *)v42 + 112;
            do {
                v51 = v_shuffle64x4(zext256_64(v49), zext256_64(v49), 0, 0, 0, 0);
                v52 = or256(v51, v256(0x3, 0x2, 0x1, 0x0));
                v53 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v52) ^ u128(0x8000000000000000, 0x8000000000000000), v47));
                v54 = v_truncsats32to16x4((((uint128_t)v53 << 64) | v53) ^ xmm7);
                if (((uint8_t)v54 & 1) != 0) {
                    *(uint32_u *)(v50 - 112) = 0;
                }
                if (((uint8_t)(v54 >> 16) & 1) != 0) {
                    *(uint32_u *)(v50 - 96) = 0;
                }
                v55 = v_truncsats32to16x8(zext256_128(v47));
                v56 = concat256_128(v55, v_truncsats32to16x8(v_sgt64x4(xor256(v43, v52), v48)));
                v57 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v56, v56, 0, 2, 1, 3), 128) ^ xmm7);
                if (((uint8_t)v57 & 1) != 0) {
                    *(uint32_u *)(v50 - 80) = 0;
                }
                if (((uint8_t)(v57 >> 16) & 1) != 0) {
                    *(uint32_u *)(v50 - 64) = 0;
                }
                v58 = or256(v51, v256(0x7, 0x6, 0x5, 0x4));
                v59 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v58) ^ u128(0x8000000000000000, 0x8000000000000000), v47));
                v60 = v_truncsats32to16x4((((uint128_t)v59 << 64) | v59) ^ xmm7);
                if (((uint8_t)(v60 >> 32) & 1) != 0) {
                    *(uint32_u *)(v50 - 48) = 0;
                }
                if (((uint8_t)(v60 >> 48) & 1) != 0) {
                    *(uint32_u *)(v50 - 32) = 0;
                }
                v61 = v_sgt64x4(xor256(v43, v58), v48);
                v62 = concat256_128(v_truncsats32to16x8(v61), v55);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v62, v62, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                    *(uint32_u *)(v50 - 16) = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v61, v61, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                    *(uint32_u *)v50 = 0;
                }
                v49 = v49 + 8;
                v50 = v50 + 128;
            } while (v44 != v49);
            if (!v26) {
                v63 = v41 - 1;
                v64 = (void *)v42 + 16;
                v65 = ((uint64_t)(uint32_t)v15 << 4) + (uint64_t)v16;
                v66 = v16;
                do {
                    v67 = v66->f0x0_32;
                    if (v67 == 0) goto continue_1439d33d2;
                    v68 = v63 & v67;
                    for (;;) {
                        v69 = v68 << 4;
                        v70 = (void *)v42 + v69;
                        if (*(uint32_u *)v70 == 0) break;
                        v68 = (uint32_t)((v69 + (uint64_t)v64 - (uint64_t)v42) >> 4) & v63;
                    }
                    *(uint32_u *)v70 = v67;
                    *(uint64_u *)(v70 + 8) = v66->f0x8_64;
                    v66->f0x0_32 = 0;
                continue_1439d33d2:
                    v66 = (void *)v66 + 16;
                } while ((uint64_t)v66 != v65);
            }
            if (v16 == NULL) {
                v16 = v42;
                v15 = v41;
            } else {
                sub_144d9c130(v16);
                v16 = *(ptr_u *)&g_14ab3cc20;
                v15 = *(uint32_u *)&g_14ab3cc18;
            }
        }
    break_b54:
        v71 = v17 + 1;
        v72 = v71 >= *(uint16_u *)(v18 + 16);
        v73 = v72 ? 0 : v71;
        v18 = v72 ? 0 : v18;
        v17 = v73;
        v19 = v21;
    } while (((v18 != 0) | (v17 != 0)) != 0);
L_b11:
    v74 = *(uint16_u *)&local_1b8[88];
    v75 = (uint32_t)v74 << 6;
    v76 = sub_144f97130(v75 | 8);
    if (v76 != 0) {
        v77 = (void *)(v76 + 8);
        *(uint64_u *)v76 = v74;
        if (__builtin_expect(!!(v74 == 0), 1)) {
            *(ptr_u *)&g_14ab3cca0 = v77;
            goto L_b66;
        }
        v78 = (struct s_140e067c0_0 *)(v76 + 16);
        do {
            *(uint64_u *)((void *)v78 - 8) = 0;
            sub_140e067c0(v78);
            v78 = (void *)v78 + 64;
            v75 = v75 - 64;
        } while (v75 != 0);
    } else {
        v77 = NULL;
    }
    *(ptr_u *)&g_14ab3cca0 = v77;
    if (v74 != 0) {
        xmm7 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)local_218 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v79 = (uint64_t)&local_1b8[72];
        v80 = 0;
        v81 = 0;
        do {
            v82 = v79 + 8;
            v83 = v80;
            v84 = v81 + 1;
            v85 = (v83 << 3) + (v83 << 6);
            v86 = *(uint64_u *)v82 + v85;
            v87 = *(uint64_u *)&g_14ab3cca0 + ((uint64_t)v81 << 6);
            *(uint64_u *)(v87 + 48) = *(uint64_u *)(v86 + 8);
            *(uint64_u *)v87 = *(uint64_u *)(v86 + 16);
            *(uint64_u *)(v87 + 40) = *(uint64_u *)(v86 + 24);
            *(uint64_u *)(v87 + 56) = *(uint64_u *)(v86 + 32);
            sub_141824010(v87 + 8, v86 + 40);
            v88 = v85 + *(uint64_u *)v82;
            for (;;) {
                v89 = *(ptr_u *)&g_14ab3cc30;
                v90 = *(uint32_u *)&g_14ab3cc28;
                for (;;) {
                    v91 = (uint32_t)v90 == 0;
                    if (__builtin_expect(!!(!v91), 1)) {
                        v92 = *(uint32_u *)v88;
                        v93 = v90 - 1;
                        v94 = v92 & v93;
                        v95 = (void *)v89 + (v94 << 4);
                        v96 = *(uint32_u *)v95;
                        if (v96 != v92) {
                            v97 = v96;
                            while (v97 != 0) {
                                v94 = (uint32_t)(((uint64_t)v95 - (uint64_t)v89 + 16) >> 4) & v93;
                                v95 = (void *)v89 + (v94 << 4);
                                v98 = *(uint32_u *)v95;
                                if (v98 == v92) goto L_b157;
                                v97 = v98;
                            }
                            if (*(uint32_u *)&g_14ab3cc2c == (uint32_t)v90 * 75 / 100) goto L_b129;
                            *(uint32_u *)v95 = v92;
                            *(uint32_u *)&g_14ab3cc2c = *(uint32_u *)&g_14ab3cc2c + 1;
                            v99 = *(uint64_u *)&g_14ab3cc30;
                            v100 = *(uint32_u *)&g_14ab3cc28;
                            v101 = (uint64_t)v95 - v99;
                            v102 = v101 >> 4;
                            if (v100 != (uint32_t)(v101 >> 4)) {
                                for (;;) {
                                    if (*(uint32_u *)(v99 + ((uint64_t)v102 << 4)) != 0) break;
                                    v103 = v102 + 1;
                                    if (v100 == v103) {
                                        v102 = v100;
                                        break;
                                    }
                                    v102 = v103;
                                }
                            }
                            *(uint64_u *)(v99 + ((uint64_t)v102 << 4) + 8) = v87;
                            goto break_b160;
                        }
                    L_b157:
                        v104 = v90;
                        v105 = v94;
                        for (;;) {
                            if (v104 == v105) goto break_b160;
                            if (*(uint32_u *)((void *)v89 + ((uint64_t)(uint32_t)v94 << 4)) != 0) goto break_b160;
                            v104 = v93;
                            v105 = v94;
                            v94 = (uint32_t)(v94 + 1);
                        }
                    }
                L_b129:
                    v106 = v90 << 1;
                    v107 = v106 < 33 ? 32 : v106;
                    v108 = (struct s_1439d2d90_36 *)sub_144d9c140(8, (uint64_t)v107 << 4);
                    v109 = *(v256_u *)local_218;
                    *(ptr_u *)&g_14ab3cc30 = v108;
                    *(uint32_u *)&g_14ab3cc28 = v107;
                    v110 = ((uint64_t)v107 + 7) & 0x1fffffff8;
                    v111 = zext256_64((uint64_t)v107 - 1);
                    v112 = v_shuffle64x4(v111, v111, 0, 0, 0, 0);
                    v113 = trunc128_256(v112) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v114 = xor256(v109, v112);
                    v115 = 0;
                    v116 = (void *)v108 + 112;
                    do {
                        v117 = v_shuffle64x4(zext256_64(v115), zext256_64(v115), 0, 0, 0, 0);
                        v118 = or256(v117, v256(0x3, 0x2, 0x1, 0x0));
                        v119 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v118) ^ u128(0x8000000000000000, 0x8000000000000000), v113));
                        v120 = v_truncsats32to16x4((((uint128_t)v119 << 64) | v119) ^ xmm7);
                        if (((uint8_t)v120 & 1) != 0) {
                            *(uint32_u *)(v116 - 112) = 0;
                        }
                        if (((uint8_t)(v120 >> 16) & 1) != 0) {
                            *(uint32_u *)(v116 - 96) = 0;
                        }
                        v121 = v_truncsats32to16x8(zext256_128(v113));
                        v122 = concat256_128(v121, v_truncsats32to16x8(v_sgt64x4(xor256(v109, v118), v114)));
                        v123 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v122, v122, 0, 2, 1, 3), 128) ^ xmm7);
                        if (((uint8_t)v123 & 1) != 0) {
                            *(uint32_u *)(v116 - 80) = 0;
                        }
                        if (((uint8_t)(v123 >> 16) & 1) != 0) {
                            *(uint32_u *)(v116 - 64) = 0;
                        }
                        v124 = or256(v117, v256(0x7, 0x6, 0x5, 0x4));
                        v125 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v124) ^ u128(0x8000000000000000, 0x8000000000000000), v113));
                        v126 = v_truncsats32to16x4((((uint128_t)v125 << 64) | v125) ^ xmm7);
                        if (((uint8_t)(v126 >> 32) & 1) != 0) {
                            *(uint32_u *)(v116 - 48) = 0;
                        }
                        if (((uint8_t)(v126 >> 48) & 1) != 0) {
                            *(uint32_u *)(v116 - 32) = 0;
                        }
                        v127 = v_sgt64x4(xor256(v109, v124), v114);
                        v128 = concat256_128(v_truncsats32to16x8(v127), v121);
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v128, v128, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                            *(uint32_u *)(v116 - 16) = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v127, v127, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                            *(uint32_u *)v116 = 0;
                        }
                        v115 = v115 + 8;
                        v116 = v116 + 128;
                    } while (v110 != v115);
                    if (v91) goto continue_b155;
                    v129 = v107 - 1;
                    v130 = (void *)v108 + 16;
                    v131 = ((uint64_t)(uint32_t)v90 << 4) + (uint64_t)v89;
                    v132 = v89;
                    do {
                        v133 = v132->f0x0_32;
                        if (v133 == 0) goto continue_1439d3c82;
                        v134 = v129 & v133;
                        for (;;) {
                            v135 = v134 << 4;
                            v136 = (void *)v108 + v135;
                            if (*(uint32_u *)v136 == 0) break;
                            v134 = (uint32_t)((v135 + (uint64_t)v130 - (uint64_t)v108) >> 4) & v129;
                        }
                        *(uint32_u *)v136 = v133;
                        *(uint64_u *)(v136 + 8) = v132->f0x8_64;
                        v132->f0x0_32 = 0;
                    continue_1439d3c82:
                        v132 = (void *)v132 + 16;
                    } while ((uint64_t)v132 != v131);
                continue_b155:
                    if (v89 == NULL) {
                        v89 = v108;
                        v90 = v107;
                    } else {
                        break;
                    }
                }
                sub_144d9c130(v89);
            }
        break_b160:
            v137 = v80 + 1;
            v138 = v137 >= *(uint16_u *)(v79 + 16);
            v139 = v138 ? 0 : v137;
            v79 = v138 ? 0 : v79;
            v80 = v139;
            v81 = v84;
        } while (((v79 != 0) | (v80 != 0)) != 0);
    }
L_b66:
    v140 = *(uint16_u *)&local_158[16];
    *(uint64_u *)&g_14ab3cca8 = sub_144f97130((uint64_t)((uint32_t)v140 << 4) * 3);
    if (v140 != 0) {
        xmm7 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)local_218 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v141 = (uint64_t)local_158;
        v142 = 0;
        v143 = 0;
        do {
            v144 = v141 + 8;
            v145 = v143 + 1;
            v146 = (uint64_t)v142 << 6;
            v147 = *(uint64_u *)v144 + v146;
            v148 = *(uint64_u *)&g_14ab3cca8 + (uint64_t)v143 * 48;
            *(uint8_t *)(v148 + 32) = *(uint8_t *)(v147 + 16);
            *(uint8_t *)(v148 + 33) = *(uint8_t *)(v147 + 17);
            *(uint128_t *)(v148 + 16) = *(uint128_t *)(v147 + 32);
            v149 = v146 + *(uint64_u *)v144;
            for (;;) {
                v150 = *(ptr_u *)&g_14ab3cc40;
                v151 = *(uint32_u *)&g_14ab3cc38;
                for (;;) {
                    v152 = (uint32_t)v151 == 0;
                    if (!v152) {
                        v153 = *(uint32_u *)v149;
                        v154 = v151 - 1;
                        v155 = v153 & v154;
                        v156 = (void *)v150 + (v155 << 4);
                        v157 = *(uint32_u *)v156;
                        if (v157 != v153) {
                            v158 = v157;
                            while (v158 != 0) {
                                v155 = (uint32_t)(((uint64_t)v156 - (uint64_t)v150 + 16) >> 4) & v154;
                                v156 = (void *)v150 + (v155 << 4);
                                v159 = *(uint32_u *)v156;
                                if (v159 == v153) goto L_b107;
                                v158 = v159;
                            }
                            if (*(uint32_u *)&g_14ab3cc3c == (uint32_t)v151 * 75 / 100) goto L_b79;
                            *(uint32_u *)v156 = v153;
                            *(uint32_u *)&g_14ab3cc3c = *(uint32_u *)&g_14ab3cc3c + 1;
                            v160 = *(uint64_u *)&g_14ab3cc40;
                            v161 = *(uint32_u *)&g_14ab3cc38;
                            v162 = (uint64_t)v156 - v160;
                            v163 = v162 >> 4;
                            if (v161 != (uint32_t)(v162 >> 4)) {
                                for (;;) {
                                    if (*(uint32_u *)(v160 + ((uint64_t)v163 << 4)) != 0) break;
                                    v164 = v163 + 1;
                                    if (v161 == v164) {
                                        v163 = v161;
                                        break;
                                    }
                                    v163 = v164;
                                }
                            }
                            *(uint64_u *)(v160 + ((uint64_t)v163 << 4) + 8) = v148;
                            goto break_b110;
                        }
                    L_b107:
                        v165 = v151;
                        v166 = v155;
                        for (;;) {
                            if (v165 == v166) goto break_b110;
                            if (*(uint32_u *)((void *)v150 + ((uint64_t)(uint32_t)v155 << 4)) != 0) goto break_b110;
                            v165 = v154;
                            v166 = v155;
                            v155 = (uint32_t)(v155 + 1);
                        }
                    }
                L_b79:
                    v167 = v151 << 1;
                    v168 = v167 < 33 ? 32 : v167;
                    v169 = (struct s_1439d2d90_35 *)sub_144d9c140(8, (uint64_t)v168 << 4);
                    v170 = *(v256_u *)local_218;
                    *(ptr_u *)&g_14ab3cc40 = v169;
                    *(uint32_u *)&g_14ab3cc38 = v168;
                    v171 = ((uint64_t)v168 + 7) & 0x1fffffff8;
                    v172 = zext256_64((uint64_t)v168 - 1);
                    v173 = v_shuffle64x4(v172, v172, 0, 0, 0, 0);
                    v174 = trunc128_256(v173) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v175 = xor256(v170, v173);
                    v176 = 0;
                    v177 = (void *)v169 + 112;
                    do {
                        v178 = v_shuffle64x4(zext256_64(v176), zext256_64(v176), 0, 0, 0, 0);
                        v179 = or256(v178, v256(0x3, 0x2, 0x1, 0x0));
                        v180 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v179) ^ u128(0x8000000000000000, 0x8000000000000000), v174));
                        v181 = v_truncsats32to16x4((((uint128_t)v180 << 64) | v180) ^ xmm7);
                        if (((uint8_t)v181 & 1) != 0) {
                            *(uint32_u *)(v177 - 112) = 0;
                        }
                        if (((uint8_t)(v181 >> 16) & 1) != 0) {
                            *(uint32_u *)(v177 - 96) = 0;
                        }
                        v182 = v_truncsats32to16x8(zext256_128(v174));
                        v183 = concat256_128(v182, v_truncsats32to16x8(v_sgt64x4(xor256(v170, v179), v175)));
                        v184 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v183, v183, 0, 2, 1, 3), 128) ^ xmm7);
                        if (((uint8_t)v184 & 1) != 0) {
                            *(uint32_u *)(v177 - 80) = 0;
                        }
                        if (((uint8_t)(v184 >> 16) & 1) != 0) {
                            *(uint32_u *)(v177 - 64) = 0;
                        }
                        v185 = or256(v178, v256(0x7, 0x6, 0x5, 0x4));
                        v186 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v185) ^ u128(0x8000000000000000, 0x8000000000000000), v174));
                        v187 = v_truncsats32to16x4((((uint128_t)v186 << 64) | v186) ^ xmm7);
                        if (((uint8_t)(v187 >> 32) & 1) != 0) {
                            *(uint32_u *)(v177 - 48) = 0;
                        }
                        if (((uint8_t)(v187 >> 48) & 1) != 0) {
                            *(uint32_u *)(v177 - 32) = 0;
                        }
                        v188 = v_sgt64x4(xor256(v170, v185), v175);
                        v189 = concat256_128(v_truncsats32to16x8(v188), v182);
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v189, v189, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                            *(uint32_u *)(v177 - 16) = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v188, v188, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                            *(uint32_u *)v177 = 0;
                        }
                        v176 = v176 + 8;
                        v177 = v177 + 128;
                    } while (v171 != v176);
                    if (v152) goto continue_b105;
                    v190 = v168 - 1;
                    v191 = (void *)v169 + 16;
                    v192 = ((uint64_t)(uint32_t)v151 << 4) + (uint64_t)v150;
                    v193 = v150;
                    do {
                        v194 = v193->f0x0_32;
                        if (v194 == 0) goto continue_1439d3862;
                        v195 = v190 & v194;
                        for (;;) {
                            v196 = v195 << 4;
                            v197 = (void *)v169 + v196;
                            if (*(uint32_u *)v197 == 0) break;
                            v195 = (uint32_t)((v196 + (uint64_t)v191 - (uint64_t)v169) >> 4) & v190;
                        }
                        *(uint32_u *)v197 = v194;
                        *(uint64_u *)(v197 + 8) = v193->f0x8_64;
                        v193->f0x0_32 = 0;
                    continue_1439d3862:
                        v193 = (void *)v193 + 16;
                    } while ((uint64_t)v193 != v192);
                continue_b105:
                    if (v150 == NULL) {
                        v150 = v169;
                        v151 = v168;
                    } else {
                        break;
                    }
                }
                sub_144d9c130(v150);
            }
        break_b110:
            v198 = v142 + 1;
            v199 = v198 >= *(uint16_u *)(v141 + 16);
            v200 = v199 ? 0 : v198;
            v141 = v199 ? 0 : v141;
            v142 = v200;
            v143 = v145;
        } while (((v141 != 0) | (v142 != 0)) != 0);
    }
    v201 = *(uint16_u *)&local_138[8];
    v202 = (uint64_t)((uint32_t)v201 << 4) * 3;
    v203 = sub_144f97130(v202 + 8);
    if (v203 != 0) {
        v204 = (void *)(v203 + 8);
        *(uint64_u *)v203 = v201;
        if (v201 == 0) {
            *(ptr_u *)&g_14ab3ccb0 = v204;
            goto L_b170;
        }
        v205 = (struct s_140e067c0_0 *)(v203 + 24);
        do {
            *(uint64_u *)((void *)v205 - 16) = 0;
            sub_140e067c0(v205);
            v205 = (void *)v205 + 48;
            v202 = v202 - 48;
        } while (v202 != 0);
    } else {
        v204 = NULL;
    }
    *(ptr_u *)&g_14ab3ccb0 = v204;
    if (v201 != 0) {
        xmm7 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)local_218 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v206 = 0;
        v207 = (uint64_t)&local_158[24];
        v208 = 0;
        do {
            v209 = v207 + 8;
            v210 = v208 + 1;
            v211 = (uint64_t)v206 * 56;
            v212 = *(uint64_u *)v209 + v211;
            v213 = *(uint64_u *)&g_14ab3ccb0 + (uint64_t)v208 * 48;
            *(uint64_u *)v213 = *(uint64_u *)(v212 + 8);
            *(uint64_u *)(v213 + 8) = *(uint64_u *)(v212 + 16);
            sub_141824010(v213 + 16, v212 + 24);
            v214 = v211 + *(uint64_u *)v209;
            for (;;) {
                v215 = *(ptr_u *)&g_14ab3cc50;
                v216 = *(uint32_u *)&g_14ab3cc48;
                for (;;) {
                    v217 = (uint32_t)v216 == 0;
                    if (__builtin_expect(!!(!v217), 1)) {
                        v218 = *(uint32_u *)v214;
                        v219 = v216 - 1;
                        v220 = v218 & v219;
                        v221 = (void *)v215 + (v220 << 4);
                        v222 = *(uint32_u *)v221;
                        if (v222 != v218) {
                            v223 = v222;
                            while (v223 != 0) {
                                v220 = (uint32_t)(((uint64_t)v221 - (uint64_t)v215 + 16) >> 4) & v219;
                                v221 = (void *)v215 + (v220 << 4);
                                v224 = *(uint32_u *)v221;
                                if (v224 == v218) goto L_b212;
                                v223 = v224;
                            }
                            if (*(uint32_u *)&g_14ab3cc4c == (uint32_t)v216 * 75 / 100) goto L_b184;
                            *(uint32_u *)v221 = v218;
                            *(uint32_u *)&g_14ab3cc4c = *(uint32_u *)&g_14ab3cc4c + 1;
                            v225 = *(uint64_u *)&g_14ab3cc50;
                            v226 = *(uint32_u *)&g_14ab3cc48;
                            v227 = (uint64_t)v221 - v225;
                            v228 = v227 >> 4;
                            if (v226 != (uint32_t)(v227 >> 4)) {
                                for (;;) {
                                    if (*(uint32_u *)(v225 + ((uint64_t)v228 << 4)) != 0) break;
                                    v229 = v228 + 1;
                                    if (v226 == v229) {
                                        v228 = v226;
                                        break;
                                    }
                                    v228 = v229;
                                }
                            }
                            *(uint64_u *)(v225 + ((uint64_t)v228 << 4) + 8) = v213;
                            goto break_b215;
                        }
                    L_b212:
                        v230 = v216;
                        v231 = v220;
                        for (;;) {
                            if (v230 == v231) goto break_b215;
                            if (*(uint32_u *)((void *)v215 + ((uint64_t)(uint32_t)v220 << 4)) != 0) goto break_b215;
                            v230 = v219;
                            v231 = v220;
                            v220 = (uint32_t)(v220 + 1);
                        }
                    }
                L_b184:
                    v232 = v216 << 1;
                    v233 = v232 < 33 ? 32 : v232;
                    v234 = (struct s_1439d2d90_37 *)sub_144d9c140(8, (uint64_t)v233 << 4);
                    v235 = *(v256_u *)local_218;
                    *(ptr_u *)&g_14ab3cc50 = v234;
                    *(uint32_u *)&g_14ab3cc48 = v233;
                    v236 = ((uint64_t)v233 + 7) & 0x1fffffff8;
                    v237 = zext256_64((uint64_t)v233 - 1);
                    v238 = v_shuffle64x4(v237, v237, 0, 0, 0, 0);
                    v239 = trunc128_256(v238) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v240 = xor256(v235, v238);
                    v241 = 0;
                    v242 = (void *)v234 + 112;
                    do {
                        v243 = v_shuffle64x4(zext256_64(v241), zext256_64(v241), 0, 0, 0, 0);
                        v244 = or256(v243, v256(0x3, 0x2, 0x1, 0x0));
                        v245 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v244) ^ u128(0x8000000000000000, 0x8000000000000000), v239));
                        v246 = v_truncsats32to16x4((((uint128_t)v245 << 64) | v245) ^ xmm7);
                        if (((uint8_t)v246 & 1) != 0) {
                            *(uint32_u *)(v242 - 112) = 0;
                        }
                        if (((uint8_t)(v246 >> 16) & 1) != 0) {
                            *(uint32_u *)(v242 - 96) = 0;
                        }
                        v247 = v_truncsats32to16x8(zext256_128(v239));
                        v248 = concat256_128(v247, v_truncsats32to16x8(v_sgt64x4(xor256(v235, v244), v240)));
                        v249 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v248, v248, 0, 2, 1, 3), 128) ^ xmm7);
                        if (((uint8_t)v249 & 1) != 0) {
                            *(uint32_u *)(v242 - 80) = 0;
                        }
                        if (((uint8_t)(v249 >> 16) & 1) != 0) {
                            *(uint32_u *)(v242 - 64) = 0;
                        }
                        v250 = or256(v243, v256(0x7, 0x6, 0x5, 0x4));
                        v251 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v250) ^ u128(0x8000000000000000, 0x8000000000000000), v239));
                        v252 = v_truncsats32to16x4((((uint128_t)v251 << 64) | v251) ^ xmm7);
                        if (((uint8_t)(v252 >> 32) & 1) != 0) {
                            *(uint32_u *)(v242 - 48) = 0;
                        }
                        if (((uint8_t)(v252 >> 48) & 1) != 0) {
                            *(uint32_u *)(v242 - 32) = 0;
                        }
                        v253 = v_sgt64x4(xor256(v235, v250), v240);
                        v254 = concat256_128(v_truncsats32to16x8(v253), v247);
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v254, v254, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                            *(uint32_u *)(v242 - 16) = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v253, v253, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                            *(uint32_u *)v242 = 0;
                        }
                        v241 = v241 + 8;
                        v242 = v242 + 128;
                    } while (v236 != v241);
                    if (v217) goto continue_b210;
                    v255 = v233 - 1;
                    v256 = (void *)v234 + 16;
                    v257 = ((uint64_t)(uint32_t)v216 << 4) + (uint64_t)v215;
                    v258 = v215;
                    do {
                        v259 = v258->f0x0_32;
                        if (v259 == 0) goto continue_1439d40e8;
                        v260 = v255 & v259;
                        for (;;) {
                            v261 = v260 << 4;
                            v262 = (void *)v234 + v261;
                            if (*(uint32_u *)v262 == 0) break;
                            v260 = (uint32_t)((v261 + (uint64_t)v256 - (uint64_t)v234) >> 4) & v255;
                        }
                        *(uint32_u *)v262 = v259;
                        *(uint64_u *)(v262 + 8) = v258->f0x8_64;
                        v258->f0x0_32 = 0;
                    continue_1439d40e8:
                        v258 = (void *)v258 + 16;
                    } while ((uint64_t)v258 != v257);
                continue_b210:
                    if (v215 == NULL) {
                        v215 = v234;
                        v216 = v233;
                    } else {
                        break;
                    }
                }
                sub_144d9c130(v215);
            }
        break_b215:
            v263 = v206 + 1;
            v264 = v263 >= *(uint16_u *)(v207 + 16);
            v265 = v264 ? 0 : v263;
            v207 = v264 ? 0 : v207;
            v206 = v265;
            v208 = v210;
        } while (((v207 != 0) | (v206 != 0)) != 0);
    }
L_b170:
    v266 = *(uint16_u *)&local_128[16];
    v267 = (uint64_t)v266 * 240;
    v268 = sub_144f97130(v267 + 16);
    if (v268 != 0) {
        v269 = (void *)(v268 + 16);
        *(uint64_u *)v268 = v266;
        if (__builtin_expect(!!(v266 == 0), 0)) {
            *(ptr_u *)&g_14ab3ccb8 = v269;
            goto L_b225;
        }
        v270 = (struct s_140e067c0_0 *)(v268 + 64);
        do {
            *(uint128_u *)((void *)v270 - 48) = 0;
            sub_140e067c0((void *)v270 - 32);
            sub_140e067c0(v270);
            sub_140e067c0((void *)v270 + 32);
            v270 = (void *)v270 + 240;
            v267 = v267 - 240;
        } while (v267 != 0);
    } else {
        v269 = NULL;
    }
    *(ptr_u *)&g_14ab3ccb8 = v269;
    if (v266 != 0) {
        xmm7 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)local_218 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v271 = (uint64_t)local_128;
        v272 = 0;
        v273 = 0;
        do {
            v274 = v271 + 8;
            v275 = *(ptr_u *)v274;
            v276 = *(ptr_u *)&g_14ab3ccb8;
            v277 = (uint64_t)v272 << 8;
            *(uint32_u *)local_1d8 = v273 + 1;
            v278 = v275 + v277;
            v279 = *(uint64_u *)(v278 + 16);
            v280 = v276 + (uint64_t)v273 * 240;
            local_220 = (uint64_t)v280;
            *(uint64_u *)v280 = v279;
            *(uint64_u *)(v280 + 8) = *(uint64_u *)(v278 + 24);
            sub_141824010(v280 + 16, v278 + 32);
            sub_141824010(v280 + 48, v278 + 64);
            *(uint128_t *)(v280 + 112) = *(uint128_t *)(v278 + 112);
            *(uint128_t *)(v280 + 128) = *(uint128_t *)(v278 + 128);
            *(uint128_t *)(v280 + 144) = *(uint128_t *)(v278 + 144);
            *(uint128_t *)(v280 + 160) = *(uint128_t *)(v278 + 160);
            *(uint128_t *)(v280 + 176) = *(uint128_t *)(v278 + 176);
            *(uint128_t *)(v280 + 192) = *(uint128_t *)(v278 + 192);
            *(uint64_u *)(v280 + 208) = *(uint64_u *)(v278 + 96);
            *(uint8_t *)(v280 + 224) = *(uint8_t *)(v278 + 208);
            sub_141824010(v280 + 80, v278 + 216);
            *(uint64_u *)(v280 + 216) = *(uint64_u *)(v278 + 248);
            v281 = v277 + *(uint64_u *)v274;
            for (;;) {
                v282 = *(ptr_u *)&g_14ab3cc60;
                v283 = *(uint32_u *)&g_14ab3cc58;
                for (;;) {
                    v284 = (uint32_t)v283 == 0;
                    if (!v284) {
                        v285 = *(uint32_u *)v281;
                        v286 = v283 - 1;
                        v287 = v285 & v286;
                        v288 = (void *)v282 + (v287 << 4);
                        v289 = *(uint32_u *)v288;
                        if (v289 != v285) {
                            v290 = v289;
                            while (v290 != 0) {
                                v287 = (uint32_t)(((uint64_t)v288 - (uint64_t)v282 + 16) >> 4) & v286;
                                v288 = (void *)v282 + (v287 << 4);
                                v291 = *(uint32_u *)v288;
                                if (v291 == v285) goto L_b267;
                                v290 = v291;
                            }
                            if (*(uint32_u *)&g_14ab3cc5c == (uint32_t)v283 * 75 / 100) goto L_b239;
                            *(uint32_u *)v288 = v285;
                            *(uint32_u *)&g_14ab3cc5c = *(uint32_u *)&g_14ab3cc5c + 1;
                            v292 = *(uint64_u *)&g_14ab3cc60;
                            v293 = *(uint32_u *)&g_14ab3cc58;
                            v294 = (uint64_t)v288 - v292;
                            v295 = v294 >> 4;
                            if (v293 != (uint32_t)(v294 >> 4)) {
                                v273 = *(uint32_u *)local_1d8;
                                v296 = local_220;
                                for (;;) {
                                    if (*(uint32_u *)(v292 + ((uint64_t)v295 << 4)) != 0) break;
                                    v297 = v295 + 1;
                                    if (v293 == v297) {
                                        v295 = v293;
                                        break;
                                    }
                                    v295 = v297;
                                }
                            } else {
                                v296 = local_220;
                                v273 = *(uint32_u *)local_1d8;
                            }
                            *(uint64_u *)(v292 + ((uint64_t)v295 << 4) + 8) = v296;
                            goto break_b270;
                        }
                    L_b267:
                        v273 = *(uint32_u *)local_1d8;
                        v298 = v283;
                        v299 = v287;
                        for (;;) {
                            if (v298 == v299) goto break_b270;
                            if (*(uint32_u *)((void *)v282 + ((uint64_t)(uint32_t)v287 << 4)) != 0) goto break_b270;
                            v298 = v286;
                            v299 = v287;
                            v287 = (uint32_t)(v287 + 1);
                        }
                    }
                L_b239:
                    v300 = v283 << 1;
                    v301 = v300 < 33 ? 32 : v300;
                    v302 = (struct s_1439d2d90_38 *)sub_144d9c140(8, (uint64_t)v301 << 4);
                    v303 = *(v256_u *)local_218;
                    *(ptr_u *)&g_14ab3cc60 = v302;
                    *(uint32_u *)&g_14ab3cc58 = v301;
                    v304 = ((uint64_t)v301 + 7) & 0x1fffffff8;
                    v305 = zext256_64((uint64_t)v301 - 1);
                    v306 = v_shuffle64x4(v305, v305, 0, 0, 0, 0);
                    v307 = trunc128_256(v306) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v308 = xor256(v303, v306);
                    v309 = 0;
                    v310 = (void *)v302 + 112;
                    do {
                        v311 = v_shuffle64x4(zext256_64(v309), zext256_64(v309), 0, 0, 0, 0);
                        v312 = or256(v311, v256(0x3, 0x2, 0x1, 0x0));
                        v313 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v312) ^ u128(0x8000000000000000, 0x8000000000000000), v307));
                        v314 = v_truncsats32to16x4((((uint128_t)v313 << 64) | v313) ^ xmm7);
                        if (((uint8_t)v314 & 1) != 0) {
                            *(uint32_u *)(v310 - 112) = 0;
                        }
                        if (((uint8_t)(v314 >> 16) & 1) != 0) {
                            *(uint32_u *)(v310 - 96) = 0;
                        }
                        v315 = v_truncsats32to16x8(zext256_128(v307));
                        v316 = concat256_128(v315, v_truncsats32to16x8(v_sgt64x4(xor256(v303, v312), v308)));
                        v317 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v316, v316, 0, 2, 1, 3), 128) ^ xmm7);
                        if (((uint8_t)v317 & 1) != 0) {
                            *(uint32_u *)(v310 - 80) = 0;
                        }
                        if (((uint8_t)(v317 >> 16) & 1) != 0) {
                            *(uint32_u *)(v310 - 64) = 0;
                        }
                        v318 = or256(v311, v256(0x7, 0x6, 0x5, 0x4));
                        v319 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v318) ^ u128(0x8000000000000000, 0x8000000000000000), v307));
                        v320 = v_truncsats32to16x4((((uint128_t)v319 << 64) | v319) ^ xmm7);
                        if (((uint8_t)(v320 >> 32) & 1) != 0) {
                            *(uint32_u *)(v310 - 48) = 0;
                        }
                        if (((uint8_t)(v320 >> 48) & 1) != 0) {
                            *(uint32_u *)(v310 - 32) = 0;
                        }
                        v321 = v_sgt64x4(xor256(v303, v318), v308);
                        v322 = concat256_128(v_truncsats32to16x8(v321), v315);
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v322, v322, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                            *(uint32_u *)(v310 - 16) = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v321, v321, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                            *(uint32_u *)v310 = 0;
                        }
                        v309 = v309 + 8;
                        v310 = v310 + 128;
                    } while (v304 != v309);
                    if (v284) goto continue_b265;
                    v323 = v301 - 1;
                    v324 = (void *)v302 + 16;
                    v325 = ((uint64_t)(uint32_t)v283 << 4) + (uint64_t)v282;
                    v326 = v282;
                    do {
                        v327 = v326->f0x0_32;
                        if (v327 == 0) goto continue_1439d45fc;
                        v328 = v323 & v327;
                        for (;;) {
                            v329 = v328 << 4;
                            v330 = (void *)v302 + v329;
                            if (*(uint32_u *)v330 == 0) break;
                            v328 = (uint32_t)((v329 + (uint64_t)v324 - (uint64_t)v302) >> 4) & v323;
                        }
                        *(uint32_u *)v330 = v327;
                        *(uint64_u *)(v330 + 8) = v326->f0x8_64;
                        v326->f0x0_32 = 0;
                    continue_1439d45fc:
                        v326 = (void *)v326 + 16;
                    } while ((uint64_t)v326 != v325);
                continue_b265:
                    if (v282 == NULL) {
                        v282 = v302;
                        v283 = v301;
                    } else {
                        break;
                    }
                }
                sub_144d9c130(v282);
            }
        break_b270:
            v331 = v272 + 1;
            v332 = v331 >= *(uint16_u *)(v271 + 16);
            v333 = v332 ? 0 : v331;
            v271 = v332 ? 0 : v271;
            v272 = v333;
        } while (((v271 != 0) | (v272 != 0)) != 0);
    }
L_b225:
    v334 = *(uint16_u *)&local_128[40];
    v335 = sub_144f97130((uint64_t)v334 * 40 + 8);
    if (v335 != 0) {
        *(uint64_u *)v335 = v334;
        v336 = (struct s_140e067c0_0 *)(v335 + 8);
        if (__builtin_expect(!!(v334 == 0), 1)) {
            *(ptr_u *)&g_14ab3ccc0 = v336;
            goto L_b282;
        }
        v337 = v336;
        v338 = ((uint64_t)v334 << 3) + ((uint64_t)v334 << 5);
        do {
            sub_140e067c0(v337);
            v337 = (void *)v337 + 40;
            v338 = v338 - 40;
        } while (v338 != 0);
    } else {
        v336 = NULL;
    }
    *(ptr_u *)&g_14ab3ccc0 = v336;
    if (v334 != 0) {
        xmm7 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)local_218 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v339 = 0;
        v340 = (uint64_t)&local_128[24];
        v341 = 0;
        do {
            v342 = v339;
            v343 = v340 + 8;
            v344 = (v342 << 4) + (v342 << 5);
            v345 = v341 + 1;
            v346 = (void *)(*(uint64_u *)&g_14ab3ccc0 + (uint64_t)v341 * 40);
            v347 = *(uint64_u *)v343 + v344;
            sub_141824010(v346, v347 + 8);
            *(uint64_u *)(v346 + 32) = *(uint64_u *)(v347 + 40);
            v348 = v344 + *(uint64_u *)v343;
            for (;;) {
                v349 = *(ptr_u *)&g_14ab3cc70;
                v350 = *(uint32_u *)&g_14ab3cc68;
                for (;;) {
                    v351 = (uint32_t)v350 == 0;
                    if (!v351) {
                        v352 = *(uint32_u *)v348;
                        v353 = v350 - 1;
                        v354 = v352 & v353;
                        v355 = (void *)v349 + (v354 << 4);
                        v356 = *(uint32_u *)v355;
                        if (v356 != v352) {
                            v357 = v356;
                            while (v357 != 0) {
                                v354 = (uint32_t)(((uint64_t)v355 - (uint64_t)v349 + 16) >> 4) & v353;
                                v355 = (void *)v349 + (v354 << 4);
                                v358 = *(uint32_u *)v355;
                                if (v358 == v352) goto L_b412;
                                v357 = v358;
                            }
                            if (*(uint32_u *)&g_14ab3cc6c == (uint32_t)v350 * 75 / 100) goto L_b384;
                            *(uint32_u *)v355 = v352;
                            *(uint32_u *)&g_14ab3cc6c = *(uint32_u *)&g_14ab3cc6c + 1;
                            v359 = *(uint64_u *)&g_14ab3cc70;
                            v360 = *(uint32_u *)&g_14ab3cc68;
                            v361 = (uint64_t)v355 - v359;
                            v362 = v361 >> 4;
                            if (v360 != (uint32_t)(v361 >> 4)) {
                                for (;;) {
                                    if (*(uint32_u *)(v359 + ((uint64_t)v362 << 4)) != 0) break;
                                    v363 = v362 + 1;
                                    if (v360 == v363) {
                                        v362 = v360;
                                        break;
                                    }
                                    v362 = v363;
                                }
                            }
                            *(ptr_u *)(v359 + ((uint64_t)v362 << 4) + 8) = v346;
                            goto break_b415;
                        }
                    L_b412:
                        v364 = v350;
                        v365 = v354;
                        for (;;) {
                            if (v364 == v365) goto break_b415;
                            if (*(uint32_u *)((void *)v349 + ((uint64_t)(uint32_t)v354 << 4)) != 0) goto break_b415;
                            v364 = v353;
                            v365 = v354;
                            v354 = (uint32_t)(v354 + 1);
                        }
                    }
                L_b384:
                    v366 = v350 << 1;
                    v367 = v366 < 33 ? 32 : v366;
                    v368 = (struct s_1439d2d90_40 *)sub_144d9c140(8, (uint64_t)v367 << 4);
                    v369 = *(v256_u *)local_218;
                    *(ptr_u *)&g_14ab3cc70 = v368;
                    *(uint32_u *)&g_14ab3cc68 = v367;
                    v370 = ((uint64_t)v367 + 7) & 0x1fffffff8;
                    v371 = zext256_64((uint64_t)v367 - 1);
                    v372 = v_shuffle64x4(v371, v371, 0, 0, 0, 0);
                    v373 = trunc128_256(v372) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v374 = xor256(v369, v372);
                    v375 = 0;
                    v376 = (void *)v368 + 112;
                    do {
                        v377 = v_shuffle64x4(zext256_64(v375), zext256_64(v375), 0, 0, 0, 0);
                        v378 = or256(v377, v256(0x3, 0x2, 0x1, 0x0));
                        v379 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v378) ^ u128(0x8000000000000000, 0x8000000000000000), v373));
                        v380 = v_truncsats32to16x4((((uint128_t)v379 << 64) | v379) ^ xmm7);
                        if (((uint8_t)v380 & 1) != 0) {
                            *(uint32_u *)(v376 - 112) = 0;
                        }
                        if (((uint8_t)(v380 >> 16) & 1) != 0) {
                            *(uint32_u *)(v376 - 96) = 0;
                        }
                        v381 = v_truncsats32to16x8(zext256_128(v373));
                        v382 = concat256_128(v381, v_truncsats32to16x8(v_sgt64x4(xor256(v369, v378), v374)));
                        v383 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v382, v382, 0, 2, 1, 3), 128) ^ xmm7);
                        if (((uint8_t)v383 & 1) != 0) {
                            *(uint32_u *)(v376 - 80) = 0;
                        }
                        if (((uint8_t)(v383 >> 16) & 1) != 0) {
                            *(uint32_u *)(v376 - 64) = 0;
                        }
                        v384 = or256(v377, v256(0x7, 0x6, 0x5, 0x4));
                        v385 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v384) ^ u128(0x8000000000000000, 0x8000000000000000), v373));
                        v386 = v_truncsats32to16x4((((uint128_t)v385 << 64) | v385) ^ xmm7);
                        if (((uint8_t)(v386 >> 32) & 1) != 0) {
                            *(uint32_u *)(v376 - 48) = 0;
                        }
                        if (((uint8_t)(v386 >> 48) & 1) != 0) {
                            *(uint32_u *)(v376 - 32) = 0;
                        }
                        v387 = v_sgt64x4(xor256(v369, v384), v374);
                        v388 = concat256_128(v_truncsats32to16x8(v387), v381);
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v388, v388, 0, 2, 1, 3), 128) ^ xmm7) >> 32) & 1) != 0) {
                            *(uint32_u *)(v376 - 16) = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v387, v387, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ xmm7) >> 48) & 1) != 0) {
                            *(uint32_u *)v376 = 0;
                        }
                        v375 = v375 + 8;
                        v376 = v376 + 128;
                    } while (v370 != v375);
                    if (v351) goto continue_b410;
                    v389 = v367 - 1;
                    v390 = (void *)v368 + 16;
                    v391 = ((uint64_t)(uint32_t)v350 << 4) + (uint64_t)v349;
                    v392 = v349;
                    do {
                        v393 = v392->f0x0_32;
                        if (v393 == 0) goto continue_1439d52ad;
                        v394 = v389 & v393;
                        for (;;) {
                            v395 = v394 << 4;
                            v396 = (void *)v368 + v395;
                            if (*(uint32_u *)v396 == 0) break;
                            v394 = (uint32_t)((v395 + (uint64_t)v390 - (uint64_t)v368) >> 4) & v389;
                        }
                        *(uint32_u *)v396 = v393;
                        *(uint64_u *)(v396 + 8) = v392->f0x8_64;
                        v392->f0x0_32 = 0;
                    continue_1439d52ad:
                        v392 = (void *)v392 + 16;
                    } while ((uint64_t)v392 != v391);
                continue_b410:
                    if (v349 == NULL) {
                        v349 = v368;
                        v350 = v367;
                    } else {
                        break;
                    }
                }
                sub_144d9c130(v349);
            }
        break_b415:
            v397 = v339 + 1;
            v398 = v397 >= *(uint16_u *)(v340 + 16);
            v399 = v398 ? 0 : v397;
            v340 = v398 ? 0 : v340;
            v339 = v399;
            v341 = v345;
        } while (((v340 != 0) | (v339 != 0)) != 0);
    }
L_b282:
    v400 = *(uint16_u *)&local_1b8[40];
    v401 = v400 == 0;
    v402 = (void *)sub_144f97130((uint64_t)((uint32_t)v400 << 5) * 5);
    if (((v402 == NULL) | v401) == 0) {
        v403 = v402 + ((uint32_t)((uint64_t)v400 * 5) << 5);
        v404 = v402;
        do {
            *(uint32_u *)v404 = 0;
            *(uint32_u *)(v404 + 48) = 0;
            *(uint32_u *)(v404 + 148) = 0;
            v404 = v404 + 160;
        } while (v404 != v403);
    }
    *(ptr_u *)&g_14ab3cc90 = v402;
    if (v400 != 0) {
        xmm11 = v_eq32x4(xmm11, xmm11);
        *(v256_u *)local_218 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v405 = (uint64_t)&local_1b8[24];
        v406 = 0;
        v407 = 0;
        do {
            v408 = v405 + 8;
            v409 = *(uint64_u *)&g_14ab3cc20;
            v410 = (uint64_t)v406 * 160;
            v411 = *(uint64_u *)v408 + v410;
            v412 = *(uint32_u *)(v411 + 16);
            v413 = *(uint32_u *)&g_14ab3cc18 - 1;
            v414 = v412 & v413;
            v415 = *(uint32_u *)(v409 + (v414 << 4));
            if (__builtin_expect(!!(((v415 == v412) | (v415 == 0)) == 0), 1)) {
                v416 = (void *)(v409 + 16);
                do {
                    v414 = (uint32_t)(((v414 << 4) + (uint64_t)v416 - v409) >> 4) & v413;
                    v417 = *(uint32_u *)(v409 + (v414 << 4));
                } while (v417 != 0 && v417 != v412);
            }
            v418 = (uint64_t)v407 * 160 + *(uint64_u *)&g_14ab3cc90;
            *(uint64_u *)(v418 + 8) = *(uint64_u *)(v409 + (v414 << 4) + 8);
            *(uint32_u *)v418 = *(uint32_u *)v411;
            v419 = *(uint32_u *)(v411 + 20);
            if (v419 == 0) {
                v420 = 0;
            } else {
                v421 = *(uint64_u *)&g_14ab3cc30;
                v422 = *(uint32_u *)&g_14ab3cc28 - 1;
                v423 = v422 & v419;
                v424 = *(uint32_u *)(v421 + (v423 << 4));
                if (v424 != 0 && v424 != v419) {
                    v425 = (void *)(v421 + 16);
                    do {
                        v423 = (uint32_t)(((v423 << 4) + (uint64_t)v425 - v421) >> 4) & v422;
                        v426 = *(uint32_u *)(v421 + (v423 << 4));
                    } while (v426 != 0 && v426 != v419);
                }
                v420 = *(uint64_u *)(v421 + (v423 << 4) + 8);
            }
            *(uint64_u *)(v418 + 16) = v420;
            v427 = *(uint32_u *)(v411 + 24);
            if (v427 == 0) {
                v428 = 0;
            } else {
                v429 = *(uint64_u *)&g_14ab3cc50;
                v430 = *(uint32_u *)&g_14ab3cc48 - 1;
                v431 = v430 & v427;
                v432 = *(uint32_u *)(v429 + (v431 << 4));
                if (v432 != 0 && v432 != v427) {
                    v433 = (void *)(v429 + 16);
                    do {
                        v431 = (uint32_t)(((v431 << 4) + (uint64_t)v433 - v429) >> 4) & v430;
                        v434 = *(uint32_u *)(v429 + (v431 << 4));
                    } while (v434 != 0 && v434 != v427);
                }
                v428 = *(uint64_u *)(v429 + (v431 << 4) + 8);
            }
            *(uint64_u *)(v418 + 24) = v428;
            v435 = *(uint32_u *)(v411 + 28);
            if (v435 == 0) {
                v436 = 0;
            } else {
                v437 = *(uint64_u *)&g_14ab3cc60;
                v438 = *(uint32_u *)&g_14ab3cc58 - 1;
                v439 = v438 & v435;
                v440 = *(uint32_u *)(v437 + (v439 << 4));
                if (v440 != 0 && v440 != v435) {
                    v441 = (void *)(v437 + 16);
                    do {
                        v439 = (uint32_t)(((v439 << 4) + (uint64_t)v441 - v437) >> 4) & v438;
                        v442 = *(uint32_u *)(v437 + (v439 << 4));
                    } while (v442 != 0 && v442 != v435);
                }
                v436 = *(uint64_u *)(v437 + (v439 << 4) + 8);
            }
            *(uint64_u *)(v418 + 32) = v436;
            v443 = *(uint32_u *)(v411 + 32);
            if (v443 == 0) {
                v444 = 0;
            } else {
                v445 = *(uint64_u *)&g_14ab3cc70;
                v446 = *(uint32_u *)&g_14ab3cc68 - 1;
                v447 = v446 & v443;
                v448 = *(uint32_u *)(v445 + (v447 << 4));
                if (v448 != 0 && v448 != v443) {
                    v449 = (void *)(v445 + 16);
                    do {
                        v447 = (uint32_t)(((v447 << 4) + (uint64_t)v449 - v445) >> 4) & v446;
                        v450 = *(uint32_u *)(v445 + (v447 << 4));
                    } while (v450 != 0 && v450 != v443);
                }
                v444 = *(uint64_u *)(v445 + (v447 << 4) + 8);
            }
            *(uint64_u *)(v418 + 40) = v444;
            v407 = v407 + 1;
            *(uint32_u *)(v418 + 48) = *(uint32_u *)(v411 + 36);
            *(uint128_t *)(v418 + 64) = *(uint128_t *)(v411 + 128);
            v451 = *(uint128_u *)(v411 + 44);
            v452 = v_shuffle32x4(v451, v451, 1, 2, 3, 0);
            *(uint128_t *)(v418 + 80) = v_fcmp_uge32x4(v452, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v452);
            *(uint128_t *)(v418 + 96) = *(uint128_u *)(v411 + 60);
            *(uint32_u *)(v418 + 112) = *(uint8_t *)(v411 + 40);
            *(uint32_u *)(v418 + 116) = *(uint32_u *)(v411 + 80);
            v453 = (void *)(v418 + 153);
            v454 = (*(uint8_t *)v453 & 0xfe) | *(uint8_t *)(v411 + 76);
            *(uint8_t *)v453 = v454;
            v455 = *(float_u *)(v411 + 84);
            *(uint32_u *)(v418 + 120) = (uint32_t)~(int32_t)-(int32_t)(v455 < 0.0f) & as_u32(f32_min_x86(1.0f, v455));
            *(uint64_u *)(v418 + 124) = *(uint64_u *)(v411 + 92);
            *(uint8_t *)(v418 + 152) = *(uint8_t *)(v411 + 100);
            *(uint32_u *)(v418 + 148) = *(uint32_u *)(v411 + 144);
            v456 = *(float_u *)(v411 + 88);
            *(uint32_u *)(v418 + 144) = (uint32_t)~(int32_t)-(int32_t)(v456 < 0.0f) & as_u32(f32_min_x86(1.0f, v456));
            v457 = (v454 & 0xfd) | (*(uint8_t *)(v411 + 101) << 1);
            *(uint8_t *)v453 = v457;
            v458 = (v457 & 0xfb) | (*(uint8_t *)(v411 + 102) << 2);
            *(uint8_t *)v453 = v458;
            v459 = (v458 & 0xf7) | (*(uint8_t *)(v411 + 103) << 3);
            *(uint8_t *)v453 = v459;
            v460 = (v459 & 0xef) | (*(uint8_t *)(v411 + 104) << 4);
            *(uint8_t *)v453 = v460;
            v461 = (v460 & 0xdf) | (*(uint8_t *)(v411 + 105) << 5);
            *(uint8_t *)v453 = v461;
            v462 = (v461 & 0xbf) | (*(uint8_t *)(v411 + 106) << 6);
            *(uint8_t *)v453 = v462;
            v463 = (void *)(v418 + 154);
            *(uint8_t *)v463 = (*(uint8_t *)v463 & 0xfe) | *(uint8_t *)(v411 + 108);
            *(uint8_t *)v453 = (v462 & 0x7f) | (*(uint8_t *)(v411 + 107) << 7);
            *(uint64_u *)(v418 + 132) = *(uint64_u *)(v411 + 112);
            *(uint32_u *)(v418 + 140) = *(uint32_u *)(v411 + 120);
            v464 = v410 + *(uint64_u *)v408;
            for (;;) {
                v465 = *(ptr_u *)&g_14ab3cc10;
                v466 = *(uint32_u *)&g_14ab3cc08;
                for (;;) {
                    v467 = (uint32_t)v466 == 0;
                    if (!v467) {
                        v468 = *(uint32_u *)v464;
                        v469 = v466 - 1;
                        v470 = v468 & v469;
                        v471 = (void *)v465 + (v470 << 4);
                        v472 = *(uint32_u *)v471;
                        if (__builtin_expect(!!(v472 != v468), 1)) {
                            v473 = v472;
                            while (v473 != 0) {
                                v470 = (uint32_t)(((uint64_t)v471 - (uint64_t)v465 + 16) >> 4) & v469;
                                v471 = (void *)v465 + (v470 << 4);
                                v474 = *(uint32_u *)v471;
                                if (v474 == v468) goto L_b362;
                                v473 = v474;
                            }
                            if (*(uint32_u *)&g_14ab3cc0c == (uint32_t)v466 * 75 / 100) goto L_b334;
                            *(uint32_u *)v471 = v468;
                            *(uint32_u *)&g_14ab3cc0c = *(uint32_u *)&g_14ab3cc0c + 1;
                            v475 = *(uint64_u *)&g_14ab3cc10;
                            v476 = *(uint32_u *)&g_14ab3cc08;
                            v477 = (uint64_t)v471 - v475;
                            v478 = v477 >> 4;
                            if (v476 != (uint32_t)(v477 >> 4)) {
                                for (;;) {
                                    if (*(uint32_u *)(v475 + ((uint64_t)v478 << 4)) != 0) break;
                                    v479 = v478 + 1;
                                    if (v476 == v479) {
                                        v478 = v476;
                                        break;
                                    }
                                    v478 = v479;
                                }
                            }
                            *(uint64_u *)(v475 + ((uint64_t)v478 << 4) + 8) = v418;
                            goto break_b365;
                        }
                    L_b362:
                        v480 = v466;
                        v481 = v470;
                        for (;;) {
                            if (v480 == v481) goto break_b365;
                            if (*(uint32_u *)((void *)v465 + ((uint64_t)(uint32_t)v470 << 4)) != 0) goto break_b365;
                            v480 = v469;
                            v481 = v470;
                            v470 = (uint32_t)(v470 + 1);
                        }
                    }
                L_b334:
                    v482 = v466 << 1;
                    v483 = v482 < 33 ? 32 : v482;
                    v484 = (struct s_1439d2d90_39 *)sub_144d9c140(8, (uint64_t)v483 << 4);
                    v485 = *(v256_u *)local_218;
                    *(ptr_u *)&g_14ab3cc10 = v484;
                    *(uint32_u *)&g_14ab3cc08 = v483;
                    v486 = ((uint64_t)v483 + 7) & 0x1fffffff8;
                    v487 = zext256_64((uint64_t)v483 - 1);
                    v488 = v_shuffle64x4(v487, v487, 0, 0, 0, 0);
                    v489 = trunc128_256(v488) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v490 = xor256(v485, v488);
                    v491 = 0;
                    v492 = (void *)v484 + 112;
                    do {
                        v493 = v_shuffle64x4(zext256_64(v491), zext256_64(v491), 0, 0, 0, 0);
                        v494 = or256(v493, v256(0x3, 0x2, 0x1, 0x0));
                        v495 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v494) ^ u128(0x8000000000000000, 0x8000000000000000), v489));
                        v496 = v_truncsats32to16x4((((uint128_t)v495 << 64) | v495) ^ xmm11);
                        if (((uint8_t)v496 & 1) != 0) {
                            *(uint32_u *)(v492 - 112) = 0;
                        }
                        if (((uint8_t)(v496 >> 16) & 1) != 0) {
                            *(uint32_u *)(v492 - 96) = 0;
                        }
                        v497 = v_truncsats32to16x8(v488);
                        v498 = concat256_128(v497, v_truncsats32to16x8(v_sgt64x4(xor256(v485, v494), v490)));
                        v499 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v498, v498, 0, 2, 1, 3), 128) ^ xmm11);
                        if (((uint8_t)v499 & 1) != 0) {
                            *(uint32_u *)(v492 - 80) = 0;
                        }
                        if (((uint8_t)(v499 >> 16) & 1) != 0) {
                            *(uint32_u *)(v492 - 64) = 0;
                        }
                        v500 = or256(v493, v256(0x7, 0x6, 0x5, 0x4));
                        v501 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v500) ^ u128(0x8000000000000000, 0x8000000000000000), v489));
                        v502 = v_truncsats32to16x4(xmm11 ^ (((uint128_t)v501 << 64) | v501));
                        if (((uint8_t)(v502 >> 32) & 1) != 0) {
                            *(uint32_u *)(v492 - 48) = 0;
                        }
                        if (((uint8_t)(v502 >> 48) & 1) != 0) {
                            *(uint32_u *)(v492 - 32) = 0;
                        }
                        v503 = v_sgt64x4(xor256(v485, v500), v490);
                        v504 = concat256_128(v_truncsats32to16x8(v503), v497);
                        if (((uint8_t)(v_truncsats32to16x4(xmm11 ^ extract128_256(v_shuffle64x4(v504, v504, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                            *(uint32_u *)(v492 - 16) = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(xmm11 ^ extract128_256(v_shuffle16x16(v503, v503, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) != 0) {
                            *(uint32_u *)v492 = 0;
                        }
                        v491 = v491 + 8;
                        v492 = v492 + 128;
                    } while (v486 != v491);
                    if (v467) goto continue_b360;
                    v505 = v483 - 1;
                    v506 = (void *)v484 + 16;
                    v507 = ((uint64_t)(uint32_t)v466 << 4) + (uint64_t)v465;
                    v508 = v465;
                    do {
                        v509 = v508->f0x0_32;
                        if (v509 == 0) goto continue_1439d4e9e;
                        v510 = v505 & v509;
                        for (;;) {
                            v511 = v510 << 4;
                            v512 = (void *)v484 + v511;
                            if (*(uint32_u *)v512 == 0) break;
                            v510 = (uint32_t)((v511 + (uint64_t)v506 - (uint64_t)v484) >> 4) & v505;
                        }
                        *(uint32_u *)v512 = v509;
                        *(uint64_u *)(v512 + 8) = v508->f0x8_64;
                        v508->f0x0_32 = 0;
                    continue_1439d4e9e:
                        v508 = (void *)v508 + 16;
                    } while ((uint64_t)v508 != v507);
                continue_b360:
                    if (v465 == NULL) {
                        v465 = v484;
                        v466 = v483;
                    } else {
                        break;
                    }
                }
                sub_144d9c130(v465);
            }
        break_b365:
            v513 = v406 + 1;
            v514 = v513 >= *(uint16_u *)(v405 + 16);
            v515 = v514 ? 0 : v513;
            v405 = v514 ? 0 : v405;
            v406 = v515;
        } while (((v405 != 0) | (v406 != 0)) != 0);
        xmm7 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v516 = *(uint16_u *)&local_1b8[16];
    v517 = (uint64_t)v516 * 56;
    v518 = sub_144f97130(v517 + 8);
    if (v518 != 0) {
        *(uint64_u *)v518 = v516;
        v519 = (void *)(v518 + 8);
        if (v516 == 0) {
            *(ptr_u *)&g_14ab3cc88 = v519;
            goto L_b425;
        }
        v520 = v517 + (uint64_t)v519;
        v521 = v519;
        do {
            *(uint32_u *)v521 = 0;
            *(uint64_u *)(v521 + 8) = 0;
            *(uint32_u *)(v521 + 16) = 0;
            *(uint64_u *)(v521 + 24) = 0;
            *(uint32_u *)(v521 + 32) = 0;
            v521 = v521 + 56;
        } while ((uint64_t)v521 != v520);
    } else {
        v519 = NULL;
    }
    *(ptr_u *)&g_14ab3cc88 = v519;
    if (__builtin_expect(!!(v516 != 0), 0)) {
        v522 = v_eq32x4(xmm7, xmm7);
        *(v256_u *)local_1d8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v523 = (uint64_t)local_1b8;
        v524 = 0;
        v525 = 0;
        do {
            v526 = *(ptr_u *)(v523 + 8);
            v527 = v524;
            local_220 = v523;
            *(uint32_u *)local_218 = v525;
            v528 = v527 << 5;
            local_1e0 = v528;
            v529 = v526 + v528;
            v530 = v529 + 8;
            v531 = v529 + 16;
            v532 = *(uint16_u *)v531;
            v533 = *(uint64_u *)&g_14ab3cc88 + (uint64_t)v525 * 56;
            v534 = (void *)(v533 + 18);
            if (*(uint16_u *)v534 >= v532) {
                v535 = v532;
            } else {
                v536 = *(uint16_u *)(v533 + 16);
                v537 = (void *)(v533 + 8);
                v538 = *(ptr_u *)v537;
                v539 = (void *)sub_144d9c140(8, (uint32_t)v532 << 3);
                memcpy(v539, v538, (uint32_t)v536 << 3);
                if (__builtin_expect(!!(v538 != NULL), 0)) {
                    sub_144d9c130(v538);
                }
                *(uint16_u *)v534 = v532;
                *(ptr_u *)v537 = v539;
                v535 = *(uint16_u *)v531;
            }
            v540 = (void *)(v533 + 34);
            if (__builtin_expect(!!(*(uint16_u *)v540 < v535), 1)) {
                local_1f0 = v527;
                v541 = *(uint16_u *)(v533 + 32);
                v542 = (void *)(v533 + 24);
                v543 = *(ptr_u *)v542;
                v544 = (uint64_t)v535 << 2;
                v545 = (void *)sub_144d9c140(4, v544);
                v546 = (uint64_t)v541 << 2;
                local_1e8 = (uint64_t)v543;
                memcpy(v545, v543, v546);
                v547 = *(v256_u *)local_1d8;
                v548 = concat256_128(__clobbered_ymm11h, xmm11);
                v549 = v_eq32x8(v548, v548);
                if (v541 != v535) {
                    v550 = v544 - v546 - 4;
                    v551 = ((v550 >> 2) + 8) & 0xfffffffffffffff8;
                    v552 = or256(v547, v_lshr64x4(v_shuffle64x4(zext256_64(v550), zext256_64(v550), 0, 0, 0, 0), 2));
                    v553 = v545 + v546;
                    v554 = 0;
                    do {
                        v555 = v554 + 8;
                        v556 = v_shuffle64x4(zext256_64(v554), zext256_64(v554), 0, 0, 0, 0);
                        v557 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v553 + 24), (uint128_t)((uint64_t)v553 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v553 + 16), (uint128_t)((uint64_t)v553 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v553 + 8), (uint128_t)((uint64_t)v553 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v553, (uint128_t)((uint64_t)v553 + 4), 0, 2)), v256(0, 0, 0, 0))));
                        v558 = xor256(v549, v_shuffle64x4(v557, v557, 0, 2, 1, 3));
                        v559 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v547, or256(v556, v256(0x7, 0x6, 0x5, 0x4))), v552)), v_truncsats32to16x8(v_sgt64x4(xor256(v547, or256(v556, v256(0x3, 0x2, 0x1, 0x0))), v552)));
                        v560 = xor256(v549, v_shuffle64x4(v559, v559, 0, 2, 1, 3));
                        v561 = (((uint128_t)v_truncsats32to16x4(extract128_256(v560, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v560))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v558, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v558)));
                        v562 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v561, v561, 0, 2, 1, 3)), 31);
                        __unknown("unlifted vpmaskmovd mem=rw",   v553,   trunc128_256(v562),   0,   extract128_256(v562, 128),   0);
                        v553 = v553 + 32;
                        v554 = v555;
                    } while (v551 != v554);
                }
                v563 = local_1e8;
                if (__builtin_expect(!!(v563 != 0), 1)) {
                    sub_144d9c130(v563);
                }
                *(uint16_u *)v540 = v535;
                *(ptr_u *)v542 = v545;
                v535 = *(uint16_u *)v531;
                v527 = local_1f0;
                xmm11 = trunc128_256(v549);
            }
            v564 = *(uint32_u *)local_218;
            if (v535 != 0) {
                v565 = *(uint64_u *)&g_14ab3cc10;
                v566 = *(uint32_u *)&g_14ab3cc08 - 1;
                v567 = (void *)(v565 + 16);
                v568 = 0;
                do {
                    v569 = *(uint64_u *)v530 + (v568 << 3);
                    v570 = *(uint32_u *)v569;
                    v571 = v570 & v566;
                    v572 = *(uint32_u *)(v565 + (v571 << 4));
                    if (((v572 == v570) | (v572 == 0)) != 0) goto continue_b451;
                    do {
                        v571 = v566 & (uint32_t)(((v571 << 4) + (uint64_t)v567 - v565) >> 4);
                        v573 = *(uint32_u *)(v565 + (v571 << 4));
                    } while (v573 != 0 && v573 != v570);
                continue_b451:
                    v574 = (void *)(v533 + 16);
                    v575 = *(uint16_u *)v574;
                    v576 = *(ptr_u *)(v533 + 8);
                    v577 = *(uint64_u *)(v565 + (v571 << 4) + 8);
                    *(uint16_u *)v574 = v575 + 1;
                    *(uint64_u *)(v576 + ((uint64_t)v575 << 3)) = v577;
                    v578 = (void *)(v533 + 32);
                    v579 = *(uint16_u *)v578;
                    v580 = *(ptr_u *)(v533 + 24);
                    *(uint16_u *)v578 = v579 + 1;
                    v568 = v568 + 1;
                    *(uint32_u *)(v580 + ((uint64_t)v579 << 2)) = *(uint32_u *)(v569 + 4);
                } while (v568 < *(uint16_u *)v531);
            }
            v581 = *(uint32_u *)(v529 + 24);
            if (v581 == 0) {
                v582 = 0;
            } else {
                v583 = *(uint64_u *)&g_14ab3cc40;
                v584 = *(uint32_u *)&g_14ab3cc38 - 1;
                v585 = v584 & v581;
                v586 = *(uint32_u *)(v583 + (v585 << 4));
                if (v586 != 0 && v586 != v581) {
                    v587 = (void *)(v583 + 16);
                    do {
                        v585 = (uint32_t)(((v585 << 4) + (uint64_t)v587 - v583) >> 4) & v584;
                        v588 = *(uint32_u *)(v583 + (v585 << 4));
                    } while (v588 != 0 && v588 != v581);
                }
                v582 = *(uint64_u *)(v583 + (v585 << 4) + 8);
            }
            *(uint64_u *)(v533 + 40) = v582;
            v589 = *(uint32_u *)(v529 + 28);
            if (v589 == 0) {
                v590 = 0;
                v591 = local_220;
                v592 = 32;
            } else {
                v593 = *(uint64_u *)&g_14ab3cc40;
                v594 = *(uint32_u *)&g_14ab3cc38 - 1;
                v595 = v594 & v589;
                v596 = *(uint32_u *)(v593 + (v595 << 4));
                if (v596 == 0 || v596 == v589) {
                    v591 = local_220;
                } else {
                    v591 = local_220;
                    v597 = (void *)(v593 + 16);
                    for (;;) {
                        v595 = (uint32_t)(((v595 << 4) + (uint64_t)v597 - v593) >> 4) & v594;
                        v598 = *(uint32_u *)(v593 + (v595 << 4));
                        if (v598 == 0) break;
                        if (v598 == v589) break;
                    }
                }
                v590 = *(uint64_u *)(v593 + (v595 << 4) + 8);
                v592 = 32;
            }
            *(uint64_u *)(v533 + 48) = v590;
            v599 = local_1e0;
            v600 = v591 + 8;
            v601 = *(uint64_u *)v600;
            *(uint32_u *)local_218 = v564 + 1;
            *(uint32_u *)v533 = *(uint32_u *)(v601 + v599);
            v602 = v599 + *(uint64_u *)v600;
            for (;;) {
                v603 = *(ptr_u *)&g_14ab3cc00;
                v604 = *(uint32_u *)&g_14ab3cbf8;
                for (;;) {
                    v605 = (uint32_t)v604 == 0;
                    if (!v605) {
                        v606 = *(uint32_u *)v602;
                        v607 = v604 - 1;
                        v608 = v606 & v607;
                        v609 = (void *)v603 + (v608 << 4);
                        v610 = *(uint32_u *)v609;
                        if (v610 != v606) {
                            v611 = v610;
                            while (v611 != 0) {
                                v608 = (uint32_t)(((uint64_t)v609 - (uint64_t)v603 + 16) >> 4) & v607;
                                v609 = (void *)v603 + (v608 << 4);
                                v612 = *(uint32_u *)v609;
                                if (v612 == v606) goto L_b507;
                                v611 = v612;
                            }
                            v613 = *(uint32_u *)&g_14ab3cbfc;
                            if (v613 == (uint32_t)v604 * 75 / 100) goto L_b479;
                            *(uint32_u *)v609 = v606;
                            v614 = (uint64_t)v609 - (uint64_t)v603;
                            v615 = v614 >> 4;
                            *(uint32_u *)&g_14ab3cbfc = v613 + 1;
                            if ((uint32_t)v604 != (uint32_t)(v614 >> 4)) {
                                v525 = *(uint32_u *)local_218;
                                for (;;) {
                                    v616 = v615;
                                    if (*(uint32_u *)((void *)v603 + (v616 << 4)) != 0) break;
                                    v617 = v615 + 1;
                                    if ((uint32_t)v604 == v617) goto L_b519;
                                    v615 = v617;
                                }
                                v604 = v616;
                            } else {
                                v525 = *(uint32_u *)local_218;
                            }
                        L_b519:
                            *(uint64_u *)((void *)v603 + ((uint64_t)(uint32_t)v604 << 4) + 8) = v533;
                            goto break_b510;
                        }
                    L_b507:
                        v525 = *(uint32_u *)local_218;
                        v618 = v604;
                        v619 = v608;
                        for (;;) {
                            if (v618 == v619) goto break_b510;
                            if (*(uint32_u *)((void *)v603 + ((uint64_t)(uint32_t)v608 << 4)) != 0) goto break_b510;
                            v618 = v607;
                            v619 = v608;
                            v608 = (uint32_t)(v608 + 1);
                        }
                    }
                L_b479:
                    v620 = v604 << 1;
                    v621 = v620 < 33 ? v592 : v620;
                    v622 = (struct s_1439d2d90_41 *)sub_144d9c140(8, (uint64_t)v621 << 4);
                    v623 = *(v256_u *)local_1d8;
                    *(ptr_u *)&g_14ab3cc00 = v622;
                    *(uint32_u *)&g_14ab3cbf8 = v621;
                    v624 = ((uint64_t)v621 + 7) & 0x1fffffff8;
                    v625 = zext256_64((uint64_t)v621 - 1);
                    v626 = v_shuffle64x4(v625, v625, 0, 0, 0, 0);
                    v627 = trunc128_256(v626) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v628 = xor256(v623, v626);
                    v629 = 0;
                    v630 = (void *)v622 + 112;
                    do {
                        v631 = v_shuffle64x4(zext256_64(v629), zext256_64(v629), 0, 0, 0, 0);
                        v632 = or256(v631, v256(0x3, 0x2, 0x1, 0x0));
                        v633 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v632) ^ u128(0x8000000000000000, 0x8000000000000000), v627));
                        v634 = v_truncsats32to16x4((((uint128_t)v633 << 64) | v633) ^ v522);
                        if (((uint8_t)v634 & 1) != 0) {
                            *(uint32_u *)(v630 - 112) = 0;
                        }
                        if (((uint8_t)(v634 >> 16) & 1) != 0) {
                            *(uint32_u *)(v630 - 96) = 0;
                        }
                        v635 = v_truncsats32to16x8(v626);
                        v636 = concat256_128(v635, v_truncsats32to16x8(v_sgt64x4(xor256(v623, v632), v628)));
                        v637 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v636, v636, 0, 2, 1, 3), 128) ^ v522);
                        if (((uint8_t)v637 & 1) != 0) {
                            *(uint32_u *)(v630 - 80) = 0;
                        }
                        if (((uint8_t)(v637 >> 16) & 1) != 0) {
                            *(uint32_u *)(v630 - 64) = 0;
                        }
                        v638 = or256(v631, v256(0x7, 0x6, 0x5, 0x4));
                        v639 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v638) ^ u128(0x8000000000000000, 0x8000000000000000), v627));
                        v640 = v_truncsats32to16x4((((uint128_t)v639 << 64) | v639) ^ v522);
                        if (((uint8_t)(v640 >> 32) & 1) != 0) {
                            *(uint32_u *)(v630 - 48) = 0;
                        }
                        if (((uint8_t)(v640 >> 48) & 1) != 0) {
                            *(uint32_u *)(v630 - 32) = 0;
                        }
                        v641 = v_sgt64x4(xor256(v623, v638), v628);
                        v642 = concat256_128(v_truncsats32to16x8(v641), v635);
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v642, v642, 0, 2, 1, 3), 128) ^ v522) >> 32) & 1) != 0) {
                            *(uint32_u *)(v630 - 16) = 0;
                        }
                        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v641, v641, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v522) >> 48) & 1) != 0) {
                            *(uint32_u *)v630 = 0;
                        }
                        v629 = v629 + 8;
                        v630 = v630 + 128;
                    } while (v624 != v629);
                    if (v605) goto continue_b505;
                    v643 = v621 - 1;
                    v644 = (void *)v622 + 16;
                    v645 = ((uint64_t)(uint32_t)v604 << 4) + (uint64_t)v603;
                    v646 = v603;
                    do {
                        v647 = v646->f0x0_32;
                        if (v647 == 0) goto continue_1439d5b64;
                        v648 = v643 & v647;
                        for (;;) {
                            v649 = v648 << 4;
                            v650 = (void *)v622 + v649;
                            if (*(uint32_u *)v650 == 0) break;
                            v648 = (uint32_t)((v649 + (uint64_t)v644 - (uint64_t)v622) >> 4) & v643;
                        }
                        *(uint32_u *)v650 = v647;
                        *(uint64_u *)(v650 + 8) = v646->f0x8_64;
                        v646->f0x0_32 = 0;
                    continue_1439d5b64:
                        v646 = (void *)v646 + 16;
                    } while ((uint64_t)v646 != v645);
                continue_b505:
                    if (v603 == NULL) {
                        v603 = v622;
                        v604 = v621;
                        xmm11 = trunc128_256(v623);
                    } else {
                        break;
                    }
                }
                sub_144d9c130(v603);
                xmm11 = trunc128_256(v623);
            }
        break_b510:
            v651 = (uint32_t)v527 + 1;
            v652 = v651 >= *(uint16_u *)(v591 + 16);
            v653 = v652 ? 0 : v651;
            v523 = v652 ? 0 : v591;
            v524 = v653;
        } while (((v523 != 0) | (v524 != 0)) != 0);
    }
L_b425:
    if (*(uint16_u *)&local_158[16] == 0) {
        sub_145b407c0(local_1b8);
        return;
    }
    v654 = *(uint64_u *)&g_14ab3cc00;
    v655 = *(ptr_u *)&g_14ab3cca8;
    v656 = *(uint32_u *)&g_14ab3cbf8 - 1;
    v657 = (void *)(v654 + 16);
    v658 = 0;
    v659 = (uint64_t)local_158;
    v660 = 0;
    do {
        v661 = *(ptr_u *)(v659 + 8);
        v662 = v655 + (uint64_t)v658 * 48;
        *(uint64_u *)v662 = 0;
        v663 = *(uint32_u *)(v661 + ((uint64_t)v660 << 6) + 48);
        if (v663 == 0) goto continue_1439d5430;
        v664 = v656 & v663;
        for (;;) {
            v665 = v664 << 4;
            v666 = (void *)(v654 + v665);
            v667 = *(uint32_u *)v666;
            if (v667 == 0 || v667 == v663) break;
            v664 = v656 & (uint32_t)((v665 + (uint64_t)v657 - v654) >> 4);
        }
        *(uint64_u *)v662 = *(uint64_u *)(v666 + 8);
    continue_1439d5430:
        v668 = v660 + 1;
        v669 = v668 >= *(uint16_u *)(v659 + 16);
        v670 = v669 ? 0 : v668;
        v659 = v669 ? 0 : v659;
        v658 = v658 + 1;
        v660 = v670;
    } while (((v659 != 0) | (v660 != 0)) != 0);
    sub_145b407c0(local_1b8);
    return;
}

void sub_1439d5c30(void)
{
    uint64_t v1, v4, v6, v7, v10, v12, v15, v17, v20, v22, v23, v26, v27, v29, v30;
    void *v2, *v3, *v5, *v8, *v9, *v11, *v13, *v14, *v18, *v19, *v21, *v24, *v25, *v28, *v32, *v36, *v40,
        *v44, *v48, *v52, *v56, *v60;
    struct s_144fb0780_0 *v16;
    uint32_t v31, v33, v34, v35, v37, v38, v39, v41, v42, v43, v45, v46, v47, v49, v50, v51, v53, v54,
        v55, v57, v58, v59, v61, v62;

    v1 = *(uint64_u *)&g_14ab3cc98;
    if (v1 != 0) {
        sub_144d9c130(v1);
        *(uint64_u *)&g_14ab3cc98 = 0;
    }
    v2 = *(ptr_u *)&g_14ab3cca0;
    if (v2 != NULL) {
        v3 = v2 - 8;
        v4 = *(uint64_u *)v3;
        if (v4 != 0) {
            v5 = v2 - 56;
            v6 = v4 << 6;
            do {
                sub_144fb0780(v5 + v6);
                v6 = v6 - 64;
            } while (v6 != 0);
        }
        sub_140108890(v3);
        *(uint64_u *)&g_14ab3cca0 = 0;
    }
    v7 = *(uint64_u *)&g_14ab3cca8;
    if (v7 != 0) {
        sub_144d9c130(v7);
        *(uint64_u *)&g_14ab3cca8 = 0;
    }
    v8 = *(ptr_u *)&g_14ab3ccb0;
    if (v8 != NULL) {
        v9 = v8 - 8;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            v11 = v8 - 32;
            v12 = (v10 << 4) + (v10 << 5);
            do {
                sub_144fb0780(v11 + v12);
                v12 = v12 - 48;
            } while (v12 != 0);
        }
        sub_140108890(v9);
        *(uint64_u *)&g_14ab3ccb0 = 0;
    }
    v13 = *(ptr_u *)&g_14ab3ccb8;
    if (v13 != NULL) {
        v14 = v13 - 16;
        v15 = *(uint64_u *)v14;
        if (v15 != 0) {
            v16 = v13 + v15 * 240 - 224;
            v17 = v15 * 0xffffffffffffff10;
            do {
                sub_144fb0780((void *)v16 + 64);
                sub_144fb0780((void *)v16 + 32);
                sub_144fb0780(v16);
                v16 = (void *)v16 - 240;
                v17 = v17 + 240;
            } while (v17 != 0);
        }
        sub_140108890(v14);
        *(uint64_u *)&g_14ab3ccb8 = 0;
    }
    v18 = *(ptr_u *)&g_14ab3ccc0;
    if (v18 != NULL) {
        v19 = v18 - 8;
        v20 = *(uint64_u *)v19;
        if (v20 != 0) {
            v21 = v18 - 40;
            v22 = (v20 << 3) + (v20 << 5);
            do {
                sub_144fb0780(v21 + v22);
                v22 = v22 - 40;
            } while (v22 != 0);
        }
        sub_140108890(v19);
        *(uint64_u *)&g_14ab3ccc0 = 0;
    }
    v23 = *(uint64_u *)&g_14ab3cc90;
    if (v23 != 0) {
        sub_144d9c130(v23);
        *(uint64_u *)&g_14ab3cc90 = 0;
    }
    v24 = *(ptr_u *)&g_14ab3cc88;
    if (v24 != NULL) {
        v25 = v24 - 8;
        v26 = *(uint64_u *)v25;
        if (v26 != 0) {
            v27 = v26 * 56;
            do {
                v28 = v24 + v27;
                if (*(uint16_u *)(v28 - 22) != 0) {
                    v29 = *(uint64_u *)(v28 - 32);
                    if (v29 != 0) {
                        sub_144d9c130(v29);
                    }
                }
                if (*(uint16_u *)(v28 - 38) == 0) goto continue_b35;
                v30 = *(uint64_u *)(v28 - 48);
                if (v30 != 0) {
                    sub_144d9c130(v30);
                }
            continue_b35:
                v27 = v27 - 56;
            } while (v27 != 0);
        }
        sub_140108890(v25);
        *(uint64_u *)&g_14ab3cc88 = 0;
    }
    v31 = *(uint32_u *)&g_14ab3cbfc;
    v32 = *(ptr_u *)&g_14ab3cc00;
    v33 = v31;
    while (v33 != 0) {
        if (*(uint32_u *)v32 != 0) {
            v34 = v33 - 1;
            *(uint32_u *)v32 = 0;
            *(uint32_u *)&g_14ab3cbfc = v34;
            v33 = v34;
        }
        v32 = v32 + 16;
    }
    v35 = *(uint32_u *)&g_14ab3cc0c;
    v36 = *(ptr_u *)&g_14ab3cc10;
    v37 = v35;
    while (v37 != 0) {
        if (*(uint32_u *)v36 != 0) {
            v38 = v37 - 1;
            *(uint32_u *)v36 = 0;
            *(uint32_u *)&g_14ab3cc0c = v38;
            v37 = v38;
        }
        v36 = v36 + 16;
    }
    v39 = *(uint32_u *)&g_14ab3cc1c;
    v40 = *(ptr_u *)&g_14ab3cc20;
    v41 = v39;
    while (v41 != 0) {
        if (*(uint32_u *)v40 != 0) {
            v42 = v41 - 1;
            *(uint32_u *)v40 = 0;
            *(uint32_u *)&g_14ab3cc1c = v42;
            v41 = v42;
        }
        v40 = v40 + 16;
    }
    v43 = *(uint32_u *)&g_14ab3cc2c;
    v44 = *(ptr_u *)&g_14ab3cc30;
    v45 = v43;
    while (v45 != 0) {
        if (*(uint32_u *)v44 != 0) {
            v46 = v45 - 1;
            *(uint32_u *)v44 = 0;
            *(uint32_u *)&g_14ab3cc2c = v46;
            v45 = v46;
        }
        v44 = v44 + 16;
    }
    v47 = *(uint32_u *)&g_14ab3cc3c;
    v48 = *(ptr_u *)&g_14ab3cc40;
    v49 = v47;
    while (v49 != 0) {
        if (*(uint32_u *)v48 != 0) {
            v50 = v49 - 1;
            *(uint32_u *)v48 = 0;
            *(uint32_u *)&g_14ab3cc3c = v50;
            v49 = v50;
        }
        v48 = v48 + 16;
    }
    v51 = *(uint32_u *)&g_14ab3cc4c;
    v52 = *(ptr_u *)&g_14ab3cc50;
    v53 = v51;
    while (v53 != 0) {
        if (*(uint32_u *)v52 != 0) {
            v54 = v53 - 1;
            *(uint32_u *)v52 = 0;
            *(uint32_u *)&g_14ab3cc4c = v54;
            v53 = v54;
        }
        v52 = v52 + 16;
    }
    v55 = *(uint32_u *)&g_14ab3cc6c;
    v56 = *(ptr_u *)&g_14ab3cc70;
    v57 = v55;
    while (v57 != 0) {
        if (*(uint32_u *)v56 != 0) {
            v58 = v57 - 1;
            *(uint32_u *)v56 = 0;
            *(uint32_u *)&g_14ab3cc6c = v58;
            v57 = v58;
        }
        v56 = v56 + 16;
    }
    v59 = *(uint32_u *)&g_14ab3cc5c;
    if (v59 == 0) {
        return;
    }
    v60 = *(ptr_u *)&g_14ab3cc60;
    v61 = v59;
    do {
        if (*(uint32_u *)v60 != 0) {
            v62 = v61 - 1;
            *(uint32_u *)v60 = 0;
            *(uint32_u *)&g_14ab3cc5c = v62;
            v61 = v62;
        }
        v60 = v60 + 16;
    } while (v61 != 0);
    return;
}

void sub_1439d5fa0(uint32_t a1)
{
    sub_1439d5fd0(a1, sub_1439d5fb0); return;
}

int8_t sub_1439d5fb0(uint64_t a1)
{
    if (a1 != 0) {
        sub_1433551d0(a1);
    }
    return 1;
}

int32_t sub_1439d5fd0(uint32_t a1, uint64_t a2)
{
    uint64_t rbx;
    uint32_t v1, v3, v6, v11;
    uint64_t v2, v4, v5, v10, v13;
    uint8_t v7, v8;
    void *v9;
    struct s_1439d5fd0_32 *v12;

    v1 = *(uint32_u *)&g_14ab3cbf8;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return v2;
    }
    v3 = v1 - 1;
    v4 = *(uint64_u *)&g_14ab3cc00;
    v5 = v3 & a1;
    v6 = *(uint32_u *)(v4 + (v5 << 4));
    v7 = v6 != 0;
    if (__builtin_expect(!!(((v6 != a1) & v7) != 1), 0)) {
        v8 = v7;
    } else {
        v9 = (void *)(v4 + 16);
        do {
            v5 = (uint32_t)(((v5 << 4) + (uint64_t)v9 - v4) >> 4) & v3;
            v10 = v5 << 4;
            v11 = *(uint32_u *)(v4 + v10);
            v8 = v11 != 0;
        } while (v11 != 0 && v11 != a1);
    }
    if (v8 == 0) {
        return v2;
    }
    v12 = *(ptr_u *)(v4 + (v5 << 4) + 8);
    if (v12 != NULL) {
        if (v12->f0x10_16 != 0) {
            v13 = 0;
            do {
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_1439d17a0(*(uint64_u *)(v12->f0x8_64 + (v13 << 3)), a2));
                v13 = v13 + 1;
            } while (v13 < v12->f0x10_16);
        }
    }
    return v2;
}

int32_t sub_1439d60b0(uint32_t a1)
{
    return sub_1439d5fd0(a1, sub_1439d60c0);
}

int8_t sub_1439d60c0(uint64_t a1)
{
    if (a1 != 0) {
        sub_143355320(a1);
    }
    return 1;
}

int32_t sub_1439d60e0(uint32_t a1)
{
    return sub_1439d5fd0(a1, sub_1439d60f0);
}

int8_t sub_1439d60f0(uint64_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == 0) {
        v1 = 1;
    } else {
        v2 = sub_140134770(a1, 0);
        v1 = v2 != 0;
    }
    return v1;
}

void sub_1439d6110(void)
{
    uint8_t v1, v2, v3, v4, v5, v6, v7, v14, v17, v20, v26;
    uint32_t v8, v12;
    struct s_1439d6110_39 *v9;
    uint16_t v10;
    struct s_1439d6110_40 *v11;
    uint64_t v13, v16, v19, v22, v25, v27, v30;
    struct s_1439d6110_41 *v15;
    struct s_1439d6110_42 *v18;
    struct s_1439d6110_43 *v21;
    struct s_1439d6110_44 *v23;
    struct s_1439d6110_45 *v24;
    struct s_1439d6110_46 *v28;
    struct s_1439d6110_47 *v29;
    struct s_1439d6110_48 *v31;
    uint8_t local_60[32];

    v1 = *(uint8_t *)(*(uint64_u *)&g_149188688 + 19);
    v2 = *(uint8_t *)(*(uint64_u *)&g_149188690 + 19);
    v3 = *(uint8_t *)(*(uint64_u *)&g_149188680 + 19);
    v4 = *(uint8_t *)(*(uint64_u *)&g_149188698 + 19);
    v5 = *(uint8_t *)(*(uint64_u *)&g_1491886a0 + 19);
    v6 = *(uint8_t *)(*(uint64_u *)&g_1491886a8 + 19);
    v7 = *(uint8_t *)(sub_1452159a0() + 19);
    sub_14140f340(local_60);
    *(uint8_t *)&local_60[20] = *(uint8_t *)&g_149c3d7e4;
    v8 = *(uint32_u *)&g_14a49c32e;
    v9 = *(ptr_u *)&g_14a49c308;
    *(uint32_u *)&local_60[16] = v8;
    *(uint8_t *)&local_60[23] = v3;
    *(uint8_t *)&local_60[24] = v1;
    *(uint8_t *)&local_60[25] = v2;
    *(uint8_t *)&local_60[26] = v4;
    *(uint8_t *)&local_60[27] = v5;
    *(uint8_t *)&local_60[28] = v6;
    *(uint16_u *)&local_60[29] = 0;
    *(uint8_t *)&local_60[31] = v7;
    *(uint64_u *)local_60 = *(uint64_u *)(v9->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v9->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14a49c312 << 2)) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_60);
    v10 = *(uint16_u *)&g_14a49c316;
    v11 = *(ptr_u *)&g_14a49c308;
    v12 = *(uint8_t *)&g_14a49c31b;
    *(uint64_u *)&local_60[8] = *(uint64_u *)&g_14a49c338;
    v13 = v12 << 2;
    *(uint16_u *)&local_60[18] = v10;
    *(uint64_u *)local_60 = *(uint64_u *)(v11->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v11->f0xc68_64 + v13) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_60);
    v15 = *(ptr_u *)&g_14a49c308;
    v14 = *(uint8_t *)&g_14a49c31a;
    *(uint16_u *)&local_60[18] = *(uint16_u *)&g_14a49c318;
    *(uint8_t *)&local_60[20] = v14;
    *(uint64_u *)local_60 = *(uint64_u *)(v15->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v15->f0xc68_64 + v13) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_60);
    *(uint16_u *)&local_60[18] = *(uint16_u *)&g_14909ebc0;
    v16 = sub_14010a0b0();
    v17 = *(uint8_t *)&g_149c3d7e4;
    v18 = *(ptr_u *)&g_14a49c308;
    *(uint16_u *)&local_60[16] = v16;
    v19 = *(uint8_t *)&g_14a49c31c;
    *(uint8_t *)&local_60[20] = v17;
    *(uint8_t *)&local_60[23] = 10;
    *(uint32_u *)&local_60[24] = 0;
    *(uint32_u *)&local_60[27] = 0;
    *(uint8_t *)&local_60[31] = 20;
    *(uint64_u *)local_60 = *(uint64_u *)(v18->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v18->f0xc68_64 + (v19 << 2)) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_60);
    v20 = *(uint8_t *)&g_14a9583d8;
    v21 = *(ptr_u *)&g_14a49c308;
    *(uint64_u *)&local_60[8] = 0;
    v22 = *(uint8_t *)&g_14a49c310;
    *(uint8_t *)&local_60[20] = v20;
    *(uint64_u *)local_60 = *(uint64_u *)(v21->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v21->f0xc68_64 + (v22 << 2)) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_60);
    v23 = *(ptr_u *)&g_14a49c308;
    *(uint64_u *)local_60 = *(uint64_u *)(v23->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v23->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14a49c313 << 2)) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_60);
    v24 = *(ptr_u *)&g_14a49c308;
    *(uint64_u *)local_60 = *(uint64_u *)(v24->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v24->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14a49c314 << 2)) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_60);
    *(uint16_u *)&local_60[23] = 0x3d29;
    *(uint8_t *)&local_60[25] = 61;
    *(uint32_u *)&local_60[26] = 0;
    *(uint16_u *)&local_60[30] = 5120;
    v25 = sub_1455af510();
    v27 = *(uint64_u *)&g_14a49c338;
    v26 = *(uint8_t *)&g_149c3d7e4;
    v28 = *(ptr_u *)&g_14a49c308;
    *(uint16_u *)&local_60[16] = v25;
    *(uint8_t *)&local_60[20] = v26;
    *(uint64_u *)&local_60[8] = v27;
    *(uint64_u *)local_60 = *(uint64_u *)(v28->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v28->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14a49c31d << 2)) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_60);
    v29 = *(ptr_u *)&g_14a49c308;
    v30 = *(uint8_t *)&g_14a49c311;
    *(uint8_t *)&local_60[20] = *(uint8_t *)&g_14a9583d8;
    *(uint64_u *)&local_60[8] = 0;
    *(uint64_u *)local_60 = *(uint64_u *)(v29->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v29->f0xc68_64 + (v30 << 2)) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_60);
    v31 = *(ptr_u *)&g_14a49c308;
    *(uint64_u *)local_60 = *(uint64_u *)(v31->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v31->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14a49c315 << 2)) >> 15) & 0x1ff) << 3));
    sub_140b5a490(local_60);
    return;
}

void sub_1439d6450(uint32_t a1)
{
    struct s_1439d6450_32 *rsi;
    int32_t v1, v20, v32;
    uint64_t v2, v21;
    uint64_t v3, v10, v14, v23, v33, v35, v37, v50, v52, v53, v55, v58, v59, v61, v63, v66, v68, v78;
    struct s_1439d6450_35 *v4;
    struct s_1439d6450_36 *v5;
    uint32_t v6, v16, v17, v19, v22, v25, v26, v27, v28, v29, v30, v31, v40, v41, v42, v43, v44, v45,
        v47, v57, v65, v67;
    struct class_1461d17f0 *v7;
    struct class_1463dde30 *v8;
    uint16_t v9, v11, v13, v15, v36, v38, v39, v51, v56, v62, v64;
    struct class_1463dde30 *v12;
    void *v18, *v48;
    struct s_1439d6450_37 *v24;
    struct class_1463dde30 *v34;
    bool v46;
    struct class_1463dde30 *v49;
    struct class_1463dde30 *v54;
    struct class_1463dde30 *v60;
    struct s_1439d6450_33 *v69;
    struct s_144faf600_0 *v70;
    struct s_144faf600_0 *v71;
    struct s_144faf600_0 *v72;
    struct s_1439d6450_34 *v73;
    struct s_144faf600_0 *v74;
    struct s_144faf600_0 *v75;
    struct s_144faf600_0 *v76;
    struct class_1461d17f0 *v77;

    if (__builtin_expect(!!(a1 == 8), 0)) {
        v1 = *(uint32_u *)&g_14a3b85cc - 1;
        if (v1 >= 0) {
            v2 = (uint64_t)(uint32_t)v1 + 1;
            for (;;) {
                v3 = v2 << 3;
                v4 = *(ptr_u *)(*(uint64_u *)&g_14a3b85d0 + v3 - 8);
                v5 = (struct s_1439d6450_36 *)v4->f0x1a8_64;
                rsi = (struct s_1439d6450_32 *)v4->f0x190_64;
                if (v5->f0x0_32 != 0) {
                    v6 = atomic_add32((uint64_t)v5, 0x80000000);
                    if (v6 != 0) {
                        sub_1401784d0(v5->f0x8_64);
                    }
                    v5->f0x0_32 = 0;
                }
                sub_140f163e0(v4);
                if (rsi != NULL) {
                    v7 = *(ptr_u *)&g_14a3b85c0;
                    v8 = (struct class_1463dde30 *)sub_144fab510();
                    v9 = rsi->f0x420_16;
                    if (v9 < 8964) {
                        v10 = ((uint64_t)v9 << 1) + (uint64_t)g_149e4a210;
                        v11 = atomic_add16(v10, 0xffff);
                        if (v11 == 1) {
                            sub_1400b2470(v8, v9);
                        }
                    }
                    rsi->f0x420_16 = 0xffff;
                    rsi->f0x390_64 = 32;
                    v12 = (struct class_1463dde30 *)sub_144fab510();
                    v13 = rsi->f0x144_16;
                    if (v13 < 8964) {
                        v14 = ((uint64_t)v13 << 1) + (uint64_t)g_149e4a210;
                        v15 = atomic_add16(v14, 0xffff);
                        if (v15 == 1) {
                            sub_1400b2470(v12, v13);
                        }
                    }
                    rsi->f0x144_16 = 0xffff;
                    sub_144ea5b80(v7, rsi);
                }
                v16 = *(uint32_u *)&g_14a3b85cc;
                if ((uint32_t)v2 == v16) {
                    v17 = v2;
                } else {
                    v18 = *(ptr_u *)&g_14a3b85d0;
                    *(uint64_u *)(v18 + v3 - 8) = *(uint64_u *)(v18 + ((uint64_t)(v16 - 1) << 3));
                    v17 = *(uint32_u *)&g_14a3b85cc;
                }
                *(uint32_u *)&g_14a3b85cc = v17 - 1;
                if (v2 > 1) {
                    v2 = v2 - 1;
                } else {
                    break;
                }
            }
        }
        v19 = *(uint32_u *)&g_14a3be43c;
        v20 = v19 - 1;
        if (v20 >= 0) {
            v21 = (uint32_t)v20;
            v22 = v19;
            for (;;) {
                v23 = (v21 << 3) + (uint64_t)g_14a3be440;
                v24 = *(ptr_u *)v23;
                v24->f0x4_32 = 0x1ffff;
                v24->f0x8_64 = 0;
                v24->f0x10_32 = 0xffffffff;
                v24->f0xa0_32 = 0;
                v24->f0xa4_8 = 255;
                v24->f0xa8_64 = 0;
                v24->f0xb0_8 = v24->f0xb0_8 & 0xc0;
                v25 = *(uint32_u *)&g_14a3b9614;
                *(uint32_u *)&g_14a3b9614 = v25 + 1;
                *(ptr_u *)(g_14a3b9618 + ((uint64_t)v25 << 3)) = v24;
                v26 = *(uint32_u *)&g_14a3be43c;
                v27 = v26 - 1;
                if (v22 != v26) {
                    *(uint64_u *)v23 = *(uint64_u *)(g_14a3be440 + ((uint64_t)v27 << 3));
                }
                *(uint32_u *)&g_14a3be43c = v27;
                if (v21 > 0) {
                    v21 = v21 - 1;
                    v22 = v22 - 1;
                } else {
                    break;
                }
            }
        }
        v28 = *(uint32_u *)&g_14a42f268;
        if (v28 != 0) {
            v29 = *(uint32_u *)&g_14a42f264;
            v30 = v28;
            do {
                v31 = v30 - 1;
                *(uint32_u *)&g_14a42f268 = v31;
                v32 = v29 == 1023 ? 0 : v29 + 1;
                *(uint32_u *)&g_14a42f264 = v32;
                v33 = (int64_t)v32 * 432;
                v34 = (struct class_1463dde30 *)sub_144fab510();
                v35 = v33 + (uint64_t)g_14a3c3394;
                v36 = *(uint16_u *)v35;
                if (v36 > 8963) {
                    v30 = v31;
                    v29 = v32;
                    goto continue_b55;
                }
                v37 = ((uint64_t)v36 << 1) + (uint64_t)g_149e4a210;
                v38 = atomic_add16(v37, 0xffff);
                if (v38 != 1) {
                    v30 = v31;
                    v29 = v32;
                } else {
                    sub_1400b2470(v34, v36);
                    v30 = *(uint32_u *)&g_14a42f268;
                    v29 = *(uint32_u *)&g_14a42f264;
                }
            continue_b55:
                *(uint16_u *)v35 = 0xffff;
            } while (v30 != 0);
            rsi = (struct s_1439d6450_32 *)&g_14a21b760;
        }
        if (*(uint32_u *)&g_14a42f270 != 0) {
            if (*(uint32_u *)&g_14a42f274 != *(uint32_u *)&g_14a42f278) {
                v39 = 0xffff;
                do {
                    v40 = *(uint32_u *)&g_14a42f270;
                    v41 = v40 - 1;
                    for (;;) {
                        v42 = *(uint32_u *)&g_14a42f274;
                        v43 = v42 + 1;
                        v44 = *(uint32_u *)(*(uint64_u *)&g_14a42f280 + ((uint64_t)(v42 & v41) << 2));
                        if (v44 != v43) goto continue_1439d68b5;
                        v45 = atomic_cas32((uint64_t)&g_14a42f274, v42, v43);
                        v46 = v42 == v45;
                        v47 = v46 ? (uint64_t)v42 : (uint64_t)v45;
                        if (!v46) goto continue_1439d68b5;
                        v48 = *(ptr_u *)&g_14a42f288;
                        v49 = (struct class_1463dde30 *)sub_144fab510();
                        if (__builtin_expect(!!(v39 < 8964), 0)) {
                            v50 = ((uint64_t)v39 << 1) + (uint64_t)g_149e4a210;
                            v51 = atomic_add16(v50, 0xffff);
                            if (v51 == 1) {
                                sub_1400b2470(v49, v39);
                            }
                        }
                        v52 = v47 & v41;
                        v53 = (uint64_t)v48 + v52 * 432 + 308;
                        v39 = *(uint16_u *)v53;
                        *(uint16_u *)v53 = 0xffff;
                        *(uint32_u *)(*(uint64_u *)&g_14a42f280 + (v52 << 2)) = v42 + v40;
                        break;
                    continue_1439d68b5:
                        if (v43 > v44) break;
                    }
                } while (*(uint32_u *)&g_14a42f274 != *(uint32_u *)&g_14a42f278);
                v54 = (struct class_1463dde30 *)sub_144fab510();
                if (v39 <= 8963) {
                    v55 = ((uint64_t)v39 << 1) + (uint64_t)g_149e4a210;
                    v56 = atomic_add16(v55, 0xffff);
                    if (v56 == 1) {
                        sub_1400b2470(v54, v39);
                    }
                }
            }
        }
        v57 = *(uint32_u *)&g_14a226be4;
        if (v57 != 0) {
            v58 = (uint64_t)v57 * 656;
            v59 = 0;
            do {
                v60 = (struct class_1463dde30 *)sub_144fab510();
                v61 = v59 + (uint64_t)g_14a226e50;
                v62 = *(uint16_u *)v61;
                if (v62 >= 8964) goto continue_b75;
                v63 = ((uint64_t)v62 << 1) + (uint64_t)g_149e4a210;
                v64 = atomic_add16(v63, 0xffff);
                if (__builtin_expect(!!(v64 == 1), 0)) {
                    sub_1400b2470(v60, v62);
                }
            continue_b75:
                *(uint16_u *)v61 = 0xffff;
                *(uint64_u *)(g_14a226dc0 + v59) = 32;
                v59 = v59 + 656;
            } while (v58 != v59);
        }
        *(uint64_u *)&g_14a226be0 = 2500;
        *(uint64_u *)&g_14a3b7230 = 2500;
        sub_1439d5c30();
        *(uint64_u *)&g_14a21b7a0 = 128;
    } else {
        if (__builtin_expect(!!(a1 != 1), 0)) {
            return;
        }
        v65 = *(uint32_u *)&g_14a3b9614;
        if (__builtin_expect(!!(v65 != 0), 1)) {
            v66 = 0;
            v67 = v65;
            do {
                v68 = *(uint64_u *)(g_14a3b9618 + (v66 << 3));
                if (v68 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v68, 192);
                    v67 = *(uint32_u *)&g_14a3b9614;
                }
                v66 = v66 + 1;
            } while (v66 < v67);
        }
        *(uint64_u *)&g_14a3b9610 = 2500;
        sub_1456ff980(*(uint16_u *)&g_14a49c32e);
        sub_142475780(*(uint16_u *)&g_14a49c330);
        sub_144faf600(*(uint64_u *)&g_14a21b770);
        sub_144faf600(*(uint64_u *)&g_14a21b778);
        *(uint128_t *)&g_14a21b770 = 0;
        v69 = *(ptr_u *)&g_14a21b780;
        if (v69 != NULL) {
            v70 = (struct s_144faf600_0 *)v69->f0x0_64;
            if (v70 != NULL) {
                sub_144faf600(v70);
                v69->f0x0_64 = 0;
            }
            v71 = (struct s_144faf600_0 *)v69->f0x8_64;
            if (v71 != NULL) {
                sub_144faf600(v71);
                v69->f0x8_64 = 0;
            }
            v72 = (struct s_144faf600_0 *)v69->f0x10_64;
            if (v72 != NULL) {
                sub_144faf600(v72);
                v69->f0x10_64 = 0;
            }
            sub_142495980(v69);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v69, 64);
            *(uint64_u *)&g_14a21b780 = 0;
        }
        v73 = *(ptr_u *)&g_14a21ffb0;
        if (v73 != NULL) {
            v74 = (struct s_144faf600_0 *)v73->f0x0_64;
            if (v74 != NULL) {
                sub_144faf600(v74);
                v73->f0x0_64 = 0;
            }
            v75 = (struct s_144faf600_0 *)v73->f0x8_64;
            if (v75 != NULL) {
                sub_144faf600(v75);
                v73->f0x8_64 = 0;
            }
            v76 = (struct s_144faf600_0 *)v73->f0x10_64;
            if (v76 != NULL) {
                sub_144faf600(v76);
                v73->f0x10_64 = 0;
            }
            sub_142495980(v73);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v73, 64);
            *(uint64_u *)&g_14a21ffb0 = 0;
        }
        v77 = *(ptr_u *)&g_14a3b85c0;
        if (v77 != NULL) {
            v77->vt->vf0_deleting_dtor(v77, 1);
            *(uint64_u *)&g_14a3b85c0 = 0;
        }
        v78 = *(uint64_u *)&g_14a21b788;
        if (v78 != 0) {
            sub_144d9c130(v78);
            *(uint64_u *)&g_14a21b788 = 0;
        }
    }
    return;
}

int8_t sub_1439d69e0(struct s_1439d69e0_0 *a1, struct s_1439d69e0_1 *a2)
{
    struct s_1439d69e0_32 *v1;
    float v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;

    v1 = (struct s_1439d69e0_32 *)a1->f0x20_64;
    if (v1 == NULL || a1->f0xfc_8 != 5) {
        return 0;
    }
    if (a1->f0x8_64 == a2->f0x0_64) {
        if ((a1->f0x25c_8 & 1) == 0) {
            v2 = v1->f0x14_f32 * 0.5f;
            v3 = v_shuffle32x4(*(uint128_t *)((void *)a2 + 80), (uint128_t)as_u32(v2 * f32_max_x86(a2->f0x110_f32, a2->f0x114_f32)), 0, 1, 2, 4);
            v4 = v_shuffle32x4(*(uint128_t *)((void *)a1 + 112), (uint128_t)as_u32(v2 * f32_max_x86(a1->f0xb0_f32, a1->f0xb4_f32)), 0, 1, 2, 4);
            v5 = v_fsub32x4(v3, v4);
            v6 = v_fadd32x4(v4, v3);
            v7 = v_fmul32x4(v6, v6);
            v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v7, v7, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                sub_1439d1ae0(a1);
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_1439d6ab0(uint64_t a1, uint64_t a2, struct s_1439d6ab0_2 *a3)
{
    return a3->f0x50_64;
}

int32_t sub_1439d6ac0(uint64_t a1, struct s_1439d6ac0_1 *a2, uint64_t a3)
{
    struct s_1439d6ac0_32 *v1;
    struct s_1439d6ac0_33 *v2;
    uint64_t v3;

    v1 = (struct s_1439d6ac0_32 *)a2->f0x190_64;
    if (v1 == NULL || (v1->f0x1be_8 & 0x10) == 0) {
        return sub_1439d14e0(a3);
    }
    v3 = (uint16_t)a3;
    v2 = *(ptr_u *)&g_14a9b33c0;
    if (v3 == v2->f0x148_64 || v3 == v2->f0x128_64 || v3 == v2->f0x158_64 || v3 == v2->f0x168_64 || v3 == v2->f0x138_64 || v3 == v2->f0x118_64) {
        return 0;
    }
    return sub_1439d14e0(a3);
}

int8_t sub_1439d6b30(uint64_t a1, uint64_t a2, struct s_14294db10_0 *a3)
{
    return sub_14294db10(a3);
}

uint64_t sub_1439d6b40(uint64_t a1, uint32_t a2, uint64_t a3)
{
    return sub_1439d14c0(a2, (uint32_t)a3);
}

void sub_1439d6b50(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_14a49c294;
    v2 = (uint64_t)v1 << 2;
    if (v1 != 0) {
        v3 = 0;
        do {
            if (*(uint32_u *)(g_14a49c298 + v3) == a1) {
                return;
            }
            v3 = v3 + 4;
        } while (v2 != v3);
    }
    if (v1 == *(uint32_u *)&g_14a49c290) {
        return;
    }
    *(uint32_u *)&g_14a49c294 = v1 + 1;
    *(uint32_u *)(g_14a49c298 + v2) = a1;
    return;
}

void sub_1439d6ba0(uint32_t a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_14a49c294;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = (v2 << 2) + (uint64_t)g_14a49c298;
        if (*(uint32_u *)v3 == a1) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return;
        }
    }
    v4 = v1 - 1;
    if (v4 != (uint32_t)v2) {
        *(uint32_u *)v3 = *(uint32_u *)(g_14a49c298 + ((uint64_t)v4 << 2));
    }
    *(uint32_u *)&g_14a49c294 = v4;
    return;
}

void sub_1439d6bf0(struct s_1439d6bf0_0 *a1, struct s_1439d6bf0_1 *a2)
{
    struct s_1439d6bf0_32 *v1;
    int32_t v2, v11, v12;
    v256_t v3;
    uint8_t v4;
    struct s_1439d6bf0_33 *v5;
    uint32_t v6;
    uint128_t v7, v8, v9, v10, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32;
    void *v13;
    uint64_t v15;
    uint8_t local_1d8[297];
    uint8_t local_a8[64];

    v1 = (struct s_1439d6bf0_32 *)VCALL(a1, 21)(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x68_32;
    if ((int32_t)v1->f0x1d4_32 <= v2) {
        return;
    }
    *(uint128_t *)&local_1d8[16] = 0;
    *(uint16_u *)&local_1d8[33] = 0;
    *(uint128_u *)&local_1d8[40] = v_eq32x4(__clobbered_xmm1, __clobbered_xmm1);
    *(uint64_u *)&local_1d8[56] = 0xffffffff00000000;
    *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
    v3 = *(v256_t *)&g_146175ea0;
    *(uint16_u *)&local_1d8[164] = 0xffff;
    *(v256_u *)&local_1d8[168] = v3;
    *(uint64_u *)&local_1d8[200] = 0x3f800000;
    *(uint64_u *)&local_1d8[208] = 0x3f800000bf800000;
    *(uint128_u *)&local_1d8[216] = 0;
    *(uint64_u *)&local_1d8[232] = 0;
    *(uint64_u *)&local_1d8[240] = 0x3f8000003e4ccccd;
    *(uint64_u *)&local_1d8[248] = 0x3f80000040a00000;
    *(uint64_u *)&local_1d8[256] = 0x3f8000003f19999a;
    *(uint16_u *)&local_1d8[264] = 0;
    *(uint64_u *)&local_1d8[268] = 0xffffffffffffffff;
    *(uint64_u *)&local_1d8[276] = 0xffffffff;
    *(uint16_u *)&local_1d8[284] = 257;
    *(uint16_u *)&local_1d8[290] = 0;
    *(uint32_u *)&local_1d8[286] = 0;
    *(uint8_t *)&local_1d8[292] = 1;
    *(uint32_u *)&local_1d8[293] = 0;
    v4 = a1->f0x30_8;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1d8[8] = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    *(uint64_u *)local_1d8 = a2->f0x0_64;
    *(uint8_t *)&local_1d8[32] = a2->f0x60_8;
    *(uint32_u *)&local_1d8[160] = a2->f0x64_32;
    *(uint128_t *)&local_1d8[128] = *(uint128_t *)((void *)a2 + 80);
    *(uint32_u *)&local_1d8[268] = v2;
    *(uint8_t *)&local_1d8[282] = 1;
    v7 = *(uint128_t *)((void *)a2 + 16);
    v8 = *(uint128_t *)((void *)a2 + 32);
    v9 = *(uint128_t *)((void *)a2 + 48);
    v10 = *(uint128_t *)((void *)a2 + 64);
    v11 = v1->f0x1d0_32;
    v12 = v2 - v11;
    if (v2 >= v11) {
        v13 = (void *)v1 + 416;
    } else {
        v13 = (void *)(v1->f0x18_64 + 48);
        v12 = v2;
    }
    v14 = (uint32_t)v7;
    v15 = *(uint64_u *)v13 + ((int64_t)v12 << 6);
    v16 = *(uint128_t *)v15;
    v17 = *(uint128_t *)(v15 + 16);
    v18 = *(uint128_t *)(v15 + 32);
    v19 = v_fmuladd32x4(v18, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v16, v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(v15 + 48))));
    v20 = (uint32_t)v8;
    v21 = v_fmuladd32x4(v18, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v16, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
    v22 = (uint32_t)v9;
    v23 = (uint32_t)v10;
    v24 = v_fmuladd32x4(v18, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v16, v_shuffle32x4(v22, v22, 0, 0, 0, 0))));
    v25 = v_fmuladd32x4(v18, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v17, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v16, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
    sub_145026220(v1, (uint32_t)v2, local_a8);
    v26 = *(uint128_t *)local_a8;
    v27 = (uint32_t)v19;
    v28 = *(uint128_t *)&local_a8[16];
    v29 = *(uint128_t *)&local_a8[32];
    v30 = (uint32_t)v25;
    *(uint128_t *)&local_1d8[64] = v_fmuladd32x4(v29, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)&local_a8[48])));
    v31 = (uint32_t)v21;
    *(uint128_t *)&local_1d8[80] = v_fmuladd32x4(v29, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
    v32 = (uint32_t)v24;
    *(uint128_t *)&local_1d8[96] = v_fmuladd32x4(v29, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
    *(uint128_t *)&local_1d8[112] = v_fmuladd32x4(v29, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v26, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
    if (a2->f0x60_8 == 25) {
        *(uint8_t *)&local_1d8[291] = 1;
    }
    sub_140f770d0(local_1d8, 0);
    return;
}

void sub_1439d6fa0(struct s_1439d6fa0_0 *a1, void *a2)
{
    uint32_t v1, v8, v9;
    uint8_t v2;
    struct s_1439d6fa0_32 *v3;
    v256_t v4, v5, v6, v10, v11, v12, v13;
    uint64_t v7;
    uint8_t local_84[124];

    v1 = *(uint32_u *)&g_14a21b7a4;
    if (v1 != *(uint32_u *)&g_14a21b7a0) {
        v2 = a1->f0x30_8;
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = *(v256_u *)a2;
        v5 = *(v256_u *)(a2 + 32);
        v6 = *(v256_u *)(a2 + 80);
        v7 = (uint64_t)v1 * 144;
        v8 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
        *(v256_u *)&local_84[76] = *(v256_u *)(a2 + 64);
        *(v256_u *)&local_84[12] = v4;
        *(v256_u *)&local_84[44] = v5;
        *(v256_u *)&local_84[92] = v6;
        v10 = *(v256_u *)local_84;
        v11 = *(v256_u *)&local_84[32];
        v12 = *(v256_u *)&local_84[64];
        v13 = *(v256_u *)&local_84[92];
        *(uint32_u *)&g_14a21b7a4 = v1 + 1;
        *(uint32_u *)(g_14a21b7b0 + v7) = ((v9 << 5) & 0xffc00000) | ((((uint32_t)v2 & 0x1f) << 17) | v8);
        *(v256_u *)(g_14a21b7f4 + v7) = v12;
        *(v256_u *)(g_14a21b7b4 + v7) = v10;
        *(v256_u *)(g_14a21b7d4 + v7) = v11;
        *(v256_u *)(g_14a21b810 + v7) = v13;
        *(uint32_u *)(g_14a21b830 + v7) = 0;
    }
    return;
}

void sub_1439d70a0(void)
{
    uint32_t v1, v5, v7, v11, v12, v18, v19;
    int32_t v2;
    float v3, v14;
    void *v4, *v6, *v13, *v20;
    uint64_t v8;
    struct s_1439d70a0_33 *v9;
    struct s_1439d70a0_32 *v10;
    struct s_1439d70a0_34 *v15;
    struct s_1439d70a0_35 *v16;
    struct s_1439d70a0_36 *v17;

    v1 = *(uint32_u *)&g_14a21b7a4;
    v2 = v1 - 1;
    if (__builtin_expect(!!(v2 <= -1), 1)) {
        return;
    }
    v3 = *(float_u *)&g_14abbef4c;
    v4 = (void *)(((uint64_t)(uint32_t)v2 << 4) + ((uint64_t)(uint32_t)v2 << 7));
    v5 = v1;
    for (;;) {
        v6 = (void *)g_14a21b7b0 + (uint64_t)v4;
        v7 = *(uint32_u *)v6;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 != 0x1ffff) {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (__builtin_expect(!!(v9 == NULL), 1)) {
                v10 = NULL;
            } else {
                v11 = v9->f0x30_32;
                v12 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                v10 = (struct s_1439d70a0_32 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) != 0 ? 0 : v9->f0x8_32 * (uint32_t)v8 + v9->f0x0_64);
            }
        } else {
            v10 = NULL;
        }
        v13 = (void *)g_14a21b830 + (uint64_t)v4;
        v14 = *(float_u *)v13;
        if (__builtin_expect(!!(!(v14 > 5.0f)), 0)) {
            *(float_u *)v13 = v14 + v3;
            if (v10 != NULL) {
                if (v10->f0x30_8 == 2) {
                    v15 = (struct s_1439d70a0_34 *)v10->f0x28_64;
                    if (v15 == NULL) goto L_b9;
                    v16 = (struct s_1439d70a0_35 *)sub_144e34680(v10->f0x9c_32);
                    if (v16 == NULL) goto L_b9;
                    v17 = (struct s_1439d70a0_36 *)v16->f0x10_64;
                    if (v17 == NULL || ((int32_t)v17->f0xc4_32 >= 2 && (int32_t)v17->f0xbc_32 > 1)) goto L_b9;
                    if ((uint32_t)sub_1452f8e30(v15->f0x854_32, v15->f0xb14_16, 0) == 0) goto L_b9;
                    if ((uint8_t)sub_145038660(v17) == 0) goto L_b9;
                }
                sub_1439d6bf0(v10, (void *)&g_14a21b7c0 + (uint64_t)v4);
            }
        }
        v18 = *(uint32_u *)&g_14a21b7a4;
        v19 = v18 - 1;
        if (v5 == v18) {
            *(uint32_u *)&g_14a21b7a4 = v19;
        } else {
            memcpy(v6, g_14a21b7b0 + (uint64_t)v19 * 144, 144);
            *(uint32_u *)&g_14a21b7a4 = v19;
        }
    L_b9:
        v5 = v5 - 1;
        v20 = v4 - 144;
        if (v4 == NULL) break;
        v4 = v20;
    }
    return;
}

void sub_1439d7280(void)
{
    uint32_t v1;
    int64_t v2;
    uint64_t v3, v9, v13;
    struct s_1439d7280_32 *v4;
    struct s_1439d7280_33 *v5;
    struct s_144ea5b80_0 *v6;
    struct s_1400b2470_0 *v7;
    uint16_t v8, v10, v12, v14;
    struct s_1400b2470_0 *v11;
    uint32_t v15, v16;
    void *v17;

    v1 = *(uint32_u *)&g_14a3b85cc - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(*(uint64_u *)&g_14a3b85d0 + v3 - 8);
        if (v4->f0x1b4_32 != 1) goto continue_b12;
        v5 = (struct s_1439d7280_33 *)v4->f0x190_64;
        if (v4->f0x1b8_32 == 2) {
            sub_1439d73b0(v5);
        }
        sub_140f163e0(v4);
        if (v5 != NULL) {
            v6 = *(ptr_u *)&g_14a3b85c0;
            v7 = (struct s_1400b2470_0 *)sub_144fab510();
            v8 = v5->f0x420_16;
            if (__builtin_expect(!!(v8 < 8964), 0)) {
                v9 = ((uint64_t)v8 << 1) + (uint64_t)g_149e4a210;
                v10 = atomic_add16(v9, 0xffff);
                if (v10 == 1) {
                    sub_1400b2470(v7, v8);
                }
            }
            v5->f0x420_16 = 0xffff;
            v5->f0x390_64 = 32;
            v11 = (struct s_1400b2470_0 *)sub_144fab510();
            v12 = v5->f0x144_16;
            if (__builtin_expect(!!(v12 < 8964), 0)) {
                v13 = ((uint64_t)v12 << 1) + (uint64_t)g_149e4a210;
                v14 = atomic_add16(v13, 0xffff);
                if (v14 == 1) {
                    sub_1400b2470(v11, v12);
                }
            }
            v5->f0x144_16 = 0xffff;
            sub_144ea5b80(v6, v5);
        }
        v15 = *(uint32_u *)&g_14a3b85cc;
        if ((uint32_t)v2 == v15) {
            v16 = v2;
        } else {
            v17 = *(ptr_u *)&g_14a3b85d0;
            *(uint64_u *)(v17 + v3 - 8) = *(uint64_u *)(v17 + ((uint64_t)(v15 - 1) << 3));
            v16 = *(uint32_u *)&g_14a3b85cc;
        }
        *(uint32_u *)&g_14a3b85cc = v16 - 1;
    continue_b12:
        if (v2 > 1) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_1439d73b0(struct s_1439d73b0_0 *a1)
{
    uint32_t v1, v16, v19, v20, v21, v22, v26, v29, v31, v32, v33, v34, v36, v46, v47, v48, v49, v50,
        v51, v53, v54, v55, v61, v63, v65, v66, v67, v82, v83, v85, v86, v87, v88, v93, v128, v129, v130,
        v131, v132, v139, v141, v143, v144, v145, v146, v158, v159, v161, v162, v163, v164, v165, v166,
        v175, v177, v178, v179, v180, v181, v182, v202, v220, v223, v224, v233, v234, v235, v236, v237,
        v240, v241, v243, v244, v245, v246, v247, v248;
    void *v2, *v10, *v23, *v24, *v38, *v59, *v62, *v89, *v94, *v147, *v168, *v203, *v225, *v249;
    uint16_t v3, v5, v238, v250, v253, v261, v267, v269, v271;
    uint64_t v4, v17, v37, v45, v68, v96, v133, v167, v183, v221, v228, v252, v257, v259, v260, v266,
        v270;
    uint8_t v6, v8, v11, v14, v27, v28, v35, v218, v219, v232, v239;
    v256_t v7, v13, v41, v69, v135, v138, v155, v156, v254, v255, v256, v258, v262, v263, v264;
    struct s_1439d73b0_32 *v9;
    uint128_t v12, v39, v40, v42, v43, v44, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v134, v136,
        v137, v140, v148, v149, v150, v151, v152, v153, v154, v157, v169, v170, v171, v172, v173, v174,
        v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199,
        v200, v201, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214, v215, v216, v217;
    struct s_140fd82c0_1 *v15, *v242;
    struct s_1439d73b0_33 *v18;
    struct s_1439d73b0_34 *v25;
    struct s_1439d73b0_35 *v30;
    struct s_1439d73b0_37 *v52;
    struct s_140134920_0 *v56;
    int8_t v57;
    struct s_1401348f0_0 *v58;
    struct s_1439d73b0_39 *v60;
    struct s_1439d73b0_40 *v64;
    struct s_1439d73b0_41 *v84;
    struct s_1439d73b0_42 *v90;
    int32_t v91, v92, v95;
    struct s_1439d73b0_44 *v142;
    struct s_1439d73b0_46 *v160;
    struct s_1439d73b0_36 *v176;
    struct s_1439d73b0_47 *v222;
    struct s_1439d73b0_48 *v226;
    struct s_144e25940_0 *v227;
    struct s_1439d73b0_49 *v229;
    struct s_1439d73b0_50 *v230;
    struct s_144e9d260_0 *v231;
    bool v251;
    struct s_1400b2470_0 *v265;
    struct s_1400b2470_0 *v268;
    uint8_t local_528[144];
    uint8_t local_498[136];
    uint8_t local_410[258];
    uint8_t local_308[64];
    uint8_t local_1f8[80];
    uint8_t local_1a8[192];

    v1 = a1->f0x28_32;
    *(uint64_u *)&local_498[128] = 0xfffffffffffcffff;
    *(uint16_u *)local_410 = 0xffff;
    *(uint128_u *)&local_410[4] = 0;
    *(uint32_u *)&local_410[20] = 0;
    *(uint64_u *)&local_410[24] = 0xbf800000;
    *(uint32_u *)&local_410[32] = 0x41700000;
    *(uint16_u *)&local_410[36] = 0;
    *(uint64_u *)&local_410[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_410[48] = 0xbf80000000000000;
    *(uint32_u *)&local_410[56] = 0x3f800000;
    *(uint8_t *)&local_410[60] = 255;
    *(uint128_u *)&local_410[64] = 0;
    *(uint64_u *)&local_410[80] = 0;
    *(uint64_u *)&local_410[88] = 0x3f8000003e4ccccd;
    *(uint64_u *)&local_410[96] = 0x3f80000040a00000;
    *(uint64_u *)&local_410[104] = 0x3f8000003f19999a;
    *(uint16_u *)&local_410[112] = 0;
    *(uint8_t *)&local_410[116] = 255;
    *(uint64_u *)&local_410[120] = 32;
    *(uint16_u *)&local_410[256] = 0;
    v2 = (void *)a1 + 16;
    *(uint128_t *)local_498 = *(uint128_t *)v2;
    *(uint64_u *)&local_498[24] = a1->f0x20_64;
    *(uint64_u *)&local_498[32] = a1->f0x38_64;
    if ((void *)local_410 != &a1->f0x144_16) {
        v3 = a1->f0x144_16;
        if (v3 <= 8963) {
            v4 = ((uint64_t)v3 << 1) + (uint64_t)g_149e4a210;
            v5 = atomic_add16(v4, 1);
        }
        *(uint16_u *)local_410 = a1->f0x144_16;
    }
    *(uint32_u *)&local_410[4] = a1->f0x148_32;
    *(uint32_u *)&local_498[132] = a1->f0x140_32;
    *(uint8_t *)&local_498[40] = a1->f0x41_8;
    *(uint128_t *)&local_410[8] = *(uint128_t *)((void *)a1 + 304);
    v6 = a1->f0x1bd_8;
    *(uint8_t *)&local_410[36] = (v6 >> 3) & 1;
    *(uint8_t *)&local_410[37] = (v6 >> 4) & 1;
    *(uint64_u *)&local_410[24] = a1->f0x158_64;
    *(uint32_u *)&local_410[32] = a1->f0x160_32;
    *(uint8_t *)&local_410[116] = a1->f0x1bc_8;
    v7 = *(v256_u *)((void *)a1 + 384);
    *(v256_u *)&local_410[84] = *(v256_u *)((void *)a1 + 400);
    *(v256_u *)&local_410[68] = v7;
    *(uint8_t *)&local_410[60] = a1->f0x17c_8;
    *(uint32_u *)&local_410[64] = a1->f0x178_32;
    *(uint128_t *)&local_410[40] = *(uint128_u *)((void *)a1 + 356);
    *(uint32_u *)&local_410[56] = a1->f0x174_32;
    v8 = a1->f0x1be_8;
    *(uint8_t *)&local_410[256] = ((v8 << 1) & 0x18) | ((a1->f0x1bf_8 << 6) | ((v8 >> 6) & 2));
    *(uint8_t *)&local_410[257] = (v6 >> 2) & 1;
    v9 = (struct s_1439d73b0_32 *)a1->f0x0_64;
    if (v9 != NULL) {
        *(ptr_u *)&local_528[136] = v2;
        *(ptr_u *)&local_528[128] = (void *)a1 + 56;
        v10 = (void *)a1 + 324;
        do {
            v11 = v9->f0x18_8;
            if (v11 != 6) {
                if (v9->f0x7c_32 == 0) {
                    *(uint8_t *)&local_498[16] = 1;
                    v12 = *(uint128_t *)((void *)a1 + 288);
                    *(v256_u *)&local_498[48] = *(v256_u *)&a1->f0x60_32;
                    v13 = *(v256_u *)&a1->f0x80_32;
                    *(v256_u *)&local_498[80] = v13;
                    *(uint128_t *)&local_498[112] = v12;
                    *(uint64_u *)&local_410[120] = 32;
                    *(uint8_t *)&local_410[256] = (*(uint8_t *)&local_410[256] & 0xfb) | ((a1->f0x1be_8 >> 3) & 4);
                    *(uint8_t *)&local_410[257] = *(uint8_t *)&local_410[257] & 0xf9;
                    *(uint32_u *)&local_498[128] = v9->f0x60_32;
                    sub_140fd82c0(local_498, 0, v1);
                    v14 = a1->f0x1bf_8;
                    if ((v14 & 0x20) != 0) {
                        *(uint8_t *)&local_498[40] = 0;
                        *(uint8_t *)&local_410[256] = *(uint8_t *)&local_410[256] & 0xfb;
                        v15 = NULL;
                    } else {
                        if ((v14 & 0x10) == 0) {
                            v9 = (struct s_1439d73b0_32 *)v9->f0x0_64;
                            continue;
                        }
                        *(uint8_t *)&local_498[40] = 1;
                        *(uint8_t *)&local_410[256] = *(uint8_t *)&local_410[256] | 4;
                        v15 = NULL;
                    }
                    sub_140fd82c0(local_498, v15, v1);
                    v9 = (struct s_1439d73b0_32 *)v9->f0x0_64;
                } else {
                    v16 = v9->f0x8_32;
                    v17 = (uint64_t)v16 & 0x1ffff;
                    if (v17 != 0x1ffff) {
                        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
                        if (v18 != NULL) {
                            v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                            v20 = (v19 >> 17) & 0x3ff;
                            if (v20 == v16 >> 22) {
                                v21 = v18->f0x30_32;
                                v22 = v19 & v21;
                                if (v22 == v21) {
                                    v23 = (void *)v18->f0x0_64;
                                    if (v23 != NULL) {
                                        v24 = v23 + (uint32_t)v17 * v18->f0x8_32;
                                        v25 = (struct s_1439d73b0_34 *)VCALL(v24, 21)(v24, v23, v22, v20);
                                        if (v25 != NULL) {
                                            if ((int32_t)v9->f0x64_32 < (int32_t)v25->f0x1d4_32) {
                                                *(uint8_t *)&local_498[16] = 0;
                                                *(ptr_u *)&local_528[120] = v10;
                                                v26 = v9->f0x80_32;
                                                v27 = *(uint8_t *)&local_410[256];
                                                *(uint32_u *)&local_528[112] = v26;
                                                v28 = (uint8_t)v26 & 1;
                                                *(uint8_t *)&local_410[256] = (v27 & 0xfe) | v28;
                                                v29 = v9->f0x8_32;
                                                v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3));
                                                v31 = v29 & 0x1ffff;
                                                v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2));
                                                v33 = v30->f0x30_32;
                                                v34 = v9->f0x70_32;
                                                v35 = v9->f0x78_8;
                                                v36 = v9->f0x74_32;
                                                v37 = (((v29 >> 22) ^ ((v32 >> 17) & 0x3ff)) | ((v32 & v33) ^ v33)) != 0 ? 0 : v31 * v30->f0x8_32 + v30->f0x0_64;
                                                v38 = (void *)(v37 + 80);
                                                v39 = *(uint128_t *)v38;
                                                v40 = v_shuffle32x4(v39, v_shuffle32x4(v39, *(uint128_u *)(v37 + 96), 3, 0, 7, 4), 3, 3, 6, 4);
                                                v41 = *(v256_u *)(v37 + 64);
                                                *(v256_u *)&local_308[16] = *(v256_u *)v38;
                                                v42 = v_fadd32x4(v40, u128(0x3f8000003f800000, 0x3f8000003f800000));
                                                *(v256_u *)local_308 = v41;
                                                v43 = *(uint128_t *)(v37 + 112);
                                                v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                *(uint128_t *)&local_308[48] = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v43);
                                                *(uint128_t *)local_308 = v_fmul32x4(v42, *(uint128_u *)local_308);
                                                *(uint128_t *)&local_308[16] = v_fmul32x4(v42, *(uint128_u *)&local_308[16]);
                                                *(uint128_t *)&local_308[32] = v_fmul32x4(v42, *(uint128_u *)&local_308[32]);
                                                v45 = sub_1439d8730(v9->f0x8_32, 0, v9->f0x64_32, local_308, (uint8_t)(v11 > 7 ? 1 : (uint32_t)((uint64_t)0x701050403020101 >> ((v11 << 3) & 0x3f))), v28, v36, v34, v35, (uint8_t)((v26 & 4) >> 2), 1, (uint8_t)((v26 & 8) >> 3));
                                                if (__builtin_expect(!!(v45 == 0), 1)) {
                                                    v46 = v9->f0x7c_32;
                                                    v10 = *(ptr_u *)&local_528[120];
                                                    if (v46 == 0) {
                                                        v9 = (struct s_1439d73b0_32 *)v9->f0x0_64;
                                                        continue;
                                                    }
                                                    v47 = 0;
                                                    v48 = v46;
                                                    do {
                                                        v49 = *(uint32_u *)((void *)v9 + ((int64_t)(int32_t)v47 << 2) + 180);
                                                        if (v49 != -1) {
                                                            sub_140053b00(v49);
                                                            v48 = v9->f0x7c_32;
                                                        }
                                                        v50 = v47 + 1;
                                                        v47 = v50;
                                                    } while (v47 < v48);
                                                    v9 = (struct s_1439d73b0_32 *)v9->f0x0_64;
                                                    continue;
                                                }
                                                v10 = *(ptr_u *)&local_528[120];
                                                *(uint64_u *)&local_528[104] = v45;
                                                if (__builtin_expect(!!(v11 == 3), 1)) {
                                                    v51 = v9->f0x8_32;
                                                    v52 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3));
                                                    v53 = v51 & 0x1ffff;
                                                    v54 = v52->f0x30_32;
                                                    v55 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2));
                                                    v56 = *(ptr_u *)(((((v51 >> 22) ^ ((v55 >> 17) & 0x3ff)) | ((v55 & v54) ^ v54)) != 0 ? 0 : v53 * v52->f0x8_32 + v52->f0x0_64) + 40);
                                                    if (v56 != NULL) {
                                                        v57 = *(uint8_t *)(*(uint64_u *)&local_528[104] + 164);
                                                        v58 = (struct s_1401348f0_0 *)sub_140134920(v56, v9->f0x74_32, 0);
                                                        if (v58 != NULL) {
                                                            v59 = (void *)sub_1401348f0(v58, v9->f0x70_32);
                                                            if (v59 != NULL) {
                                                                v60 = (struct s_1439d73b0_39 *)VCALL(v59, 9)(v59, (uint32_t)(v57 >> 1));
                                                                *(v256_u *)local_308 = v256(0, 0, 0, 0);
                                                                *(v256_u *)&local_308[32] = v256(0, 0, 0, 0);
                                                                *(uint32_u *)local_308 = 0x3f800000;
                                                                *(uint32_u *)&local_308[20] = 0x3f800000;
                                                                *(uint32_u *)&local_308[40] = 0x3f800000;
                                                                if (v60 == NULL) goto L_b61;
                                                                v61 = v9->f0x8_32;
                                                                v62 = (void *)v60->f0x48_64;
                                                                v63 = v61 & 0x1ffff;
                                                                v64 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v61 >> 17) & 0x1f) << 3));
                                                                v65 = v64->f0x30_32;
                                                                v66 = *(uint32_u *)(v64->f0x28_64 + ((uint64_t)v63 << 2));
                                                                v67 = (v66 & v65) ^ v65;
                                                                v68 = (((v61 >> 22) ^ ((v66 >> 17) & 0x3ff)) | v67) != 0 ? 0 : v63 * v64->f0x8_32 + v64->f0x0_64;
                                                                v69 = *(v256_u *)(v68 + 64);
                                                                *(v256_u *)&local_1a8[32] = *(v256_u *)(v68 + 96);
                                                                *(v256_u *)local_1a8 = v69;
                                                                *(v256_u *)local_1f8 = *(v256_u *)v62;
                                                                *(uint64_u *)&local_1f8[32] = 0x3f8000003f800000;
                                                                *(uint64_u *)&local_1f8[40] = 0x3f8000003f800000;
                                                                ((void (*)(FD_ANYARGS))sub_140134970)(local_308, local_1f8, local_1a8, (uint8_t)v67);
                                                                v70 = *(uint128_t *)&local_308[16];
                                                                v71 = *(uint128_t *)local_308;
                                                                v72 = *(uint128_t *)&local_308[32];
                                                                v73 = *(uint32_u *)&local_308[48];
                                                                v74 = *(uint32_u *)&local_308[52];
                                                                v75 = *(uint32_u *)&local_308[56];
                                                                v76 = v_shuffle32x4(v71, v72, 0, 4, 1, 5);
                                                                v77 = v_shuffle32x4(v70, 0, 0, 4, 1, 5);
                                                                v78 = v_shuffle32x4(v76, v77, 0, 4, 1, 5);
                                                                v79 = v_shuffle32x4(v76, v77, 2, 6, 3, 7);
                                                                v80 = v_shuffle32x4(v_shuffle32x4(v71, v72, 2, 6, 3, 7), v_shuffle32x4(v70, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                                                *(uint128_t *)local_308 = v78;
                                                                *(uint128_t *)&local_308[16] = v79;
                                                                *(uint128_t *)&local_308[32] = v80;
                                                                v81 = v_fmuladd32x4(v_fneg32x4(v80), v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v79, v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_fmul32x4(v78, v_shuffle32x4(v73, v73, 0, 0, 0, 0)))));
                                                                *(uint128_t *)&local_308[48] = v81;
                                                                v82 = v9->f0x8_32;
                                                                v83 = v82 & 0x1ffff;
                                                                v84 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v82 >> 17) & 0x1f) << 3));
                                                                v85 = v84->f0x30_32;
                                                                v86 = *(uint32_u *)(v84->f0x28_64 + ((uint64_t)v83 << 2));
                                                                v87 = (v86 >> 17) & 0x3ff;
                                                                v88 = (v86 & v85) ^ v85;
                                                                v89 = (void *)((((v82 >> 22) ^ v87) | v88) != 0 ? 0 : v83 * v84->f0x8_32 + v84->f0x0_64);
                                                                v90 = (struct s_1439d73b0_42 *)VCALL(v89, 21)(v89, v84, v88, v87);
                                                                v91 = *(uint32_u *)(*(uint64_u *)&local_528[104] + 16);
                                                                v92 = v90->f0x1d0_32;
                                                                v93 = v91 - v92;
                                                                if (v91 >= v92) {
                                                                    v94 = (void *)v90 + 416;
                                                                    v95 = v93;
                                                                } else {
                                                                    v94 = (void *)(v90->f0x18_64 + 48);
                                                                    v95 = v91;
                                                                }
                                                                v96 = *(uint64_u *)v94 + ((int64_t)v95 << 6);
                                                                v97 = *(uint128_t *)(v96 + 16);
                                                                v98 = *(uint128_t *)v96;
                                                                v99 = *(uint128_t *)(v96 + 32);
                                                                v100 = v_shuffle32x4(v98, v99, 0, 4, 1, 5);
                                                                v101 = v_shuffle32x4(v97, 0, 0, 4, 1, 5);
                                                                v102 = *(uint32_u *)(v96 + 56);
                                                                v103 = v_shuffle32x4(v_shuffle32x4(v98, v99, 2, 6, 3, 7), v_shuffle32x4(v97, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                                                v104 = *(uint32_u *)(v96 + 48);
                                                                v105 = *(uint32_u *)(v96 + 52);
                                                                v106 = v_shuffle32x4(v100, v101, 0, 4, 1, 5);
                                                                v107 = v_shuffle32x4(v100, v101, 2, 6, 3, 7);
                                                                v108 = (uint32_t)v71;
                                                                v109 = (uint32_t)v70;
                                                                v110 = (uint32_t)v72;
                                                                v111 = v_fmuladd32x4(v103, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmuladd32x4(v107, v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v106)));
                                                                v112 = v_fmuladd32x4(v103, v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_fmuladd32x4(v107, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), v106)));
                                                                v113 = v_fmuladd32x4(v103, v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_fmuladd32x4(v107, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 2, 6, 6), v106)));
                                                                v114 = (uint32_t)v81;
                                                                v115 = a1->f0x94_32;
                                                                v116 = a1->f0x60_32;
                                                                v117 = a1->f0x68_32;
                                                                v118 = a1->f0x64_32;
                                                                v119 = a1->f0x88_32;
                                                                v120 = a1->f0x98_32;
                                                                v121 = a1->f0x78_32;
                                                                v122 = a1->f0x70_32;
                                                                v123 = a1->f0x74_32;
                                                                v124 = a1->f0x80_32;
                                                                v125 = a1->f0x84_32;
                                                                v126 = a1->f0x90_32;
                                                                v127 = *(uint128_t *)((void *)a1 + 288);
                                                                *(uint128_t *)&local_498[48] = v_fmuladd32x4(v113, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v112), v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v111), v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v103), v_shuffle32x4(v81, v81, 2, 2, 6, 6), v_fmuladd32x4(v_fneg32x4(v107), v_shuffle32x4(v81, v81, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v106), v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v103, v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_fmuladd32x4(v107, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmul32x4(v106, v_shuffle32x4(v104, v104, 0, 0, 0, 0)))))))))));
                                                                *(uint128_t *)&local_498[64] = v_fmuladd32x4(v113, v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmuladd32x4(v112, v_shuffle32x4(v123, v123, 0, 0, 0, 0), v_fmul32x4(v111, v_shuffle32x4(v122, v122, 0, 0, 0, 0))));
                                                                *(uint128_t *)&local_498[80] = v_fmuladd32x4(v113, v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_fmuladd32x4(v112, v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), v111)));
                                                                *(uint128_t *)&local_498[96] = v_fmuladd32x4(v113, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmuladd32x4(v112, v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v111)));
                                                                *(uint128_t *)&local_498[112] = v127;
                                                                goto L_b76;
                                                            }
                                                        }
                                                    }
                                                    *(v256_u *)local_308 = v256(0, 0, 0, 0);
                                                    *(v256_u *)&local_308[32] = v256(0, 0, 0, 0);
                                                    *(uint32_u *)local_308 = 0x3f800000;
                                                    *(uint32_u *)&local_308[20] = 0x3f800000;
                                                    *(uint32_u *)&local_308[40] = 0x3f800000;
                                                L_b61:
                                                    v128 = v9->f0x7c_32;
                                                    if (v128 != 0) {
                                                        v129 = 0;
                                                        v130 = v128;
                                                        do {
                                                            v131 = *(uint32_u *)((void *)v9 + ((int64_t)(int32_t)v129 << 2) + 180);
                                                            if (v131 != -1) {
                                                                sub_140053b00(v131);
                                                                v130 = v9->f0x7c_32;
                                                            }
                                                            v132 = v129 + 1;
                                                            v129 = v132;
                                                        } while (v129 < v130);
                                                    }
                                                    v133 = *(uint64_u *)&local_528[104] + 160;
                                                    *(uint32_u *)v133 = *(uint32_u *)v133 - 1;
                                                    v9 = (struct s_1439d73b0_32 *)v9->f0x0_64;
                                                    continue;
                                                }
                                                if (v11 != 5) {
                                                    v134 = *(uint128_t *)((void *)v9 + 32);
                                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v134)) & 7) != 0) {
                                                        v135 = *(v256_u *)((void *)v9 + 48);
                                                        v136 = *(uint128_t *)((void *)a1 + 288);
                                                        *(uint128_t *)&local_498[48] = *(uint128_t *)((void *)v9 + 80);
                                                        *(uint128_t *)&local_498[64] = v134;
                                                        *(v256_u *)&local_498[80] = v135;
                                                        *(uint128_t *)&local_498[112] = v136;
                                                    } else if ((*(uint8_t *)&local_528[112] & 8) == 0) {
                                                        v137 = *(uint128_t *)((void *)a1 + 288);
                                                        v138 = *(v256_u *)((void *)a1 + 256);
                                                        *(v256_u *)&local_498[48] = *(v256_u *)((void *)a1 + 224);
                                                        *(v256_u *)&local_498[80] = v138;
                                                        *(uint128_t *)&local_498[112] = v137;
                                                    } else {
                                                        v139 = v9->f0x68_32;
                                                        if (v139 == -1) {
                                                            v140 = *(uint128_t *)((void *)a1 + 224);
                                                        } else {
                                                            v141 = v9->f0x8_32;
                                                            v142 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v141 >> 17) & 0x1f) << 3));
                                                            v143 = v141 & 0x1ffff;
                                                            v144 = v142->f0x30_32;
                                                            v145 = *(uint32_u *)(v142->f0x28_64 + ((uint64_t)v143 << 2));
                                                            v146 = (v145 & v144) ^ v144;
                                                            v147 = (void *)((((v141 >> 22) ^ ((v145 >> 17) & 0x3ff)) | v146) != 0 ? 0 : v143 * v142->f0x8_32 + v142->f0x0_64);
                                                            VCALL(v147, 27)(v147, v139, local_308, v146);
                                                            v148 = *(uint128_t *)&local_308[16];
                                                            v149 = *(uint128_t *)local_308;
                                                            v150 = *(uint128_t *)&local_308[32];
                                                            v151 = v_fsub32x4(*(uint128_t *)((void *)a1 + 224), *(uint128_u *)&local_308[48]);
                                                            v152 = v_shuffle32x4(v149, v150, 0, 4, 1, 5);
                                                            v153 = v_shuffle32x4(v148, 0, 0, 4, 1, 5);
                                                            v154 = (uint32_t)v151;
                                                            v140 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v149, v150, 2, 6, 3, 7), v_shuffle32x4(v148, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v151, v151, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v152, v153, 2, 6, 3, 7), v_shuffle32x4(v151, v151, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v152, v153, 0, 4, 1, 5), v_shuffle32x4(v154, v154, 0, 0, 0, 0))));
                                                        }
                                                        v155 = *(v256_u *)((void *)a1 + 240);
                                                        v156 = *(v256_u *)((void *)a1 + 272);
                                                        *(uint128_t *)&local_498[48] = v140;
                                                        *(v256_u *)&local_498[64] = v155;
                                                        *(v256_u *)&local_498[96] = v156;
                                                    }
                                                } else {
                                                    v157 = *(uint128_t *)((void *)a1 + 160);
                                                    v158 = v9->f0x8_32;
                                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v157, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) != 0) {
                                                        v159 = v158 & 0x1ffff;
                                                        v160 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v158 >> 17) & 0x1f) << 3));
                                                        v161 = v160->f0x30_32;
                                                        v162 = *(uint32_u *)(v160->f0x28_64 + ((uint64_t)v159 << 2));
                                                        v163 = (v162 >> 17) & 0x3ff;
                                                        v164 = v158 >> 22;
                                                        v165 = v162 & v161;
                                                        v166 = v161;
                                                        v167 = v159 * v160->f0x8_32;
                                                        v168 = (void *)v160->f0x0_64;
                                                        v169 = *(uint128_t *)((void *)a1 + 176);
                                                        v170 = *(uint128_t *)((void *)a1 + 208);
                                                        v171 = *(uint128_t *)((void *)a1 + 192);
                                                    } else {
                                                        v172 = a1->f0x70_32;
                                                        v173 = a1->f0x80_32;
                                                        v174 = a1->f0x90_32;
                                                        v175 = v158 & 0x1ffff;
                                                        v176 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v158 >> 17) & 0x1f) << 3));
                                                        v177 = v158 >> 22;
                                                        v178 = v176->f0x30_32;
                                                        v168 = (void *)v176->f0x0_64;
                                                        v179 = *(uint32_u *)(v176->f0x28_64 + ((uint64_t)v175 << 2));
                                                        v167 = v175 * v176->f0x8_32;
                                                        v180 = (v179 >> 17) & 0x3ff;
                                                        v181 = v179 & v178;
                                                        v182 = v178 ^ v181;
                                                        v183 = ((v180 ^ v177) | v182) != 0 ? 0 : (uint64_t)v168 + v167;
                                                        v184 = *(uint128_t *)(v183 + 64);
                                                        v185 = *(uint128_t *)(v183 + 112);
                                                        v186 = *(uint128_t *)(v183 + 80);
                                                        v187 = *(uint128_t *)(v183 + 96);
                                                        v188 = v_shuffle32x4(v186, 0, 0, 4, 1, 5);
                                                        v189 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v185, v185, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                        v190 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v189, v189, 1, 3)), 0x4200000042000000, v_fneg32x4(v185)), *(uint128_u *)&a1->f0x60_32);
                                                        v191 = v_shuffle32x4(v184, v187, 0, 4, 1, 5);
                                                        v192 = v_shuffle32x4(v_shuffle32x4(v184, v187, 2, 6, 3, 7), v_shuffle32x4(v186, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                                        v193 = v_shuffle32x4(v191, v188, 0, 4, 1, 5);
                                                        v194 = v_shuffle32x4(v191, v188, 2, 6, 3, 7);
                                                        v195 = (uint32_t)v190;
                                                        v196 = a1->f0x74_32;
                                                        v197 = a1->f0x78_32;
                                                        v198 = a1->f0x84_32;
                                                        v199 = a1->f0x88_32;
                                                        v200 = a1->f0x94_32;
                                                        v201 = a1->f0x98_32;
                                                        v163 = v180;
                                                        v164 = v177;
                                                        v165 = v181;
                                                        v166 = v178;
                                                        v157 = v_fmuladd32x4(v192, v_shuffle32x4(v190, v190, 2, 2, 6, 6), v_fmuladd32x4(v194, v_shuffle32x4(v190, v190, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v195, v195, 0, 0, 0, 0), v193)));
                                                        v169 = v_fmuladd32x4(v192, v_shuffle32x4(v197, v197, 0, 0, 0, 0), v_fmuladd32x4(v194, v_shuffle32x4(v196, v196, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v172, v172, 0, 0, 0, 0), v193)));
                                                        v170 = v_fmuladd32x4(v192, v_shuffle32x4(v201, v201, 0, 0, 0, 0), v_fmuladd32x4(v194, v_shuffle32x4(v200, v200, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v193)));
                                                        v171 = v_fmuladd32x4(v192, v_shuffle32x4(v199, v199, 0, 0, 0, 0), v_fmuladd32x4(v194, v_shuffle32x4(v198, v198, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v173, v173, 0, 0, 0, 0), v193)));
                                                    }
                                                    v202 = v163 ^ v164;
                                                    v203 = (void *)(((v165 ^ v166) | v202) != 0 ? 0 : v167 + (uint64_t)v168);
                                                    VCALL(v203, 27)(v203, v9->f0x64_32, local_308, v202);
                                                    v204 = v_fsub32x4(v157, *(uint128_u *)&local_308[48]);
                                                    v205 = *(uint128_t *)&local_308[16];
                                                    v206 = *(uint128_t *)local_308;
                                                    v207 = *(uint128_t *)&local_308[32];
                                                    v208 = v_shuffle32x4(v206, v207, 0, 4, 1, 5);
                                                    v209 = v_shuffle32x4(v205, 0, 0, 4, 1, 5);
                                                    v210 = v_shuffle32x4(v_shuffle32x4(v206, v207, 2, 6, 3, 7), v_shuffle32x4(v205, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                                                    v211 = v_shuffle32x4(v208, v209, 0, 4, 1, 5);
                                                    v212 = v_shuffle32x4(v208, v209, 2, 6, 3, 7);
                                                    v213 = (uint32_t)v204;
                                                    v214 = (uint32_t)v169;
                                                    v215 = (uint32_t)v171;
                                                    v216 = (uint32_t)v170;
                                                    v217 = *(uint128_t *)((void *)a1 + 288);
                                                    *(uint128_t *)&local_498[48] = v_fmuladd32x4(v210, v_shuffle32x4(v204, v204, 2, 2, 6, 6), v_fmuladd32x4(v212, v_shuffle32x4(v204, v204, 1, 1, 5, 5), v_fmul32x4(v211, v_shuffle32x4(v213, v213, 0, 0, 0, 0))));
                                                    *(uint128_t *)&local_498[64] = v_fmuladd32x4(v210, v_shuffle32x4(v169, v169, 2, 2, 6, 6), v_fmuladd32x4(v212, v_shuffle32x4(v169, v169, 1, 1, 5, 5), v_fmul32x4(v211, v_shuffle32x4(v214, v214, 0, 0, 0, 0))));
                                                    *(uint128_t *)&local_498[80] = v_fmuladd32x4(v210, v_shuffle32x4(v171, v171, 2, 2, 6, 6), v_fmuladd32x4(v212, v_shuffle32x4(v171, v171, 1, 1, 5, 5), v_fmul32x4(v211, v_shuffle32x4(v215, v215, 0, 0, 0, 0))));
                                                    *(uint128_t *)&local_498[96] = v_fmuladd32x4(v210, v_shuffle32x4(v170, v170, 2, 2, 6, 6), v_fmuladd32x4(v212, v_shuffle32x4(v170, v170, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v216, v216, 0, 0, 0, 0), v211)));
                                                    *(uint128_t *)&local_498[112] = v217;
                                                }
                                            L_b76:
                                                *(uint64_u *)&local_410[120] = 32;
                                                v218 = *(uint8_t *)&local_410[257] & 0xfb;
                                                v219 = v218;
                                                *(uint8_t *)&local_410[257] = v218;
                                                v220 = v9->f0x8_32;
                                                v221 = (uint64_t)v220 & 0x1ffff;
                                                if (v221 != 0x1ffff) {
                                                    v222 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v220 >> 17) & 0x1f) << 3));
                                                    if (v222 != NULL) {
                                                        v223 = *(uint32_u *)(v222->f0x28_64 + (v221 << 2));
                                                        if (((v223 >> 17) & 0x3ff) == v220 >> 22) {
                                                            v224 = v222->f0x30_32;
                                                            if ((v223 & v224) == v224) {
                                                                v225 = (void *)v222->f0x0_64;
                                                                if (v225 != NULL && v9->f0x18_8 != 3) {
                                                                    v226 = (struct s_1439d73b0_48 *)sub_144e258f0(v225 + (uint32_t)v221 * v222->f0x8_32);
                                                                    if (v226 != NULL) {
                                                                        v227 = (struct s_144e25940_0 *)v226->f0x170_64;
                                                                        v228 = v226->f0x1a0_64;
                                                                        *(ptr_u *)&local_528[112] = v227;
                                                                        v229 = (struct s_1439d73b0_49 *)sub_144e25940(v227, v228);
                                                                        v230 = (struct s_1439d73b0_50 *)v226->f0x1a8_64;
                                                                        if (v230 != NULL) {
                                                                            v231 = (struct s_144e9d260_0 *)v230->f0x18_64;
                                                                            if (((v229 == NULL) | (v231 == NULL)) == 0 && (int32_t)v229->f0x1d4_32 > (int32_t)v9->f0x64_32) {
                                                                                if ((uint8_t)sub_144e9d260(v231) != 0) {
                                                                                    if (sub_144e98ae0(*(uint64_u *)&local_528[112]) != 0) {
                                                                                        v232 = v218 | 4;
                                                                                        *(uint8_t *)&local_410[257] = v232;
                                                                                        v219 = v232;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                v233 = v9->f0x7c_32;
                                                if (v233 != 0) {
                                                    v234 = 0;
                                                    v235 = 0;
                                                    v236 = 0;
                                                    v237 = v233;
                                                    do {
                                                        v238 = *(uint16_u *)((void *)v9 + ((int64_t)(int32_t)v234 << 2) + 180);
                                                        if (v238 != 0xffff) {
                                                            v239 = v9->f0x6c_32;
                                                            v240 = v235 + 1;
                                                            *(uint32_u *)&local_410[124] = v240;
                                                            *(uint32_u *)(local_528 + ((uint64_t)v235 << 2) + 408) = (((uint32_t)v239 << 16) | v238) + v236;
                                                            v237 = v9->f0x7c_32;
                                                            v235 = v240;
                                                        }
                                                        v241 = v234 + 1;
                                                        v234 = v241;
                                                        v236 = v236 + 0x1000000;
                                                    } while (v234 < v237);
                                                    v219 = *(uint8_t *)&local_410[257];
                                                }
                                                v242 = *(ptr_u *)&local_528[104];
                                                *(uint8_t *)&local_410[257] = v219 | 2;
                                                sub_140fd82c0(local_498, v242, v1);
                                                v9 = (struct s_1439d73b0_32 *)v9->f0x0_64;
                                                continue;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v243 = v9->f0x7c_32;
                    if (v243 == 0) {
                        v9 = (struct s_1439d73b0_32 *)v9->f0x0_64;
                    } else {
                        v244 = 0;
                        v245 = v243;
                        do {
                            v246 = *(uint32_u *)((void *)v9 + ((int64_t)(int32_t)v244 << 2) + 180);
                            if (v246 != -1) {
                                sub_140053b00(v246);
                                v245 = v9->f0x7c_32;
                            }
                            v247 = v244 + 1;
                            v244 = v247;
                        } while (v244 < v245);
                        v9 = (struct s_1439d73b0_32 *)v9->f0x0_64;
                    }
                }
            } else {
                v248 = *(uint32_u *)&g_14a2235d4;
                if (__builtin_expect(!!(v248 == *(uint32_u *)&g_14a2235d0), 0)) {
                    v9 = (struct s_1439d73b0_32 *)v9->f0x0_64;
                } else {
                    v249 = *(ptr_u *)&local_528[128];
                    *(v256_u *)&local_1f8[48] = *(v256_u *)*(uint64_u *)&local_528[136];
                    memcpy(local_308, v249, 268);
                    v250 = *(uint16_u *)v10;
                    v251 = v250 > 8963;
                    if (!v251) {
                        v252 = ((uint64_t)v250 << 1) + (uint64_t)g_149e4a210;
                        v253 = atomic_add16(v252, 1);
                    }
                    v254 = *(v256_u *)&a1->f0x148_32;
                    v255 = *(v256_u *)((void *)a1 + 392);
                    v256 = *(v256_u *)((void *)a1 + 416);
                    v257 = (uint64_t)v248 * 432;
                    *(v256_u *)&local_1a8[104] = *(v256_u *)((void *)a1 + 360);
                    v258 = *(v256_u *)&local_1f8[48];
                    *(v256_u *)&local_1a8[160] = v256;
                    *(v256_u *)&local_1a8[136] = v255;
                    *(v256_u *)&local_1a8[72] = v254;
                    v259 = v9->f0x10_64;
                    *(uint32_u *)&g_14a2235d4 = v248 + 1;
                    *(v256_u *)(g_14a2235e0 + v257) = v258;
                    *(uint64_u *)(g_14a223600 + v257) = v259;
                    memcpy((void *)&g_14a223608 + v257, local_308, 268);
                    *(uint16_u *)(g_14a223714 + v257) = v250;
                    if (!v251) {
                        v260 = ((uint64_t)v250 << 1) + (uint64_t)g_149e4a210;
                        v261 = atomic_add16(v260, 1);
                    }
                    v262 = *(v256_u *)&local_1a8[72];
                    v263 = *(v256_u *)&local_1a8[104];
                    v264 = *(v256_u *)&local_1a8[136];
                    *(v256_u *)(g_14a223770 + v257) = *(v256_u *)&local_1a8[160];
                    *(v256_u *)(g_14a223758 + v257) = v264;
                    *(v256_u *)(g_14a223738 + v257) = v263;
                    *(v256_u *)(g_14a223718 + v257) = v262;
                    sub_140fd8430(v1);
                    v265 = (struct s_1400b2470_0 *)sub_144fab510();
                    if (v251) {
                        v9 = (struct s_1439d73b0_32 *)v9->f0x0_64;
                    } else {
                        v266 = ((uint64_t)v250 << 1) + (uint64_t)g_149e4a210;
                        v267 = atomic_add16(v266, 0xffff);
                        if (v267 != 1) {
                            v9 = (struct s_1439d73b0_32 *)v9->f0x0_64;
                        } else {
                            sub_1400b2470(v265, v250);
                            v9 = (struct s_1439d73b0_32 *)v9->f0x0_64;
                        }
                    }
                }
            }
        } while (v9 != NULL);
    }
    sub_140975c70(v1);
    *(uint64_u *)&local_410[120] = 32;
    v268 = (struct s_1400b2470_0 *)sub_144fab510();
    v269 = *(uint16_u *)local_410;
    if (v269 <= 8963) {
        v270 = ((uint64_t)v269 << 1) + (uint64_t)g_149e4a210;
        v271 = atomic_add16(v270, 0xffff);
        if (v271 == 1) {
            sub_1400b2470(v268, v269);
        }
    }
    return;
}

void *sub_1439d8730(uint32_t a1, void *a2, uint32_t a3, void *a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12)
{
    int8_t v1, v3, v5, v6, v7, v8, v14, v17, v18;
    uint32_t v2, v4, v9, v12, v13, v15, v19, v20;
    struct s_1439d8730_33 *v10;
    struct s_1439d8730_32 *v11;
    uint64_t v16;
    v256_t v21;
    uint8_t local_42;
    uint8_t local_41;

    v1 = a6;
    v2 = a8;
    v3 = a5;
    v4 = a7;
    v5 = a9;
    v6 = a10;
    v7 = a11;
    v8 = a12;
    sub_140004b40(&g_14a3b95f0);
    v9 = a1 & 0x1ffff;
    if (v9 == 0x1ffff) {
        v10 = NULL;
        sub_144d9dab0(&g_14a3b95f0);
        return (void *)v10;
    }
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v11 == NULL) {
        v10 = NULL;
        sub_144d9dab0(&g_14a3b95f0);
        return (void *)v10;
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v9 << 2));
    if (((v12 >> 17) & 0x3ff) != a1 >> 22) {
        v10 = NULL;
        sub_144d9dab0(&g_14a3b95f0);
        return (void *)v10;
    }
    v13 = v11->f0x30_32;
    if ((v12 & v13) != v13 || v11->f0x0_64 == 0) {
        v10 = NULL;
        sub_144d9dab0(&g_14a3b95f0);
        return (void *)v10;
    }
    v14 = v5;
    v15 = *(uint32_u *)&g_14a3be43c;
    if (v15 != 0) {
        v16 = 0;
        do {
            v10 = *(ptr_u *)(g_14a3be440 + (v16 << 3));
            if (v10->f0x0_8 != v3 || v10->f0x4_32 != a1 || v10->f0x8_64 != (uint64_t)a2 || v10->f0x10_32 != a3 || v10->f0xa8_32 != v4 || v10->f0xac_32 != v2 || v10->f0xa4_8 != v14) goto continue_b19;
            v17 = v10->f0xb0_8;
            local_42 = v17;
            v14 = v5;
            if (((v17 ^ v1) & 1) != 0 || (uint8_t)((v17 & 8) == 0) == v6 || (uint8_t)((v17 & 0x10) == 0) == v7) goto continue_b19;
            v18 = (v17 & 0x20) == 0;
            local_41 = v18;
            if ((v17 & 2) != 0) goto continue_b19;
            local_41 = v18 ^ v8;
            if (v18 != v8) {
                v10->f0xa0_32 = v10->f0xa0_32 + 1;
                sub_144d9dab0(&g_14a3b95f0);
                return (void *)v10;
            }
        continue_b19:
            v16 = v16 + 1;
        } while (v15 != v16);
    }
    v19 = *(uint32_u *)&g_14a3b9614;
    if (v19 != 0) {
        v20 = v19 - 1;
        v10 = *(ptr_u *)(g_14a3b9618 + ((uint64_t)v20 << 3));
        *(uint32_u *)&g_14a3be43c = v15 + 1;
        *(ptr_u *)(g_14a3be440 + ((uint64_t)v15 << 3)) = v10;
        *(uint32_u *)&g_14a3b9614 = v20;
        v10->f0x4_32 = a1;
        v10->f0x8_64 = (uint64_t)a2;
        v21 = *(v256_u *)(a4 + 32);
        *(v256_u *)((void *)v10 + 32) = *(v256_u *)a4;
        *(v256_u *)((void *)v10 + 64) = v21;
        v10->f0x10_32 = a3;
        v10->f0x0_8 = v3;
        v10->f0xa8_32 = v4;
        v10->f0xa4_8 = v14;
        v10->f0xac_32 = v2;
        v10->f0xb0_8 = ((v6 << 3) + v1) | (v7 << 4) | (v8 << 5) | (v10->f0xb0_8 & 0xc6);
        v10->f0xa0_32 = v10->f0xa0_32 + 1;
        sub_144d9dab0(&g_14a3b95f0);
        return (void *)v10;
    }
    v10 = NULL;
    sub_144d9dab0(&g_14a3b95f0);
    return (void *)v10;
}

void sub_1439d89c0(void)
{
    uint32_t v1, v15, v29, v30;
    void *v2, *v6, *v28;
    uint64_t v3, v4, v5, v8, v13, v19, v31, v32, v34, v36, v40;
    uint16_t v7, v9, v11, v12, v14, v35, v37, v39, v41;
    struct s_1400b2470_0 *v10;
    v256_t v16, v17, v23, v25;
    uint8_t v18, v20, v21, v22, v24;
    uint128_t v26, v27;
    struct s_1400b2470_0 *v33;
    struct s_1400b2470_0 *v38;
    uint8_t local_1c8[136];
    uint8_t local_140[258];

    *(uint64_u *)&local_1c8[128] = 0xfffffffffffcffff;
    *(uint16_u *)local_140 = 0xffff;
    *(uint32_u *)&local_140[20] = 0;
    v1 = *(uint32_u *)&g_14a21ffc4;
    *(uint128_u *)&local_140[4] = 0;
    *(uint64_u *)&local_140[24] = 0xbf800000;
    *(uint32_u *)&local_140[32] = 0x41700000;
    *(uint16_u *)&local_140[36] = 0;
    *(uint64_u *)&local_140[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_140[48] = 0xbf80000000000000;
    *(uint32_u *)&local_140[56] = 0x3f800000;
    *(uint8_t *)&local_140[60] = 255;
    *(uint128_u *)&local_140[64] = 0;
    *(uint64_u *)&local_140[80] = 0;
    *(uint64_u *)&local_140[88] = 0x3f8000003e4ccccd;
    *(uint64_u *)&local_140[96] = 0x3f80000040a00000;
    *(uint64_u *)&local_140[104] = 0x3f8000003f19999a;
    *(uint16_u *)&local_140[112] = 0;
    *(uint8_t *)&local_140[116] = 255;
    *(uint64_u *)&local_140[120] = 32;
    *(uint16_u *)&local_140[256] = 0;
    if (v1 != 0) {
        v2 = (void *)&g_14a22017f;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(v2 - 391);
            v5 = *(uint64_u *)(v2 - 415);
            v6 = v2 - 123;
            *(uint128_t *)local_1c8 = *(uint128_t *)(v2 - 431);
            *(uint8_t *)&local_1c8[16] = 1;
            *(uint64_u *)&local_1c8[32] = v4;
            *(uint64_u *)&local_1c8[24] = v5;
            if ((void *)v6 == local_140) goto continue_b9;
            v7 = *(uint16_u *)v6;
            if (v7 <= 8963) {
                v8 = ((uint64_t)v7 << 1) + (uint64_t)g_149e4a210;
                v9 = atomic_add16(v8, 1);
            }
            v10 = (struct s_1400b2470_0 *)sub_144fab510();
            v11 = *(uint16_u *)local_140;
            if (v11 > 8963) {
                v12 = v7;
            } else {
                v13 = ((uint64_t)v11 << 1) + (uint64_t)g_149e4a210;
                v14 = atomic_add16(v13, 0xffff);
                if (v14 != 1) {
                    v12 = v7;
                } else {
                    sub_1400b2470(v10, v11);
                    v12 = *(uint16_u *)v6;
                }
            }
            *(uint16_u *)local_140 = v12;
        continue_b9:
            v15 = *(uint32_u *)(v2 - 127);
            v16 = *(v256_u *)(v2 - 47);
            v17 = *(v256_u *)(v2 - 319);
            v18 = *(uint8_t *)v2 << 6;
            *(uint32_u *)&local_140[4] = *(uint32_u *)(v2 - 119);
            *(uint32_u *)&local_1c8[132] = v15;
            v19 = *(uint64_u *)(v2 - 103);
            *(uint8_t *)&local_1c8[40] = *(uint8_t *)(v2 - 382);
            v20 = *(uint8_t *)(v2 - 2);
            *(uint8_t *)&local_140[36] = (v20 >> 3) & 1;
            *(uint8_t *)&local_140[37] = (v20 >> 4) & 1;
            *(uint64_u *)&local_140[24] = v19;
            v21 = *(uint8_t *)(v2 - 3);
            v22 = *(uint8_t *)(v2 - 1);
            *(uint32_u *)&local_140[32] = *(uint32_u *)(v2 - 95);
            v23 = *(v256_u *)(v2 - 63);
            *(uint8_t *)&local_140[116] = v21;
            *(v256_u *)&local_140[84] = v16;
            v24 = *(uint8_t *)(v2 - 67);
            v25 = *(v256_u *)(v2 - 351);
            *(v256_u *)&local_140[68] = v23;
            v26 = *(uint128_u *)(v2 - 91);
            *(uint8_t *)&local_140[60] = v24;
            *(uint32_u *)&local_140[64] = *(uint32_u *)(v2 - 71);
            *(uint128_t *)&local_140[40] = v26;
            *(uint32_u *)&local_140[56] = *(uint32_u *)(v2 - 75);
            v27 = *(uint128_t *)(v2 - 159);
            v28 = v2 - 407;
            v29 = *(uint32_u *)v28;
            *(uint8_t *)&local_140[256] = v18 | (((v22 >> 3) & 4) | ((*(uint8_t *)&local_140[256] & 0x39) | ((v22 >> 6) & 2)));
            *(v256_u *)&local_1c8[48] = v25;
            *(v256_u *)&local_1c8[80] = v17;
            *(uint128_t *)&local_1c8[112] = v27;
            *(uint64_u *)&local_140[120] = 32;
            *(uint8_t *)&local_140[257] = *(uint8_t *)&local_140[257] & 0xfb;
            sub_140fd82c0(local_1c8, 0, v29);
            sub_140975c70(*(uint32_u *)v28);
            v30 = *(uint32_u *)&g_14a21ffc4;
            v3 = v3 + 1;
            v2 = v2 + 432;
        } while (v3 < v30);
        if (v30 != 0) {
            v31 = (uint64_t)v30 * 432;
            v32 = 0;
            do {
                v33 = (struct s_1400b2470_0 *)sub_144fab510();
                v34 = v32 + (uint64_t)g_14a220104;
                v35 = *(uint16_u *)v34;
                if (v35 >= 8964) goto continue_b13;
                v36 = ((uint64_t)v35 << 1) + (uint64_t)g_149e4a210;
                v37 = atomic_add16(v36, 0xffff);
                if (__builtin_expect(!!(v37 == 1), 0)) {
                    sub_1400b2470(v33, v35);
                }
            continue_b13:
                *(uint16_u *)v34 = 0xffff;
                v32 = v32 + 432;
            } while (v31 != v32);
        }
    }
    *(uint64_u *)&g_14a21ffc0 = 32;
    *(uint64_u *)&local_140[120] = 32;
    v38 = (struct s_1400b2470_0 *)sub_144fab510();
    v39 = *(uint16_u *)local_140;
    if (v39 <= 8963) {
        v40 = ((uint64_t)v39 << 1) + (uint64_t)g_149e4a210;
        v41 = atomic_add16(v40, 0xffff);
        if (v41 == 1) {
            sub_1400b2470(v38, v39);
        }
    }
    return;
}

void sub_1439d8d60(void)
{
    uint32_t v1, v5, v6, v11, v12, v17, v30, v44, v45;
    void *v2, *v4, *v13, *v14, *v21, *v43;
    uint64_t v3, v8, v9, v20, v23, v28, v34, v46, v47, v49, v51, v55;
    v256_t v7, v31, v32, v38, v40;
    struct s_1439d8d60_32 *v10;
    uint8_t v15, v19, v33, v35, v36, v37, v39;
    struct s_1439d8d60_33 *v16;
    struct s_140fd82c0_1 *v18;
    uint16_t v22, v24, v26, v27, v29, v50, v52, v54, v56;
    struct s_1400b2470_0 *v25;
    uint128_t v41, v42;
    struct s_1400b2470_0 *v48;
    struct s_1400b2470_0 *v53;
    uint8_t local_218[136];
    uint8_t local_190[258];
    uint8_t local_88[64];

    *(uint64_u *)&local_218[128] = 0xfffffffffffcffff;
    *(uint16_u *)local_190 = 0xffff;
    *(uint32_u *)&local_190[20] = 0;
    v1 = *(uint32_u *)&g_14a2235d4;
    *(uint128_u *)&local_190[4] = 0;
    *(uint64_u *)&local_190[24] = 0xbf800000;
    *(uint32_u *)&local_190[32] = 0x41700000;
    *(uint16_u *)&local_190[36] = 0;
    *(uint64_u *)&local_190[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_190[48] = 0xbf80000000000000;
    *(uint32_u *)&local_190[56] = 0x3f800000;
    *(uint8_t *)&local_190[60] = 255;
    *(uint128_u *)&local_190[64] = 0;
    *(uint64_u *)&local_190[80] = 0;
    *(uint64_u *)&local_190[88] = 0x3f8000003e4ccccd;
    *(uint64_u *)&local_190[96] = 0x3f80000040a00000;
    *(uint64_u *)&local_190[104] = 0x3f8000003f19999a;
    *(uint16_u *)&local_190[112] = 0;
    *(uint8_t *)&local_190[116] = 255;
    *(uint64_u *)&local_190[120] = 32;
    *(uint16_u *)&local_190[256] = 0;
    if (v1 != 0) {
        v2 = (void *)&g_14a22378f;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 - 399);
            v5 = *(uint32_u *)(v2 - 403);
            v6 = *(uint32_u *)(v2 - 15);
            v7 = *(v256_u *)(v4 + 240);
            v8 = (uint64_t)v5 & 0x1ffff;
            *(v256_u *)&local_88[32] = *(v256_u *)(v4 + 272);
            *(v256_u *)local_88 = v7;
            if (__builtin_expect(!!(v8 == 0x1ffff), 0)) {
                v9 = 0x1ffff;
            } else {
                v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
                if (v10 == NULL) {
                    v9 = 0x1ffff;
                } else {
                    v11 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
                    if (((v11 >> 17) & 0x3ff) != v5 >> 22) {
                        v9 = 0x1ffff;
                    } else {
                        v12 = v10->f0x30_32;
                        if ((v11 & v12) != v12) {
                            v9 = 0x1ffff;
                        } else {
                            v13 = (void *)v10->f0x0_64;
                            if (v13 == NULL) {
                                v9 = 0x1ffff;
                            } else {
                                v14 = v13 + (uint32_t)v8 * v10->f0x8_32;
                                v15 = *(uint8_t *)(v14 + 48);
                                v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3));
                                v17 = (uint32_t)(((uint64_t)v14 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                                v9 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
                            }
                        }
                    }
                }
            }
            v18 = (struct s_140fd82c0_1 *)sub_1439d8730(v9, v4, v6, local_88, 6, 0, 0, 0, 255, 0, 0, 0);
            if (v18 == NULL) goto continue_b17;
            v19 = *(uint8_t *)(v2 - 383);
            v20 = *(uint64_u *)(v2 - 415);
            v21 = v2 - 123;
            *(uint128_t *)local_218 = *(uint128_t *)(v2 - 431);
            *(uint8_t *)&local_218[16] = v19;
            *(uint64_u *)&local_218[24] = v20;
            if ((void *)v21 != local_190) {
                v22 = *(uint16_u *)v21;
                if (v22 <= 8963) {
                    v23 = ((uint64_t)v22 << 1) + (uint64_t)g_149e4a210;
                    v24 = atomic_add16(v23, 1);
                }
                v25 = (struct s_1400b2470_0 *)sub_144fab510();
                v26 = *(uint16_u *)local_190;
                if (v26 > 8963) {
                    v27 = v22;
                } else {
                    v28 = ((uint64_t)v26 << 1) + (uint64_t)g_149e4a210;
                    v29 = atomic_add16(v28, 0xffff);
                    if (v29 != 1) {
                        v27 = v22;
                    } else {
                        sub_1400b2470(v25, v26);
                        v27 = *(uint16_u *)v21;
                    }
                }
                *(uint16_u *)local_190 = v27;
            }
            v30 = *(uint32_u *)(v2 - 127);
            v31 = *(v256_u *)(v2 - 47);
            v32 = *(v256_u *)(v2 - 255);
            v33 = (*(uint8_t *)v2 << 6) & 0x40;
            *(uint32_u *)&local_190[4] = *(uint32_u *)(v2 - 119);
            *(uint64_u *)&local_218[32] = 0;
            *(uint32_u *)&local_218[132] = v30;
            v34 = *(uint64_u *)(v2 - 103);
            *(uint8_t *)&local_218[40] = *(uint8_t *)(v2 - 382);
            v35 = *(uint8_t *)(v2 - 2);
            *(uint8_t *)&local_190[36] = (v35 >> 3) & 1;
            *(uint8_t *)&local_190[37] = (v35 >> 4) & 1;
            *(uint64_u *)&local_190[24] = v34;
            v36 = *(uint8_t *)(v2 - 3);
            v37 = *(uint8_t *)(v2 - 1);
            *(uint32_u *)&local_190[32] = *(uint32_u *)(v2 - 95);
            v38 = *(v256_u *)(v2 - 63);
            *(uint8_t *)&local_190[116] = v36;
            *(v256_u *)&local_190[84] = v31;
            v39 = *(uint8_t *)(v2 - 67);
            v40 = *(v256_u *)(v2 - 287);
            *(v256_u *)&local_190[68] = v38;
            v41 = *(uint128_u *)(v2 - 91);
            *(uint8_t *)&local_190[60] = v39;
            *(uint32_u *)&local_190[64] = *(uint32_u *)(v2 - 71);
            *(uint128_t *)&local_190[40] = v41;
            *(uint32_u *)&local_190[56] = *(uint32_u *)(v2 - 75);
            v42 = *(uint128_t *)(v2 - 159);
            v43 = v2 - 407;
            v44 = *(uint32_u *)v43;
            *(uint8_t *)&local_190[256] = v33 | (((v37 >> 3) & 4) | ((*(uint8_t *)&local_190[256] & 0xb9) | ((v37 >> 6) & 2)));
            *(v256_u *)&local_218[48] = v40;
            *(v256_u *)&local_218[80] = v32;
            *(uint128_t *)&local_218[112] = v42;
            *(uint64_u *)&local_190[120] = 32;
            *(uint8_t *)&local_190[257] = *(uint8_t *)&local_190[257] & 0xf9;
            sub_140fd82c0(local_218, v18, v44);
            sub_140975c70(*(uint32_u *)v43);
        continue_b17:
            v45 = *(uint32_u *)&g_14a2235d4;
            v3 = v3 + 1;
            v2 = v2 + 432;
        } while (v3 < v45);
        if (v45 != 0) {
            v46 = (uint64_t)v45 * 432;
            v47 = 0;
            do {
                v48 = (struct s_1400b2470_0 *)sub_144fab510();
                v49 = v47 + (uint64_t)g_14a223714;
                v50 = *(uint16_u *)v49;
                if (v50 >= 8964) goto continue_b21;
                v51 = ((uint64_t)v50 << 1) + (uint64_t)g_149e4a210;
                v52 = atomic_add16(v51, 0xffff);
                if (v52 == 1) {
                    sub_1400b2470(v48, v50);
                }
            continue_b21:
                *(uint16_u *)v49 = 0xffff;
                v47 = v47 + 432;
            } while (v46 != v47);
        }
    }
    *(uint64_u *)&g_14a2235d0 = 32;
    *(uint64_u *)&local_190[120] = 32;
    v53 = (struct s_1400b2470_0 *)sub_144fab510();
    v54 = *(uint16_u *)local_190;
    if (v54 <= 8963) {
        v55 = ((uint64_t)v54 << 1) + (uint64_t)g_149e4a210;
        v56 = atomic_add16(v55, 0xffff);
        if (v56 == 1) {
            sub_1400b2470(v53, v54);
        }
    }
    return;
}

void sub_1439d9250(void)
{
    uint32_t v1, v3, v5, v6, v7, v8, v11, v15, v16, v17, v23, v24, v25, v29, v33, v34, v35, v46, v50,
        v56, v60, v61, v63, v66, v67, v68, v71, v72, v73, v74, v79, v81, v87, v92, v95, v96;
    uint64_t v2, v4, v9, v12, v30, v38, v43, v44, v48, v52, v53, v54, v55, v62, v64, v69, v78, v89, v94;
    struct s_1439d9250_33 *v10;
    struct s_1439d9250_35 *v13;
    struct s_1439d9250_34 *v14;
    uint8_t v18, v36, v37, v39, v85, v88, v91;
    bool v19;
    struct s_1439d9250_36 *v20;
    struct s_1455c2e50_0 *v21;
    struct s_1439d9250_37 *v22;
    void *v26, *v49, *v51, *v58, *v75, *v76;
    v256_t v27, v28;
    struct s_1439d9250_39 *v31;
    struct s_1439d9250_38 *v32;
    struct s_1439d9250_47 *v40;
    struct s_1439d9250_48 *v41;
    int32_t v42, v45, v57, v59, v84;
    struct s_1439d9250_40 *v47;
    struct s_1439d9250_41 *v65;
    struct s_1439d9250_42 *v70;
    struct s_1439d9250_43 *v77;
    struct s_1439d9250_44 *v80;
    struct s_1439d9250_45 *v82;
    struct s_1439d9250_46 *v83;
    struct s_1439d9250_49 *v86;
    struct s_1439d9250_50 *v90;
    struct s_1439d9250_51 *v93;
    uint8_t local_ca;
    uint8_t local_c9[49];
    uint128_t local_98;

    sub_140c900f0(0xa6b36a18, 0x1000002);
    v1 = *(uint32_u *)&g_14a3be43c;
    if (v1 == 0) {
        sub_140c8fea0(0xa6b36a18, 2);
        return;
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&local_c9[13] = v1;
    *(uint64_u *)&local_c9[33] = v2 + 2800;
    v3 = v1;
    v4 = __clobbered_r8;
    do {
        v5 = *(uint32_u *)&g_14a21b764;
        v6 = atomic_add32((uint64_t)&g_14a49c2fc, v5);
        v7 = v6 + v5;
        *(uint32_u *)&local_c9[9] = v6;
        v8 = v7 >= v3 ? v3 : v7;
        if (v6 >= v8) goto continue_b109;
        v9 = *(uint32_u *)&local_c9[9];
        do {
            v10 = *(ptr_u *)(g_14a3be440 + (v9 << 3));
            v11 = v10->f0x4_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 == 0x1ffff) {
                v13 = NULL;
            } else {
                v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                if (v14 == NULL) {
                    v13 = NULL;
                } else {
                    v15 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                    v16 = (v15 >> 17) & 0x3ff;
                    v17 = v14->f0x30_32;
                    v13 = (struct s_1439d9250_35 *)((((v11 >> 22) ^ v16) | ((v15 & v17) ^ v17)) != 0 ? 0 : v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64);
                    v4 = v16;
                }
            }
            v18 = v10->f0x0_8;
            if (__builtin_expect(!!(v18 != 3), 1)) {
                v19 = v13 == NULL;
                if (v19 || v18 != 4) {
                    if (v18 != 6) {
                        if (v19) goto continue_b94;
                        goto L_b21;
                    }
                    if (v19) goto continue_b94;
                    v20 = (struct s_1439d9250_36 *)v10->f0x8_64;
                    if (v20 == NULL) goto continue_b94;
                    if ((v20->f0xec_8 & 0x10) == 0) goto L_b21;
                    goto continue_b94;
                }
            } else if (v13 == NULL) goto continue_b94;
            if ((uint8_t)sub_144f60190(v13->f0x9c_32) == 0) {
                v4 = __clobbered_r8;
                goto continue_b94;
            }
            v4 = __clobbered_r8;
        L_b21:
            if ((uint32_t)v12 == 0x1ffff) {
                v21 = NULL;
            } else {
                v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                if (v22 == NULL) {
                    v21 = NULL;
                } else {
                    v23 = *(uint32_u *)(v22->f0x28_64 + (v12 << 2));
                    v24 = (v23 >> 17) & 0x3ff;
                    v25 = v22->f0x30_32;
                    v21 = (struct s_1455c2e50_0 *)((((v11 >> 22) ^ v24) | ((v23 & v25) ^ v25)) != 0 ? 0 : v22->f0x8_32 * (uint32_t)v12 + v22->f0x0_64);
                    v4 = v24;
                }
            }
            if (__builtin_expect(!!((uint8_t)sub_1455c2e50(v21, __noarg, v4) == 0), 0)) {
                v10->f0xb0_8 = v10->f0xb0_8 & 0xfb;
                *(uint8_t *)local_c9 = 0;
                local_ca = 0;
                v26 = (void *)v10 + 32;
                v27 = *(v256_u *)v26;
                v28 = *(v256_u *)((void *)v10 + 64);
                *(ptr_u *)&local_c9[41] = v26;
                *(v256_u *)((void *)v10 + 128) = v28;
                *(v256_u *)((void *)v10 + 96) = v27;
                sub_1453ab5a0(v26, local_c9, &local_ca, v10);
                v29 = v10->f0x4_32;
                v30 = (uint64_t)v29 & 0x1ffff;
                if (v30 == 0x1ffff) {
                    v4 = __clobbered_r8;
                    v31 = NULL;
                } else {
                    v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3));
                    if (v32 == NULL) {
                        v4 = (uint64_t)g_14abbe7c0;
                        v31 = NULL;
                    } else {
                        v33 = v32->f0x30_32;
                        v34 = *(uint32_u *)(v32->f0x28_64 + (v30 << 2));
                        v35 = (v34 & v33) ^ v33;
                        v31 = (struct s_1439d9250_39 *)((((v29 >> 22) ^ ((v34 >> 17) & 0x3ff)) | v35) != 0 ? 0 : v32->f0x8_32 * (uint32_t)v30 + v32->f0x0_64);
                        v4 = v35;
                    }
                }
                if (local_ca == 0) {
                    if (*(uint8_t *)local_c9 != 1) goto L_b93;
                    if ((v10->f0xb0_8 & 1) != 0) goto L_b93;
                }
                v36 = v10->f0x0_8;
                if (v36 != 2) {
                    v37 = v10->f0xb0_8;
                } else {
                    v38 = sub_1439d2d50(v31);
                    v39 = v10->f0xb0_8;
                    if (__builtin_expect(!!((uint8_t)v38 != 0), 1)) {
                        v10->f0xb0_8 = v39 | 2;
                        v4 = __clobbered_r8;
                        goto L_b93;
                    }
                    v37 = v39;
                    v4 = __clobbered_r8;
                }
                if (__builtin_expect(!!((v37 & 8) != 0), 0)) {
                    v40 = (struct s_1439d9250_47 *)sub_144e258f0(v31);
                    if (v40 == NULL) {
                        v4 = __clobbered_r8;
                    } else {
                        v41 = (struct s_1439d9250_48 *)sub_144e25940(v40->f0x170_64, v40->f0x1a0_64);
                        if (v41 == NULL) {
                            v4 = __clobbered_r8;
                        } else {
                            v42 = v10->f0x10_32;
                            if ((int32_t)v41->f0x1d4_32 <= v42) {
                                v4 = __clobbered_r8;
                            } else {
                                v43 = sub_144e25cf0(v40, (uint32_t)v42);
                                if ((uint16_t)v43 == 0xffff) {
                                    v4 = __clobbered_r8;
                                } else {
                                    v44 = sub_140cdbe10(v31, (uint16_t)v43);
                                    if (v44 == 0) {
                                        v4 = __clobbered_r8;
                                    } else {
                                        v10->f0x0_8 = 6;
                                        v10->f0x8_64 = v44;
                                        v4 = __clobbered_r8;
                                    }
                                }
                            }
                        }
                    }
                } else if ((uint8_t)(v36 - 3) >= 3) {
                    v10->f0x4_32 = 0x1ffff;
                    v45 = (uint32_t)sub_140c8fd10();
                    if (v45 < 1) {
                        v4 = __clobbered_r8;
                    } else {
                        v46 = 0;
                        do {
                            v47 = *(ptr_u *)*(uint64_u *)&local_c9[33];
                            if (__builtin_expect(!!(v47 == NULL), 0)) {
                                v48 = sub_144de8620();
                                sub_140004b40(&g_149188af0);
                                v49 = *(ptr_u *)&g_149188ae8;
                                v50 = *(uint32_u *)&g_149188ae4;
                                if (__builtin_expect(!!(v50 != 0), 1)) {
                                    v51 = v49;
                                    v52 = (uint64_t)v50 << 4;
                                    do {
                                        if (v48 != *(uint64_u *)(v51 + 8)) goto continue_1439d979b;
                                        v47 = *(ptr_u *)v51;
                                        sub_144d9dab0(&g_149188af0);
                                        goto L_b44;
                                    continue_1439d979b:
                                        v51 = v51 + 16;
                                        v52 = v52 - 16;
                                    } while (v52 != 0);
                                }
                                *(uint64_u *)&local_c9[1] = v48;
                                if (v50 != *(uint32_u *)&g_149188ae0) {
                                    *(ptr_u *)&local_c9[17] = v49;
                                    *(uint64_u *)&local_c9[25] = v50;
                                    v53 = v50;
                                } else {
                                    sub_1456fa530((v50 < 2 ? 1 : v50 >> 1) + v50);
                                    *(uint64_u *)&local_c9[17] = *(uint64_u *)&g_149188ae8;
                                    v53 = *(uint32_u *)&g_149188ae4;
                                    *(uint64_u *)&local_c9[25] = v53;
                                }
                                *(uint32_u *)&g_149188ae4 = (uint32_t)v53 + 1;
                                v47 = (struct s_1439d9250_40 *)sub_144f97130(16);
                                if (v47 != NULL) {
                                    *(uint128_u *)v47 = 0;
                                }
                                v54 = *(uint64_u *)&local_c9[1];
                                v55 = *(uint64_u *)&local_c9[17] + (*(uint64_u *)&local_c9[25] << 4);
                                *(ptr_u *)v55 = v47;
                                *(uint64_u *)(v55 + 8) = v54;
                                *(ptr_u *)*(uint64_u *)&local_c9[33] = v47;
                                sub_144d9dab0(&g_149188af0);
                            }
                        L_b44:
                            v56 = v47->f0x4_32;
                            v57 = v46;
                            if (v56 != 0) {
                                v58 = (void *)v47->f0x8_64;
                                if (v58 != NULL) {
                                    v59 = *(uint32_u *)(v58 + ((uint64_t)(v56 - 1) << 3) + 4);
                                    if (((uint32_t)v59 >> 30) & 1) {
                                        v60 = *(uint32_u *)&g_1491886c4;
                                        v57 = v60 + v46;
                                    } else if (v59 < 0) {
                                        v61 = *(uint32_u *)&g_1491886c8 & 0x7fffffff;
                                        v57 = v61 + v46;
                                    }
                                }
                            }
                            v62 = (int64_t)v57 << 3;
                            v63 = *(uint32_u *)(g_1491886cc + v62);
                            v64 = (uint64_t)v63 & 0x1ffff;
                            if (v64 == 0x1ffff) {
                                v4 = 0;
                            } else {
                                v65 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v63 >> 17) & 0x1f) << 3));
                                if (v65 == NULL) {
                                    v4 = 0;
                                } else {
                                    v66 = *(uint32_u *)(v65->f0x28_64 + (v64 << 2));
                                    v67 = v65->f0x30_32;
                                    v4 = (((v63 >> 22) ^ ((v66 >> 17) & 0x3ff)) | ((v66 & v67) ^ v67)) != 0 ? 0 : v65->f0x8_32 * (uint32_t)v64 + v65->f0x0_64;
                                }
                            }
                            if (v4 != (uint64_t)v31) goto continue_b70;
                            v68 = *(uint32_u *)(g_1491886d0 + v62);
                            v69 = (uint64_t)v68 & 0x1ffff;
                            if (v69 == 0x1ffff) goto continue_b70;
                            v70 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v68 >> 17) & 0x1f) << 3));
                            if (__builtin_expect(!!(v70 == NULL), 0)) {
                                v4 = (uint64_t)g_14abbe7c0;
                                goto continue_b70;
                            }
                            v71 = *(uint32_u *)(v70->f0x28_64 + (v69 << 2));
                            v72 = (v71 >> 17) & 0x3ff;
                            if (v72 != v68 >> 22) {
                                v4 = v71;
                                goto continue_b70;
                            }
                            v73 = v70->f0x30_32;
                            v74 = v71 & v73;
                            if (v74 != v73) {
                                v4 = v74;
                                goto continue_b70;
                            }
                            v75 = (void *)v70->f0x0_64;
                            if (v75 == NULL) {
                                v4 = v74;
                                goto continue_b70;
                            }
                            v76 = v75 + (uint32_t)v69 * v70->f0x8_32;
                            v77 = *(ptr_u *)(v76 + 56);
                            if (v77 == NULL) {
                                v4 = v74;
                                goto continue_b70;
                            }
                            if (v77->f0x10_32 == 0) {
                                v4 = v74;
                                goto continue_b70;
                            }
                            if (VCALL(v76, 21)(v76, v73, v74, v72)   == 0) {
                                v4 = __clobbered_r8;
                                goto continue_b70;
                            }
                            if (__builtin_expect(!!(v10->f0x0_8 != 3), 0)) {
                                v78 = v10->f0x10_32;
                            } else {
                                v79 = v31->f0x9c_32;
                                *(uint8_t *)&local_c9[1] = v10->f0xa4_8;
                                v80 = (struct s_1439d9250_44 *)sub_14515d910(v79);
                                if (v80 == NULL) {
                                    v4 = __clobbered_r8;
                                    goto continue_b70;
                                }
                                v81 = *(int8_t *)&local_c9[1] >> 1;
                                if (v80->f0x94_32 <= v81) {
                                    v4 = __clobbered_r8;
                                    goto continue_b70;
                                }
                                v82 = *(ptr_u *)(v80->f0x98_64 + ((uint64_t)v81 << 3));
                                if (v82 == NULL) {
                                    v4 = __clobbered_r8;
                                    goto continue_b70;
                                }
                                v78 = sub_144f85470(v82->f0x1160_64, (uint16_t)v82->f0x11a0_32);
                                if ((uint32_t)v78 == -1) {
                                    v4 = __clobbered_r8;
                                    goto continue_b70;
                                }
                            }
                            *(uint32_u *)&local_c9[1] = v78;
                            v83 = (struct s_1439d9250_46 *)VCALL(v76, 21)(v76);
                            v84 = *(uint32_u *)&local_c9[1];
                            if ((int32_t)v83->f0x1d4_32 <= v84) {
                                v4 = __clobbered_r8;
                                goto continue_b70;
                            }
                            VCALL(v76, 27)(v76, (uint32_t)v84, &local_98);
                            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_98)) & 7) == 0) {
                                v4 = __clobbered_r8;
                                goto continue_b70;
                            }
                            v10->f0xb0_8 = v10->f0xb0_8 | 4;
                            v85 = *(uint8_t *)(v76 + 48);
                            v86 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v85 << 3));
                            v87 = (uint32_t)(((uint64_t)v76 - v86->f0x0_64) / v86->f0x8_32) & 0x1ffff;
                            v10->f0x4_32 = (((uint32_t)v85 & 0x1f) << 17) | v87 | ((*(uint32_u *)(v86->f0x28_64 + ((uint64_t)v87 << 2)) << 5) & 0xffc00000);
                            if (__builtin_expect(!!((uint8_t)(v10->f0x0_8 - 3) > 2), 0)) {
                                sub_1439d2d30(*(uint64_u *)&local_c9[41], v10);
                                v4 = __clobbered_r8;
                                goto L_b93;
                            }
                            v88 = v10->f0xa4_8;
                            v89 = sub_140134920(v31->f0x28_64, v10->f0xa8_32, 0);
                            if (v89 == 0) {
                                v4 = __clobbered_r8;
                            } else if ((uint8_t)sub_144f60190(*(uint32_u *)(v76 + 156)) == 0) {
                                v4 = __clobbered_r8;
                            } else {
                                v90 = *(ptr_u *)(v76 + 40);
                                v91 = v88 & 1;
                                *(uint32_u *)&local_c9[1] = 0;
                                v4 = __clobbered_r8;
                                v92 = 0;
                                for (;;) {
                                    v4 = (v4 & 0xffffffffffffff00) | 1;
                                    if (v92 >= (uint32_t)sub_1452f8e30(v90->f0x854_32, v90->f0xb14_16, 1)) break;
                                    v93 = (struct s_1439d9250_51 *)sub_144fcc4b0(v90, v92, 1);
                                    if (v93 == NULL || v93->f0x0_32 != *(uint32_u *)v89) goto continue_b105;
                                    v94 = sub_1401348f0(v93, v10->f0xac_32);
                                    if (v94 == 0) {
                                        v4 = __clobbered_r8;
                                    } else {
                                        v10->f0xa4_8 = v91;
                                        *(uint32_u *)&local_c9[1] = (v94 & 0xffffffffffffff00) | 1;
                                        v4 = __clobbered_r8;
                                    }
                                continue_b105:
                                    v92 = v92 + 1;
                                }
                                if (__builtin_expect(!!((*(uint8_t *)&local_c9[1] & 1) != 0), 1)) {
                                    sub_1439d2d30(*(uint64_u *)&local_c9[41], v10);
                                    v4 = __clobbered_r8;
                                    goto L_b93;
                                }
                            }
                            v10->f0x4_32 = 0x1ffff;
                            goto L_b93;
                        continue_b70:
                            v95 = v46 + 1;
                            v46 = v95;
                        } while (v46 != (uint32_t)v45);
                    }
                }
            L_b93:;
            } else {
                v10->f0x4_32 = 0x1ffff;
                v4 = __clobbered_r8;
            }
        continue_b94:
            v9 = v9 + 1;
        } while (v9 != v8);
    continue_b109:
        v96 = *(uint32_u *)&local_c9[13];
        v3 = v96;
    } while (*(uint32_u *)&local_c9[9] < v3);
    sub_140c8fea0(0xa6b36a18, 2);
    return;
}
