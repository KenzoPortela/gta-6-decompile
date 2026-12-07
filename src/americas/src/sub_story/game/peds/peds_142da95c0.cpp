#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_14031fd00.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/system/system_1409d4c00.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2a430.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_140e52d10.h"
#include "americas/src/sub_story/game/system/system_140e86880.h"
#include "americas/src/sub_story/game/peds/peds_140f57f10.h"
#include "americas/src/sub_story/game/peds/peds_140f99810.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f8f40.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/weapons/weapons_14154b500.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d564a0.h"
#include "americas/src/sub_story/game/system/system_141e1ff30.h"
#include "americas/src/sub_story/game/camera/camera_142533f50.h"
#include "americas/src/sub_story/game/streaming/streaming_1425545a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142554c40.h"
#include "americas/src/sub_story/game/script/script_142aa4240.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/peds/peds_142c3ce30.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/peds/peds_142c861c0.h"
#include "americas/src/sub_story/game/physics/physics_142c88b20.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/physics/physics_142c8c020.h"
#include "americas/src/sub_story/game/task/ai_142d2f420.h"
#include "americas/src/sub_story/game/peds/peds_142d756a0.h"
#include "americas/src/sub_story/game/peds/peds_142da1f80.h"
#include "americas/src/sub_story/game/peds/peds_142da1fb0.h"
#include "americas/src/sub_story/game/peds/peds_142da2380.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/renderer/renderer_1436fc590.h"
#include "americas/src/sub_story/game/task/ai_143707540.h"
#include "americas/src/sub_story/game/camera/camera_14383b000.h"
#include "americas/src/sub_story/game/control/control_143e816b0.h"
#include "americas/src/sub_story/game/physics/physics_14430f560.h"
#include "americas/src/sub_story/game/peds/peds_144310d00.h"
#include "americas/src/sub_story/game/peds/peds_144313760.h"
#include "americas/src/sub_story/game/renderer/renderer_1443144f0.h"
#include "americas/src/sub_story/game/peds/peds_1443219e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144326640.h"
#include "americas/src/sub_story/game/frontend/frontend_144331b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144332550.h"
#include "americas/src/sub_story/game/peds/peds_144334790.h"
#include "americas/src/sub_story/game/peds/peds_144334950.h"
#include "americas/src/sub_story/game/peds/peds_144335050.h"
#include "americas/src/sub_story/game/peds/peds_14433a400.h"
#include "americas/src/sub_story/game/peds/peds_14433a450.h"
#include "americas/src/sub_story/game/peds/peds_14433a810.h"
#include "americas/src/sub_story/game/renderer/renderer_14433aa90.h"
#include "americas/src/sub_story/game/renderer/renderer_14433ae90.h"
#include "americas/src/sub_story/game/task/ai_14433aef0.h"
#include "americas/src/sub_story/game/task/ai_14433b2c0.h"
#include "americas/src/sub_story/game/stats/stats_14433be70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde3f0.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452ae150.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_145917f30.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/peds/peds_145a735b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace670.h"

void sub_142da95c0(struct s_142da95c0_0 *a1)
{
    uint32_t v1;

    a1->f0x59_8 = a1->f0x59_8 & 0xfb;
    v1 = a1->f0x14_32;
    if (((uint8_t)v1 & 2) == 0) {
        a1->f0x14_32 = v1 | 2;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 33);
        }
    }
    sub_143e816b0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 184))), a1); return;
}

void sub_142da9620(void *a1)
{
    void *v1;

    if ((*(uint8_t *)(((char *)(a1)) + 20) & 2) != 0) {
        v1 = ((char *)(a1)) + 89;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 4;
    }
    return;
}

int8_t sub_142da9630(struct s_142da9630_0 *a1)
{
    uint64_t rbx;
    uint128_t xmm6;
    void *v1, *v61, *v65;
    uint32_t v2, v3, v38, v39, v41, v49, v50, v52, v54, v58, v59, v60, v63, v64;
    int8_t v4, v5, v10, v16, v17, v37, v46, v47, v56;
    float v6, v8, v11, v12, v14, v29;
    uint128_t v7, v9, v13, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32,
        v33, v34, v35, v36;
    uint64_t v40, v42, v45, v53, v55, v62, v66;
    struct s_1401d89d0_1 *v43;
    struct s_144333210_0 *v44;
    int16_t v48;
    int32_t v51;
    struct s_142da9630_32 *v57;
    uint32_t local_14c;
    uint8_t local_148[32];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x58_32;
    if (!((v2 >> 14) & 1)) {
        if (*(uint8_t *)&g_149aa2a28 != 0) {
            local_f8 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_f8, &local_108);
            v3 = a1->f0x2198_32;
            v4 = a1->f0x219c_8;
            v5 = a1->f0x219d_8;
            if (__builtin_expect(!!(*(int32_u *)&g_149aa2a1c >= 1), 1)) {
                v7 = local_108;
                v6 = *(float_u *)&g_149aa2b18;
                local_14c = as_u32(f32_max_x86(1.0f, *(float_u *)&g_149aa2a20 - v6));
                *(uint64_u *)&local_148[16] = 0x100000001;
                *(uint64_u *)&local_148[24] = 0x100000001;
                v8 = v6;
                v9 = v_eq32x4(xmm6, xmm6);
                v10 = 1;
                for (;;) {
                    if (v4 == 0) {
                        v4 = *(uint8_t *)&g_149aa2a28;
                        v11 = f32_fma(0.017453292f, *(float_u *)&g_149aa2a24, as_f32(v3));
                        v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v13 = fmodf(v12 + v11, 6.2831855f);
                        v14 = as_f32((uint32_t)v13) - v12;
                        v3 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32));
                        v9 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                    }
                    v15 = v3;
                    v16 = v4 - 1;
                    v17 = v16;
                    v18 = (uint128_t)as_u32(0.63661975f * as_f32(v3));
                    v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                    v20 = v_ftosi_rtz32x4(v_fadd32x4(v19, (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v21 = v_sitof32x4(v20);
                    v22 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v21, v_fmuladd32x4(v21, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v15, v15, 0, 0, 0, 0)));
                    v23 = v_fmul32x4(v22, v22);
                    v24 = v_fmuladd32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v22);
                    v25 = v_fmuladd32x4(v23, v_fmuladd32x4(v23, v_fmuladd32x4(v23, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v26 = v20 & *(uint128_u *)&local_148[16];
                    v27 = v_select32x4(v_eq32x4(v26, 0), v24, v25);
                    v28 = v_fmul32x4(v_select32x4(v_eq32x4(v20 & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                    if (v4 == 1) {
                        v29 = v8;
                    } else {
                        v29 = v8 + (float)(int32_t)(uint32_t)v16 * as_f32(local_14c) / (float)(int32_t)(uint32_t)*(uint8_t *)&g_149aa2a28;
                    }
                    v30 = v_select32x4(v_sub32x4(0, v26), v24, v25);
                    v31 = v_select32x4(v_eq32x4(v_sub32x4(v20, v9) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v32 = v_fmul32x4(v_shuffle32x4(v31, v31, 1, 0, 7, 7), 0x3f800000);
                    v33 = v_fadd32x4(v28, v32);
                    v34 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v33, v33, 0, 0, 6, 5), v_fsub32x4(v32, v28), 5, 1, -1, 3), v_shuffle32x4((uint128_t)as_u32(v29), (uint128_t)as_u32(v29), 0, 0, 0, 0), v7);
                    *(uint128_t *)local_148 = v34;
                    if (v10 == 1) {
                        local_118 = *(uint128_t *)local_148;
                        ((uint128_t (*)(FD_ANYARGS))sub_142c691d0)(v1, &local_118,   &v35);
                        v8 = v8 * as_f32((uint32_t)v35);
                    }
                    local_128 = v_fadd32x4(v34, *(uint128_u *)&g_149aa2b90);
                    v36 = sub_142c69600(local_148, &local_128, 0, 0);
                    if (as_f32((uint32_t)v36) > *(float_u *)&g_149aa29e0) {
                        v37 = v5 + 1;
                        if (__builtin_expect(!!(v37 < *(uint8_t *)&g_149aa2a29), 0)) {
                            v4 = v17;
                            v5 = v37;
                            goto continue_b15;
                        }
                        a1->f0x219c_8 = 0;
                        a1->f0x219d_8 = v37;
                        a1->f0x2198_32 = v3;
                        a1->f0x21a0_32 = *(uint32_u *)&g_14abbef40;
                        v38 = a1->f0x14_32;
                        if ((v38 >> 12) & 1) {
                            rbx = v16;
                            goto L_b26;
                        }
                        a1->f0x14_32 = v38 | 0x1000;
                        rbx = v16;
                        goto L_b24;
                    }
                    v4 = v16 < *(uint8_t *)&g_149aa2a29 ? 0 : (uint32_t)v16;
                    v5 = 0;
                continue_b15:
                    if (*(int32_u *)&g_149aa2a1c > v10) {
                        v10 = v10 + 1;
                    } else {
                        break;
                    }
                }
            }
            a1->f0x219c_8 = v4;
            a1->f0x219d_8 = v5;
            a1->f0x2198_32 = v3;
            v39 = a1->f0x14_32;
            if (!((v39 >> 12) & 1)) {
                rbx = v39;
                goto L_b26;
            }
            v40 = sub_144dc06d0(a1->f0x21a0_32, *(uint32_u *)&g_14abbef40);
            if ((uint32_t)v40 <= *(uint32_u *)&g_149aa2a2c) {
                rbx = v39;
                goto L_b26;
            }
            v41 = v39 & 0xffffefff;
            a1->f0x14_32 = v41;
            rbx = v41;
        L_b24:
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 44);
            }
        }
    L_b26:
        if ((a1->f0x12_8 & 0x20) == 0) {
            v42 = ((uint64_t)(sub_144310e90(((struct s_1400016d0_33 *)(v1)))));
            if (v42 == 0) goto L_b61;
            v43 = ((struct s_1400016d0_33 *)(*(ptr_u *)v42));
            if (v43 == NULL) {
                v44 = NULL;
            } else {
                v44 = (struct s_144333210_0 *)sub_1401d89d0(((struct s_1401eb240_34 *)(v42 + 128)), v43);
            }
            v45 = sub_144333210(v44);
            v46 = (uint8_t)v45 ^ 1;
            v47 = v46;
            if (*(uint8_t *)&g_149aa278d == 1) {
                v48 = a1->f0x1f22_16;
                if (((uint8_t)v48 & 1) == 0) {
                    v49 = v48;
                } else {
                    sub_141e1ff30(((struct s_141900350_0 *)(((char *)((void *)a1)) + 7968)), v1, v44, 0, *(uint32_u *)&g_149aa2790);
                    v49 = a1->f0x1f22_16;
                }
                v50 = v49 & 2;
                if ((uint8_t)v45 == (uint8_t)(v50 >> 1)) {
                    v51 = a1->f0x21a4_32;
                    v52 = *(uint32_u *)&g_14abbef40;
                    if (v51 > -1) {
                        v53 = (uint32_t)v51;
                    } else {
                        a1->f0x21a4_32 = v52;
                        v53 = v52;
                    }
                    v54 = v50 >> 1;
                    v55 = sub_144dc06d0(v53, v52);
                    v47 = (uint32_t)v55 > *(uint32_u *)&g_149aa2a30 ? v54 : (uint32_t)v46;
                } else {
                    a1->f0x21a4_32 = 0xffffffff;
                }
            }
            if ((uint8_t)sub_14433ae90(((struct s_14006abe0_32 *)(v1))) == 0) {
                if (v47 != 0 && (a1->f0x15_8 & 0x30) != 0) {
                    if ((uint8_t)v45 != 0) {
                        if ((uint8_t)sub_14433aa90(((struct s_1400016d0_33 *)(v1))) != 0) {
                            sub_14433aef0(((struct s_1400016d0_33 *)(v1)), 0);
                        }
                    }
                    v56 = (uint8_t)sub_14433b2c0(((struct s_1400016d0_33 *)(v1)), 0, 0);
                    goto L_b32;
                }
                if ((uint8_t)v45 != 0 || *(uint8_t *)&g_149aa278c != 1) goto L_b61;
            } else if ((uint8_t)v45 != 0) goto L_b61;
            if ((uint8_t)sub_14433aa90(((struct s_1400016d0_33 *)(v1))) == 0) goto L_b61;
            sub_14433aef0(((struct s_1400016d0_33 *)(v1)), 1);
            goto L_b61;
        }
        v57 = (struct s_142da9630_32 *)sub_14031fd00(((struct s_1400016d0_33 *)(v1)));
        if (v57 == NULL) goto L_b61;
        v56 = (v57->f0x3ad_8 & 8) >> 3;
    L_b32:
        v58 = a1->f0x14_32;
        if (v56 != (uint8_t)((v58 >> 13) & 1)) {
            a1->f0x14_32 = (v58 & 0xffffdfff) | ((uint32_t)v56 << 13);
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 45);
            }
        }
        if (v56 == 0) {
            v59 = *(uint32_u *)&g_147c32fd8;
            a1->f0x58_32 = a1->f0x58_32 & v59;
            return 1;
        }
        v60 = a1->f0x14_32;
        if ((v60 >> 12) & 1) {
            v59 = *(uint32_u *)&g_147c32fd8;
            a1->f0x58_32 = a1->f0x58_32 & v59;
            return 1;
        }
        a1->f0x21a0_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x14_32 = v60 | 0x1000;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v59 = *(uint32_u *)&g_147c32fd8;
            a1->f0x58_32 = a1->f0x58_32 & v59;
            return 1;
        }
        v61 = ((char *)((void *)a1)) + 24;
        v62 = 44;
        ((fn_t)a1->f0x30_64)(v61, v62);
        v59 = *(uint32_u *)&g_147c32fd8;
        a1->f0x58_32 = a1->f0x58_32 & v59;
        return 1;
    }
    a1->f0x58_32 = v2 & 0xffffbfff;
    v63 = a1->f0x14_32;
    if ((v63 >> 22) & 1) {
        a1->f0x14_32 = v63 & 0xffbfffff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 54);
        }
    }
    return 0;
L_b61:
    v64 = a1->f0x14_32;
    if (!((v64 >> 13) & 1)) {
        v59 = *(uint32_u *)&g_147c32fd8;
        a1->f0x58_32 = a1->f0x58_32 & v59;
        return 1;
    }
    a1->f0x14_32 = v64 & 0xffffdfff;
    if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
        v59 = *(uint32_u *)&g_147c32fd8;
        a1->f0x58_32 = a1->f0x58_32 & v59;
        return 1;
    }
    v65 = ((char *)((void *)a1)) + 24;
    v66 = 45;
    ((fn_t)a1->f0x30_64)(v65, v66);
    v59 = *(uint32_u *)&g_147c32fd8;
    a1->f0x58_32 = a1->f0x58_32 & v59;
    return 1;
}

void sub_142da9d00(struct s_142da9d00_0 *a1)
{
    uint32_t v1;

    sub_143e816b0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1576))), a1);
    a1->f0x59_8 = a1->f0x59_8 & 0xbf;
    v1 = a1->f0x14_32;
    if (!((v1 >> 22) & 1)) {
        a1->f0x14_32 = v1 | 0x400000;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 54);
        }
    }
    sub_142da9d60(a1); return;
}

void sub_142da9d60(void *a1)
{
    struct s_142da9d60_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!(*(uint8_t *)&g_149aa278d == 1), 0)) {
        v1 = ((struct s_141778690_32 *)(*(ptr_u *)&g_148efed98));
        v2 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x58_64)), v1->f0x60_16, 0x63522384)));
        if (v2 != 0) {
            sub_145990a80(((struct s_145990a80_0 *)(((char *)(a1)) + 7968)), ((void *)(v2)), 0, 0); return;
        }
    }
    return;
}

void sub_142da9dc0(void *a1)
{
    void *v1;

    if ((*(uint8_t *)(((char *)(a1)) + 22) & 0x40) != 0) {
        v1 = ((char *)(a1)) + 89;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 0x40;
    }
    return;
}

int8_t sub_142da9dd0(struct s_142da9dd0_0 *a1)
{
    uint32_t v1, v3, v4, v12;
    struct s_142da9dd0_32 *v2;
    void *v5, *v6, *v7, *v8;
    struct s_142da9dd0_33 *v9;
    struct s_1425545a0_0 *v10;
    uint8_t v11;

    if ((a1->f0x59_8 & 8) == 0) {
        v1 = a1->f0x21c8_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
            v3 = v1 & 0x1ffff;
            v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
            if ((~v4 & v2->f0x30_32) == 0) {
                if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                    v5 = (void *)v2->f0x0_64;
                    v6 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
                    if (((v5 == NULL) | (v6 == NULL)) == 0) {
                        v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
                        if ((uint8_t)(*(uint8_t *)(((char *)(v7)) + 250) - 9) <= 2) {
                            v8 = (void *)sub_144310e90(((struct s_1400016d0_33 *)(v6)));
                            if (v8 != NULL) {
                                v9 = (struct s_142da9dd0_33 *)sub_140e0a070(v8);
                                if (v9 != NULL) {
                                    v10 = (struct s_1425545a0_0 *)sub_145050850(v9->f0x754_32, ((void *)(v9->f0x758_64)), 0xf8c4fcf4);
                                    if (v10 != NULL) {
                                        sub_1425545a0(v10, ((struct s_1400016d0_33 *)(v7)));
                                    }
                                }
                            }
                            if (*(uint8_t *)&g_149aa30e1 == 1) {
                                sub_144326640(((struct s_1400016d0_33 *)(v6)), 0);
                            }
                            sub_142da9f00(a1);
                            v11 = 1;
                            a1->f0x58_32 = a1->f0x58_32 & *(uint32_u *)&g_147c32fd4;
                            return v11;
                        }
                    }
                }
            }
        }
    }
    v12 = a1->f0x10_32;
    if ((v12 >> 29) & 1) {
        a1->f0x10_32 = v12 & 0xdfffffff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 29);
        }
    }
    v11 = 0;
    a1->f0x58_32 = a1->f0x58_32 & *(uint32_u *)&g_147c32fd4;
    return v11;
}

void sub_142da9f00(struct s_142da9f00_0 *a1)
{
    uint32_t v1, v3, v4, v47;
    struct s_142da9f00_32 *v2;
    void *v5, *v7, *v8, *v33, *v35;
    uint64_t v6;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v36, v37, v38, v39, v40, v42, v43, v45, v46;
    v256_t v34;
    float v41;
    struct s_142da9f00_33 *v44;
    uint128_t local_128;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_a8[64];

    if (*(uint8_t *)&g_149aa30e0 != 1 || *(uint8_t *)&g_149aa30e1 != 1) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_142daa2a0(a1, &local_128) == 0), 0)) {
        return;
    }
    v1 = a1->f0x21c8_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    v6 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (((v5 == NULL) | (v6 == 0)) == 0) {
        v7 = ((char *)(v5)) + v3 * v2->f0x8_32;
        if ((uint8_t)(*(uint8_t *)(((char *)(v7)) + 250) - 9) <= 2) {
            local_b8 = 0;
            v8 = (void *)(v6 + 64);
            v9 = *(uint128_t *)v8;
            v10 = *(uint128_t *)(v6 + 80);
            v11 = *(uint128_t *)(v6 + 96);
            v12 = v_shuffle32x4(v11, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 6), v_shuffle32x4(v12, v12, 1, 2, 4, 5));
            v14 = v_fadd32x4(v13, v_shuffle32x4(v12, v12, 0, 1, 6, 4));
            v15 = (uint32_t)v_fcmp_olt32x4(0, v14);
            v16 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v12, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v17 = rsqrtps(v16);
            v18 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v9, 2, 0, 5, 4);
            v19 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v11, 0, 5, 2, 3);
            v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 4);
            v21 = v_fadd32x4(v18, v20);
            v22 = v_fsub32x4(v18, v20);
            v23 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
            v24 = *(uint32_u *)(v6 + 104);
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = v_shuffle32x4(v21, v22, 4, 1, 2, 3);
            v27 = v_shuffle32x4(v21, v22, 0, 5, 2, 3);
            v28 = (uint32_t)v23;
            v29 = *(uint32_u *)v8;
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = *(uint32_u *)(v6 + 84);
            v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
            *(uint128_t *)local_118 = v_select32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_shuffle32x4(v22, v16, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v30, v25) & v_fcmp_olt32x4(v32, v25), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v21, v22, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v30, v32), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v16, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 4), v16, 4, 1, 2, 3)))));
            local_e8 = *(uint128_t *)(v6 + 112);
            sub_144dc3790(&local_e8, &local_d8);
            v33 = ((char *)(v7)) + 64;
            v34 = *(v256_u *)v33;
            v35 = ((char *)(v7)) + 80;
            *(v256_u *)&local_a8[16] = *(v256_u *)v35;
            *(v256_u *)local_a8 = v34;
            v36 = *(uint128_t *)(((char *)(v7)) + 112);
            v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v38 = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v36);
            v39 = local_d8;
            *(uint128_t *)&local_a8[48] = v38;
            local_f8 = v39;
            sub_14383b000(local_a8, &local_f8, local_118, &local_b8, ((uint64_t)(local_c8)));
            v40 = local_128;
            v41 = *(float_u *)&g_149aa30e4;
            v42 = v_fsub32x4(local_b8, v40);
            v43 = v_fmul32x4(v42, v42);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7))) > v41 * v41) {
                v44 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v45 = (uint32_t)v40;
                v46 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), *(uint128_u *)(((char *)(v7)) + 96), v_fmuladd32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), *(uint128_u *)v35, v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)v33, v38)));
                v47 = (uint32_t)((v6 - v44->f0x0_64) / v44->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_118 = (*(uint32_u *)(v44->f0x28_64 + ((uint64_t)v47 << 2)) & 0xfffe0000) | v47;
                *(uint128_t *)&local_118[16] = v46;
                *(ptr_u *)local_a8 = local_118;
                *(ptr_u *)&local_a8[8] = (void *)sub_142daa2d0;
                *(ptr_u *)&local_a8[16] = (void *)sub_142d2f420;
                *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_a8)));
            }
        }
    }
    return;
}

int32_t sub_142daa2a0(struct s_142daa2a0_0 *a1, void *a2)
{
    uint32_t v1;

    *(uint128_t *)a2 = 0;
    v1 = a1->f0x10_32;
    if ((v1 >> 24) & 1) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 8672);
    }
    return (v1 >> 24) & 1;
}

void sub_142daa2d0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142daa2d0_32 *v2;
    void *v5, *v6;
    uint128_t local_18;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
                local_18 = *(uint128_t *)(((char *)(a1)) + 16);
                ((struct class_1462e6510 *)((struct class_1462e6510 *)v6))->vf47(&local_18, ((uint64_t)v2 & 0xffffffffffffff00) | 1, 1, 0);
            }
        }
    }
    return;
}

void sub_142daa350(struct s_142daa350_0 *a1)
{
    uint32_t v1;

    a1->f0x59_8 = a1->f0x59_8 & 0xf7;
    v1 = a1->f0x10_32;
    if (!((v1 >> 29) & 1)) {
        a1->f0x10_32 = v1 | 0x20000000;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 29);
        }
    }
    sub_143e816b0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 160))), a1); return;
}

void sub_142daa3b0(void *a1)
{
    void *v1;

    if ((*(uint8_t *)(((char *)(a1)) + 19) & 0x20) != 0) {
        v1 = ((char *)(a1)) + 89;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 8;
    }
    return;
}

void sub_142daa3c0(struct s_142daa3c0_0 *a1)
{
    void *v1, *v16;
    struct s_142c8b000_2 *v2, *v4, *v6;
    struct s_142daa3c0_32 *v3;
    struct s_142c8c020_0 *v5;
    struct s_142daa3c0_33 *v7;
    uint64_t v8;
    uint32_t v9, v10, v12, v14, v15;
    int32_t v11;
    struct s_142daa3c0_34 *v13;
    uint8_t local_2a[1];
    uint8_t local_29[1];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((struct s_142c8b000_2 *)(*(ptr_u *)sub_142da4c20(a1, 0)));
    v3 = (struct s_142daa3c0_32 *)sub_142da4c20(a1, 1);
    v4 = (struct s_142c8b000_2 *)v3->f0x0_64;
    v5 = (struct s_142c8c020_0 *)sub_140e872e0(v3->f0x78_64, v3->f0x80_64);
    if (v2 == NULL) {
        v2 = (struct s_142c8b000_2 *)a1->f0x4c8_64;
        if (v5 == NULL) {
            v6 = (struct s_142c8b000_2 *)sub_144331b90(((struct s_1400016d0_33 *)(v1)), ((struct s_142c552b0_33 *)(v2)), v2, local_29, ((uint64_t)(local_2a)), 0, 1, 0);
            v7 = ((struct s_142da5bb0_34 *)(*(ptr_u *)&g_149dc62c0));
            v4 = v6 == NULL ? v2 : v6;
            v5 = (struct s_142c8c020_0 *)sub_142c8b000(((struct s_1400262f0_0 *)(v7->f0x1d0_64)), v7->f0x1d8_16, v4);
        } else {
            v4 = v2;
        }
    }
    sub_142daa5c0(a1, ((struct s_1400016d0_33 *)(v1)));
    sub_142daa6b0(((struct s_142daa6b0_0 *)(a1)), ((struct s_140001440_32 *)(v1)));
    sub_142daa730(((struct s_140085df0_32 *)(a1)), ((struct s_1400016d0_33 *)(v1)), ((struct s_142c552b0_33 *)(v2)));
    if ((a1->f0x10_8 & 1) != 0) {
        sub_142daa970(a1, ((struct s_1400016d0_33 *)(v1)));
        sub_142daaa90(a1, ((struct s_1400016d0_33 *)(v1)));
    }
    v8 = sub_142daad00(a1, v5, v4);
    v9 = a1->f0x14_32;
    if ((uint8_t)v8 == 0) {
        if (!((v9 >> 10) & 1)) goto L_b14;
        sub_142da4c40();
        v10 = a1->f0x14_32;
        if (!((v10 >> 10) & 1)) goto L_b14;
        a1->f0x14_32 = v10 & 0xfffffbff;
    } else {
        if ((v9 >> 10) & 1) goto L_b14;
        a1->f0x14_32 = v9 | 0x400;
    }
    if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
        ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 42);
    }
L_b14:
    v11 = a1->f0x3f8_32;
    if (v11 >= 0) {
        if ((uint8_t)sub_1407caee0(a1->f0x3f4_32, (uint32_t)v11) != 0) {
            v12 = a1->f0x3d8_32;
            if (v12 != 0x1ffff) {
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v14 = v12 & 0x1ffff;
                v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
                if ((~v15 & v13->f0x30_32) == 0) {
                    if ((v15 & 0x7fe0000) == (v12 & 0xfffe0000)) {
                        v16 = (void *)v13->f0x0_64;
                        if (v16 != NULL) {
                            sub_142da4310(a1, ((struct s_1400016d0_33 *)(((char *)(v16)) + v14 * v13->f0x8_32)), 0);
                        }
                    }
                }
            }
            a1->f0x3f8_32 = 0xffffffff;
        }
    }
    if ((uint64_t)v2 != a1->f0x70_64) {
        sub_142dab060(a1, v2);
    }
    sub_142dab080(a1, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 1104) = *(uint128_t *)(((char *)((void *)a1)) + 1088);
    return;
}

void sub_142daa5c0(struct s_142dabc10_0 *a1, struct s_142daa5c0_1 *a2)
{
    uint64_t v1, v3;
    struct s_14017c310_0 *v2;
    bool v4;
    uint32_t local_30;
    uint32_t local_2c;
    uint128_t local_28;

    if (a2 == NULL) {
        return;
    }
    if (0.0f > *(float_u *)&g_149aa273c) {
        return;
    }
    v1 = sub_144e6ea40(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v1)));
    v3 = ((uint64_t)(sub_144313760(a2)));
    v4 = v3 == 0;
    if (__builtin_expect(!!(!v4 && (*(uint8_t *)v3 & 0x10) != 0), 0)) {
        return;
    }
    local_28 = 0;
    local_2c = 0xbf800000;
    local_30 = 0;
    if ((uint8_t)sub_142dabc10(a1, ((struct s_140008a30_3 *)(&local_28)), &local_2c, &local_30, 0, 0) != 0) {
        sub_14017c310(v2, 0x8a4894ef, &local_2c, 2);
        if (v4 || (*(uint8_t *)v3 & 0x20) == 0) {
            sub_14017c310(v2, 0xbfeffc7c, &local_30, 2);
        }
    }
    return;
}

void sub_142daa6b0(struct s_142daa6b0_0 *a1, struct s_142daa6b0_1 *a2)
{
    int32_t v1;
    uint64_t v2;
    struct s_140264ac0_0 *v3;
    uint8_t local_19;

    v1 = a1->f0x1524_32;
    if ((uint8_t)sub_1407caee0(a1->f0x1520_32, (uint32_t)v1) != 0) {
        sub_142dabbc0(a1); return;
    }
    if (((a2 == NULL) | (v1 < 0)) == 0) {
        v2 = sub_144e6ea40(a2->f0x9c_32);
        if (v2 != 0) {
            v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
            local_19 = 1;
            sub_140264ac0(v3, 0xa60d472a, &local_19, 2);
        }
    }
    return;
}

void sub_142daa730(struct s_142daa730_0 *a1, struct s_142daa730_1 *a2, struct s_142daa730_2 *a3)
{
    uint32_t v1, v3, v8, v16, v20;
    struct s_142daa730_32 *v2;
    struct s_144334950_1 *v4;
    struct s_144334950_3 *v5;
    bool v6;
    struct s_142daa730_33 *v7;
    struct s_144334950_1 *v9;
    struct s_144334950_3 *v10;
    void *v11;
    uint64_t v12, v13;
    struct s_142daa730_34 *v14;
    struct s_142daa730_35 *v15;
    struct s_144334950_1 *v17;
    struct s_144334950_3 *v18;
    struct s_142daa730_36 *v19;
    struct s_144334950_1 *v21;
    struct s_144334950_3 *v22;

    if (__builtin_expect(!!(((a3 == NULL) | (a2 == NULL)) != 0), 0)) {
        sub_142daba70(((struct s_142daba70_0 *)(a1))); return;
    }
    v1 = a1->f0x1c4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_142daba70(((struct s_142daba70_0 *)(a1))); return;
    }
    if (__builtin_expect(!!(v1 == 5), 0)) {
        return;
    }
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        return;
    }
    v2 = ((struct s_142daa730_32 *)(*(ptr_u *)&g_149dc62c0));
    v3 = a3->f0x28_32;
    v4 = (struct s_144334950_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v2->f0x1b8_64)), v2->f0x1c0_16, v3);
    if (v4 != NULL) {
        v5 = (struct s_144334950_3 *)sub_144334790(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 1176)), v3);
        if (v5 != NULL) {
            sub_144334950(a2, v4, a3, v5);
        }
    }
    v6 = v1 != 1;
    if (!v6) {
        if ((uint8_t)sub_142c56930(a3, a2, 0, 1) == 0) goto L_b12;
    }
    v7 = ((struct s_142daa730_32 *)(*(ptr_u *)&g_149dc62c0));
    v8 = a3->f0x44_32;
    v9 = (struct s_144334950_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v7->f0x1b8_64)), v7->f0x1c0_16, v8);
    if (v9 != NULL) {
        v10 = (struct s_144334950_3 *)sub_144334790(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 1176)), v8);
        if (v10 != NULL) {
            sub_144334950(a2, v9, a3, v10);
        }
    }
L_b12:
    if (a3->f0x98_16 == 0) {
        return;
    }
    v11 = ((char *)((void *)a1)) + 1176;
    v12 = 0;
    v13 = 0;
    do {
        v14 = ((struct s_142daa730_34 *)(*(ptr_u *)&g_149dc62c0));
        v15 = (struct s_142daa730_35 *)sub_1400ff260(((struct s_1400262f0_0 *)(v14->f0x8_64)), v14->f0x10_16, *(uint32_u *)(a3->f0x90_64 + v12));
        if (v15 == NULL) goto continue_b23;
        v16 = v15->f0x28_32;
        v17 = (struct s_144334950_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v14->f0x1b8_64)), v14->f0x1c0_16, v16);
        if (v17 != NULL) {
            v18 = (struct s_144334950_3 *)sub_144334790(((struct s_1400fb5b0_0 *)(v11)), v16);
            if (v18 != NULL) {
                sub_144334950(a2, v17, v15, v18);
            }
        }
        if (!v6) {
            if ((uint8_t)sub_142c56930(v15, a2, 0, 1) == 0) goto continue_b23;
        }
        v19 = ((struct s_142daa730_32 *)(*(ptr_u *)&g_149dc62c0));
        v20 = v15->f0x44_32;
        v21 = (struct s_144334950_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v19->f0x1b8_64)), v19->f0x1c0_16, v20);
        if (v21 == NULL) goto continue_b23;
        v22 = (struct s_144334950_3 *)sub_144334790(((struct s_1400fb5b0_0 *)(v11)), v20);
        if (v22 != NULL) {
            sub_144334950(a2, v21, v15, v22);
        }
    continue_b23:
        v13 = v13 + 1;
        v12 = v12 + 24;
    } while (v13 < a3->f0x98_16);
    return;
}

void sub_142daa970(struct s_142daa970_0 *a1, struct s_144313760_0 *a2)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v5;
    uint32_t v6;
    float v7, v8, v9, v10;
    bool v11;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = ((uint64_t)(sub_144313760(a2)));
    if (v1 != 0 && (*(uint8_t *)v1 & 0x10) != 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 3008;
    if ((uint8_t)sub_144fde3f0(v2) == 0) {
        v3 = 0;
    } else {
        sub_144fde390(((struct s_140380920_0 *)(v2)), local_58, 0);
        v4 = *(uint128_t *)&local_58[16];
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_68 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
        v3 = sub_144339580(a2, &local_68);
    }
    v6 = a1->f0x14_32;
    if ((v6 >> 23) & 1) {
        v7 = a1->f0xcbc_f32;
        v9 = *(float_u *)&g_149aa2920;
        v8 = *(float_u *)&g_14abbef4c;
        if (!(as_f32((uint32_t)v3) > v7)) {
            if (!(v7 > as_f32((uint32_t)v3))) {
                return;
            }
            v10 = f32_fma(-v9, v8, v7);
            v11 = !(as_f32((uint32_t)v3) > v10);
        } else {
            v10 = f32_fma(v9, v8, v7);
            v11 = !(v10 > as_f32((uint32_t)v3));
        }
        a1->f0xcbc_f32 = v10;
        if (!v11) {
            a1->f0xcbc_32 = v3;
        }
    } else {
        a1->f0xcbc_32 = v3;
        a1->f0x14_32 = v6 | 0x800000;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 55); return;
        }
    }
    return;
}

void sub_142daaa90(struct s_142daaa90_0 *a1, struct s_142daaa90_1 *a2)
{
    uint64_t v1, v4;
    void *v2, *v20, *v21;
    struct s_1400746e0_0 *v3;
    uint32_t v5, v22;
    float v6, v10, v13, v15, v16, v17, v18;
    uint128_t v7, v8, v9;
    struct s_142daaa90_32 *v11;
    struct s_142daaa90_33 *v12;
    struct s_142daaa90_34 *v14;
    bool v19;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_88[64];

    v1 = ((uint64_t)(sub_144313760(a2)));
    if (v1 == 0) {
        if (a2 == NULL) {
            return;
        }
    } else {
        if (a2 == NULL) {
            return;
        }
        if ((*(uint32_u *)v1 & 0x10) != 0) {
            return;
        }
    }
    v2 = ((char *)((void *)a1)) + 3008;
    if ((uint8_t)sub_144fde3f0(v2) != 0) {
        if ((uint8_t)sub_140b2a430(a2->f0x9c_32, (__clobbered_rdx & 0xffffffffffffff00) | 1, 0) == 0) {
            local_98 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_98, local_a8);
            v3 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a2);
            if (v3 != NULL) {
                local_ac = 0xffffffff;
                v4 = sub_1400746e0(v3, 0x6686685c, &local_ac);
                v5 = local_ac;
                if (((v5 != -1) & (uint8_t)v4) == 1) {
                    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_88 = v256(0, 0, 0, 0);
                    ((struct class_1462e6510 *)((struct class_1462e6510 *)a2))->vf29(v5, local_88);
                    *(uint128_t *)local_a8 = *(uint128_t *)&local_88[48];
                }
            }
            v6 = *(float_u *)&local_a8[8];
            sub_144fde390(((struct s_140380920_0 *)(v2)), local_88, 0);
            v7 = *(uint128_t *)&local_88[16];
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
            v10 = v6 - as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2));
            goto L_b14;
        }
    }
    v11 = (struct s_142daaa90_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v11 == NULL) {
        v10 = 1.0f;
    } else {
        v12 = (struct s_142daaa90_33 *)v11->f0x928_64;
        if (v12 == NULL) {
            v10 = 1.0f;
        } else {
            v10 = v12->f0x28_f32;
        }
    }
L_b14:
    if ((a1->f0x17_8 & 1) != 0) {
        v13 = *(float_u *)&g_149aa2924;
        v14 = (struct s_142daaa90_34 *)a1->f0xbb8_64;
        if (v14 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 2))(v14, 0xdb7d3b5f)   != 0) {
                v15 = v14->f0x80_f32;
                if (v15 >= 0.0f) {
                    v13 = v15;
                }
            }
        }
        v17 = *(float_u *)&g_14abbef4c;
        v16 = a1->f0xcc0_f32;
        if (!(v10 > v16)) {
            if (!(v16 > v10)) goto L_b26;
            v18 = f32_fma(-v17, v13, v16);
            v19 = !(v10 > v18);
        } else {
            v18 = f32_fma(v17, v13, v16);
            v19 = !(v18 > v10);
        }
        a1->f0xcc0_f32 = v18;
        if (__builtin_expect(!!(!v19), 0)) {
            v20 = ((char *)((void *)a1)) + 3264;
            *(float_u *)v20 = v10;
        }
    } else {
        v21 = ((char *)((void *)a1)) + 3264;
        *(float_u *)v21 = v10;
    }
L_b26:
    v22 = a1->f0x14_32;
    if ((v22 >> 24) & 1) {
        return;
    }
    a1->f0x14_32 = v22 | 0x1000000;
    if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
        return;
    }
    ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 56); return;
}

int8_t sub_142daad00(struct s_142daad00_0 *a1, struct s_142c8c020_0 *a2, void *a3)
{
    void *v1, *v11, *v15, *v27;
    uint64_t v2, v9, v10, v18, v20, v21, v22, v23, v26, v28;
    uint32_t v3, v4, v5, v6, v12, v13, v25;
    struct s_142daad00_32 *v7;
    struct s_142daad00_33 *v8;
    struct s_140d24360_0 *v14;
    struct s_142daad00_35 *v16;
    uint8_t v17;
    struct s_142daad00_36 *v19;
    bool v24;
    struct s_142daad00_34 *v29;
    uint8_t local_a2;
    uint8_t local_a1[25];
    uint8_t local_88[72];

    if ((int8_t)a1->f0x12_8 < 0) {
        return 0;
    }
    if (*(uint8_t *)&g_149aa299c != 1) {
        return 0;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144da28f0(*(uint32_u *)(((char *)(v1)) + 156));
    if (a2 == NULL || (uint8_t)v2 == 0) {
        return 0;
    }
    v3 = a1->f0x1c4_32;
    v4 = a1->f0x1c8_32;
    v5 = v4 != 4 ? v3 : ((a1->f0x370_8 & 4) == 0 ? v3 : 1);
    if (v5 != 2) {
        v6 = v5;
    } else if (v4 == 2) {
        v6 = 3;
    } else if (v4 != 3) {
        v6 = (uint32_t)((a1->f0x16_8 & 3) == 0) + 1;
    } else {
        v6 = 5;
    }
    v7 = (struct s_142daad00_32 *)sub_1405fe460(((struct s_1400016d0_33 *)(v1)));
    if (v6 == 5 && v7 != NULL && (v7->f0x3a8_8 & 8) != 0) {
        return 0;
    }
    v8 = (struct s_142daad00_33 *)sub_142c8c020(a2, v6);
    if (v8 == NULL) {
        return 0;
    }
    if (v8->f0x18_16 == 0) {
        return 0;
    }
    sub_142da4c40();
    ((struct s_145224aa0_0 * (*)(FD_ANYARGS))sub_145224aa0)(local_88, v1,   &v9);
    if (v8->f0x18_16 == 0) {
        return 1;
    }
    *(ptr_u *)&local_a1[1] = v7;
    v10 = 0;
    do {
        v11 = (void *)(v8->f0x10_64 + v10 * 36);
        v12 = *(uint32_u *)v11;
        if (v12 == 0 || (v12 == 0x2287716 && (a1->f0x230_8 & 0x40) != 0)) goto continue_b44;
        if (v7 == NULL) {
            v13 = v12;
        } else {
            if ((uint8_t)sub_142c88b20(v7, ((struct s_142c88b20_1 *)(v11))) == 0) goto continue_b44;
            v13 = *(uint32_u *)v11;
        }
        v14 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        if (v13 != 0xb902a142) {
            v15 = ((char *)((void *)v14)) + 0x40188;
            *(ptr_u *)&local_a1[9] = v15;
            sub_140004b40(((struct s_140004b40_0 *)(v15)));
            *(uint8_t *)local_a1 = 0;
            local_a2 = 0;
            v16 = (struct s_142daad00_35 *)sub_140d22bb0(((struct s_140040480_0 *)(v14)), v13, ((struct s_1404e9720_34 *)(local_88)), local_a1, ((uint64_t)(&local_a2)));
            if (local_a2 != 1) {
                if (v16 == NULL) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_a1[9])));
                    v7 = ((struct s_142c20a40_0 *)(*(ptr_u *)&local_a1[1]));
                    goto continue_b44;
                }
                v17 = 0;
            } else {
                v18 = ((uint64_t)(sub_140417e10(v13)));
                if (__builtin_expect(!!(v18 == 0), 0)) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_a1[9])));
                    v7 = ((struct s_142c20a40_0 *)(*(ptr_u *)&local_a1[1]));
                    goto continue_b44;
                }
                if ((uint8_t)sub_140d229d0() != 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_a1[9])));
                    v7 = ((struct s_142c20a40_0 *)(*(ptr_u *)&local_a1[1]));
                    goto continue_b44;
                }
                v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                *(uint64_u *)&local_a1[17] = v18;
                v20 = v19->f0x20_64;
                for (;;) {
                    if ((uint32_t)v20 != 0x1fffe) goto continue_142daaf3f;
                    __trap("bp");
                continue_142daaf3f:
                    v21 = (uint64_t)(uint32_t)v20 << 2;
                    v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
                    v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
                    v24 = v20 == v23;
                    if (v20 != v23) {
                        v20 = v24 ? v20 : v23;
                    } else {
                        break;
                    }
                }
                v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
                v26 = v19->f0x28_64 + v21;
                *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
                v27 = (void *)v19->f0x0_64;
                if (v27 == NULL) {
                    __trap("bp");
                }
                v16 = ((struct class_1464d0b70 *)(((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20));
                if (v19->f0x18_64 != 0) {
                    sub_14004c030(v19, v16);
                }
                ((struct class_1464d0b70 *)((struct class_1464d0b70 *)v16))->ctor(v13, ((struct s_1400beae0_2 *)(*(uint64_u *)&local_a1[17])), ((struct s_1404e9720_34 *)(local_88)), ((uint64_t)(v11)), ((uint64_t)(a3)));
                *(uint8_t *)(((char *)((void *)v16)) + 577) = 1;
                v17 = local_a2;
            }
            sub_1454ba4b0(v14, ((struct class_1464de9c0 *)(v16)), (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_a1, v17 & 1);
            sub_144d9dab0(((struct s_140004b40_0 *)(*(uint64_u *)&local_a1[9])));
            v28 = VCALL(v16, 1)(v16, 0xd5cbb7e8);
            v7 = ((struct s_142c20a40_0 *)(*(ptr_u *)&local_a1[1]));
            if ((uint8_t)v28 != 0) {
                v16->f0x980_64 = (uint64_t)v11;
                v16->f0x988_64 = (uint64_t)a3;
            }
        } else {
            v29 = (struct s_142daad00_34 *)sub_140417e80(v14, 0xb902a142, ((struct s_1404e9720_34 *)(local_88)));
            v7 = ((struct s_142c20a40_0 *)(*(ptr_u *)&local_a1[1]));
            if (v29 == NULL) goto continue_b44;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 1))(v29, 0xd5cbb7e8)   != 0) {
                sub_143707540(((struct s_143707540_0 *)(v29)), v11);
            }
        }
    continue_b44:
        v9 = v8->f0x18_16;
        v10 = v10 + 1;
    } while (v10 < v9);
    return 1;
}

void sub_142dab060(struct s_142dab060_0 *a1, void *a2)
{
    sub_142daba50(((struct s_140ac20f0_61 *)(a1)), 0);
    a1->f0x70_64 = (uint64_t)a2;
    return;
}

void sub_142dab080(struct s_142dab080_0 *a1, uint8_t a2)
{
    uint128_t v1, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v50,
        v58, v63, v65, v66, v67, v70, v72, v73;
    void *v2;
    uint64_t v3, v4;
    struct s_142dab080_32 *v5;
    uint32_t v6, v74;
    float v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v62, v64,
        v68, v69, v71;
    bool v75;
    uint8_t local_108[48];
    uint128_t local_d8;

    if ((a1->f0x11_8 & 0x20) == 0) {
        return;
    }
    v1 = atan2f(*(uint128_u *)(((char *)((void *)a1)) + 1088) ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x444_32);
    if (a2 != 0) {
        v2 = ((char *)((void *)a1)) + 3008;
        if ((uint8_t)sub_144fde3f0(v2) == 0) {
            v3 = a1->f0x8_64 & 0xfffffffffffffff0;
            if (__builtin_expect(!!(v3 != 0), 0)) {
                v4 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(v3 + 156))));
                if (v4 != 0) {
                    v5 = (struct s_142dab080_32 *)sub_144ecfea0(((void *)(v4)));
                    local_d8 = *(uint128_t *)v5;
                    v6 = v5->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v6, 1,   &v7);
                    a1->f0x1534_32 = v7;
                }
            }
        } else {
            sub_144fde390(((struct s_140380920_0 *)(v2)), local_108, 0);
            v8 = *(uint128_t *)local_108;
            v9 = *(uint32_u *)&local_108[12];
            v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
            v11 = *(uint128_t *)&local_108[32];
            v12 = v_fadd32x4(v8, v8);
            v13 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
            v14 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
            v15 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
            v16 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
            v17 = v_fmuladd32x4(v14, v12, v_fmul32x4(v15, v10));
            v18 = v_fmuladd32x4(v_fneg32x4(v10), v16, v_fmul32x4(v13, v12));
            v19 = v_fmuladd32x4(v_fneg32x4(v16), v14, v_fneg32x4(v_fmuladd32x4(v13, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v20 = v_fmul32x4(v_shuffle32x4(v18, v_shuffle32x4(v19, v17, 0, 5, 2, 3), 4, 5, 2, 3), v11);
            v21 = v_fmul32x4(v_shuffle32x4(v17, v_shuffle32x4(v18, v19, 0, 5, 2, 3), 4, 5, 2, 3), v11);
            v22 = v_fmul32x4(v_shuffle32x4(v19, v_shuffle32x4(v17, v18, 0, 5, 2, 3), 4, 5, 2, 3), v11);
            v23 = v_shuffle32x4(v20, v20, 2, 2, 6, 6);
            v24 = (uint32_t)v22;
            v25 = rcpps(v23);
            v26 = v_fmuladd32x4(v_fmuladd32x4(v23, v25, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25));
            v27 = (uint32_t)v21;
            v28 = v_fmuladd32x4(v_fneg32x4(v20), v20, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v29 = rsqrtps(v28);
            v30 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v31 = v_fcmp_ugt32x4(v_fadd32x4(v30, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v30));
            v32 = v_select32x4(v31, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28), v22, 1, 3), v_shuffle64x2(v22, v20, 1, 2), 2, 0, 6, 4), v_fmul32x4(v26, v_shuffle32x4(v24, v24, 0, 0, 0, 0)));
            v33 = v_select32x4(v31, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v21, v20, 1, 3), v20, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0)));
            v34 = rcpps(v32);
            v35 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
            v36 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v33);
            v37 = rcpps(v36);
            v38 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v39 = v_select32x4(v38, v_fmuladd32x4(v_fmuladd32x4(v36, v37, u128(0xbf800000bf800000, 0xbf800000bf800000)), v37, v_fneg32x4(v37)), v36);
            v40 = v_fmul32x4(v39, v39);
            v41 = v_fmul32x4(v40, v40);
            v42 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v41, v41), v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v38 & ((v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v39)));
            a1->f0x1534_32 = (uint32_t)((v31 & v_select32x4(v_fcmp_oeq32x4(v32, v35), v_select32x4(v_fcmp_olt32x4(0, v33), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v32, v35), v_fadd32x4(v42, v_select32x4(v_fcmp_olt32x4(v33, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v42))) >> 64);
        }
        *(uint128_t *)local_108 = 0;
        if ((uint8_t)sub_142dab780(a1, ((struct s_140089a50_32 *)(local_108)), 0, 0) != 0) {
            v43 = a1->f0x1534_f32;
            v44 = *(float_u *)local_108;
            v45 = v43 - v44;
            v46 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v45), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v47 = as_f32((uint32_t)as_u128(fmodf(v46 + v45, 6.2831855f))) - v46;
            if (!(-3.1415927f >= v47) && 0.01f > as_f32(as_u32(v47) & 0x7fffffff)) {
                v48 = v44 + -0.01f;
                v49 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v48), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v50 = fmodf(v49 + v48, 6.2831855f);
                v51 = as_f32((uint32_t)v50) - v49;
                a1->f0x152c_32 = v_select32x4(insert128(v50, (uint32_t)-(int32_t)(v51 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v50, as_u32(v51), 0, 32));
            }
            v52 = *(float_u *)&local_108[4];
            v53 = v43 - v52;
            v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v53), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v55 = as_f32((uint32_t)as_u128(fmodf(v54 + v53, 6.2831855f))) - v54;
            if (!(-3.1415927f >= v55)) {
                if (0.01f > as_f32(as_u32(v55) & 0x7fffffff)) {
                    v56 = v52 + 0.01f;
                    v57 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v58 = fmodf(v57 + v56, 6.2831855f);
                    v59 = as_f32((uint32_t)v58) - v57;
                    a1->f0x1530_32 = v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v59 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v58, as_u32(v59), 0, 32));
                }
            }
        }
    }
    v60 = a1->f0x1534_f32;
    v61 = as_f32((uint32_t)v1) - v60;
    v62 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v61), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v63 = fmodf(v62 + v61, 6.2831855f);
    v64 = as_f32((uint32_t)v63) - v62;
    v65 = v_select32x4(insert128(v63, (uint32_t)-(int32_t)(v64 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v63, as_u32(v64), 0, 32));
    v66 = (uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v65));
    v67 = v_select32x4(v66, v65, insert128(v65, as_u32(as_f32((uint32_t)v65) + 6.2831855f), 0, 32));
    if (a2 == 0) {
        v68 = as_f32((uint32_t)as_u128(atan2f(*(uint128_u *)(((char *)((void *)a1)) + 1104) ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x454_32))) - v60;
        v69 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v68), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v70 = fmodf(v69 + v68, 6.2831855f);
        v71 = as_f32((uint32_t)v70) - v69;
        v72 = v_select32x4(insert128(v70, (uint32_t)-(int32_t)(v71 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v70, as_u32(v71), 0, 32));
        v73 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v72)), v72, insert128(v72, as_u32(as_f32((uint32_t)v72) + 6.2831855f), 0, 32));
        if (!(as_f32((uint32_t)(insert128(v73, as_u32(as_f32((uint32_t)v73) - as_f32((uint32_t)v67)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 3.1415927f)) {
            return;
        }
        v66 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    v74 = a1->f0x10_32;
    v75 = as_f32((uint32_t)v67) > 3.1415927f;
    if ((uint8_t)v75 != (uint8_t)((v74 >> 17) & 1)) {
        a1->f0x10_32 = (v74 & 0xfffdffff) | ((uint32_t)v75 << 17);
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 17, v66); return;
        }
    }
    return;
}

int8_t sub_142dab780(struct s_142dab780_0 *a1, struct s_142dab780_1 *a2, uint64_t a3, uint8_t a4)
{
    float v1, v2;
    bool v3;
    struct s_142dab780_32 *v4;
    struct s_142dab780_33 *v5;
    uint64_t v6;
    struct s_142dab780_34 *v7;
    uint128_t v8, v9, v10, v11, v12, v13, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    uint32_t v14, v15, v16, v27, v29;
    uint8_t v28;

    if ((a1->f0x11_8 & 0x20) == 0) {
        return 0;
    }
    v1 = a1->f0x152c_f32;
    a2->f0x0_f32 = v1;
    v2 = a1->f0x1530_f32;
    a2->f0x4_f32 = v2;
    v3 = a4 == 0;
    if (!v3) {
        v4 = (struct s_142dab780_32 *)sub_142da4c20(a1, 1);
        v5 = (struct s_142dab780_33 *)v4->f0x8_64;
        if (v5 != NULL) {
            if ((v5->f0x60_8 & 8) != 0) {
                return 0;
            }
            a2->f0x0_f32 = v1 - v5->f0x38_f32;
            a2->f0x4_f32 = v2 + v5->f0x38_f32;
        }
        v6 = ((uint64_t)(sub_144fde3f0(((char *)((void *)a1)) + 3008)));
        a3 = (uint32_t)a3;
        if ((uint8_t)v6 != 0) {
            v7 = (struct s_142dab780_34 *)v4->f0x58_64;
            if (v7 != NULL && (v7->f0x3c_8 & 0x20) != 0) {
                if ((uint8_t)sub_144315d60(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0))) != 0) {
                    a2->f0x0_64 = v_fadd32x4((uint128_t)a2->f0x0_64, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
                }
            }
        }
    }
    if ((uint8_t)a3 == 0) {
        v8 = a2->f0x0_64;
        v9 = v_select32x4(v_fcmp_ole32x4(0, v8), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v10 = v_fadd32x4(v9, v8);
        v11 = fmodf(v10, 6.2831855f);
        v12 = v_fsub32x4(v_shuffle32x4(v11, as_u128(fmodf(v_shuffle32x4(v10, v10, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v9);
        v13 = v_fcmp_ole32x4(v12, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v14 = movemask64x2(v_shuffle32x4(v13, v13, 0, 0, 5, 5));
        if (((uint8_t)v14 & 1) != 0) {
            v15 = 0x40490fdb;
        } else {
            v15 = v12;
        }
        a2->f0x0_32 = v15;
        if (((uint8_t)v14 & 2) != 0) {
            v16 = 0x40490fdb;
        } else {
            v16 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
        }
    } else {
        v17 = a1->f0x1534_32;
        v18 = v_fsub32x4((uint128_t)a2->f0x0_64, v_shuffle32x4(v17, v17, 0, 0, 0, 0));
        v19 = v_select32x4(v_fcmp_ole32x4(0, v18), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v20 = v_fadd32x4(v19, v18);
        v21 = fmodf(v20, 6.2831855f);
        v22 = v_fsub32x4(v_shuffle32x4(v21, as_u128(fmodf(v_shuffle32x4(v20, v20, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v19);
        v23 = v_select32x4(v_fcmp_ole32x4(v22, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v22);
        v24 = v_shuffle32x4(v23, v23, 1, 1, 3, 3);
        v25 = v_select32x4(v_fcmp_ole32x4(0, v23), insert128(v23, as_u32(as_f32((uint32_t)v23) + -6.2831855f), 0, 32), v_shuffle32x4(v23, insert128(v24, as_u32(as_f32((uint32_t)v24) + 6.2831855f), 0, 32), 0, 4, 2, 3));
        a2->f0x0_64 = v25;
        if (__builtin_expect(!!(v3), 1)) {
            return 1;
        }
        v26 = v_shuffle32x4(v25, v25, 1, 0, 5, 4);
        v27 = movemask32x4(v_fcmp_olt32x4(v26, u128(0x4094010140940101, 0xc0940101c0940101)));
        v28 = movemask32x4(v_fcmp_olt32x4(u128(0x4094010140940101, 0xc0940101c0940101), v26));
        if (__builtin_expect(!!((v28 & 8) != 0), 1)) {
            v29 = 0x40940101;
        } else {
            v29 = v25;
        }
        if (__builtin_expect(!!(((uint8_t)v27 & 2) != 0), 0)) {
            v29 = 0xc0940101;
        }
        a2->f0x0_32 = v29;
        if ((v28 & 4) != 0) {
            v16 = 0x40940101;
        } else {
            v16 = v_shuffle32x4(v25, v25, 1, 1, 3, 3);
        }
        if (((uint8_t)v27 & 1) != 0) {
            v16 = 0xc0940101;
        }
    }
    a2->f0x4_32 = v16;
    return 1;
}

void sub_142daba50(struct s_142daba50_0 *a1, uint32_t a2)
{
    a1->f0x1cc_32 = a2;
    if (a2 != 2) {
        sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 7280))); return;
    }
    return;
}

void sub_142daba70(struct s_142daba70_0 *a1)
{
    int32_t v1, v6, v7;
    uint32_t v2, v10, v12, v17;
    void *v3, *v8, *v13;
    uint64_t v4, v11, v14, v19;
    struct s_142daba70_32 *v5;
    int64_t v9;
    struct s_142daba70_33 *v15, *v16;
    struct s_144e510e0_0 *v18;

    v1 = a1->f0x4a0_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = (void *)a1->f0x498_64;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_142daba70_32 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b12;
            }
        }
        do {
            sub_144319f60(((struct s_142c3d040_33 *)(((char *)((void *)v5)) + 16)), 1);
            v6 = a1->f0x4a0_32;
            v5 = (struct s_142daba70_32 *)v5->f0x1c0_64;
            if (v5 != NULL) continue;
            v7 = v4 + 1;
            if (v7 >= v6) continue;
            v8 = (void *)a1->f0x498_64;
            v9 = (int64_t)v7 + 1;
            for (;;) {
                v5 = ((struct s_142daba70_32 *)(*(ptr_u *)(((char *)(v8)) + (v9 << 3) - 8)));
                if (v5 != NULL) break;
                if (v9 < v6) {
                    v9 = v9 + 1;
                } else {
                    break;
                }
            }
            v4 = v9 - 1;
        } while (v5 != NULL);
        v2 = v6;
    }
L_b12:
    v10 = a1->f0x4a8_32;
    if (__builtin_expect(!!(((v10 != 0) & (v2 != 0)) != 1), 0)) {
        a1->f0x4a8_32 = 0;
        return;
    }
    v11 = 0;
    v12 = v10;
    do {
        v13 = (void *)a1->f0x498_64;
        v14 = v11 << 3;
        v15 = ((struct s_142daba70_33 *)(*(ptr_u *)(((char *)(v13)) + v14)));
        if (v15 == NULL) goto continue_b20;
        do {
            v16 = (struct s_142daba70_33 *)v15->f0x1c0_64;
            sub_144319f60(((struct s_142c3d040_33 *)(((char *)((void *)v15)) + 16)), 1);
            v17 = v15->f0x6c_32;
            if (v17 == 0) goto continue_b18;
            v18 = ((struct class_1463708a0 *)(((char *)((void *)v15)) + 112));
            v19 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 5);
            do {
                sub_144e510e0(v18);
                v18 = ((struct class_1463708a0 *)(((char *)((void *)v18)) + 40));
                v19 = v19 - 40;
            } while (v19 != 0);
        continue_b18:
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 208);
            v12 = v12 - 1;
            v15 = v16;
        } while (v15 != NULL);
        v13 = (void *)a1->f0x498_64;
    continue_b20:
        *(uint64_u *)(((char *)(v13)) + v14) = 0;
        v11 = v11 + 1;
    } while (v11 < v2 && v12 != 0);
    a1->f0x4a8_32 = 0;
    return;
}

void sub_142dabbc0(struct s_142dabbc0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x1524_32 = 0xffffffff;
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = sub_144e6ea40(*(uint32_u *)(v1 + 156));
        if (v2 != 0) {
            sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v2))))), 0xa60d472a); return;
        }
    }
    return;
}

int32_t sub_142dabc10(struct s_142dabc10_0 *a1, struct s_142dabc10_1 *a2, void *a3, void *a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint64_t v1, v17;
    struct s_142c405c0_0 *v2;
    struct s_142dabc10_33 *v3;
    uint8_t v4, v5, v8;
    struct s_142dabc10_34 *v6;
    void *v7;
    struct s_142dabc10_35 *v9;
    uint128_t v10, v11, v12, v13, v14, v15, v16, v18, v19, v24, v26, v32, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v55, v59, v62;
    float v20, v21, v22, v25, v27, v28, v29, v30, v31, v53, v54, v56, v60, v61, v63;
    bool v23;
    struct s_142dabc10_36 *v33;
    uint32_t v34, v58;
    struct s_142dabc10_37 *v57;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    *(uint128_t *)a2 = 0;
    *(uint32_u *)a3 = 0xbf800000;
    *(uint32_u *)a4 = 0;
    v1 = a1->f0x8_64;
    v2 = ((struct s_142c405c0_0 *)(*(ptr_u *)sub_142da4c20(a1, 1)));
    v3 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v4 = v3->f0x8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v5 = v6->f0x8_8;
    }
    v7 = (void *)(v1 & 0xfffffffffffffff0);
    v8 = a5;
    if ((a1->f0x10_8 & 1) != 0) {
        if (v5 == 0) {
            sub_1455db994();
        }
        local_ec = 7;
        if ((uint8_t)sub_142c405c0(v2, v7, &local_ec, 1, 0, 1) == 0) goto L_b11;
        v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v5 = v9->f0x8_8;
    }
    if (v5 == 0) {
        sub_1455db994();
    }
    rbp = (rbp & 0xffffffffffffff00) | 1;
    local_f0 = 7;
    if ((uint8_t)sub_142c405c0(v2, v7, &local_f0, 0, 1, 1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1443354c0(((struct class_1462e6510 *)(v7)), a2, a3, a4, *(uint32_u *)&g_149aa273c, a6 | v8) != 0), 0)) {
            return rbp;
        }
    }
L_b11:
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 1120);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0), 0)) {
        rbp = 0;
        return rbp;
    }
    *(uint128_t *)a2 = v10;
    v11 = *(uint128_t *)(((char *)(v7)) + 112);
    v12 = *(uint128_t *)(((char *)(v7)) + 64);
    v13 = *(uint128_t *)(((char *)(v7)) + 80);
    v14 = *(uint128_t *)(((char *)(v7)) + 96);
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v11);
    v17 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(((char *)(v7)) + 156))));
    if (v8 != 0) {
        sub_140f998e0(&local_e8, ((struct class_1462e6510 *)(v7)), 0);
        v18 = local_e8;
        v19 = v_fmul32x4(v18, v18);
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        v21 = as_f32(rsqrtss(as_u32(v20)));
        v22 = f32_fma(f32_fma(v21 * v21 * v20, -0.5f, 0.5f), v21, v21) * v20;
        v23 = 1.1754944e-38f <= v20;
        v24 = sub_144e2d5a0(((struct s_140341340_1 *)(&g_14a02d480)), ((struct s_1400016d0_33 *)(v7)), &local_e8, 2, 0);
        v25 = as_f32((uint32_t)-(int32_t)v23 & as_u32(v22));
        if (v25 >= as_f32((uint32_t)v24)) {
            v26 = sub_144e2d5a0(((struct s_140341340_1 *)(&g_149a9dc90)), ((struct s_1400016d0_33 *)(v7)), &local_e8, 2, 0);
            v27 = as_f32((uint32_t)v26) - as_f32((uint32_t)v24);
            v28 = *(float_u *)&g_149aa28e4;
            v29 = *(float_u *)&g_149aa28e0;
            if (v27 >= 1e-6f) {
                v30 = (v25 - as_f32((uint32_t)v24)) / v27;
                v31 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v30 < 0.0f) & as_u32(f32_min_x86(1.0f, v30))), v28 - v29, v29);
            } else {
                v31 = as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(as_f32((uint32_t)v26) <= v25), 0, 32), (uint128_t)as_u32(v28), (uint128_t)as_u32(v29)));
            }
            if (v31 > 0.0f) {
                if (v17 == 0) {
                    v32 = v13;
                } else {
                    v33 = (struct s_142dabc10_36 *)sub_144edcb10(((void *)(v17)));
                    local_c8 = *(uint128_t *)v33;
                    v34 = v33->f0x10_32;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_c8, v34, 1,   &v35);
                    v36 = (uint32_t)v35;
                    v37 = (uint128_t)as_u32(as_f32((uint32_t)v35) * 0.63661975f);
                    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                    v39 = (v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v40 = v_ftosi_rtz32x4(v_fadd32x4(v38, v39));
                    v41 = v_sitof32x4(v40);
                    v42 = v_fmuladd32x4(v41, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v41, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v36, v36, 0, 0, 0, 0)));
                    v43 = v_fmul32x4(v42, v42);
                    v44 = v_fmuladd32x4(v_fmul32x4(v43, v42), v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v42);
                    v45 = v40 & u128(0x100000001, 0x100000001);
                    v46 = v_fmuladd32x4(v43, v_fmuladd32x4(v43, v_fmuladd32x4(v43, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v47 = v_select32x4(v_eq32x4(v45, 0), v44, v46);
                    v48 = v_select32x4(v_sub32x4(0, v45), v44, v46);
                    v49 = v_select32x4(v_eq32x4(v40 & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v50 = v_select32x4(v_eq32x4(v_sub32x4(v40, v_eq32x4(v39, v39)) & u128(0x200000002, 0x200000002), 0), v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v12 = v_shuffle32x4(v_shuffle32x4(0, v50, 4, 1, 2, 3), v49, 0, 4, 1, 5);
                    v32 = v_shuffle32x4(v_shuffle32x4(0, v49 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v50, 0, 4, 1, 5);
                    v14 = u128(0x3f8000003f800000, 0x0);
                }
                v16 = v_fmuladd32x4(0, v14, v_fmuladd32x4(v32, v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0), v_fmuladd32x4(0, v12, v16)));
            }
        }
    }
    v51 = v_fsub32x4(*(uint128_t *)a2, v16);
    v52 = v_fmul32x4(v51, v51);
    v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
    v54 = as_f32(rsqrtss(as_u32(v53)));
    *(uint32_u *)a3 = (uint32_t)-(int32_t)(1.1754944e-38f <= v53) & as_u32(f32_fma(f32_fma(v54 * v54 * v53, -0.5f, 0.5f), v54, v54) * v53);
    v55 = atan2f(as_f32((uint32_t)v16) - a2->f0x0_f32, a2->f0x4_f32 - as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3)));
    if (v17 == 0) {
        v56 = as_f32((uint32_t)as_u128(atan2f(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v13, v13, 1, 1, 3, 3))));
    } else {
        v57 = (struct s_142dabc10_37 *)sub_144ecfea0(((void *)(v17)));
        local_d8 = *(uint128_t *)v57;
        v58 = v57->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v58, 1,   &v59);
        v56 = as_f32((uint32_t)v59);
    }
    v60 = v56 - as_f32((uint32_t)v55);
    v61 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v60), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v62 = fmodf(v61 + v60, 6.2831855f);
    v63 = as_f32((uint32_t)v62) - v61;
    *(uint32_u *)a4 = v_select32x4(insert128(v62, (uint32_t)-(int32_t)(v63 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v62, as_u32(v63), 0, 32));
    rbp = (rbp & 0xffffffffffffff00) | 1;
    return rbp;
}

void sub_142dac1e0(struct s_142dac1e0_0 *a1)
{
    if (sub_140a31b90(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0))) != 0) {
        sub_142dac220(a1);
    }
    if ((int32_t)a1->f0x10_32 < 0) {
        sub_142dac630(a1); return;
    }
    return;
}

void sub_142dac220(struct s_142dac220_0 *a1)
{
    void *v1, *v22;
    uint64_t v2, v4, v5, v17, v19, v20;
    struct s_140264ac0_0 *v3;
    struct s_1401d89d0_1 *v6;
    uint8_t v7, v8, v9, v10, v16;
    struct s_142dac220_35 *v11;
    struct s_142dac220_36 *v12;
    v256_t v13;
    uint128_t v14, v15;
    uint16_t v18, v21;
    uint8_t local_178[64];
    uint8_t local_138[44];
    uint8_t local_100[44];
    uint8_t local_d0[44];
    uint8_t local_a0[48];
    uint8_t local_70[48];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_144e6ea40(*(uint32_u *)(((char *)(v1)) + 156));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v2)));
    v4 = ((uint64_t)(sub_140a31b90(((struct s_1400016d0_33 *)(v1)))));
    if (v4 == 0) {
        v5 = 0;
    } else {
        v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = ((uint64_t)(sub_1401d89d0(((struct s_1401eb240_34 *)(v4 + 128)), v6)));
        }
    }
    sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_70)), ((struct s_1400016d0_33 *)(v1)));
    sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_70)), ((uint64_t)(local_d0)), 0xc9843c43, 1, 0);
    *(uint64_u *)&local_d0[32] = v5;
    *(uint128_t *)local_178 = *(uint128_u *)local_d0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v7 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_178[16] = *(uint64_u *)&local_d0[16];
        if (v7 != 0) {
            *(uint32_u *)&local_178[24] = *(uint32_u *)&local_d0[24];
        } else {
            sub_1455db994();
            v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)&local_178[24] = *(uint32_u *)&local_d0[24];
            if (v8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        *(uint64_u *)&local_178[16] = *(uint64_u *)&local_d0[16];
        *(uint32_u *)&local_178[24] = *(uint32_u *)&local_d0[24];
    }
    *(uint32_u *)&local_178[28] = *(uint32_u *)&local_d0[28];
    *(uint64_u *)&local_178[32] = *(uint64_u *)&local_d0[32];
    *(uint32_u *)&local_178[40] = *(uint32_u *)&local_d0[40];
    if ((uint8_t)sub_140c70250(((struct s_141e2aca0_0 *)(local_178))) == 0) {
        sub_144f3ef00(((struct s_142e7a2e0_3 *)(local_a0)), ((struct s_1400016d0_33 *)(v1)));
        sub_1400b2e00(((struct s_1437e7dc0_0 *)(local_a0)), ((uint64_t)(local_100)), 0xe4b1cf68, 1, 0);
        *(uint64_u *)&local_100[32] = v5;
        *(uint128_t *)local_138 = *(uint128_u *)local_100;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v9 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_138[16] = *(uint64_u *)&local_100[16];
            if (v9 != 0) {
                *(uint32_u *)&local_138[24] = *(uint32_u *)&local_100[24];
            } else {
                sub_1455db994();
                v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_138[24] = *(uint32_u *)&local_100[24];
                if (v10 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_138[16] = *(uint64_u *)&local_100[16];
            *(uint32_u *)&local_138[24] = *(uint32_u *)&local_100[24];
        }
        *(uint32_u *)&local_138[28] = *(uint32_u *)&local_100[28];
        *(uint64_u *)&local_138[32] = *(uint64_u *)&local_100[32];
        *(uint32_u *)&local_138[40] = *(uint32_u *)&local_100[40];
        if ((uint8_t)sub_140c70250(((struct s_141e2aca0_0 *)(local_138))) == 0) {
            if ((uint32_t)sub_14433a400(((struct s_140001440_32 *)(v1))) != 2) {
                return;
            }
            v11 = ((struct s_142daa730_32 *)(*(ptr_u *)&g_149dc62c0));
            v12 = (struct s_142dac220_36 *)sub_1400ff260(((struct s_1400262f0_0 *)(v11->f0x1b8_64)), v11->f0x1c0_16, 0x8620a508);
            if (v12 == NULL) {
                return;
            }
            v13 = *(v256_u *)(((char *)(v1)) + 64);
            *(v256_u *)&local_178[16] = *(v256_u *)(((char *)(v1)) + 80);
            *(v256_u *)local_178 = v13;
            v14 = *(uint128_t *)(((char *)(v1)) + 112);
            v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_178[48] = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
            if (a1->f0x1d00_64 != (uint64_t)v12) {
                sub_1443192b0(((struct s_142c3d040_33 *)(((char *)((void *)a1)) + 7424)), v12, local_178, v1);
            }
            if ((uint8_t)sub_1443193e0(((struct s_142c3d040_33 *)(((char *)((void *)a1)) + 7424))) == 0) {
                v16 = 0;
            } else {
                v17 = sub_144319440(((struct s_142c3d040_33 *)(((char *)((void *)a1)) + 7424)));
                v16 = (uint8_t)v17 ^ 1;
                sub_144319f60(((struct s_142c3d040_33 *)(((char *)((void *)a1)) + 7424)), 0);
            }
            if ((uint8_t)sub_1443193a0(((struct s_142c3d040_33 *)(((char *)((void *)a1)) + 7424))) == 0) {
                v18 = v12->f0x18_16;
                if (v18 != 0) {
                    v19 = 0;
                    v20 = 0;
                    v21 = v18;
                    do {
                        v22 = (void *)(v12->f0x10_64 + v19);
                        if ((*(uint8_t *)(((char *)(v22)) + 68) & 0x20) == 0) {
                            sub_144319850(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), local_178, local_178, ((struct s_140196dd0_0 *)(v22)), ((uint64_t)(((char *)((void *)a1)) + 7424)), 0);
                            v21 = v12->f0x18_16;
                        }
                        v20 = v20 + 1;
                        v19 = v19 + 80;
                    } while (v20 < v21);
                }
            }
            if (v16 == 0) {
                return;
            }
        }
    }
    *(uint8_t *)local_178 = 1;
    sub_140264ac0(v3, 0xa35c15e3, local_178, 1);
    return;
}

void sub_142dac630(struct s_142dac630_0 *a1)
{
    int32_t v1, v3;
    uint64_t v2;

    if ((a1->f0x58_8 & 2) == 0) {
        if ((uint8_t)sub_142dac6b0(a1) != 0) {
            a1->f0x58_32 = a1->f0x58_32 & *(uint32_u *)&g_147c32fd0;
            return;
        }
        v1 = a1->f0x1eb0_32;
        if (v1 >= 1) {
            v2 = sub_144dc06d0((uint32_t)v1, *(uint32_u *)&g_14abbef40);
            if ((uint32_t)v2 < *(uint32_u *)&g_149aa2778) {
                a1->f0x58_32 = a1->f0x58_32 & *(uint32_u *)&g_147c32fd0;
                return;
            }
        }
        sub_142dac900(a1);
    }
    v3 = a1->f0x10_32;
    if (v3 <= -1) {
        a1->f0x10_32 = (uint32_t)v3 & 0x7fffffff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 31);
        }
    }
    sub_142da63a0(((void *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    a1->f0x58_32 = a1->f0x58_32 & *(uint32_u *)&g_147c32fd0;
    return;
}

int32_t sub_142dac6b0(struct s_142dac6b0_0 *a1)
{
    void *v1;
    uint32_t v2, v7, v17;
    struct s_140079270_0 *v3;
    uint64_t v4, v5, v13, v15, v18, v19;
    struct s_140264ac0_0 *v6;
    uint128_t v8;
    struct s_142dac6b0_32 *v9, *v11;
    struct s_145917f70_1 *v10;
    uint8_t v12, v14;
    int32_t v16;
    uint8_t local_49;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    v3 = (struct s_140079270_0 *)sub_144d9f7c0(v2);
    v4 = sub_144e6ea40(v2);
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return 0;
    }
    v5 = sub_144e63d10(v2);
    v6 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v4)));
    if (v3 == NULL || v5 == 0) {
        return 0;
    }
    if ((uint8_t)sub_14433a810(((struct s_1400016d0_33 *)(v1))) == 0) {
        v7 = 1;
    } else {
        ((void (*)(FD_ANYARGS))sub_142dac960)(a1->f0x8_64,   &v8);
        v9 = (struct s_142dac6b0_32 *)sub_140a31b90(((struct s_1400016d0_33 *)(v1)));
        if (v9 == NULL) {
            v10 = NULL;
        } else {
            v11 = (struct s_142dac6b0_32 *)sub_1406c11e0(v9);
            if (v11 == NULL) {
                v10 = NULL;
            } else {
                v10 = (struct s_145917f70_1 *)v11->f0x340_64;
            }
        }
        v12 = v10 != NULL;
        a1->f0x1f10_8 = (a1->f0x1ec4_32 != 0) & v12;
        if (a1->f0x1ebc_8 == 1) {
            if ((uint8_t)sub_144eea730(v3, 1, 0) != 0) {
                if ((uint8_t)sub_144eea730(v3, 0, 0) != 0) {
                    v7 = 1;
                    goto L_b32;
                }
            }
        }
        if ((a1->f0x1f22_8 & 1) != 0) {
            sub_141e1ff30(((struct s_141900350_0 *)(((char *)((void *)a1)) + 7968)), v1, v10, 0, *(uint32_u *)&g_149aa274c);
        }
        if (a1->f0x1ebc_8 == 1) {
            if (__builtin_expect(!!((uint8_t)sub_142daced0(v8) != 0), 0)) {
                v13 = 0;
                goto L_b30;
            }
            a1->f0x1ebc_8 = 0;
        }
        v14 = v10 == NULL;
        v15 = sub_142dacf00(a1, v8);
        v13 = (uint32_t)v15;
        if ((((uint8_t)v15 ^ 1) | v14) != 0) {
            a1->f0x1eb8_32 = 0xffffffff;
        } else if ((a1->f0x10_8 & 1) != 0) {
            a1->f0x1eb8_32 = 0xffffffff;
        } else if ((uint8_t)sub_144eea730(v3, 1, 0) == 0) {
            a1->f0x1eb8_32 = 0xffffffff;
        } else {
            if ((uint8_t)sub_144eea730(v3, 0, 0) != 0) {
                v16 = a1->f0x1eb8_32;
                v17 = *(uint32_u *)&g_14abbef40;
                if (__builtin_expect(!!(v16 > -1), 1)) {
                    v18 = (uint32_t)v16;
                } else {
                    a1->f0x1eb8_32 = v17;
                    v18 = v17;
                }
                v19 = sub_144dc06d0(v18, v17);
                v7 = (v13 & 0xffffffffffffff00) | 1;
                if (!((float)(int64_t)(uint64_t)(uint32_t)v19 > *(float_u *)&g_149aa2788 * 1000.0f)) goto L_b32;
                if ((uint8_t)sub_142daced0(v8) == 0) goto L_b32;
                a1->f0x1ebc_8 = 1;
                goto L_b32;
            }
            a1->f0x1eb8_32 = 0xffffffff;
        }
    L_b30:
        if (__builtin_expect(!!((v12 | (uint8_t)v13) != 0), 1)) {
            v7 = (v13 & 0xffffffffffffff00) | 1;
        } else {
            v7 = (v13 & 0xffffffffffffff00) | (uint8_t)(a1->f0x1ec4_32 != 0);
        }
    }
L_b32:
    if (a1->f0x1ec4_32 == 0) {
        return v7;
    }
    local_49 = 1;
    sub_140264ac0(v6, 0xa9289a97, &local_49, 2);
    return v7;
}

void sub_142dac900(struct s_142dac900_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1450cb0e0_0 *v4;

    if ((int32_t)a1->f0x10_32 > -1) {
        return;
    }
    v1 = a1->f0x1ec4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x1ec8_64;
        v3 = (uint64_t)v1 << 3;
        do {
            v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)v2));
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v2);
            }
            *(uint64_u *)v2 = 0;
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    a1->f0x1ec4_32 = 0;
    a1->f0x58_8 = a1->f0x58_8 | 2;
    return;
}

void sub_142dac960(uint64_t a1)
{
    void *v1, *v2, *v5, *v13, *v22, *v30, *v37;
    uint64_t v3, v4, v7, v16, v17, v18, v20, v21, v31, v32, v38;
    struct s_142dac960_32 *v6;
    uint128_t v8, v9, v28, v29, v44, v46, v47;
    uint16_t v10;
    uint8_t v11, v36;
    bool v12;
    v256_t v14, v15, v19, v23, v24, v25, v26, v27, v33;
    struct s_142dac960_33 *v34;
    struct s_144e40a00_0 *v35;
    uint32_t v39;
    float v40, v41, v42, v43, v45;
    struct s_14017c310_0 *v48;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint32_t local_19c;
    uint8_t local_198[112];
    uint8_t local_128[12];
    uint8_t local_118[60];
    uint8_t local_d8[60];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)(v1)) + 156;
    v3 = sub_144e6ea40(*(uint32_u *)v2);
    if (v3 == 0) {
        return;
    }
    v4 = ((uint64_t)(sub_144e6e9f0(((void *)(v3)))));
    v5 = (void *)sub_140a31b90(((struct s_1400016d0_33 *)(v1)));
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142dac960_32 *)sub_1406c11e0(v5);
    if (v6 == NULL) {
        return;
    }
    v7 = v6->f0x340_64;
    local_1b0 = v7;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        return;
    }
    v8 = *(uint128_u *)&g_149aa2738;
    v9 = *(uint128_u *)&g_149aa2744;
    v10 = *(uint16_u *)&g_149aa2768;
    *(uint32_u *)&local_198[8] = *(uint32_u *)&g_149aa2730;
    *(ptr_u *)local_198 = (void *)&g_146377940;
    v11 = *(uint8_t *)&g_149aa2758;
    *(uint128_u *)&local_198[16] = v8;
    *(uint128_u *)&local_198[28] = v9;
    *(uint8_t *)&local_198[48] = v11;
    *(uint64_u *)&local_198[56] = 0;
    *(uint32_u *)&local_198[64] = 0;
    v12 = v10 == 0;
    if (v12) {
        v13 = NULL;
    } else {
        *(uint16_u *)&local_198[64] = v10;
        *(uint16_u *)&local_198[66] = v10;
        v13 = (void *)sub_144d9c140(4, (uint64_t)v10 << 3);
        v14 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v15 = v_eq32x8(v14, v14);
        v16 = (uint64_t)v10 + 0x1fffffffffffffff;
        v17 = v16 & 0x1fffffffffffffff;
        v18 = v17 - ((uint32_t)v16 & 7) + 8;
        v19 = or256(v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v20 = 0;
        v21 = 0;
        do {
            v22 = ((char *)(v13)) + v20;
            v23 = v_shuffle64x4(zext256_64(v21), zext256_64(v21), 0, 0, 0, 0);
            v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 48), (uint128_t)((uint64_t)v22 + 56), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v22 + 32), (uint128_t)((uint64_t)v22 + 40), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v22 + 16), (uint128_t)((uint64_t)v22 + 24), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)((uint64_t)v22 + 8), 0, 2)), v256(0, 0, 0, 0))));
            v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v15);
            v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
            v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v15);
            v28 = (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25)));
            if (((uint8_t)v28 & 1) != 0) {
                *(uint32_u *)(((char *)(v13)) + (v21 << 3)) = 0;
            }
            v29 = v_shuffle32x4(v28, v28, 0, 2, 1, 3);
            if (((uint8_t)(v29 >> 16) & 1) != 0) {
                *(uint32_u *)(((char *)(v13)) + (v21 << 3) + 8) = 0;
            }
            if (((uint8_t)(v29 >> 32) & 1) != 0) {
                *(uint32_u *)(((char *)(v13)) + (v21 << 3) + 16) = 0;
            }
            if (((uint8_t)(v29 >> 48) & 1) != 0) {
                *(uint32_u *)(((char *)(v13)) + (v21 << 3) + 24) = 0;
            }
            if (((uint8_t)(v29 >> 64) & 1) != 0) {
                *(uint32_u *)(((char *)(v13)) + (v21 << 3) + 32) = 0;
            }
            if (((uint8_t)(v29 >> 80) & 1) != 0) {
                *(uint32_u *)(((char *)(v13)) + (v21 << 3) + 40) = 0;
            }
            if (((uint8_t)(v29 >> 96) & 1) != 0) {
                *(uint32_u *)(((char *)(v13)) + (v21 << 3) + 48) = 0;
            }
            if (((uint8_t)(v29 >> 112) & 1) != 0) {
                *(uint32_u *)(((char *)(v13)) + (v21 << 3) + 56) = 0;
            }
            v21 = v21 + 8;
            v20 = v20 + 64;
        } while (v18 != v21);
        v30 = *(ptr_u *)&g_149aa2760;
        *(ptr_u *)&local_198[56] = v13;
        v31 = (uint32_t)v10 << 3;
        v32 = 0;
        do {
            *(uint64_u *)(((char *)(v13)) + v32) = *(uint64_u *)(((char *)(v30)) + v32);
            v32 = v32 + 8;
        } while (v31 != v32);
        v9 = u128(0x5, 0x4);
    }
    v33 = *(v256_u *)&g_149aa2770;
    *(uint64_u *)&local_198[104] = *(uint64_u *)&g_149aa2790;
    *(v256_u *)&local_198[72] = v33;
    v34 = (struct s_142dac960_33 *)sub_144e63d10(*(uint32_u *)v2);
    v35 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(local_1b0 + 156));
    v36 = (v35 == NULL) | (v34 == NULL);
    if (v36 == 0) {
        v37 = *(ptr_u *)v1;
        local_1a8 = v4;
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v37, 81))(v1, v9)   == 0) {
            v38 = 0xffffffff;
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1, 0xffffffff))), ((struct s_14002cac0_1 *)(local_118)), 0x7d177861);
            if (*(uint8_t *)local_118 == 0) {
                v38 = 0xffffffff;
            } else {
                v38 = *(uint32_u *)&local_118[4];
            }
        }
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf29(v38, local_118);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 81))(v1)   == 0) {
            v39 = 0xffffffff;
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(v1, 21)(v1))), ((struct s_14002cac0_1 *)(local_d8)), 0x216b0232);
            if (*(uint8_t *)local_d8 == 0) {
                v39 = 0xffffffff;
            } else {
                v39 = *(uint32_u *)&local_d8[4];
            }
        }
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf29(v39, local_d8);
        v41 = *(float_u *)&local_118[56];
        v40 = v34->f0x648_f32;
        v42 = (*(float_u *)&local_d8[56] - v40) * *(float_u *)&local_198[84];
        v43 = v42 + v40;
        ((void * (*)(FD_ANYARGS))sub_14430fe20)(local_1b0,   &v44);
        v45 = v40 + as_f32((uint32_t)v44);
        v46 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v41 < v45), (uint128_t)as_u32(v45), (uint128_t)as_u32(f32_min_x86(v43, v41)));
        v47 = insert128(v46, as_u32((as_f32((uint32_t)v46) - v45) / (v42 - as_f32((uint32_t)v44))), 0, 32);
        sub_144e40a00(v35, local_128);
        v48 = (struct s_14017c310_0 *)local_1a8;
        local_19c = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < *(float_u *)&local_128[8]), v47 ^ u128(0x8000000080000000, 0x8000000080000000), v47);
        sub_14017c310(v48, 0xa85a4fda, &local_19c, 0x8000);
    }
    *(ptr_u *)local_198 = (void *)&g_146377940;
    if (((v13 == NULL) | v12) == 0) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    ((struct class_146727710 *)((struct class_146727710 *)local_198))->dtor();
    if (v36 == 0) {
        return;
    }
    return;
}

uint64_t sub_142daced0(uint128_t a1)
{
    uint32_t v1;

    v1 = v_fcmp_olt32x4(a1, (uint128_t)*(uint32_u *)&g_149aa2780) | v_fcmp_olt32x4((uint128_t)*(uint32_u *)&g_149aa2784, a1);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_142dacf00(struct s_142dacf00_0 *a1, uint128_t a2)
{
    uint64_t v1, v2, v6, v13, v14, v19;
    struct s_14004d4a0_0 *v3;
    uint32_t v4, v11, v17;
    void *v5, *v7, *v8, *v9, *v12;
    struct s_1450cb0e0_0 *v10;
    struct s_142dacf00_32 *v15;
    struct s_142dacf00_33 *v16;
    int32_t v18;
    uint8_t v20;
    uint8_t local_3b;
    uint8_t local_3a;
    uint8_t local_39;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    v2 = sub_144e6ea40(*(uint32_u *)(v1 + 156));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v2)));
    v4 = a1->f0x1ec4_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x1ec8_64;
        v6 = v4;
        v7 = v5;
        do {
            if (*(uint64_u *)v5 == 0) {
                v6 = (uint32_t)v6 - 1;
                v8 = ((char *)(v7)) + (v6 << 3);
                if (v8 != v5) {
                    sub_145302dc0(v5, ((struct s_1400016d0_33 *)(*(uint64_u *)v8)));
                    v6 = a1->f0x1ec4_32 - 1;
                    v7 = (void *)a1->f0x1ec8_64;
                }
                a1->f0x1ec4_32 = v6;
                v9 = ((char *)(v7)) + (v6 << 3);
                v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
                if (v10 != NULL) {
                    sub_1450cb0e0(v10, v9);
                    v6 = a1->f0x1ec4_32;
                    v7 = (void *)a1->f0x1ec8_64;
                }
                *(uint64_u *)v9 = 0;
            } else {
                v5 = ((char *)(v5)) + 8;
            }
        } while ((uint64_t)v5 != (uint64_t)v7 + ((uint64_t)(uint32_t)v6 << 3));
    }
    local_3b = 0;
    sub_14004d4a0(v3, 0xdcebbcf4, &local_3b);
    v11 = a1->f0x1ec4_32;
    if (v11 != 0) {
        v12 = (void *)a1->f0x1ec8_64;
        v13 = (uint64_t)v11 << 3;
        v14 = 0;
        do {
            v15 = ((struct s_14000bb80_33 *)(*(ptr_u *)(((char *)(v12)) + v14)));
            if (v15 == NULL) goto continue_b17;
            v16 = (struct s_142dacf00_33 *)sub_144f93d60(v15->f0x24_32, ((void *)(v15->f0x28_64)), 164);
            if (__builtin_expect(!!(v16 != NULL && (v16->f0x8_8 & 4) != 0), 0)) {
                local_39 = 1;
                sub_140264ac0(v3, 0xdcebbcf4, &local_39, 2);
                v17 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                a1->f0x1eb4_32 = *(uint32_u *)&g_14abbef40;
                if (local_3b != 0) {
                    return v17;
                }
                sub_142dad100(a1->f0x8_64);
                return v17;
            }
        continue_b17:
            v14 = v14 + 8;
        } while (v13 != v14);
    }
    v18 = a1->f0x1eb4_32;
    if (v18 < 1) {
        return 0;
    }
    v19 = sub_144dc06d0((uint32_t)v18, *(uint32_u *)&g_14abbef40);
    v20 = local_3b;
    if ((uint32_t)v19 < *(uint32_u *)&g_149aa2778) {
        local_3a = 1;
        sub_140264ac0(v3, 0xdcebbcf4, &local_3a, 2);
        v17 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!((v20 & 1) != 0), 1)) {
            return v17;
        }
        sub_142dad100(a1->f0x8_64);
        return v17;
    }
    if ((v20 & 1) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_142daced0(a2) == 0), 0)) {
            local_3a = 1;
            sub_140264ac0(v3, 0xdcebbcf4, &local_3a, 2);
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
    }
    a1->f0x1ebc_8 = 1;
    return 0;
}

uint64_t sub_142dad100(uint64_t a1)
{
    void *v1, *v2;

    v1 = (void *)sub_144d9f7c0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return   (uint64_t)v1;
    }
    v2 = ((char *)(v1)) + 8144;
    sub_140a00d80(((struct s_140030170_0 *)(v2)), 0);
    ((void (*)(FD_ANYARGS))sub_140a00ca0)(v2, 0);
    ((void (*)(FD_ANYARGS))sub_140bd3520)(v2, 0);
    ((void (*)(FD_ANYARGS))sub_140fc8c50)(v2, 0);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140437dc0)(v2, 0)));
}

int32_t sub_142dad160(struct s_142dad160_0 *a1, struct s_145302dc0_1 *a2)
{
    uint32_t v1, v8;
    void *v2, *v5, *v6;
    uint64_t v3, v4;
    int32_t v7;

    if (a2 != NULL) {
        v1 = a1->f0x1ec4_32;
        if (v1 != 0) {
            v2 = (void *)a1->f0x1ec8_64;
            v3 = 0;
            do {
                if (*(uint64_u *)(((char *)(v2)) + (v3 << 3)) == (uint64_t)a2) goto L_b9;
                v3 = v3 + 1;
            } while (v1 != v3);
        }
        if (__builtin_expect(!!(v1 == a1->f0x1ec0_32), 0)) {
            sub_145a735b0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 7872)), (v1 > 1 ? v1 >> 1 : 1) + v1);
            v4 = a1->f0x1ec4_32;
        } else {
            v4 = v1;
        }
        v5 = (void *)a1->f0x1ec8_64;
        a1->f0x1ec4_32 = v4 + 1;
        v6 = ((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3);
        if (v5 != NULL) {
            *(uint64_u *)v6 = 0;
        }
        sub_145302dc0(v6, a2);
    }
L_b9:
    a1->f0x58_8 = a1->f0x58_8 & 0xfd;
    v7 = a1->f0x10_32;
    if (v7 >= 0) {
        a1->f0x10_32 = (uint32_t)v7 | 0x80000000;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 31);
        }
    }
    v8 = *(uint32_u *)&g_14abbef40;
    a1->f0x1eb0_32 = v8;
    return v8;
}

void sub_142dad240(struct s_142dad240_0 *a1, void *a2)
{
    int32_t v1;
    void *v2, *v4, *v7;
    uint64_t v3, v6;
    struct s_1450cb0e0_0 *v5;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x1ec4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x1ec8_64;
    v3 = 0;
    for (;;) {
        v4 = ((char *)(v2)) + (v3 << 3);
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
        if (v5 == a2) break;
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
    }
    v6 = v1 - 1;
    if (v3 != v6) {
        sub_145302dc0(v4, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v2)) + (v6 << 3)))));
        v2 = (void *)a1->f0x1ec8_64;
        v3 = a1->f0x1ec4_32 - 1;
        v6 = v3;
        v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
    }
    v7 = ((char *)(v2)) + (v3 << 3);
    a1->f0x1ec4_32 = v6;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, v7);
    }
    *(uint64_u *)v7 = 0;
    return;
}

void sub_142dad2e0(struct s_142dad2e0_0 *a1)
{
    uint32_t v1, v2, v4, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25;
    uint64_t v3, v6, v9, v10;
    void *v5;
    struct s_142dad2e0_32 *v7, *v8;

    sub_142dad610(a1);
    sub_142da41e0(a1);
    a1->f0xbb8_64 = 0;
    sub_142da61d0(a1);
    v1 = a1->f0x1c58_32;
    v2 = a1->f0x1c60_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)a1->f0x1c50_64;
            v6 = v3 << 3;
            v7 = ((struct s_142dad2e0_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b5;
            do {
                v8 = (struct s_142dad2e0_32 *)v7->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = (void *)a1->f0x1c50_64;
        continue_b5:
            *(uint64_u *)(((char *)(v5)) + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    a1->f0x1c60_32 = 0;
    sub_142da2750(((struct s_142da2750_0 *)(((char *)((void *)a1)) + 880)));
    sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 7280)));
    sub_142dad670(a1);
    a1->f0x490_32 = 0xbf800000;
    a1->f0x4b0_32 = 0xbf800000;
    sub_142daba50(((struct s_140ac20f0_61 *)(a1)), 0);
    sub_142aa4240(((struct class_146377960 *)(a1)), 0);
    sub_142da5bb0(((struct s_142c46e30_33 *)(a1)), 0);
    *(v256_u *)(((char *)((void *)a1)) + 1104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1088) = v256(0, 0, 0, 0);
    if (a1->f0x1cb4_32 != 0) {
        v9 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v9 != 0) {
            v10 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(v9 + 156))));
            if (v10 != 0) {
                sub_1409d4f50(((struct s_140030170_0 *)(v10 + 8144)), 64);
            }
        }
    }
    a1->f0x1cb4_32 = 0;
    sub_142da5870(a1);
    v11 = a1->f0x10_32;
    if ((int16_t)v11 <= -1) {
        a1->f0x10_32 = v11 & 0xffff7fff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 15);
        }
    }
    v12 = a1->f0x14_32;
    if ((v12 >> 14) & 1) {
        v13 = v12 & 0xffffbfff;
        a1->f0x14_32 = v13;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v14 = v13;
        } else {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 46);
            v14 = a1->f0x14_32;
        }
    } else {
        v14 = v12;
    }
    if ((int16_t)v14 <= -1) {
        a1->f0x14_32 = v14 & 0xffff7fff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 47);
        }
    }
    v15 = a1->f0x10_32;
    if ((v15 >> 10) & 1) {
        v16 = v15 & 0xfffffbff;
        a1->f0x10_32 = v16;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v17 = v16;
        } else {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 10);
            v17 = a1->f0x10_32;
        }
    } else {
        v17 = v15;
    }
    if (((uint8_t)v17 & 0x10) != 0) {
        v18 = v17 & 0xffffffef;
        a1->f0x10_32 = v18;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v17 = v18;
        } else {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 4);
            v17 = a1->f0x10_32;
        }
    }
    if (((uint8_t)v17 & 0x20) != 0) {
        v19 = v17 & 0xffffffdf;
        a1->f0x10_32 = v19;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v17 = v19;
        } else {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 5);
            v17 = a1->f0x10_32;
        }
    }
    if (((uint8_t)v17 & 0x40) != 0) {
        v20 = v17 & 0xffffffbf;
        a1->f0x10_32 = v20;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v17 = v20;
        } else {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 6);
            v17 = a1->f0x10_32;
        }
    }
    if ((v17 >> 16) & 1) {
        a1->f0x10_32 = v17 & 0xfffeffff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 16);
        }
    }
    v21 = a1->f0x14_32;
    if (((uint8_t)v21 & 0x10) == 0) {
        v22 = v21;
    } else {
        v23 = v21 & 0xffffffef;
        a1->f0x14_32 = v23;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v22 = v23;
        } else {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 36);
            v22 = a1->f0x14_32;
        }
    }
    if ((v22 >> 19) & 1) {
        v24 = v22 & 0xfff7ffff;
        a1->f0x14_32 = v24;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v22 = v24;
        } else {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 51);
            v22 = a1->f0x14_32;
        }
    }
    if ((v22 >> 10) & 1) {
        sub_142da4c40();
        v25 = a1->f0x14_32;
        if ((v25 >> 10) & 1) {
            a1->f0x14_32 = v25 & 0xfffffbff;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 42);
            }
        }
    }
    a1->f0x1cb0_32 = 0xffffffff;
    sub_142dad6a0(((struct s_142dad6a0_0 *)(a1)));
    a1->f0x1538_32 = 0;
    sub_142da4ca0(((struct class_146377960 *)(a1))); return;
}

void sub_142dad610(struct s_142dad610_0 *a1)
{
    uint32_t v1;

    sub_140a0ad50(((struct s_140a0ad50_0 *)(((char *)((void *)a1)) + 3008)));
    v1 = a1->f0x10_32;
    if ((v1 >> 22) & 1) {
        a1->f0x10_32 = v1 & 0xffbfffff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 22);
        }
    }
    sub_142dad6b0(a1);
    a1->f0xcbc_64 = 0x3f80000000000000;
    return;
}

void *sub_142dad670(struct s_142dad670_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x10_32;
    if ((v1 >> 13) & 1) {
        a1->f0x10_32 = v1 & 0xffffdfff;
        v2 = a1->f0x28_64 | a1->f0x18_64;
        if (v2 != 0) {
            return ((void *)(((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 13)));
        }
    } else {
        v2 = v1;
    }
    return (void *)v2;
}

void sub_142dad6a0(struct s_142dad6a0_0 *a1)
{
    a1->f0x1cb8_32 = 0xbf800000;
    return;
}

uint64_t sub_142dad6b0(struct s_142dad6b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x14_32;
    if (((uint8_t)v1 & 0x20) == 0) {
        v2 = v1;
    } else {
        a1->f0x14_32 = v1 & 0xffffffdf;
        v2 = a1->f0x28_64 | a1->f0x18_64;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v2 = ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 37);
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 3088) = 0;
    return v2;
}

void sub_142dad6f0(struct s_142dad6f0_0 *a1)
{
    struct s_142c8b2b0_1 *v1;
    struct s_14120a580_1 *v2;
    uint32_t v3, v5, v7, v8, v11, v12, v13, v14, v15;
    bool v4;
    struct s_142dad6f0_32 *v6;
    void *v9;
    struct s_1412f1610_0 *v10;
    uint32_t local_24;

    sub_142dad2e0(a1);
    v1 = ((struct s_1400ffe30_32 *)(*(ptr_u *)sub_142da4c20(a1, 0)));
    v2 = ((struct s_1403c5e10_32 *)(*(ptr_u *)sub_142da4c20(a1, 1)));
    if ((((void *)v2 == v1) | (v2 == NULL)) != 0) {
        v3 = 0;
    } else if ((uint8_t)sub_142c8b2b0(v2, v1) == 0) {
        v3 = 0;
    } else {
        sub_14120a580(&local_24, v2);
        v3 = local_24;
    }
    a1->f0x1a0_32 = v3;
    v4 = sub_140a31b90(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0))) != 0;
    sub_142dad8c0(a1, v4);
    sub_142dad9a0(a1, 0, 0);
    v5 = a1->f0x418_32;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) == 0) {
            if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                v9 = (void *)v6->f0x0_64;
                if (v9 != NULL) {
                    v10 = (struct s_1412f1610_0 *)sub_144dd11e0(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156));
                    if (v10 != NULL) {
                        sub_1412f1610(v10, 0x351391b1);
                    }
                }
            }
        }
    }
    v11 = a1->f0x10_32;
    if (((uint8_t)v11 & 1) != 0) {
        a1->f0x10_32 = v11 & 0xfffffffe;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 0);
        }
    }
    v12 = a1->f0x14_32;
    if ((v12 >> 18) & 1) {
        v13 = v12 & 0xfffbffff;
        a1->f0x14_32 = v13;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v14 = v13;
        } else {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 50);
            v14 = a1->f0x14_32;
        }
    } else {
        v14 = v12;
    }
    if ((v14 >> 23) & 1) {
        v15 = v14 & 0xff7fffff;
        a1->f0x14_32 = v15;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v14 = v15;
        } else {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 55);
            v14 = a1->f0x14_32;
        }
    }
    if ((v14 >> 24) & 1) {
        a1->f0x14_32 = v14 & 0xfeffffff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 56);
        }
    }
    a1->f0x1eb0_64 = 0xffffffffffffffff;
    a1->f0x1eb8_32 = 0xffffffff;
    return;
}

void sub_142dad8c0(struct s_142dad8c0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v6;
    uint64_t v2, v3;
    struct s_142dad8c0_32 *v5;
    struct class_1462b03e0 *v7;
    uint8_t local_e8[188];

    v1 = a1->f0x1c4_32;
    if (v1 == a2) {
        a1->f0x1c4_32 = a2;
        return;
    }
    v2 = a1->f0x8_64;
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->ctor();
    v3 = v2 & 0xfffffffffffffff0;
    *(uint128_u *)&local_e8[160] = 0;
    *(uint32_u *)&local_e8[176] = v1;
    *(uint32_u *)&local_e8[180] = a2;
    *(uint32_u *)&local_e8[16] = 466;
    *(ptr_u *)local_e8 = (void *)&g_146379bf0;
    *(uint32_u *)&local_e8[184] = 0x1ffff;
    if (v3 == 0) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = (uint32_t)((v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    *(uint32_u *)&local_e8[184] = v4;
    v7 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v7->vt->vf1(v7, local_e8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_e8))->dtor();
    a1->f0x1c4_32 = a2;
    return;
}

void sub_142dad9a0(struct s_142dad9a0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3, v5, v6, v8, v9, v11, v12, v13, v15, v16, v17, v19;
    struct s_142dad9a0_32 *v2;
    void *v4, *v7, *v10, *v14;
    uint8_t v18;
    uint32_t local_4c;
    uint8_t local_48[32];

    v1 = a1->f0x3fc_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = v2->f0x30_32;
    v6 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v3 << 2));
    if ((~v6 & v5) != 0) {
        return;
    }
    if ((v6 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = v2->f0x8_32;
    v9 = v3 * v8;
    v10 = ((char *)(v7)) + v9;
    if (v10 != a2) {
        if (*(uint8_t *)&g_149aa2858 == 0) {
            if ((uint8_t)a3 == 0) {
                v11 = a1->f0x418_32;
                if (__builtin_expect(!!(v11 != 0x1ffff), 0)) {
                    v12 = v11 & 0x1ffff;
                    v13 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v12 << 2));
                    if ((~v13 & v5) != 0) {
                        v14 = NULL;
                    } else if ((v13 & 0x7fe0000) != (v11 & 0xfffe0000)) {
                        v14 = NULL;
                    } else {
                        v14 = ((char *)(v7)) + v12 * v8;
                    }
                } else {
                    v14 = NULL;
                }
                if (v10 == v14) goto L_142dada8b;
                v15 = a1->f0x400_32;
                if (v15 != 0x1ffff) {
                    v16 = v15 & 0x1ffff;
                    v17 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v16 << 2));
                    if ((~v17 & v5) == 0) {
                        if ((v17 & 0x7fe0000) == (v15 & 0xfffe0000) && v9 == v16 * v8) goto L_142dada8b;
                    }
                }
            }
            sub_14433a450(((struct s_140439600_32 *)(v10)));
            v18 = a3;
            goto L_b16;
        }
    }
L_142dada8b:
    v19 = (v9 / v8) & 0x1ffff;
    local_4c = (*(uint32_u *)(((char *)(v4)) + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
    *(ptr_u *)local_48 = &local_4c;
    *(ptr_u *)&local_48[8] = (void *)sub_142c866b0;
    *(ptr_u *)&local_48[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    v18 = a3;
L_b16:
    sub_142da3d40(a1, 0);
    if (v18 != 0) {
        sub_142da40a0(a1, 0);
        a1->f0x400_32 = 0x1ffff;
    }
    return;
}

struct class_146379bf0 *class_146379bf0::vf1()
{
    struct class_146379bf0 *v1;
    uint32_t v2, v5, v6, v7, v9;
    uint64_t v3;
    struct s_142dadb50_32 *v4;
    struct s_142dadb50_33 *v8;

    v1 = (struct class_146379bf0 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xb8_32;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = 0;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0;
        } else {
            v3 = v5 * v4->f0x8_32 + v4->f0x0_64;
        }
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146379bf0_vtbl *)((void *)&g_14637a060));
    *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
    v1->f0xb0_64 = this->f0xb0_64;
    v1->f0x10_32 = 466;
    v1->vt = ((struct class_146379bf0_vtbl *)((void *)&g_146379bf0));
    v1->f0xb8_32 = 0x1ffff;
    if (v3 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = (uint32_t)((v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    v1->f0xb8_32 = v7;
    return v1;
}

struct class_14637a060 *class_14637a060::vf1()
{
    struct class_14637a060 *v1;

    v1 = (struct class_14637a060 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14637a060_vtbl *)((void *)&g_14637a060));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 466;
        v1->f0xb0_64 = this->f0xb0_64;
    }
    return v1;
}

void sub_142dadcb0(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 92;
    *(uint32_u *)v1 = (*(uint32_u *)v1 & ~((uint32_t)1 << (a2 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & -(uint32_t)a3);
    return;
}

void sub_142dadce0(struct s_142dadce0_0 *a1, struct s_142dadce0_1 *a2)
{
    uint8_t v1, v13;
    uint128_t v2, v4, v16;
    struct s_14096b6e0_1 *v3;
    struct s_142dadce0_32 *v5;
    uint32_t v6, v10, v11, v12, v15;
    uint64_t v7, v9;
    struct s_142dadce0_34 *v8;
    struct s_142dadce0_33 *v14;
    void *v17;
    uint8_t local_38[16];
    uint128_t local_28;

    sub_142da2380(a2);
    v1 = a1->f0x0_8;
    if (a2->f0x40_8 != v1) {
        a2->f0x40_8 = v1;
    }
    sub_142da2480(a2, a1->f0x4_32);
    v2 = *(uint128_u *)(((char *)((void *)a1)) + 8);
    if (v2 == 0) {
        v3 = NULL;
    } else {
        *(uint64_u *)local_38 = v2;
        *(uint64_u *)&local_38[8] = (uint64_t)(v2 >> 64);
        if ((uint64_t)v2 == 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_14096b6e0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_38)));
        }
    }
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 32);
    sub_142da24c0(((struct s_14006e770_32 *)(a2)), v3, &local_28);
    v4 = *(uint128_u *)(((char *)((void *)a1)) + 52);
    if (v4 == 0) {
        v5 = NULL;
    } else {
        *(uint64_u *)local_38 = v4;
        *(uint64_u *)&local_38[8] = (uint64_t)(v4 >> 64);
        if ((uint64_t)v4 == 0) {
            v5 = NULL;
        } else {
            v5 = (struct s_142dadce0_32 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_38)));
        }
    }
    a2->f0xd4_32 = a1->f0x30_32;
    v6 = a2->f0xf0_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v10 = v8->f0x30_32;
            v11 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v9 = (((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
        }
    } else {
        v9 = 0;
    }
    if (v9 != (uint64_t)v5) {
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v12 = 0x1ffff;
        } else {
            v13 = v5->f0x30_8;
            v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3))));
            v15 = (uint32_t)(((uint64_t)v5 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
        }
        a2->f0xf0_32 = v12;
    }
    a2->f0x10c_32 = a1->f0x44_32;
    a2->f0x12c_32 = a1->f0x48_32;
    a2->f0x14c_32 = a1->f0x4c_32;
    v16 = *(uint128_t *)(((char *)((void *)a1)) + 80);
    v17 = ((char *)((void *)a2)) + 368;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, *(uint128_u *)v17)) & 7) != 0), 0)) {
        *(uint128_t *)v17 = v16;
    }
    return;
}

void sub_142dadef0(struct s_142dadef0_0 *a1, struct s_142dadef0_1 *a2)
{
    void *v1, *v7, *v13;
    uint32_t v2, v5, v6, v8, v11, v12;
    uint64_t v3, v9;
    struct s_142dadef0_32 *v4;
    struct s_142dadef0_33 *v10;
    uint8_t local_38[16];

    sub_142da26c0(a2);
    a2->f0x0_32 = a1->f0x40_8;
    sub_14120a580(local_38, ((struct s_1403c5e10_32 *)(a1->f0x60_64)));
    v1 = ((char *)((void *)a1)) + 128;
    a2->f0x4_32 = *(uint32_u *)local_38;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) != 0) {
        v2 = a1->f0xa8_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) == v6) {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 != NULL) {
                            sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32)), ((struct s_14007c4d0_32 *)(((char *)((void *)a2)) + 8)), 2);
                        }
                    }
                }
            }
        }
        sub_144fa06a0(((struct s_1401013c0_1 *)(v1)), local_38);
        *(uint128_t *)(((char *)((void *)a2)) + 32) = *(uint128_t *)local_38;
    }
    v8 = a1->f0xf0_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 != 0x1ffff) {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
        if (v10 != NULL) {
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) == v8 >> 22 && (v12 = v10->f0x30_32, (v11 & v12) == v12)) {
                v13 = (void *)v10->f0x0_64;
                if (v13 != NULL) {
                    sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32)), ((struct s_14007c4d0_32 *)(((char *)((void *)a2)) + 52)), 2);
                }
            }
        }
    }
    a2->f0x30_32 = a1->f0xd4_32;
    a2->f0x44_32 = a1->f0x10c_32;
    a2->f0x48_32 = a1->f0x12c_32;
    a2->f0x4c_32 = a1->f0x14c_32;
    *(uint128_t *)(((char *)((void *)a2)) + 80) = *(uint128_t *)(((char *)((void *)a1)) + 368);
    return;
}

void sub_142dae090(void *a1, struct s_142dadce0_0 *a2)
{
    sub_142dadce0(a2, ((struct s_142da2380_0 *)(((char *)(a1)) + 496))); return;
}

uint128_t sub_142dae0b0(uint128_t a1, uint8_t a2)
{
    uint128_t v1;

    if (a2 != 0) {
        v1 = a1;
    } else {
        v1 = 0x3f800000;
    }
    return v_select32x4(insert128(a1, (uint32_t)-(int32_t)!(as_f32((uint32_t)a1) < 0.0f), 0, 32), a1, v1);
}

int8_t sub_142dae0d0(struct s_142dae0d0_0 *a1)
{
    uint8_t v1;

    if ((a1->f0x10_8 & 1) == 0) {
        v1 = 1;
    } else {
        if ((a1->f0x370_8 & 4) != 0) {
            return (a1->f0x1c8_32 & 0xfffffffb) == 0;
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_142dae100(struct s_142dae100_0 *a1)
{
    uint8_t v1;

    if ((a1->f0x12_8 & 0x20) == 0) {
        v1 = 1;
    } else {
        if ((a1->f0x370_8 & 4) != 0) {
            return (a1->f0x1c8_32 & 0xfffffffb) == 0;
        }
        v1 = 0;
    }
    return v1;
}

void sub_142dae130(struct s_142dae130_0 *a1, uint32_t a2)
{
    a1->f0x1cb4_32 = a2;
    return;
}

int8_t sub_142dae140(struct s_142dae140_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v9, v11, v12;
    struct s_142dae140_32 *v2;
    struct s_142dae140_33 *v4;
    uint64_t v5, v14;
    struct s_142dae140_34 *v6;
    struct s_142dae140_35 *v7;
    struct s_14550c740_0 *v8;
    struct s_142dae140_36 *v10;
    void *v13;

    if (a2 != 0) {
        v1 = a1->f0x3fc_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
            if (__builtin_expect(!!((~v3 & v2->f0x30_32) == 0), 0)) {
                if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                    return 0;
                }
            }
        }
    }
    v4 = ((struct s_14000cce0_37 *)(*(ptr_u *)sub_142da4c20(a1, 1)));
    if (v4 == NULL || (v4->f0xd3_8 & 4) == 0) {
        return 0;
    }
    v5 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v5 == 0) {
        return 0;
    }
    v6 = (struct s_142dae140_34 *)sub_1450e1520(*(uint32_u *)(v5 + 156));
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_142dae140_35 *)v6->f0x88_64;
    if (v7 == NULL) {
        v8 = NULL;
    } else {
        v9 = v7->f0x18_32;
        if (v9 == 0x1ffff) {
            v8 = NULL;
        } else {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0) {
                v8 = NULL;
            } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
                v8 = NULL;
            } else {
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) {
                    v8 = NULL;
                } else {
                    v8 = (struct s_14550c740_0 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v13)) + v11 * v10->f0x8_32 + 156));
                }
            }
        }
    }
    v14 = sub_140f57f10(v8);
    if ((uint8_t)v14 != 0) {
        return 1;
    }
    return 0;
}

int32_t sub_142dae250(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142dae250_32 *v1;

    if (a2 == 0) {
        return 0;
    }
    v1 = ((struct s_142dae250_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    for (; v1 != NULL; v1 = ((struct s_142dae250_32 *)(v1->f0x1c0_64))) {
        if (v1->f0x0_32 == a3) {
            return sub_144319440(((struct s_142c3d040_33 *)(((char *)((void *)v1)) + 16)));
        }
    }
    return 0;
}

int8_t sub_142dae290(struct s_142dae290_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_142dae2d0(((struct s_142c3e400_36 *)(a1)), a2);
    v2 = 1;
    if ((uint8_t)v1 == 0) {
        if ((a1->f0x13_8 & 4) != 0) {
            *(uint32_u *)a2 = a1->f0x484_32;
        } else {
            v2 = 0;
        }
    }
    return v2;
}

int8_t sub_142dae2d0(struct s_142dae2d0_0 *a1, void *a2)
{
    float v1, v10, v19, v21;
    uint8_t v2;
    uint32_t v3, v6, v7, v11, v13, v14;
    uint64_t v4, v16;
    struct s_142dae2d0_33 *v5;
    void *v8, *v9, *v15, *v17;
    struct s_142dae2d0_32 *v12;
    uint128_t v18, v20;

    if (!((a1->f0x230_8 & 8) != 0)) {
        v11 = a1->f0x21c8_32;
        if (v11 == 0x1ffff) {
            return 0;
        }
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v13 = v11 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) != 0) {
            return 0;
        }
        if ((v14 & 0x7fe0000) != (v11 & 0xfffe0000)) {
            return 0;
        }
        v15 = (void *)v12->f0x0_64;
        if (v15 == NULL) {
            return 0;
        }
        v16 = v13 * v12->f0x8_32;
        if ((uint8_t)sub_142dae480(a1, a2) == 0) {
            return 0;
        }
        v17 = ((char *)(v15)) + v16;
        v18 = atan2f(*(uint32_u *)(((char *)(v17)) + 68), *(uint32_u *)(((char *)(v17)) + 84));
        v10 = as_f32((uint32_t)v18) + *(float_u *)a2;
    } else {
        v1 = a1->f0x2c4_f32;
        v2 = 1;
        *(float_u *)a2 = v1;
        v3 = a1->f0x2e0_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return v2;
        }
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            return v2;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7)) {
            return v2;
        }
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) {
            return v2;
        }
        v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
        v10 = v1 + as_f32((uint32_t)as_u128(atan2f(*(uint32_u *)(((char *)(v9)) + 68), *(uint32_u *)(((char *)(v9)) + 84))));
    }
    v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v20 = fmodf(v19 + v10, 6.2831855f);
    v21 = as_f32((uint32_t)v20) - v19;
    *(uint32_u *)a2 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v20, as_u32(v21), 0, 32));
    return 1;
}

int32_t sub_142dae480(struct s_142dae480_0 *a1, void *a2)
{
    uint32_t v1;

    *(uint32_u *)a2 = 0;
    v1 = a1->f0x10_32;
    if ((v1 >> 25) & 1) {
        *(uint32_u *)a2 = a1->f0x2204_32;
    }
    return (v1 >> 25) & 1;
}

float sub_142dae4b0(struct s_142dae4b0_0 *a1)
{
    float v1, v3;
    struct s_142dae4b0_34 *v2;
    uint128_t v4;
    uint32_t local_14;

    v1 = a1->f0x2fc_f32;
    if (v1 >= 0.0f) {
        return as_f32((uint32_t)(uint128_t)as_u32(v1));
    }
    v2 = ((struct s_140388ac0_34 *)(*(ptr_u *)(((char *)(sub_142da4c20(a1, 1))) + 8)));
    if (v2 == NULL) {
        return as_f32((uint32_t)0xbf800000);
    }
    v3 = v2->f0x3c_f32;
    if (v3 >= 0.0f) {
        return as_f32((uint32_t)(uint128_t)as_u32(v3));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_14 = 8;
    v4 = sub_142c8b460(((struct s_140001440_32 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_140067d10_33 *)(v2)), &local_14);
    if (as_f32((uint32_t)v4) >= 0.0f) {
        return as_f32((uint32_t)v4);
    }
    return as_f32((uint32_t)0xbf800000);
}

void sub_142dae570(struct s_142dae570_0 *a1, struct s_14120a580_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4;
    uint8_t local_28[4];
    uint8_t local_24[4];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (a3 == 0) {
        sub_142da4ca0(a1);
        sub_142da1fb0(((struct s_142da1f80_0 *)(((char *)((void *)a1)) + 144)), ((struct s_1400b7600_35 *)(a2)), v1);
        sub_142da1fb0(((struct s_142da1f80_0 *)(((char *)((void *)a1)) + 280)), ((struct s_1400b7600_35 *)(a2)), v1);
        v2 = (uint64_t)local_24;
    } else {
        v3 = ((char *)((void *)a1)) + 280;
        sub_142da1f80(((struct s_142da1f80_0 *)(v3)));
        sub_142da1fb0(((struct s_142da1f80_0 *)(v3)), ((struct s_1400b7600_35 *)(a2)), v1);
        v2 = (uint64_t)local_28;
    }
    sub_14120a580(((void *)(v2)), a2);
    v4 = *(uint32_u *)v2;
    if (a1->f0x1b8_32 != v4) {
        a1->f0x1b8_32 = v4;
    }
    return;
}

void *sub_142dae610(struct s_142dae610_0 *a1)
{
    struct s_142dae610_32 *v1;

    v1 = (struct s_142dae610_32 *)sub_142da4c20(a1, 1);
    if (v1->f0x50_64 != 0) {
        if ((uint8_t)sub_144315d60(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0))) != 0) {
            return (void *)v1->f0x50_64;
        }
    }
    return *(ptr_u *)(((char *)((void *)v1)) + 72);
}

uint64_t sub_142dae650(struct s_142dae650_0 *a1, struct s_142dae830_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t rsi;
    uint8_t v1;
    uint32_t v2, v4, v8, v9, v10, v11;
    struct s_142dae650_32 *v3;
    void *v5, *v6;
    v256_t v7;
    uint64_t local_48;

    v1 = a5;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    v3 = (struct s_142dae650_32 *)sub_142da4c20(a1, 1);
    if (v3->f0x58_64 == 0) {
        return v2;
    }
    if (a1->f0x8_64 <= 15) {
        return ((uint64_t)(sub_144fde3f0(((char *)((void *)a1)) + 3008)));
    }
    local_48 = (uint64_t)v3;
    v4 = a1->f0x10_32;
    if ((int8_t)v4 <= -1) {
        a1->f0x10_32 = v4 & 0xffffff7f;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 7);
        }
        if ((uint8_t)sub_144fde3f0(((char *)((void *)a1)) + 3008) != 0) {
            return v2;
        }
    }
    v5 = ((char *)((void *)a1)) + 3008;
    if (__builtin_expect(!!((uint8_t)sub_144fde3f0(v5) == 0), 1)) {
        v6 = ((char *)((void *)a1)) + 3376;
        if ((uint8_t)sub_144fde3f0(v6) != 0) {
            if ((uint8_t)sub_142dae830(a1, a2) != 0) {
                v7 = *(v256_u *)v6;
                *(v256_u *)(((char *)((void *)a1)) + 3024) = *(v256_u *)(((char *)((void *)a1)) + 3392);
                *(v256_u *)v5 = v7;
                sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 3056)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 3424)));
                v8 = a1->f0xd7b_32;
                a1->f0xc08_32 = a1->f0xd78_32;
                a1->f0xc0b_32 = v8;
                goto L_b12;
            }
        }
    }
    sub_142dae8a0(a1, ((struct s_140380920_0 *)(v5)));
    if ((uint8_t)sub_142da8b80(((struct s_142c57110_35 *)(a1)), ((struct s_1402da0c0_46 *)(v5)), a2, a3, a4) == 0) {
        return 0;
    }
L_b12:
    if (((a1->f0x14_8 >> 5) & (v1 ^ 1)) == 0) {
        if ((*(uint8_t *)(v3->f0x58_64 + 61) & 0x10) != 0) {
            sub_142daea00(a1);
        }
    }
    sub_142daebd0(a1, ((struct s_140380920_0 *)(v5)));
    v9 = *(uint32_u *)(v3->f0x58_64 + 60) & 0x400;
    v10 = a1->f0x10_32;
    v11 = (v10 >> 22) & 1;
    if ((uint8_t)(v9 >> 10) != (uint8_t)v11) {
        a1->f0x10_32 = (v10 & 0xffbfffff) | (v9 << 12);
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 22, v11);
        }
    }
    return v2;
}

int8_t sub_142dae830(struct s_142dae830_0 *a1, struct s_142dae830_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142dae830_1 *v3;

    v1 = a1->f0xd80_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    if (a2 == NULL) {
        a2 = (struct s_142dae830_1 *)sub_142da8cd0(((struct s_142c57110_35 *)(a1)));
    }
    return v2 == (uint64_t)a2;
}

void sub_142dae8a0(struct s_142dae8a0_0 *a1, struct s_144fde660_0 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t v15;
    uint128_t local_d8;
    uint8_t local_c8[48];
    uint8_t local_98[64];

    if (__builtin_expect(!!((a1->f0x14_8 & 0x20) != 0), 0)) {
        sub_144fde390(a2, local_c8, 0);
        v1 = *(uint128_t *)local_c8;
        v2 = *(uint32_u *)&local_c8[12];
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = *(uint128_t *)&local_c8[32];
        v5 = *(uint128_t *)&local_c8[16];
        v6 = v_fadd32x4(v1, v1);
        v7 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
        v8 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v3));
        v12 = v_fmuladd32x4(v_fneg32x4(v3), v10, v_fmul32x4(v7, v6));
        v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_98 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3), v4);
        *(uint128_t *)&local_98[16] = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v4);
        *(uint128_t *)&local_98[32] = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v4);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v5);
        v15 = a1->f0x14_32;
        local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 3088);
        sub_142daed70(v15, &local_d8, local_98);
        sub_145ace670(((struct s_1446411d0_1 *)(a2)), ((struct s_140118050_0 *)(local_98)));
    }
    return;
}

uint64_t sub_142daea00(struct s_142daea00_0 *a1)
{
    uint64_t v1, v5;
    void *v2, *v6;
    struct s_142daea00_33 *v3;
    uint128_t v4, v8, v9, v10, v11, v12, v13, v14;
    struct s_142c4f920_1 *v7;
    uint32_t v15;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = sub_142dad6b0(a1);
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v2 == NULL) {
        return v1;
    }
    v1 = ((uint64_t)(sub_142da4c20(a1, 1)));
    v3 = ((struct s_1402ca680_2 *)(*(ptr_u *)(v1 + 88)));
    if (v3 == NULL) {
        return v1;
    }
    if ((v3->f0x3d_8 & 0x10) == 0) {
        return v1;
    }
    v4 = ((float (*)(FD_ANYARGS))sub_14154b500)(v2,   &v5);
    if (!(as_f32((uint32_t)v4) > 0.0f)) {
        return v5;
    }
    v6 = *(ptr_u *)v1;
    if (v6 == NULL) {
        v6 = (void *)a1->f0x4c8_64;
    }
    v7 = (struct s_142c4f920_1 *)sub_144322be0(((struct s_1400016d0_33 *)(v2)), v6);
    v1 = sub_142c4f920(((struct s_141cffef0_33 *)(*(uint64_u *)&g_149dc62c0)), v7, 0x16d1b841, ((struct s_1400016d0_33 *)(v2)));
    if (v1 == 0) {
        v1 = sub_142c4f920(((struct s_141cffef0_33 *)(*(uint64_u *)&g_149dc62c0)), v7, 0xbc7c13b5, ((struct s_1400016d0_33 *)(v2)));
        if (v1 == 0) {
            return v1;
        }
    }
    v1 = VCALL(v1, 8)(v1, v2);
    if (v1 != 0) {
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_88 = 0x3f800000;
        *(uint32_u *)&local_88[20] = 0x3f800000;
        *(uint32_u *)&local_88[40] = 0x3f800000;
        sub_141b93fe0(((struct class_14655f2f0 *)(v1)), local_88);
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        sub_140e569f0(((struct class_14655f2f0 *)(v1)), 0.0, 1.0f, local_c8, 1);
        v8 = *(uint32_u *)&local_c8[48];
        v9 = *(uint32_u *)&local_c8[52];
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = *(uint32_u *)&local_c8[56];
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = (uint32_t)v4;
        v14 = v_fmuladd32x4(v12, *(uint128_u *)&local_88[32], v_fmuladd32x4(v10, *(uint128_u *)&local_88[16], v_fmuladd32x4(*(uint128_t *)local_88, v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)&local_88[48])));
        *(uint128_t *)(((char *)((void *)a1)) + 3088) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), 0x3f800000, 0, 1, 4, 3), v14, v_fneg32x4(v14));
        v15 = a1->f0x14_32;
        if (((uint8_t)v15 & 0x20) != 0) {
            v1 = v15;
        } else {
            a1->f0x14_32 = v15 | 0x20;
            v1 = a1->f0x28_64 | a1->f0x18_64;
            if (__builtin_expect(!!(v1 != 0), 0)) {
                v1 = ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 37, v10, v12);
            }
        }
    }
    return v1;
}

void sub_142daebd0(struct s_142daebd0_0 *a1, struct s_144fde660_0 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t v15;
    uint128_t local_d8;
    uint8_t local_c8[48];
    uint8_t local_98[64];

    if (__builtin_expect(!!((a1->f0x14_8 & 0x20) != 0), 0)) {
        sub_144fde390(a2, local_c8, 0);
        v1 = *(uint128_t *)local_c8;
        v2 = *(uint32_u *)&local_c8[12];
        v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        v4 = *(uint128_t *)&local_c8[32];
        v5 = *(uint128_t *)&local_c8[16];
        v6 = v_fadd32x4(v1, v1);
        v7 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
        v8 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
        v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
        v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
        v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v3));
        v12 = v_fmuladd32x4(v_fneg32x4(v3), v10, v_fmul32x4(v7, v6));
        v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_98 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3), v4);
        *(uint128_t *)&local_98[16] = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v4);
        *(uint128_t *)&local_98[32] = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v4);
        v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_98[48] = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v5);
        v15 = a1->f0x14_32;
        local_d8 = *(uint128_t *)(((char *)((void *)a1)) + 3088);
        sub_142daed30(v15, &local_d8, local_98);
        sub_145ace670(((struct s_1446411d0_1 *)(a2)), ((struct s_140118050_0 *)(local_98)));
    }
    return;
}

void sub_142daed30(uint8_t a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    void *v3;

    if ((a1 & 0x20) != 0) {
        v1 = *(uint128_t *)a2;
        v2 = (uint32_t)v1;
        v3 = ((char *)(a3)) + 48;
        *(uint128_t *)v3 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_u *)(((char *)(a3)) + 32), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)(((char *)(a3)) + 16), v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)v3)));
    }
    return;
}

void sub_142daed70(uint8_t a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    void *v3;

    if ((a1 & 0x20) != 0) {
        v1 = *(uint128_t *)a2;
        v2 = (uint32_t)v1;
        v3 = ((char *)(a3)) + 48;
        *(uint128_t *)v3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6)), *(uint128_u *)(((char *)(a3)) + 32), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)(((char *)(a3)) + 16), v_fmuladd32x4(*(uint128_t *)a3, v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)v3)))));
    }
    return;
}

void sub_142daedb0(struct s_142daedb0_0 *a1, uint8_t a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    uint8_t local_f8[48];
    uint8_t local_c8[64];

    if (a1->f0x1528_8 != a2) {
        v1 = ((char *)((void *)a1)) + 3008;
        sub_144fde390(((struct s_140380920_0 *)(v1)), local_f8, 0);
        v2 = *(uint128_t *)local_f8;
        v3 = *(uint32_u *)&local_f8[12];
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = *(uint128_t *)&local_f8[32];
        v6 = *(uint128_t *)&local_f8[16];
        v7 = v_fadd32x4(v2, v2);
        v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
        v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v4));
        v13 = v_fmuladd32x4(v_fneg32x4(v4), v11, v_fmul32x4(v8, v7));
        v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v15 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3), v5);
        v16 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v5);
        v17 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v5);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v6);
        *(uint128_t *)&local_c8[48] = v19;
        v20 = v_select32x4(v_eq32x4(v_sub32x4(u128(0x200000002, 0x200000002), v_eq32x4(v19, v19)) & u128(0x200000002, 0x200000002), 0), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v21 = v_fmul32x4(v20, v15);
        v22 = v_fmul32x4(u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v15);
        v23 = v_shuffle32x4(v21, v21, 1, 0, 7, 7);
        v24 = v_fadd32x4(v22, v23);
        v25 = v_fmul32x4(u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v17);
        *(uint128_t *)local_c8 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v23, v22), v24, 0, 4, 1, 5), v_shuffle32x4(v15, v24, 2, 1, 5, 7), 2, 1, 4, 6);
        v26 = v_fmul32x4(v20, v17);
        v27 = v_shuffle32x4(v26, v26, 1, 0, 7, 7);
        v28 = v_fadd32x4(v25, v27);
        v29 = v_fmul32x4(u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v16);
        *(uint128_t *)&local_c8[16] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v27, v25), v28, 0, 4, 1, 5), v_shuffle32x4(v17, v28, 2, 1, 5, 7), 2, 1, 4, 6);
        v30 = v_fmul32x4(v20, v16);
        v31 = v_shuffle32x4(v30, v30, 1, 0, 7, 7);
        v32 = v_fadd32x4(v29, v31);
        *(uint128_t *)&local_c8[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v31, v29), v32, 0, 4, 1, 5), v_shuffle32x4(v16, v32, 2, 1, 5, 7), 2, 1, 4, 6);
        sub_142daf0a0(((struct s_142c3e400_36 *)(a1)), ((struct s_140118050_0 *)(local_c8)), 0);
        a1->f0x1528_8 = a2;
    }
    return;
}

void sub_142daf0a0(struct s_142daebd0_0 *a1, struct s_145ace670_1 *a2, uint8_t a3)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 3008;
    sub_145ace670(((struct s_1446411d0_1 *)(v1)), a2);
    if (a3 == 0) {
        sub_142daebd0(a1, ((struct s_140380920_0 *)(v1))); return;
    }
    return;
}

void sub_142daf0e0(struct s_142daf0e0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t v15;
    uint128_t local_88;
    uint8_t local_78[48];

    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)a1)) + 3008)), local_78, 0);
    v1 = *(uint128_t *)local_78;
    v2 = *(uint32_u *)&local_78[12];
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)&local_78[32];
    v5 = v_fadd32x4(v1, v1);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v3));
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v9, v_fmul32x4(v6, v5));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v10, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmul32x4(v_shuffle32x4(v10, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3), v4);
    v13 = *(uint128_t *)&local_78[16];
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    v15 = a1->f0x14_32;
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 3088);
    sub_142daed70(v15, &local_88, a2);
    return;
}

void sub_142daf210(struct s_142daf210_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_142daf210_32 *v1;
    struct s_140e3f450_2 *v2;
    struct s_142daf210_33 *v3;
    uint16_t v4, v7;
    struct s_1400ff260_0 *v5;
    struct s_144337940_1 *v6;
    struct s_1400ff260_0 *v8;
    uint64_t v9;
    void *v10;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    v256_t v47;
    uint32_t v48;
    struct s_14433be70_0 *v49;
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[48];
    uint8_t local_158[31];
    uint8_t local_138[48];
    uint8_t local_108[48];

    v1 = (struct s_142daf210_32 *)sub_142da4c20(a1, 1);
    v2 = (struct s_140e3f450_2 *)v1->f0x0_64;
    if (v2 == NULL) {
        v3 = ((struct s_142daf210_33 *)(*(ptr_u *)&g_149dc62c0));
        v2 = (struct s_140e3f450_2 *)a1->f0x4c8_64;
        local_198 = (uint64_t)a1;
        v4 = v3->f0x160_16;
        local_190 = a2;
        v5 = (struct s_1400ff260_0 *)v3->f0x158_64;
        v6 = (struct s_144337940_1 *)sub_140e3f450(v5, v4, v2);
        v8 = (struct s_1400ff260_0 *)v3->f0x1b8_64;
        v7 = v3->f0x1c0_16;
        v9 = sub_142c8afd0(v8, v7, ((struct s_14013ffb0_0 *)(v2)));
        if (v2 == NULL) {
            if (a3 == 0) {
                v2 = NULL;
            } else {
                v2 = (struct s_140e3f450_2 *)sub_1400ff260(((struct s_1400262f0_0 *)(v3->f0x8_64)), v3->f0x10_16, a3);
                v6 = (struct s_144337940_1 *)sub_140e3f450(v5, v4, v2);
                v9 = sub_142c8afd0(v8, v7, ((struct s_14013ffb0_0 *)(v2)));
            }
        }
        a1 = (struct s_142daf210_0 *)local_198;
        a2 = local_190;
    } else {
        v6 = (struct s_144337940_1 *)v1->f0x58_64;
        v9 = v1->f0x60_64;
    }
    if (v6 == NULL || v9 == 0) {
        sub_142daf6b0(a1);
        return;
    }
    *(uint64_u *)local_188 = 0;
    *(uint64_u *)&local_188[8] = 0x3f80000000000000;
    *(uint128_t *)&local_188[16] = 0;
    *(uint64_u *)&local_188[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_188[40] = 0x3f8000003f800000;
    *(uint128_t *)local_158 = 0;
    *(uint32_u *)&local_158[16] = 0x1ffff;
    *(uint64_u *)&local_158[20] = 0;
    *(uint16_u *)&local_158[28] = 255;
    *(uint8_t *)&local_158[30] = 0;
    if ((uint8_t)sub_144337940(((struct s_1403823f0_1 *)(local_188)), v6, ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), 0, 1, 1, a2, 0) == 0) {
        sub_142daf6b0(a1);
        return;
    }
    if ((uint8_t)sub_144fde3f0(local_188) == 0) {
        sub_142daf6b0(a1);
        return;
    }
    v10 = ((char *)((void *)a1)) + 5232;
    if (__builtin_expect(!!((uint8_t)sub_144fde3f0(v10) != 0), 1)) {
        sub_144fde390(((struct s_140380920_0 *)(local_188)), local_108, 0);
        v11 = *(uint128_t *)local_108;
        v12 = *(uint32_u *)&local_108[12];
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = *(uint128_t *)&local_108[16];
        v15 = *(uint128_t *)&local_108[32];
        v16 = v_fadd32x4(v11, v11);
        v17 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v18 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v19 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
        v20 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
        v21 = v_fmuladd32x4(v18, v16, v_fmul32x4(v19, v13));
        v22 = v_fmuladd32x4(v_fneg32x4(v13), v20, v_fmul32x4(v17, v16));
        v23 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v24 = v_fmul32x4(v_shuffle32x4(v23, v_shuffle32x4(v21, v22, 0, 5, 2, 3), 4, 5, 2, 3), v15);
        v25 = v_fmul32x4(v_shuffle32x4(v22, v_shuffle32x4(v23, v21, 0, 5, 2, 3), 4, 5, 2, 3), v15);
        v26 = v_fmul32x4(v_shuffle32x4(v21, v_shuffle32x4(v22, v23, 0, 5, 2, 3), 4, 5, 2, 3), v15);
        v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v28 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v27, v27, 1, 3), v14);
        sub_144fde390(((struct s_140380920_0 *)(v10)), local_138, 0);
        v29 = *(uint128_t *)local_138;
        v30 = *(uint32_u *)&local_138[12];
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = *(uint128_t *)&local_138[32];
        v33 = *(uint128_t *)&local_138[16];
        v34 = v_fadd32x4(v29, v29);
        v35 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
        v36 = v_shuffle32x4(v29, v29, 2, 0, 5, 7);
        v37 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
        v38 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
        v39 = v_fmuladd32x4(v36, v34, v_fmul32x4(v37, v31));
        v40 = v_fmuladd32x4(v_fneg32x4(v31), v38, v_fmul32x4(v35, v34));
        v41 = v_fmuladd32x4(v_fneg32x4(v38), v36, v_fneg32x4(v_fmuladd32x4(v35, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v42 = v_fmul32x4(v_shuffle32x4(v40, v_shuffle32x4(v41, v39, 0, 5, 2, 3), 4, 5, 2, 3), v32);
        v43 = v_fmul32x4(v_shuffle32x4(v39, v_shuffle32x4(v40, v41, 0, 5, 2, 3), 4, 5, 2, 3), v32);
        v44 = v_fmul32x4(v_shuffle32x4(v41, v_shuffle32x4(v39, v40, 0, 5, 2, 3), 4, 5, 2, 3), v32);
        v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v46 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v45, v45, 1, 3), v33);
        if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(v25, v_fadd32x4(v42, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd))) & v_fcmp_ole32x4(v26, v_fadd32x4(v43, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd))) & (v_fcmp_ole32x4(v_fadd32x4(v42, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v25) & v_fcmp_ole32x4(v_fadd32x4(v43, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v26)) & (v_fcmp_ole32x4(v_fadd32x4(v44, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v24) & v_fcmp_ole32x4(v24, v_fadd32x4(v44, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd))) & v_fcmp_ole32x4(v28, v_fadd32x4(v46, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd))) & v_fcmp_ole32x4(v_fadd32x4(v46, u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd)), v28)), 31)) & 7) == 0) {
            sub_142da95c0(((struct s_142da8f10_0 *)(a1)));
            return;
        }
    }
    v47 = *(v256_u *)local_188;
    *(v256_u *)(((char *)((void *)a1)) + 5248) = *(v256_u *)&local_188[16];
    *(v256_u *)v10 = v47;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)a1)) + 5280)), ((struct s_142b7ddb0_1 *)(local_158)));
    v48 = *(uint32_u *)&local_158[27];
    a1->f0x14b8_32 = *(uint32_u *)&local_158[24];
    a1->f0x14bb_32 = v48;
    a1->f0x1510_64 = (uint64_t)v2;
    sub_140a0ad50(((struct s_140a0ad50_0 *)(((char *)((void *)a1)) + 5312)));
    v49 = (struct s_14433be70_0 *)a1->f0x1518_64;
    if (v49 == NULL) {
        sub_142da95c0(((struct s_142da8f10_0 *)(a1)));
        return;
    }
    sub_14433be70(v49);
    sub_142da95c0(((struct s_142da8f10_0 *)(a1)));
    return;
}

uint64_t sub_142daf6b0(struct s_142daf6b0_0 *a1)
{
    struct s_142daf6b0_32 *v1;
    struct s_1450cb0e0_0 *v2;
    uint32_t v3;
    struct s_144e510e0_0 *v4;
    uint64_t v5;

    sub_140a0ad50(((struct s_140a0ad50_0 *)(((char *)((void *)a1)) + 5232)));
    sub_140a0ad50(((struct s_140a0ad50_0 *)(((char *)((void *)a1)) + 5312)));
    sub_142da57d0(((struct s_142da3bd0_0 *)(((char *)((void *)a1)) + 3472)));
    v1 = (struct s_142daf6b0_32 *)a1->f0x1518_64;
    if (v1 == NULL) {
        a1->f0x1518_64 = 0;
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142da9620)(a1)));
    }
    v2 = (struct s_1450cb0e0_0 *)v1->f0x278_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)v1)) + 632);
    }
    v1->f0x278_64 = 0;
    v1->f0x1b0_64 = 24;
    sub_144319f60(v1, 1);
    v3 = v1->f0x5c_32;
    if (v3 != 0) {
        v4 = ((struct class_1463708a0 *)(((char *)((void *)v1)) + 96));
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 5);
        do {
            sub_144e510e0(v4);
            v4 = ((struct class_1463708a0 *)(((char *)((void *)v4)) + 40));
            v5 = v5 - 40;
        } while (v5 != 0);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    a1->f0x1518_64 = 0;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_142da9620)(a1)));
}
