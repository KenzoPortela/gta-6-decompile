#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/frontend/frontend_1404731b0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/peds/peds_1404b7120.h"
#include "americas/src/sub_story/game/stats/stats_1404ed500.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/stats/stats_1407c3770.h"
#include "americas/src/sub_story/game/peds/peds_1407c9260.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140976860.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/stats/stats_1412b2c00.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/network/network_141a35040.h"
#include "americas/src/sub_story/game/stats/stats_144538330.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144da3250.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd3120.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e55390.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/stats/stats_144e98470.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"
#include "americas/src/sub_story/game/stats/stats_144f510e0.h"
#include "americas/src/sub_story/game/stats/stats_144f51140.h"
#include "americas/src/sub_story/game/stats/stats_144fb3d10.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/physics/physics_144fcf400.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/script/script_14506cc20.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/scene/scene_1450de3c0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/camera/camera_14549ce10.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cb650.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1456c6220.h"

void sub_1404ed900(struct class_14662f420 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint128_t v4, v11, v13, v14;
    struct s_1404ed900_36 *v5;
    uint8_t v6, v8, v9, v10, v12;
    struct s_1404ed900_33 *v7;

    v1 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v2 = sub_14506c8b0(v1);
    if ((uint8_t)v2 != 0) {
        sub_1404f08f0(a1, 1, 1);
        v3 = 0x3f800000;
        v4 = 0x40400000;
        sub_1404f08f0(a1, 3, (uint8_t)v2);
        sub_1404eed40(a1, v4);
    } else if (sub_14083ebe0(a1->f0x40_64) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v5 = (struct s_1404ed900_36 *)sub_144538330(a1->f0x40_64);
        if (v5 == NULL) {
            v6 = 0;
            v3 = 0x3f800000;
        } else {
            v6 = v5->f0x8_8;
            v3 = v5->f0x4_32;
        }
        v7 = (struct s_1404ed900_33 *)a1->f0x40_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = v7->f0x1a4_8 | v6;
        v9 = v8 & 4;
        v10 = (((-(int32_t)((v8 >> 1) & 1) ^ v6) & 2) | ((v8 ^ v6) & 1)) ^ v6;
        if (((-(int32_t)((v8 >> 2) & 1) ^ v6) & 4) == v10) {
            v11 = 0;
            sub_1404eed40(a1, v11);
        } else {
            if ((v10 & 1) != 0) {
                sub_1404f08f0(a1, 1, 0);
            }
            v12 = v9 >> 2;
            if ((v10 & 2) != 0) {
                sub_1404f08f0(a1, 2, 0);
            }
            if (v12 != 0) {
                v13 = 0x3f800000;
                sub_1404f08f0(a1, 3, (uint8_t)v2);
                sub_1404eed40(a1, v13);
            } else {
                v14 = 0x3f800000;
                sub_1404eed40(a1, v14);
            }
        }
    } else {
        v3 = 0x3f800000;
    }
    if (a1->f0x395c_32 != 0) {
        if (*(uint32_u *)&g_14abbef40 >= a1->f0x3960_32) {
            sub_1404f08f0(a1, 0, 1);
        }
    }
    a1->f0x39ac_32 = v3;
    return;
}

int8_t sub_1404edad0(struct class_14662f420 *a1)
{
    uint32_t v1, v3, v5, v7, v10;
    struct s_1404edde0_1 *v2;
    struct s_1404edde0_2 *v4;
    struct s_1404edad0_36 *v6;
    struct s_1404edde0_3 *v8;
    uint8_t v9;
    struct s_1404edad0_32 *v11;
    uint64_t v12, v19, v20;
    uint128_t v13, v14, v15, v18, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;
    float v16, v17, v21, v34, v35;

    v1 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v2 = (struct s_1404edde0_1 *)sub_144db7a10(v1);
    v3 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v4 = (struct s_1404edde0_2 *)sub_14515d910(v3);
    v5 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v6 = (struct s_1404edad0_36 *)sub_144da0df0(v5);
    v7 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v8 = (struct s_1404edde0_3 *)sub_144ec34b0(v7);
    if (v2 == NULL || v4 == NULL || v6 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((v6->f0x28_8 & 4) != 0), 0)) {
        v9 = 0;
    } else {
        v10 = (uint32_t)sub_145123850(a1->f0x40_64);
        sub_1404edde0((void *)a1 + 528, v2, v4, v8, v10);
        sub_1404edde0((void *)a1 + 3344, v2, v4, v8, v10);
        sub_1404edde0((void *)a1 + 6160, v2, v4, v8, v10);
        sub_1404edde0((void *)a1 + 8976, v2, v4, v8, v10);
        sub_1404efd50(a1);
        v11 = (struct s_1404edad0_32 *)a1->f0x40_64;
        v12 = v11->f0x180_64;
        v13 = v_shuffle32x4(insert128((uint128_t)v11->f0x17c_32, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        a1->f0x3964_f32 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32))) * 0.15915494f;
        v18 = v11->f0x170_32;
        v19 = v11->f0x174_64;
        v20 = sub_144da3240(v11);
        if (__builtin_expect(!!(!(*(float_u *)(a1->f0x40_64 + 1512) > 1.0f)), 0)) {
            v21 = 0.0f;
        } else {
            v22 = *(uint128_t *)(v20 + 80);
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = rsqrtps(v25);
            v27 = v_shuffle32x4(insert128(v18, v19, 64, 64), (uint128_t)v19, 0, 2, 5, 7);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v32 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22), 0x3f800000)), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
            v21 = 1.0f - f32_max_x86(as_f32(as_u32(v34) ^ 0x80000000), v34);
        }
        v35 = v21 - a1->f0x3974_f32;
        a1->f0x396c_f32 = f32_max_x86(as_f32(as_u32(v35) ^ 0x80000000), v35) * *(float_u *)&g_14abbef54;
        a1->f0x3968_f32 = v21;
        a1->f0x3974_32 = a1->f0x3968_32;
        v9 = 1;
    }
    return v9;
}

void sub_1404edde0(struct s_1404edde0_0 *a1, struct s_1404edde0_1 *a2, struct s_1404edde0_2 *a3, struct s_1404edde0_3 *a4, uint32_t a5)
{
    uint64_t r13;
    int32_t v1;
    struct s_1404edde0_33 *v2;
    float v3, v7, v8, v10, v13, v15, v22, v23, v25, v29, v31, v39, v40, v57, v60, v67, v68, v72, v76,
        v77, v78, v81, v82, v83, v85, v86, v87, v88, v103, v105, v108;
    uint128_t v4, v9, v16, v26, v32, v36, v37, v38, v43, v50, v51, v52, v53, v54, v55, v56, v58, v59,
        v61, v63, v92, v94, v95, v97, v101, v104;
    void *v5, *v47;
    struct s_1404edde0_35 *v6, *v42;
    uint64_t v11, v12, v19, v20, v41;
    uint32_t v14, v17, v35, v45, v48, v62, v65, v66, v74, v79, v84, v90, v91, v93, v96, v98, v99, v102,
        v107;
    struct s_144fbcfc0_1 *v18;
    struct s_1404edde0_38 *v21, *v24, *v64, *v69, *v89;
    uint8_t v27, v28, v30, v33, v34, v75, v100;
    bool v44, v70;
    struct s_1404edde0_37 *v46, *v71, *v80, *v106;
    struct s_1404ee9e0_0 *v49;
    struct s_1404edde0_40 *v73;
    uint32_t local_140;
    uint32_t local_13c;
    uint8_t local_138[8];
    uint64_t local_130;
    uint32_t local_124;
    uint8_t local_120[8];
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];

    if (__builtin_expect(!!(a1->f0xa28_32 == -1), 0)) {
        return;
    }
    v1 = a1->f0xa2c_32;
    if (v1 < 0) {
        local_13c = 0xffffffff;
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(a3->f0x98_64 + ((int64_t)v1 << 3));
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v3 = v2->f0x1290_f32;
            v4 = *(uint128_t *)((void *)v2 + 240);
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            local_13c = (int16_t)v2->f0x11a0_16;
            if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_14a01fe48);
                if (*(uint32_u *)&g_14a01fe48 == -1) {
                    sub_140d993b0(&g_14a01fe50);
                    *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                    sub_1455db934(&g_14a01fe48);
                }
            }
            v6 = (struct s_1404edde0_35 *)v2->f0x1188_64;
            if (v6 == NULL) {
                v6 = *(ptr_u *)&g_14a01fe40;
            }
            v7 = v6->f0x14_f32;
            v8 = v2->f0x13d8_f32;
            local_118 = v4;
            v9 = (uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000);
            v10 = f32_max_x86(as_f32((uint32_t)v9), v7);
            if (v8 > 0.0f) {
                v11 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                local_130 = v11;
            } else {
                v8 = v2->f0x137c_f32;
                if (v8 > 0.0f) {
                    v12 = ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v2->f0x1388_32 == 150);
                    local_130 = v12;
                } else {
                    local_130 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                    sub_14051b850(v2, local_f8);
                    v13 = as_f32((uint32_t)sub_1452db830(local_f8));
                    if (v13 > 0.1f) {
                        v8 = v13 * 0.1f;
                    } else {
                        v14 = v2->f0x139c_32;
                        if (!(!(v14 == 0x600d74fe || v14 == 0xcadd9676 || v14 == 0xca1d58f8))) {
                            v8 = 0.01f;
                        } else {
                            local_130 = 0;
                            v8 = 0.0f;
                        }
                    }
                }
            }
            v15 = v10 * 0.31830987f;
            v16 = insert128(v9, as_u32(v15), 0, 32);
            v17 = v2->f0x220_32;
            v18 = (struct s_144fbcfc0_1 *)v2->f0x290_64;
            v19 = v2->f0x1190_64;
            *(uint32_u *)local_138 = v2->f0x12d0_32;
            v20 = sub_144fbcfc0(v17, v18, 0);
            local_124 = as_u32(v3);
            if ((uint8_t)v20 == 0) {
                v21 = (struct s_1404edde0_38 *)sub_14506c470(a3, a1->f0xa2c_32);
                if ((uint8_t)(uint64_t)v21 == 0) {
                    v22 = *(float_u *)local_138;
                    *(uint32_u *)local_120 = 0;
                    local_140 = 0;
                    v23 = 0.0f;
                    v24 = NULL;
                    v25 = 0.0f;
                    v26 = 0;
                    v27 = 0;
                    v28 = 0;
                    v29 = 0.0f;
                    v30 = 0;
                    v31 = 0.0f;
                    v32 = 0;
                    v33 = 0;
                    *(uint64_u *)local_138 = ((uint64_t)v21 & 0xffffffffffffff00) | (uint8_t)(1.0f > v22);
                    v34 = (uint8_t)(v19 >> 38) & 1;
                    goto L_b39;
                }
            }
            if ((v2->f0x1190_8 & 4) != 0) {
                v35 = (r13 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)(sub_1454cb650(v2) + 20) > 1.0f);
            } else {
                v35 = 0;
            }
            v36 = *(uint128_t *)((void *)v2 + 2960);
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
            v40 = as_f32(rsqrtss(as_u32(v39)));
            v29 = f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v39) & as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39)), v15 * v3);
            if (a4 != NULL && (a4->f0x21_8 & 0x10) != 0) {
                v29 = v29 * 3.0f;
            }
            v41 = v2->f0x1198_64;
            if (__builtin_expect(!!(((uint8_t)v41 & 0x10) == 0), 0)) {
                v30 = 0;
            } else {
                if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_14a01fe48);
                    if (*(uint32_u *)&g_14a01fe48 == -1) {
                        sub_140d993b0(&g_14a01fe50);
                        *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                        sub_1455db934(&g_14a01fe48);
                        a4 = (struct s_1404edde0_3 *)&g_14a01fe50;
                    }
                }
                v42 = (struct s_1404edde0_35 *)v2->f0x1188_64;
                if (v42 == NULL) {
                    v42 = *(ptr_u *)&g_14a01fe40;
                }
                v41 = v2->f0x1198_64;
                v30 = v42->f0x8_f32 > 0.0f;
            }
            v43 = sub_1407c9de0(v2->f0x12e8_64);
            if (__builtin_expect(!!((a2->f0x222_8 & 1) != 0), 0)) {
                v27 = 0;
                v23 = 0.0f;
                v26 = 0;
            } else {
                v44 = v29 > 0.001f;
                if (!(f32_max_x86(v15, v29) > 0.25f)) {
                    v27 = 0;
                    v23 = 0.0f;
                    v26 = 0;
                } else if ((v44 | (uint8_t)v35) == 0) {
                    v27 = 0;
                    v23 = 0.0f;
                    v26 = 0;
                } else {
                    *(uint64_u *)local_120 = v41;
                    if (__builtin_expect(!!(v30 != 0), 1)) {
                        v45 = 0x3f800000;
                    } else {
                        v45 = as_u32(f32_min_x86(1.0f, v29 + -0.001f));
                    }
                    v46 = (struct s_1404edde0_37 *)a1->f0x8_64;
                    v47 = (void *)v2 + 2784;
                    v48 = v46->f0x395c_32;
                    if ((uint8_t)sub_140006170(v48) != 0) {
                        v49 = (struct s_1404ee9e0_0 *)v46->f0x40_64;
                        v50 = sub_1404ee9e0(v49, (uint8_t)v48);
                        v51 = sub_1404ef750(v49, (uint8_t)v48);
                        v52 = sub_144f51140(v47);
                        v53 = sub_144f510e0(v47);
                        v54 = sub_1404ee960(v47);
                        v55 = v_shuffle32x4(v53, v52, 0, 4, 2, 3);
                        v56 = v_fmin_x86_32x4(u128(0x4020000040200000, 0x4020000040200000), v_fmax_x86_32x4(v_shuffle32x4(v50, insert128(v50, as_u32(f32_sqrt(f32_fma(as_f32((uint32_t)v51), as_f32((uint32_t)v51), as_f32((uint32_t)v50) * as_f32((uint32_t)v50)))), 0, 32), 0, 4, 2, 3), v_fmax_x86_32x4(v55 ^ u128(0x8000000080000000, 0x8000000080000000), v55)));
                        v57 = f32_max_x86(as_f32((uint32_t)v51), f32_max_x86(as_f32((uint32_t)v54 ^ 0x80000000), as_f32((uint32_t)v54)));
                    } else {
                        v58 = sub_144f510e0(v47);
                        v59 = v_shuffle32x4(v58, sub_144f51140(v47), 0, 4, 2, 3);
                        v56 = v_fmin_x86_32x4(u128(0x4020000040200000, 0x4020000040200000), v_fmax_x86_32x4(v59 ^ u128(0x8000000080000000, 0x8000000080000000), v59));
                        v60 = as_f32((uint32_t)sub_1404ee960(v47));
                        v57 = f32_max_x86(as_f32(as_u32(v60) ^ 0x80000000), v60);
                    }
                    v61 = v45;
                    v27 = 1;
                    v41 = *(uint64_u *)local_120;
                    v35 = v35;
                    v23 = as_f32(v45) * f32_min_x86(2.5f, v57);
                    v26 = v_fmul32x4(v56, v_shuffle32x4(v61, v61, 0, 0, 0, 0));
                }
            }
            v62 = v2->f0x12ac_32;
            v63 = ((float (*)(FD_ANYARGS))sub_144fb3f40)(v2->f0x1310_64,   &v64);
            v65 = v2->f0x12bc_32;
            v66 = v2->f0xa0_32;
            v24 = (struct s_1404edde0_38 *)a1->f0xa30_64;
            *(uint32_u *)local_120 = v62;
            local_140 = v65;
            if (v66 != 0) {
                v64 = (struct s_1404edde0_38 *)sub_1450dd260(*(uint64_u *)(a1->f0x8_64 + 64), v2, v24);
                v24 = v64;
            }
            v67 = *(float_u *)local_138;
            if ((uint8_t)v35 != 0) {
                v32 = 0x3f800000;
                v25 = as_f32((uint32_t)v43);
                v28 = 1;
                v31 = f32_fma(as_f32((uint32_t)v63), -0.001f, 1.0f);
                v33 = ((uint8_t)v41 >> 3) & 1;
            } else {
                v32 = 0;
                v25 = as_f32((uint32_t)v43);
                v28 = 1;
                v31 = f32_fma(as_f32((uint32_t)v63), -0.001f, 1.0f);
                v33 = ((uint8_t)v41 >> 3) & 1;
            }
            *(uint64_u *)local_138 = ((uint64_t)v64 & 0xffffffffffffff00) | (uint8_t)(1.0f > v67);
            v34 = (uint8_t)(v19 >> 38) & 1;
            goto L_b39;
        }
        local_13c = 0xffffffff;
        v2 = NULL;
    }
    local_118 = 0;
    local_130 = 0;
    *(uint64_u *)local_138 = 0;
    *(uint32_u *)local_120 = 0;
    local_140 = 0;
    local_124 = 0;
    v23 = 0.0f;
    v24 = NULL;
    v25 = 0.0f;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0.0f;
    v8 = 0.0f;
    v16 = 0;
    v30 = 0;
    v34 = 0;
    v31 = 0.0f;
    v32 = 0;
    v33 = 0;
L_b39:
    v68 = v23 - a1->f0xa64_f32;
    v69 = (struct s_1404edde0_38 *)a1->f0xa30_64;
    v70 = v24 != v69;
    if (__builtin_expect(!!(v70), 0)) {
        a1->f0xa38_64 = (uint64_t)v69;
        a1->f0xa30_64 = (uint64_t)v24;
        a1->f0xae4_32 = *(uint32_u *)&g_14abbef40;
    }
    v71 = (struct s_1404edde0_37 *)a1->f0x8_64;
    v72 = v68 * *(float_u *)&g_14abbef54;
    v73 = (struct s_1404edde0_40 *)sub_1404ee930(v71->f0x40_64, *(uint64_u *)(v71->f0x48_64 + 16), v24);
    if (v73 == NULL) {
        v74 = local_13c;
        v75 = local_130;
        v76 = v23;
        v77 = 0.0f;
    } else {
        v77 = v73->f0x74_f32;
        v74 = local_13c;
        v75 = local_130;
        if (!(0.0f >= v25) || v73->f0x84_8 != 1) {
            v76 = v23;
        } else {
            v76 = 0.0f;
            v26 = 0;
            v72 = 0.0f;
            v27 = 0;
        }
    }
    a1->f0xa40_64 = (uint64_t)v73;
    a1->f0xaec_8 = v70;
    a1->f0xa24_32 = v74;
    v78 = as_f32(a5);
    a1->f0xac0_32 = a1->f0xabc_32;
    if (v28 != 0) {
        v79 = 0x3f800000;
    } else {
        v79 = 0;
    }
    a1->f0xabc_32 = v79;
    v80 = (struct s_1404edde0_37 *)a1->f0x8_64;
    v81 = a1->f0xa70_f32;
    v82 = v80->f0x39ac_f32;
    v83 = f32_fma(v82, v29 - v81, v81);
    v84 = local_124;
    a1->f0xa70_f32 = v83;
    a1->f0xae8_8 = v75;
    a1->f0xae9_8 = a1->f0xae8_8;
    a1->f0xa6c_f32 = v8;
    a1->f0xa68_32 = v84;
    v85 = f32_max_x86(as_f32(as_u32(v83) ^ 0x80000000), v83);
    a1->f0xa74_f32 = v85;
    a1->f0xa78_f32 = f32_min_x86(1.0f, v85 * v78);
    v86 = a1->f0xa7c_f32;
    v87 = f32_fma(v82, as_f32((uint32_t)v16) - v86, v86);
    a1->f0xa7c_f32 = v87;
    v88 = v87 * v78;
    a1->f0xa80_f32 = f32_min_x86(1.0f, as_f32((uint32_t)v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v88 < 0.0f), 0, 32), insert128(v16, as_u32(f32_fma(-v78, v87, -0.0f)), 0, 32), insert128(v16, as_u32(v88), 0, 32))));
    v89 = (struct s_1404edde0_38 *)a1->f0xa30_64;
    if (v89 == NULL) {
        v90 = 0;
        v91 = 0;
    } else {
        v90 = v89->f0x20c_32;
        v91 = v89->f0x170_32;
    }
    v92 = local_118;
    a1->f0xa84_32 = v90;
    a1->f0xa8c_32 = v91;
    if (v75 != 0) {
        v93 = 0x3f800000;
    } else {
        v93 = 0;
    }
    a1->f0xa88_32 = v93;
    ((void (*)(FD_ANYARGS))sub_1450dd3d0)(v80->f0x40_64,   &v94);
    a1->f0xa88_f32 = f32_max_x86(a1->f0xa88_f32, as_f32((uint32_t)v94) * a1->f0xabc_f32);
    sub_14051b850(v2, local_108);
    v95 = sub_1452db830(local_108);
    v96 = a1->f0xaa4_32;
    a1->f0xa88_f32 = f32_max_x86(a1->f0xa88_f32, as_f32((uint32_t)v95));
    v97 = v_fmul32x4(v26, v_shuffle32x4((uint128_t)as_u32(v77), (uint128_t)as_u32(v77), 0, 0, 0, 0));
    a1->f0xa90_64 = v97;
    a1->f0xa9c_f32 = v76 * v77;
    if (__builtin_expect(!!(v30 != 0), 0)) {
        v98 = v97;
    } else {
        v98 = 0;
    }
    a1->f0xa98_32 = v98;
    v99 = *(uint32_u *)local_120;
    v100 = *(uint64_u *)local_138;
    a1->f0xaa0_f32 = v72;
    a1->f0xa64_f32 = v76;
    a1->f0xab0_f32 = v25;
    a1->f0xaac_f32 = v25;
    a1->f0xaed_8 = v100;
    a1->f0xaee_8 = v34;
    a1->f0xab4_32 = v99;
    a1->f0xab8_f32 = v31;
    a1->f0xac8_32 = a1->f0xac4_32;
    a1->f0xac4_32 = local_140;
    a1->f0xaa8_32 = v96;
    ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)((void *)a1 + 2464, v32, *(uint32_u *)&g_14abbef40,   &v101);
    a1->f0xaa4_32 = v101;
    a1->f0xaef_8 = v27;
    a1->f0xaea_8 = v30;
    a1->f0xaeb_8 = v33;
    *(uint128_t *)((void *)a1 + 2560) = v92;
    if (__builtin_expect(!!(v28 == 0), 1)) {
        a1->f0xad4_32 = *(uint32_u *)&g_14abbef40;
    } else {
        v102 = *(uint32_u *)&g_14abbef40;
        if (a1->f0xaf0_8 == 0) {
            a1->f0xad8_f32 = (float)(int64_t)(uint64_t)(v102 - a1->f0xad0_32) * 0.001f;
        }
        a1->f0xad0_32 = v102;
    }
    a1->f0xaf0_8 = v28;
    v103 = a1->f0xa68_f32;
    if (!(v103 > 0.0f)) {
        v104 = 0;
    } else {
        v105 = a1->f0xa6c_f32 / (v103 + v103);
        v104 = ~(uint128_t)(uint32_t)-(int32_t)(v105 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v105)), 0, 32);
    }
    v106 = (struct s_1404edde0_37 *)a1->f0x8_64;
    if (v106->f0x1a0_64 == 0) {
        v107 = 0x4e20;
    } else {
        v108 = as_f32((uint32_t)sub_144d9ff70((void *)v106 + 384, v104));
        if (!(v108 > 0.0f)) {
            v107 = 0;
        } else {
            v107 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(v108, 11.513367f, -11.513367f)))) * 20000.0f);
        }
    }
    a1->f0xadc_32 = v107;
    return;
}

uint64_t sub_1404ee930(struct s_144da3250_0 *a1, struct s_1452dbba0_2 *a2, struct s_1452dbba0_1 *a3)
{
    return sub_1452dbba0(sub_144da3240(a1), a3, a2);
}

float sub_1404ee960(struct s_1404ee960_0 *a1)
{
    float v1, v2, v4;
    uint32_t v3;

    v1 = a1->f0x80_f32;
    v2 = a1->f0x90_f32;
    if (v2 >= v1 && v2 > 0.0f) {
        return v1 / v2;
    }
    if (!(v1 > v2)) {
        v3 = 0;
    } else {
        v4 = a1->f0xa0_f32;
        if (!(v4 > 0.0f)) {
            v3 = 0;
        } else {
            v3 = as_u32((v1 - v2) * 1.5f / (v4 - v2) + 1.0f);
        }
    }
    return as_f32(v3);
}

int32_t sub_1404ee9c0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 18) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1461dfacc + ((uint64_t)a1 << 2));
    }
    return v1;
}

float sub_1404ee9e0(struct s_1404ee9e0_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint128_t v2;

    if (__builtin_expect(!!((a2 & 8) == 0), 0)) {
        v1 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_14506cc20)(a1->f0xa2_16, 0x8e9587cf,   &v2);
        v1 = as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v2) * -0.25f));
    }
    return as_f32(v1);
}

void sub_1404eea30(struct class_14662f420 *a1)
{
    struct s_1404eea30_32 *v1, *v5;
    uint32_t v2, v9, v13, v14, v15, v16, v18, v19, v27, v28, v30;
    struct s_144ec2da0_0 *v3;
    float v4, v6, v7, v8, v10, v12, v20, v21, v23, v25, v26;
    bool v11, v22, v24;
    void *v17, *v29;

    v1 = (struct s_1404eea30_32 *)a1->f0x40_64;
    if (__builtin_expect(!!((v1->f0x680_8 & 0x10) == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)(sub_144da3240(v1) + 156);
    v3 = (struct s_144ec2da0_0 *)sub_144ec2d10(v2);
    if (v3 == NULL) {
        v4 = 0.0f;
    } else {
        v4 = as_f32((uint32_t)sub_144ec2d60(v3));
    }
    v5 = (struct s_1404eea30_32 *)a1->f0x40_64;
    v6 = a1->f0x3994_f32;
    v7 = v5->f0x644_f32;
    if (__builtin_expect(!!(v6 >= 0.0f), 0)) {
        a1->f0x3998_32 = 0xbf800000;
        v8 = a1->f0x38b4_f32;
        if (__builtin_expect(!!(!(v4 >= 0.0f)), 1)) {
            v9 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f <= v8), 0, 32) & 0xbf800000;
        } else {
            v10 = a1->f0x38cc_f32;
            v11 = f32_unordered(v10, 1.0f);
            if (f32_lessgreater(v10, 1.0f)) {
                v9 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f <= v8), 0, 32) & 0xbf800000;
            } else {
                if (!v11) {
                    if (v8 != 0.0f) {
                        if (__builtin_expect(!!(!(a1->f0x38b8_f32 > v8)), 1)) {
                            v9 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f <= v8), 0, 32) & 0xbf800000;
                            goto L_b37;
                        }
                    }
                    v12 = v6 + *(float_u *)&g_14abbef4c;
                    a1->f0x3994_f32 = v12;
                    if (!(v12 >= 0.25f)) goto L_b6;
                    if (!(v4 >= 1.0f)) {
                        v13 = 0xbf800000;
                        a1->f0x3994_32 = v13;
                        goto L_b6;
                    }
                    if (!(v7 > 0.0f)) {
                        v14 = 0xbf800000;
                        a1->f0x3994_32 = v14;
                        goto L_b6;
                    }
                    v15 = *(uint32_u *)&g_14abbef40;
                    if (v15 - a1->f0x39a4_32 < 501) {
                        v16 = v15;
                    } else {
                        v17 = (void *)a1 + 504;
                        sub_1404f0ed0(sub_144da3240(v5), 0x11b84735, 0, v17);
                        v16 = *(uint32_u *)&g_14abbef40;
                    }
                    a1->f0x39a4_32 = v16;
                    v18 = 0xbf800000;
                    a1->f0x3994_32 = v18;
                    goto L_b6;
                }
                v9 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f <= v8), 0, 32) & 0xbf800000;
            }
        }
    L_b37:
        a1->f0x3994_32 = v9;
    } else if (a1->f0x38b4_f32 >= 1.0f) {
        v19 = 0;
        a1->f0x3994_32 = v19;
    }
L_b6:
    v20 = a1->f0x3998_f32;
    if (0.0f > v20 && v4 > 0.0f) {
        if (__builtin_expect(!!(1.0f > *(float_u *)(a1->f0x40_64 + 1504)), 0)) {
            v21 = 0.0f;
            goto L_b15;
        }
    }
    if (__builtin_expect(!!(v20 >= 0.0f), 0)) {
        v21 = v20;
    L_b15:
        v22 = f32_unordered(v4, 1.0f);
        if (!f32_lessgreater(v4, 1.0f) && !v22) {
            v23 = a1->f0x38cc_f32;
            v24 = f32_unordered(v23, 1.0f);
            if (!f32_lessgreater(v23, 1.0f) && !v24) {
                v25 = a1->f0x38b4_f32;
                if (v25 == 0.0f) {
                    if (a1->f0x38f8_8 == 1) {
                        if (!(0.05f > a1->f0x387c_f32)) goto L_b21;
                    }
                    v26 = v21 + *(float_u *)&g_14abbef4c;
                    a1->f0x3998_f32 = v26;
                    if (!(v26 >= 0.05f)) goto L_b10;
                    if (v7 >= 2.5f) {
                        v27 = *(uint32_u *)&g_14abbef40;
                        if (v27 - a1->f0x39a4_32 < 501) {
                            v28 = v27;
                            a1->f0x39a4_32 = v28;
                        } else {
                            v29 = (void *)a1 + 504;
                            sub_1404f0ed0(sub_144da3240(a1->f0x40_64), 0xd2389192, 0, v29);
                            v30 = *(uint32_u *)&g_14abbef40;
                            a1->f0x39a4_32 = v30;
                        }
                    }
                }
            }
        }
    L_b21:
        a1->f0x3998_32 = 0xbf800000;
    }
L_b10:
    if (sub_144da31b0((void *)a1 + 504) != 0) {
        if (!(1.0f > v4)) {
            if (!(2.5f > v7)) {
                return;
            }
        }
        sub_14549ce10(a1->f0x1f8_64, 0x7585d45d); return;
    }
    return;
}

float sub_1404eed40(struct s_1404eed40_0 *a1, float a2)
{
    float v1;

    v1 = a2 * 1000.0f;
    a1->f0x3960_32 = (uint32_t)f32_to_i64_trunc(v1) + *(uint32_u *)&g_14abbef40;
    return v1;
}

void sub_1404eed60(struct class_14662f420 *a1)
{
    float v1, v2, v3, v4, v5, v7, v17, v27, v37, v47, v49;
    uint128_t v6, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v29,
        v30, v31, v32, v33, v34, v35, v36, v39, v40, v41, v42, v43, v44, v45, v46, v48;
    uint64_t v8, v18, v28, v38;
    uint128_t local_98;

    if (a1->f0xcf8_8 != 0) {
        v1 = a1->f0xc7c_f32 * a1->f0xc90_f32;
    } else {
        v1 = 0.0f;
    }
    if (a1->f0x17f8_8 != 0) {
        v2 = a1->f0x177c_f32 * a1->f0x1790_f32;
        v3 = v2 + v1;
    } else {
        v3 = v1;
        v2 = 0.0f;
    }
    if (a1->f0x22f8_8 != 0) {
        v4 = a1->f0x227c_f32 * a1->f0x2290_f32;
        v3 = v4 + v3;
    } else {
        v4 = 0.0f;
    }
    if (a1->f0x2df8_8 != 0) {
        v5 = a1->f0x2d7c_f32 * a1->f0x2d90_f32;
        v3 = v5 + v3;
    } else {
        v5 = 0.0f;
    }
    if (__builtin_expect(!!(!(v3 > 0.0f)), 1)) {
        a1->f0x3984_f32 = v3;
        return;
    }
    if (__builtin_expect(!!(!(v1 > 0.0f)), 0)) {
        v6 = 0;
    } else {
        v7 = v1 / v3;
        local_98 = 0;
        sub_140976bb0(a1, 0, &local_98);
        v8 = sub_144da3240(a1->f0x40_64);
        v9 = *(uint128_t *)(v8 + 112);
        v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v11 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v10, v10, 1, 3)), 0x4200000042000000, v_fneg32x4(v9)), local_98);
        v12 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)(v8 + 64)), 0, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)(v8 + 80)), 0, 0, 1, 2, 7);
        v14 = v_shuffle32x4(v_fmul32x4(v11, *(uint128_u *)(v8 + 96)), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v12, v13, 0, 2, 4, 6), v_shuffle32x4(v12, v13, 1, 3, 5, 7));
        v6 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v16, v15, 0, 2, 4, 6), v_shuffle32x4(v16, v15, 1, 3, 5, 7)), v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0));
    }
    if (v2 > 0.0f) {
        v17 = v2 / v3;
        local_98 = 0;
        sub_140976bb0(a1, 1, &local_98);
        v18 = sub_144da3240(a1->f0x40_64);
        v19 = *(uint128_t *)(v18 + 112);
        v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v21 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v20, v20, 1, 3)), 0x4200000042000000, v_fneg32x4(v19)), local_98);
        v22 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)(v18 + 64)), 0, 0, 1, 2, 7);
        v23 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)(v18 + 80)), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v21, *(uint128_u *)(v18 + 96)), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v22, v23, 0, 2, 4, 6), v_shuffle32x4(v22, v23, 1, 3, 5, 7));
        v6 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v26, v25, 0, 2, 4, 6), v_shuffle32x4(v26, v25, 1, 3, 5, 7)), v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0), v6);
    }
    if (v4 > 0.0f) {
        v27 = v4 / v3;
        local_98 = 0;
        sub_140976bb0(a1, 2, &local_98);
        v28 = sub_144da3240(a1->f0x40_64);
        v29 = *(uint128_t *)(v28 + 112);
        v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v31 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v30, v30, 1, 3)), 0x4200000042000000, v_fneg32x4(v29)), local_98);
        v32 = v_shuffle32x4(v_fmul32x4(v31, *(uint128_u *)(v28 + 64)), 0, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v_fmul32x4(v31, *(uint128_u *)(v28 + 80)), 0, 0, 1, 2, 7);
        v34 = v_shuffle32x4(v_fmul32x4(v31, *(uint128_u *)(v28 + 96)), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v32, v33, 0, 2, 4, 6), v_shuffle32x4(v32, v33, 1, 3, 5, 7));
        v6 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v36, v35, 0, 2, 4, 6), v_shuffle32x4(v36, v35, 1, 3, 5, 7)), v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v6);
    }
    if (v5 > 0.0f) {
        v37 = v5 / v3;
        local_98 = 0;
        sub_140976bb0(a1, 3, &local_98);
        v38 = sub_144da3240(a1->f0x40_64);
        v39 = *(uint128_t *)(v38 + 112);
        v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v41 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v40, v40, 1, 3)), 0x4200000042000000, v_fneg32x4(v39)), local_98);
        v42 = v_shuffle32x4(v_fmul32x4(v41, *(uint128_u *)(v38 + 64)), 0, 0, 1, 2, 7);
        v43 = v_shuffle32x4(v_fmul32x4(v41, *(uint128_u *)(v38 + 80)), 0, 0, 1, 2, 7);
        v44 = v_shuffle32x4(v_fmul32x4(v41, *(uint128_u *)(v38 + 96)), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v43, 0, 2, 4, 6), v_shuffle32x4(v44, v43, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v42, v43, 0, 2, 4, 6), v_shuffle32x4(v42, v43, 1, 3, 5, 7));
        v6 = v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v46, v45, 0, 2, 4, 6), v_shuffle32x4(v46, v45, 1, 3, 5, 7)), v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0), v6);
    }
    v47 = a1->f0x3948_f32;
    v48 = a1->f0x3940_64;
    v49 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == a1->f0x3984_f32), 0x3f800000, 0x3dcccccd));
    a1->f0x3940_64 = v_fmuladd32x4(v_fsub32x4(v6, v48), v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0), v48);
    a1->f0x3948_f32 = f32_fma(v49, as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)) - v47, v47);
    a1->f0x3984_f32 = v3;
    return;
}

uint64_t sub_1404ef140(struct s_1404ef140_0 *a1)
{
    struct s_1404ef290_0 *v1;
    uint64_t v2;
    uint32_t v3;
    void *v4, *v7;
    struct s_1404ef140_36 *v5;
    struct s_1404ef140_37 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4760);
    if (v1 != NULL) {
        v2 = sub_1404ef290(v1);
        v3 = a1->f0x120_32;
        return sub_144e55390((uint8_t)(((uint8_t)v2 & 1) == 0 ? v3 : (uint32_t)(((uint8_t)v3 & 0xf8) | 6)), 1);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(ptr_u *)(*(uint64_u *)v4 + 4568);
        if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4616);
        } else {
            sub_1455db994();
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = *(ptr_u *)(*(uint64_u *)v7 + 4616);
            if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    } else {
        v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4568);
        v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4616);
    }
    v1 = *(ptr_u *)(*(uint64_u *)(v5->f0x10_64 + 16) + ((uint64_t)*(uint16_u *)(v6->f0x20_64 + ((int64_t)*(int32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4624) << 1)) << 3));
    v2 = sub_1404ef290(v1);
    v3 = a1->f0x120_32;
    return sub_144e55390((uint8_t)(((uint8_t)v2 & 1) == 0 ? v3 : (uint32_t)(((uint8_t)v3 & 0xf8) | 6)), 1);
}

int32_t sub_1404ef290(struct s_1404ef290_0 *a1)
{
    struct s_1404ef290_32 *v1;
    struct s_1404ef290_33 *v2;
    uint8_t v3;
    void *v4;
    uint64_t v5;
    uint32_t v6, v7;

    v1 = (struct s_1404ef290_32 *)a1->f0x0_64;
    v2 = (struct s_1404ef290_33 *)v1->f0x0_64;
    v3 = (uint8_t)sub_144f29860(v2, 0xebefd33c, 3);
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v5 = v2->f0x50_64 + ((uint32_t)v3 << 4);
        v4 = (void *)v1->f0xc88_64;
        v6 = (uint32_t)(0.0f != *(float_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v5 - 8) << 3)) + *(uint16_u *)(v4 + (uint64_t)*(uint16_u *)v4 * 24 + (uint64_t)*(uint16_u *)(v5 - 6) * 24 + 12))) << 8;
        v7 = v6 + 1;
    } else {
        v7 = 0;
    }
    return v7;
}

void sub_1404ef310(struct class_14662f420 *a1)
{
    uint32_t v1, v6, v15, v16, v17, v27, v29;
    struct s_144ec2da0_0 *v2;
    uint64_t v3, v12, v13, v19;
    uint128_t v4, v18, v23;
    struct s_1404ef310_32 *v5, *v20;
    uint8_t v7, v9, v10, v14, v24, v26, v28;
    float v8, v21, v22;
    struct s_1404ef310_38 *v11, *v25;
    struct s_1409519a0_0 *v30;
    uint8_t local_3e8[336];
    uint8_t local_6e[29];

    v1 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144fcf9d0(v2);
    v4 = sub_144ec2f00(v2);
    if ((*(uint32_u *)(*(uint64_u *)(a1->f0x48_64 + 16) + 4) & 3) == 1) {
        v5 = (struct s_1404ef310_32 *)a1->f0x40_64;
        if ((v5->f0x120_8 & 1) == 0) {
            v6 = *(uint32_u *)(sub_144da3240(v5) + 156);
            if ((uint8_t)sub_14506c8b0(v6) == 0) goto L_b4;
        }
        if (!(a1->f0x39ba_8 != 0)) {
            v8 = *(float_u *)(g_1461633a0 + ((uint64_t)(*(uint8_t *)(sub_144da3240(a1->f0x40_64) + 250) == 8) << 2));
            v9 = (uint8_t)sub_144fcf9d0(v2);
            v10 = ~v9;
            if ((v10 & !(as_f32((uint32_t)sub_144ec2f00(v2)) >= v8)) == 0) {
                if (*(float_u *)(a1->f0x40_64 + 1508) > 0.1f) {
                    if (a1->f0x38cc_f32 >= 1.0f) {
                        v11 = (struct s_1404ef310_38 *)a1->f0x3850_64;
                        if (__builtin_expect(!!(v11 == NULL), 0)) {
                            v12 = 0xffffffff;
                            v13 = 0xffffffff;
                            v14 = 0;
                        } else {
                            if (v9 != 0) {
                                v15 = (uint32_t)sub_144e66270(v11->f0x5c_32);
                                if (v15 == 0xe38fcf16) {
                                    v12 = 0xffffffff;
                                    v13 = 0xffffffff;
                                    v14 = 0;
                                } else if (v15 == 0) {
                                    v12 = 0xffffffff;
                                    v13 = 0xffffffff;
                                    v14 = 0;
                                } else {
                                    v12 = *(uint64_u *)(a1->f0x3850_64 + 92);
                                    v13 = v12 >> 32;
                                    v14 = 1;
                                }
                            } else {
                                v12 = 0xffffffff;
                                v13 = 0xffffffff;
                                v14 = 0;
                            }
                            if (as_f32((uint32_t)v4) >= v8) {
                                v16 = (uint32_t)sub_144e66270(*(uint32_u *)(a1->f0x3850_64 + 84));
                                if (v16 != 0xe38fcf16 && v16 != 0) {
                                    v12 = *(uint64_u *)(a1->f0x3850_64 + 84);
                                    v13 = v12 >> 32;
                                }
                            }
                        }
                        v17 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
                        v18 = sub_1404f1200(v17, 0);
                        v19 = sub_144e66270((uint32_t)v12);
                        if (as_f32((uint32_t)v18) > 0.0f) {
                            if ((uint32_t)v19 != 0xe38fcf16 && (uint32_t)v19 != 0) {
                                sub_1452b3070(local_3e8);
                                *(uint8_t *)&local_6e[22] = 0;
                                *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 0x80;
                                v20 = (struct s_1404ef310_32 *)a1->f0x40_64;
                                v21 = f32_min_x86(1.0f, v20->f0x5e4_f32 * 2.5f);
                                v22 = as_f32((as_u32(v21) & 0x7fffff) | 0x3f800000);
                                *(uint32_u *)&local_3e8[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v22, f32_fma(v22, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v21) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                                ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x1515694e, (v20->f0x680_8 & 0x10) >> 4,   &v23);
                                *(uint32_u *)&local_6e[18] = v23;
                                sub_1404a72c0(a1, (uint32_t)v12 | (v13 << 32), (void *)a1 + 496, local_3e8, 1);
                                ((void (*)(FD_ANYARGS))sub_144de1380)(local_6e,   &v19);
                            }
                        }
                        a1->f0x39bb_8 = v14;
                        v24 = 1;
                        a1->f0x39ba_8 = v24;
                    }
                }
            }
        } else {
            if ((((uint8_t)v3 | (uint8_t)(v_fcmp_ugt32x4(v4, 0x3e800000) | v_fcmp_uge32x4((uint128_t)a1->f0x38a4_32, 0x3e800000))) & 1) != 0) {
                if (!(0.1f >= *(float_u *)(a1->f0x40_64 + 1508))) goto L_b10;
            }
            sub_14549ce10(a1->f0x1f0_64, 0x7585d45d);
            v7 = 0;
            a1->f0x39ba_8 = v7;
        }
    L_b10:
        if (sub_144da31b0((void *)a1 + 496) == 0) {
            return;
        }
        v25 = (struct s_1404ef310_38 *)a1->f0x3850_64;
        if (v25 == NULL) {
            sub_14549ce10(a1->f0x1f0_64, 0x7585d45d);
            return;
        }
        v26 = a1->f0x39bb_8;
        if (__builtin_expect(!!(v26 == 1), 0)) {
            v27 = (uint32_t)sub_144e66270(v25->f0x5c_32);
            if (v27 == 0xe38fcf16 || v27 == 0) {
                sub_14549ce10(a1->f0x1f0_64, 0x7585d45d);
                return;
            }
            v28 = a1->f0x39bb_8;
        } else {
            v28 = v26;
        }
        if (__builtin_expect(!!((v28 & 1) != 0), 1)) {
            return;
        }
        v29 = (uint32_t)sub_144e66270(*(uint32_u *)(a1->f0x3850_64 + 84));
        if (v29 != 0) {
            if (v29 != 0xe38fcf16) {
                return;
            }
        }
        sub_14549ce10(a1->f0x1f0_64, 0x7585d45d);
        return;
    }
L_b4:
    *(uint64_u *)local_3e8 = a1->f0x1f0_64;
    v30 = (struct s_1409519a0_0 *)sub_144da31b0(local_3e8);
    if (v30 != NULL) {
        sub_1409519a0(v30, 1, 0x7585d45d);
    }
    return;
}

float sub_1404ef750(struct s_1404ef750_0 *a1, uint8_t a2)
{
    uint32_t v1;
    uint128_t v2, v3;

    if ((a2 & 2) == 0) {
        v1 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_14506cc20)(a1->f0xa2_16, 0x17edc27e,   &v2);
        v1 = as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v2) * 0.03f));
    }
    if (__builtin_expect(!!((a2 & 4) != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_14506cc20)(a1->f0xa2_16, 0xe9d81968,   &v3);
        v1 = as_u32(f32_max_x86(as_f32(v1), f32_max_x86(as_f32((uint32_t)v3 ^ 0x80000000), as_f32((uint32_t)v3)) * 0.01f));
    }
    return as_f32(v1);
}

void sub_1404ef7e0(struct class_14662f420 *a1)
{
    uint128_t xmm10;
    struct s_1404ef7e0_33 *v1;
    struct s_1404ef7e0_34 *v2;
    struct s_1404ef7e0_37 *v3, *v11;
    void *v4;
    struct s_1404ef7e0_35 *v5;
    struct s_1404ef7e0_36 *v6;
    uint64_t v7, v23, v24, v27;
    struct s_1404ef7e0_38 *v8;
    uint32_t v9, v29, v32, v37, v44;
    uint128_t v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v31, v33, v34, v35, v39, v43,
        v46, v50;
    float v25, v26, v28, v30, v36, v40, v41, v47, v48;
    struct s_14506c470_0 *v38;
    uint16_t v42, v49;
    struct s_1404ef7e0_40 *v45;
    uint8_t local_488[80];
    uint128_t local_438;
    uint128_t local_428;
    uint8_t local_418[626];
    uint8_t local_9e[23];

    v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        v3 = (struct s_1404ef7e0_37 *)a1->f0x40_64;
        v4 = (void *)a1 + 64;
    } else {
        v5 = (struct s_1404ef7e0_35 *)sub_144da6540(v2->f0x9c_32);
        if (v5 == NULL) {
            v3 = (struct s_1404ef7e0_37 *)a1->f0x40_64;
            v4 = (void *)a1 + 64;
        } else {
            v6 = (struct s_1404ef7e0_36 *)v5->f0x10a0_64;
            v3 = (struct s_1404ef7e0_37 *)a1->f0x40_64;
            if (v6 == NULL) {
                v4 = (void *)a1 + 64;
            } else {
                if ((v3->f0x680_8 & 8) != 0) {
                    v7 = ((uint64_t)v6 & 0xffffffffffffff00) | ((v6->f0x3b58_8 & 0x20) >> 5);
                    goto L_b5;
                }
                v4 = (void *)a1 + 64;
            }
        }
    }
    v8 = (struct s_1404ef7e0_38 *)sub_144da3240(v3);
    v7 = sub_14506c830(v8->f0x30_8, v8->f0x9c_32, 0);
    v3 = *(ptr_u *)v4;
L_b5:
    v9 = v3->f0x33c_32;
    if (__builtin_expect(!!(v9 != 3), 1)) {
        if (__builtin_expect(!!(((uint8_t)v7 & (v9 == 7)) == 0), 1)) {
            return;
        }
    } else if ((uint8_t)v7 == 0) {
        return;
    }
    local_438 = *(uint128_t *)(sub_144da3240(v3) + 112);
    sub_144dc3790(&local_438, &local_428);
    v10 = *(uint128_t *)(sub_144da3240(a1->f0x40_64) + 80);
    v11 = (struct s_1404ef7e0_37 *)a1->f0x40_64;
    v12 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = (uint128_t)as_u32(a1->f0x3970_f32 * 0.5f);
    v17 = local_428;
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v_fmul32x4(v10, v_shuffle32x4(v16, v16, 0, 0, 0, 0)));
    v19 = v_fadd32x4(v18, v17);
    v20 = v_fsub32x4(v17, v18);
    v21 = v11->f0x170_64;
    *(uint128_t *)&local_488[64] = v19;
    v22 = v_fmax_x86_32x4(v21 ^ u128(0x8000000080000000, 0x8000000080000000), v21);
    v23 = (uint32_t)!(as_f32((uint32_t)v22) > as_f32((uint32_t)v_shuffle32x4(v22, v22, 1, 1, 3, 3))) << 2;
    v24 = v23 + (uint64_t)a1;
    v25 = *(float_u *)(v24 + 0x3954);
    *(uint128_t *)&local_488[48] = v20;
    v26 = v25 * 0.033333335f;
    v27 = (uint64_t)local_488 + v23;
    v28 = *(float_u *)(v27 + 48);
    v29 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 < 0.0f), (uint128_t)as_u32(f32_fma(-0.033333335f, v25, -0.0f)), (uint128_t)as_u32(v26))));
    v30 = v28 * 0.033333335f;
    v31 = v_shuffle32x4((uint128_t)*(uint32_u *)(v24 + 0x394c), (uint128_t)*(uint32_u *)(v27 + 64), 0, 4, 2, 3);
    v32 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 < 0.0f), insert128(0x3d088889, as_u32(f32_fma(-v28, 0.033333335f, -0.0f)), 0, 32), (uint128_t)as_u32(v30))));
    v33 = v_fmax_x86_32x4(v_fmuladd32x4(v_fneg32x4(v31), u128(0x3d0888893d088889, 0x3d0888893d088889), u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v31, u128(0x3d0888893d088889, 0x3d0888893d088889)));
    v34 = v_ftosi_rtz32x4(v33);
    v35 = v34 | (v_ftosi_rtz32x4(v_fsub32x4(v33, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v34, 31));
    if ((v11->f0x680_8 & 8) != 0) {
        v36 = 0.0f;
    } else {
        v36 = 2.0f;
    }
    if (__builtin_expect(!!(((uint8_t)v_eq32x4(v_shuffle32x4(v35, v35, 1, 1, 1, 1), v35) & 1) == 0), 0)) {
        v37 = *(uint32_u *)(sub_144da3240(v11) + 156);
        v38 = (struct s_14506c470_0 *)sub_14515d910(v37);
        if (v38 != NULL && a1->f0x3988_32 + 300 < *(uint32_u *)&g_14abbef40) {
            if (__builtin_expect(!!((uint8_t)sub_14506c470(v38, 0) != 0), 1)) {
                sub_1452b3070(local_418);
                *(uint8_t *)&local_9e[22] = 0;
                *(uint128_t *)local_418 = v19;
                v39 = a1->f0x3884_32;
                v40 = as_f32((uint32_t)sub_144d9ff70(&g_149e2fbe8, v39));
                v41 = as_f32((as_u32(v40) & 0x7fffff) | 0x3f800000);
                *(float_u *)&local_418[332] = v36 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v40 + -1e-5f), insert128(xmm10, as_u32(f32_fma(v41, f32_fma(v41, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v40) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
                v42 = a1->f0x399c_16;
                *(uint16_u *)&local_418[624] = (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)sub_144d9ff70(&g_149e2fc20, v39))) + v42;
                ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x9d8e5c19, (*(uint8_t *)(a1->f0x40_64 + 1664) & 0x10) >> 4,   &v43);
                *(uint32_u *)&local_9e[18] = v43;
                sub_1404a72c0(a1, v1->f0x28_64, 0, local_418, 1);
                sub_144de1380(local_9e);
            }
        }
        a1->f0x3988_32 = *(uint32_u *)&g_14abbef40;
    }
    if (__builtin_expect(!!(v29 == v32), 0)) {
        *(uint128_u *)((void *)a1 + 0x394c) = insert128(v19, (uint64_t)v20, 64, 64);
        return;
    }
    v44 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v45 = (struct s_1404ef7e0_40 *)sub_14515d910(v44);
    if (__builtin_expect(!!(v45 != NULL && a1->f0x398c_32 + 300 < *(uint32_u *)&g_14abbef40), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_14506c470(v45, v45->f0x94_32 - 1) != 0), 1)) {
            sub_1452b3070(local_418);
            *(uint8_t *)&local_9e[22] = 0;
            *(uint128_t *)local_418 = v20;
            v46 = a1->f0x3884_32;
            v47 = as_f32((uint32_t)sub_144d9ff70(&g_149e2fbe8, v46));
            v48 = as_f32((as_u32(v47) & 0x7fffff) | 0x3f800000);
            *(float_u *)&local_418[332] = v36 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v47 + -1e-5f), insert128(xmm10, as_u32(f32_fma(v48, f32_fma(v48, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v47) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
            v49 = a1->f0x399c_16;
            *(uint16_u *)&local_418[624] = (uint16_t)f32_to_i32_trunc(as_f32((uint32_t)sub_144d9ff70(&g_149e2fc20, v46))) + v49;
            ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x9d8e5c19, (*(uint8_t *)(a1->f0x40_64 + 1664) & 0x10) >> 4,   &v50);
            *(uint32_u *)&local_9e[18] = v50;
            sub_1404a72c0(a1, v1->f0x28_64, 0, local_418, 1);
            sub_144de1380(local_9e);
        }
    }
    a1->f0x398c_32 = *(uint32_u *)&g_14abbef40;
    *(uint128_u *)((void *)a1 + 0x394c) = insert128(v19, (uint64_t)v20, 64, 64);
    return;
}

void sub_1404efd50(struct class_14662f420 *a1)
{
    uint32_t v1, v10, v17, v26, v30, v31, v64, v72, v74;
    struct s_1404efd50_33 *v2;
    int32_t v3, v45, v46, v50, v51;
    void *v4;
    uint64_t v5, v6, v7, v20, v28, v33, v38, v39, v41, v42, v43, v44, v47, v48, v52, v57, v58, v59, v60;
    struct s_1404efd50_34 *v8;
    struct s_1404efd50_35 *v9, *v27, *v49;
    uint128_t v11, v15, v16, v22, v23, v24, v32, v35, v36, v61, v65, v68, v69, v70;
    float v12, v13, v14, v18, v21, v25, v29, v34, v37, v62, v63, v66, v67, v71, v73, v76;
    uint8_t v19, v40, v53, v54, v55, v56;
    struct s_144fe3410_0 *v75;
    uint8_t local_178[72];

    v1 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v2 = (struct s_1404efd50_33 *)sub_14515d910(v1);
    if (v2 != NULL) {
        v3 = v2->f0x94_32;
        if (v3 >= 1) {
            v4 = (void *)v2->f0x98_64;
            v5 = 0;
            v6 = 0;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v4 + (v5 << 3));
                if (v8 != NULL) {
                    v6 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 | (uint8_t)(v8->f0x1190_64 >> 38));
                    v7 = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 | (1.0f > v8->f0x12d0_f32));
                }
                v5 = v5 + 1;
            } while ((uint64_t)v3 != v5);
            *(uint64_u *)&local_178[48] = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
            *(uint64_u *)&local_178[56] = (v7 & 0xffffffffffffff00) | ((uint8_t)v7 & 1);
            goto L_b7;
        }
    }
    *(uint64_u *)&local_178[56] = 0;
    *(uint64_u *)&local_178[48] = 0;
L_b7:
    *(uint32_u *)&local_178[36] = 0xffffffff;
    v9 = (void *)a1 + 528;
    v10 = 0;
    v11 = 0;
    v12 = 0.0f;
    v13 = 0.0f;
    v14 = 0.0f;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0.0f;
    v19 = 0;
    v20 = 0;
    v21 = 0.0f;
    v22 = 0;
    v23 = 0;
    v24 = 0x3f800000;
    v25 = 0.0f;
    v26 = 0;
    v27 = NULL;
    v28 = 528;
    do {
        if (v9->f0xa28_32 == -1) goto continue_b19;
        v29 = v9->f0xabc_f32;
        v30 = v9->f0xad0_32;
        v10 = v10 <= v30 ? v30 : v10;
        if (!(v29 > 0.0f)) {
            v31 = (uint32_t)(v11 >> 32);
        } else {
            v12 = v12 + v9->f0xa9c_f32;
            v13 = v13 + v9->f0xa94_f32;
            v14 = f32_max_x86(v14, v9->f0xaa4_f32);
            v31 = (uint32_t)(v11 >> 32) + 1;
            v15 = v_fmax_x86_32x4(v15, (uint128_t)v9->f0xa74_64);
            v32 = *(uint128_u *)((void *)v9 + 2692);
            v16 = v_fadd32x4(v16, v32);
            if (v9->f0xaea_8 == 1) {
                v17 = v17 + 1;
                v18 = as_f32((uint32_t)v_shuffle32x4(v32, v32, 3, 3, 7, 7)) + v18;
            }
        }
        v19 = v19 | v9->f0xae8_8;
        v20 = (v20 & 0xffffffffffffff00) | ((uint8_t)v20 | v9->f0xaef_8);
        v33 = v9->f0xa40_64;
        v21 = v21 + as_f32((uint32_t)-(int32_t)(0.0f < v29) & 0x3f800000);
        v22 = v_fmax_x86_32x4(v22, (uint128_t)v9->f0xa7c_64);
        v23 = v_fadd32x4(v23, (uint128_t)v9->f0xa68_64);
        v34 = v9->f0xab4_f32;
        v35 = (uint128_t)as_u32(v34) ^ u128(0x8000000080000000, 0x8000000080000000);
        v36 = v_shuffle32x4(v_shuffle32x4((uint128_t)v9->f0xaac_64, insert128(v35, as_u32(f32_max_x86(as_f32((uint32_t)v35), v34)), 0, 32), 0, 1, 4, 3), (uint128_t)v9->f0xab8_32, 0, 1, 2, 4);
        v24 = v_select32x4(v_shuffle32x4(v_fcmp_olt32x4(v36, v24), v_fcmp_olt32x4(v24, v36), 4, 1, 2, 3), v24, v36);
        v37 = v9->f0xac4_f32;
        v25 = f32_max_x86(v25, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v37) ^ u128(0x8000000080000000, 0x8000000080000000))), v37));
        v11 = insert128((uint128_t)((uint32_t)v11 + 1), v31, 32, 32);
        if (__builtin_expect(!!(v33 != 0), 0)) {
            if (__builtin_expect(!!(v26 != 0), 1)) {
                v38 = v26;
                v39 = 0;
                v40 = 0;
                for (;;) {
                    v41 = (uint64_t)local_178 + (v39 << 4) + 72;
                    while (*(uint64_u *)(*(uint64_u *)v41 + 2624) != v33) {
                        v39 = v39 + 1;
                        if (__builtin_expect(!!(v38 == v39), 1)) {
                            if ((v40 & 1) != 0) goto L_b18;
                            goto break_b23;
                        }
                        v41 = v41 + 16;
                    }
                    v42 = v41 + 8;
                    *(uint32_u *)v42 = *(uint32_u *)v42 + 1;
                    v39 = v39 + 1;
                    if (v39 == v38) goto L_b18;
                    v40 = 1;
                }
            }
        break_b23:
            v43 = (uint64_t)local_178 + ((int64_t)(int32_t)v26 << 4);
            *(ptr_u *)(v43 + 72) = v9;
            *(uint32_u *)(v43 + 80) = 1;
            v26 = v26 + 1;
        L_b18:
            if (v9->f0xaa4_f32 > 0.0f) {
                *(uint64_u *)&local_178[64] = v20;
                *(float_u *)&local_178[44] = v13;
                *(float_u *)&local_178[40] = v18;
                v44 = sub_1404f04a0(v9);
                v18 = *(float_u *)&local_178[40];
                v13 = *(float_u *)&local_178[44];
                v45 = *(uint32_u *)&local_178[36];
                v20 = *(uint64_u *)&local_178[64];
                v46 = (uint8_t)v44;
                *(uint32_u *)&local_178[36] = v45 <= v46 ? v46 : v45;
                v27 = v45 < v46 ? v9 : v27;
            }
        }
    continue_b19:
        v9 = (void *)a1 + v28 + 2816;
        v28 = v28 + 2816;
    } while (v28 != 0x2e10);
    *(uint64_u *)&local_178[64] = v20;
    *(float_u *)&local_178[40] = v18;
    *(float_u *)&local_178[44] = v13;
    if (__builtin_expect(!!(v27 == NULL), 0)) {
        if (__builtin_expect(!!((int32_t)v26 >= 1), 0)) {
            v47 = (uint64_t)v26 << 4;
            v48 = 0;
            v27 = NULL;
            do {
                v49 = *(ptr_u *)(local_178 + v48 + 72);
                v50 = (uint8_t)sub_1404f04a0(v49);
                v51 = *(uint32_u *)&local_178[36];
                if (__builtin_expect(!!(v51 < v50 || (v51 == v50 && v49->f0xa40_64 == a1->f0x3850_64)), 1)) {
                    *(uint32_u *)&local_178[36] = v50;
                    v27 = v49;
                }
                v48 = v48 + 16;
            } while (v47 != v48);
            if (v27 != NULL) goto L_b30;
        }
        v52 = a1->f0x3840_64;
        v53 = *(uint64_u *)&local_178[64];
        if (__builtin_expect(!!(v52 == 0), 0)) {
            v54 = 0;
            v55 = *(uint64_u *)&local_178[48];
            v56 = *(uint64_u *)&local_178[56];
            goto L_b33;
        }
        a1->f0x3848_64 = v52;
        a1->f0x3840_64 = 0;
        v57 = 0;
        v56 = *(uint64_u *)&local_178[56];
        v55 = *(uint64_u *)&local_178[48];
        a1->f0x3850_64 = v57;
        v54 = 1;
        goto L_b33;
    }
L_b30:
    v58 = v27->f0xa30_64;
    v59 = v27->f0xa40_64;
    v60 = a1->f0x3840_64;
    v53 = *(uint64_u *)&local_178[64];
    if (__builtin_expect(!!(v58 != v60 || v59 != a1->f0x3850_64), 0)) {
        a1->f0x3848_64 = v60;
        a1->f0x3840_64 = v58;
        v56 = *(uint64_u *)&local_178[56];
        v55 = *(uint64_u *)&local_178[48];
        a1->f0x3850_64 = v59;
        v54 = 1;
    } else {
        v54 = 0;
        v55 = *(uint64_u *)&local_178[48];
        v56 = *(uint64_u *)&local_178[56];
    }
L_b33:
    a1->f0x38fc_8 = v54;
    v61 = v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v11) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)));
    if (v17 == 0) {
        v62 = 0.0f;
    } else {
        v62 = 1.0f / (float)(int64_t)(uint64_t)v17;
    }
    v63 = v62 * *(float_u *)&local_178[40];
    a1->f0x3880_32 = v15;
    a1->f0x3884_32 = v15;
    a1->f0x3888_f32 = f32_min_x86(1.0f, as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)));
    a1->f0x388c_64 = v22;
    a1->f0x38a8_f32 = v63;
    v64 = a1->f0x38b4_32;
    a1->f0x38d0_32 = a1->f0x38cc_32;
    a1->f0x38e0_32 = v10;
    a1->f0x38b8_32 = v64;
    a1->f0x38b4_32 = as_u32(v14);
    a1->f0x38f8_8 = v19 & 1;
    a1->f0x38fe_8 = v55;
    a1->f0x38fd_8 = v56;
    v65 = ~v_eq32x4(v11, 0) & v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v61);
    v66 = as_f32((uint32_t)v_shuffle32x4(v65, v65, 1, 1, 3, 3));
    v67 = v66 * *(float_u *)&local_178[44];
    a1->f0x38ac_f32 = v12 * v66;
    a1->f0x38a4_f32 = v67;
    a1->f0x38cc_f32 = v21 * as_f32((uint32_t)v65);
    v68 = v_fmul32x4(v23, v65);
    *(uint128_u *)((void *)a1 + 0x3894) = v_fmul32x4(v16, v_shuffle32x4(v65, v65, 1, 1, 5, 5));
    a1->f0x3878_64 = v68;
    a1->f0x38d4_32 = as_u32(v25);
    *(uint128_u *)((void *)a1 + 0x38bc) = v24;
    a1->f0x38fa_16 = 257;
    a1->f0x38ff_8 = v53 & 1;
    if (!(as_f32((uint32_t)v68) > 0.0f)) {
        v69 = 0;
    } else {
        v70 = v_shuffle32x4(v68, v68, 1, 1, 3, 3);
        v71 = as_f32((uint32_t)v70) / (as_f32((uint32_t)v68) + as_f32((uint32_t)v68));
        v69 = ~insert128(v70, (uint32_t)-(int32_t)(v71 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v71)), 0, 32);
    }
    if (a1->f0x1a0_64 == 0) {
        v72 = 0x4e20;
    } else {
        v73 = as_f32((uint32_t)sub_144d9ff70((void *)a1 + 384, v69));
        if (!(v73 > 0.0f)) {
            v72 = 0;
        } else {
            v72 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(exp2f(f32_fma(v73, 11.513367f, -11.513367f)))) * 20000.0f);
        }
    }
    a1->f0x38ec_32 = v72;
    v74 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
    v75 = (struct s_144fe3410_0 *)sub_144ec2d10(v74);
    a1->f0x38d8_32 = a1->f0x38d4_32;
    a1->f0x38d4_32 = (uint32_t)sub_144fe3410(v75);
    v76 = a1->f0x38cc_f32;
    if (__builtin_expect(!!(v76 == 0.0f), 0)) {
        a1->f0x38e4_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

uint64_t sub_1404f04a0(struct s_1404f04a0_0 *a1)
{
    struct s_1404f04a0_32 *v1;
    uint64_t v2;
    struct s_1404f04a0_33 *v3;
    uint8_t v4;

    v1 = (struct s_1404f04a0_32 *)a1->f0xa40_64;
    if (v1 != NULL) {
        v2 = sub_144e66270(v1->f0x34_32);
        if ((uint32_t)v2 != 0xe38fcf16) {
            if ((uint32_t)v2 != 0) {
                return (v2 & 0xffffffffffffff00) | 5;
            }
        }
    }
    v3 = (struct s_1404f04a0_33 *)a1->f0xa30_64;
    if (v3 == NULL) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | 4;
    }
    v4 = v3->f0x208_8;
    if (v4 > 4) {
        return 0;
    }
    return (uint64_t)0x200010304 >> ((v4 << 3) & 0x3f);
}

int32_t sub_1404f0510(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 9) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1461dfb5c + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_1404f0530(struct s_1404f0530_0 *a1, void *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = (uint32_t)a1->f0x24_8 >> 6;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (__builtin_expect(!!(v1 != 2), 0)) {
            v2 = 0;
        } else {
            v3 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&a1->f0x10_32, *(uint128_u *)a1), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = rsqrtps(v6);
            v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
            v2 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
        }
    } else {
        v9 = a1->f0x10_32;
        v2 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    }
    *(uint128_t *)a2 = v2;
    return;
}

int8_t sub_1404f05b0(struct s_1404f05b0_0 *a1)
{
    uint128_t v1, v6, v7, v8, v9;
    uint64_t v2, v14, v20, v21;
    uint32_t v3, v4, v5, v10, v11, v12, v13, v15, v16, v17, v18, v22;
    bool v19;
    uint128_t local_38;

    sub_144ec37c0(&local_38);
    v1 = local_38;
    v2 = sub_1456c6220(&g_149e540a8, a1->f0x0_32, a1->f0x4_32);
    v3 = *(uint32_u *)&g_149e540b0;
    v4 = *(uint32_u *)&g_149e540b4 * v3 - 1;
    v5 = v4 < (uint32_t)v2 ? v4 : (uint32_t)v2;
    v6 = v_fmuladd32x4((uint128_t)*(uint64_u *)&g_149e540b8, v_fadd32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_umin32x4(v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0), insert128((uint128_t)(v5 % v3), v5 / v3, 32, 32))) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), u128(0x3f0000003f000000, 0x3f0000003f000000)), (uint128_t)*(uint64_u *)&g_149e540a8);
    v7 = v_fsub32x4(v_shuffle32x4(v6, v6, 0, 1, 4, 4), v1);
    v8 = v_fmul32x4(v7, v7);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = movemask32x4(v_fcmp_uge32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), u128(0x45afc80045afc800, 0x45afc80045afc800)));
    if (v10 != 0) {
        return (uint8_t)v10 == 0;
    }
    v11 = *(uint32_u *)&g_149e54070;
    if (*(uint32_u *)&g_149e54078 - *(uint32_u *)&g_149e54074 >= v11) {
        return (uint8_t)v10 == 0;
    }
    v12 = v11;
    do {
        v13 = v12 - 1;
        v14 = *(uint32_u *)&g_149e54078;
        for (;;) {
            v15 = *(uint32_u *)(*(uint64_u *)&g_149e54080 + ((uint64_t)((uint32_t)v14 & v13) << 2));
            if (v15 != (uint32_t)v14) {
                v16 = *(uint32_u *)&g_149e54078;
                if (v15 < (uint32_t)v14) break;
                v14 = v16;
            } else {
                v17 = v14 + 1;
                v18 = atomic_cas32((uint64_t)&g_149e54078, (uint32_t)v14, v17);
                v19 = (uint32_t)v14 == v18;
                v20 = v19 ? v14 : (uint64_t)v18;
                if ((uint32_t)v14 == v18) {
                    v21 = (uint32_t)v20 & v13;
                    *(uint128_t *)(*(uint64_u *)&g_149e54088 + (v21 << 4)) = *(uint128_t *)a1;
                    *(uint32_u *)(*(uint64_u *)&g_149e54080 + (v21 << 2)) = v17;
                    return (uint8_t)v10 == 0;
                }
                v14 = v20;
            }
        }
        v22 = *(uint32_u *)&g_149e54070;
        v12 = v22;
    } while (v16 - *(uint32_u *)&g_149e54074 < v12);
    return (uint8_t)v10 == 0;
}

int32_t sub_1404f0720(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v14, v16, v18;
    bool v3, v11, v15, v20, v24;
    struct s_144e984d0_0 *v6, *v8;
    uint128_t v7, v10;
    uint64_t v9, v13;
    v256_t v12;
    int64_t v17, v19, v21, v22, v23;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = *(uint32_u *)&g_149e540c0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e540c0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e537c4;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(&g_149e540c0);
                return v5;
            }
            v6 = *(ptr_u *)&g_149e537c8;
            v7 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
            v8 = NULL;
            v9 = ((uint64_t)v4 << 5) + ((uint64_t)v4 << 7);
            do {
                local_58 = *(uint128_t *)a2;
                sub_144e98470(v6, local_68, &local_58);
                v10 = *(uint128_t *)local_68;
                v11 = (v_fcmp_uge32x4(v10, v7) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v8 = v11 ? v6 : v8;
                if (v11) {
                    v7 = v10;
                }
                v6 = (void *)v6 + 160;
                v9 = v9 - 160;
            } while (v9 != 0);
            if (v8 != NULL) {
                v12 = *(v256_u *)v8;
                *(v256_u *)(a1 + 16) = *(v256_u *)((void *)v8 + 16);
                *(v256_u *)a1 = v12;
                v5 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                sub_140323580(&g_149e540c0);
                return v5;
            }
            v5 = 0;
            sub_140323580(&g_149e540c0);
            return v5;
        }
        v13 = v1;
        v14 = atomic_cas32((uint64_t)&g_149e540c0, v1, v1 + 256);
        v15 = v1 == v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)*(uint64_u *)&g_149e540c8 >> 7) & 0xffffff;
        if (v16 != 0) {
            v17 = *(uint64_u *)&g_149e540c8;
            v18 = v16;
            for (;;) {
                if (__builtin_expect(!!(v17 < 4294967296), 0)) {
                    pause();
                    v17 = *(uint64_u *)&g_149e540c8;
                } else {
                    v19 = atomic_cas64((uint64_t)&g_149e540c8, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v20 = v17 == v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b17;
                    v17 = v21;
                }
                if (v18 == 1) break;
                v18 = v18 - 1;
            }
        }
        v22 = *(uint64_u *)&g_149e540c8;
        do {
            *(uint64_u *)local_68 = v22;
            for (; v22 <= 4294967295; v22 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(&g_149e540c8, 1, local_68) != 0) goto L_b17;
            }
            v23 = atomic_cas64((uint64_t)&g_149e540c8, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
            v24 = v22 == v23;
            v22 = v24 ? v22 : v23;
        } while (*(uint64_u *)local_68 != (uint64_t)v22);
    L_b17:
        v1 = v13;
    }
}

void sub_1404f08f0(struct s_1404f08f0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v8;
    struct s_1404f08f0_32 *v2;
    struct s_1404f08f0_34 *v7;

    v1 = a1->f0x395c_32;
    if (a2 == 0) {
        if (v1 == 0) {
            return;
        }
        sub_1404f0b00(56, sub_144da3240(a1->f0x40_64));
        v2 = (struct s_1404f08f0_32 *)a1->f0x40_64;
        if (v2->f0xa2_16 != 0xffff) {
            sub_144ebeeb0(v2, 0xefb8b5b4, 0.0f);
        }
        v3 = 0;
    } else {
        if ((v1 >> (a2 & 0x1f)) & 1) {
            return;
        }
        v4 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        if (v1 != 0) {
            v5 = v1;
            v3 = v5 | v4;
            a1->f0x395c_32 = v3;
            return;
        }
        if (a3 != 0) {
            sub_1404f0ad0(56, sub_144da3240(a1->f0x40_64), -1.0f);
        }
        v6 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
        v7 = (struct s_1404f08f0_34 *)sub_144ec34b0(v6);
        if (__builtin_expect(!!(v7 == NULL || (v7->f0x21_8 & 2) == 0), 0)) {
            v8 = 0x83f01860;
        } else {
            v8 = 0x5b340f2a;
        }
        sub_1404f0ed0(sub_144da3240(a1->f0x40_64), v8, 0, 0);
        v5 = a1->f0x395c_32;
        v3 = v5 | v4;
    }
    a1->f0x395c_32 = v3;
    return;
}

void sub_1404f09f0(struct s_1404f09f0_0 *a1, struct s_1404f09f0_1 *a2)
{
    uint32_t v1, v5, v9, v10;
    struct s_1407c3770_2 *v2;
    uint64_t v3, v6, v7;
    void *v4;
    struct s_1404f09f0_32 *v8;

    if (a2 == NULL || a2->f0x0_64 == 0) {
        return;
    }
    v1 = (uint32_t)sub_1409852f0((void *)a1 + 80, a2);
    if (v1 == -1) {
        return;
    }
    v2 = (struct s_1407c3770_2 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (v1 & 0xf) * 160 + ((uint64_t)(v1 >> 4) * 2576 + a1->f0x58_64);
    v4 = (void *)(v3 + 16);
    *(uint8_t *)(v3 + 56) = 0;
    v5 = *(uint32_u *)(v3 + 152);
    v6 = (uint64_t)v5 & 0x1ffff;
    if (__builtin_expect(!!(v6 == 0x1ffff), 0)) {
        v7 = 0;
    } else {
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v6 << 2));
            v7 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v6 + v8->f0x0_64 : 0;
        }
    }
    *(uint8_t *)(v3 + 72) = 2 - (uint8_t)sub_1407c3770(v7, v4, v2);
    return;
}

void sub_1404f0ad0(uint32_t a1, struct s_1404f0cc0_1 *a2, uint128_t a3)
{
    int32_t v1;

    if (a2 != NULL) {
        v1 = a1 - 53;
        if (v1 <= 9) {
            sub_1404f0cc0(g_147594a58 + (uint64_t)v1 * 604, a2, a3); return;
        }
    }
    return;
}

void sub_1404f0b00(uint32_t a1, void *a2)
{
    int32_t v1;

    if (a2 != NULL) {
        v1 = a1 - 53;
        if (v1 <= 9) {
            sub_1404f0b30(g_147594a58 + (uint64_t)v1 * 604, a2); return;
        }
    }
    return;
}

void sub_1404f0b30(struct s_1404f0b30_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v6, v10, v11, v12, v13, v15;
    struct s_1404f0b30_32 *v3, *v4;
    uint64_t v5, v7, v8, v16, v17, v18;
    struct s_1404f0b30_33 *v9;
    void *v14, *v19;

    sub_1400fd6e0(&g_149e58260);
    v1 = a1->f0x12c_32;
    if (v1 == a1->f0x128_32) {
        sub_140522430(&g_149e58260); return;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        sub_140522430(&g_149e58260); return;
    }
    v3 = (void *)a1 + 8;
    v4 = v3;
    v5 = 0;
    do {
        v6 = v4->f0x0_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v8 = 0;
        } else {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v9 == NULL) {
                v8 = 0;
            } else {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                v11 = v9->f0x30_32;
                v8 = (((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v11) ^ v11)) != 0 ? 0 : v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64;
            }
        }
        if (v8 != a2) goto continue_1404f0bf8;
        v12 = v4->f0x4_32;
        v13 = v2 - 1;
        if (__builtin_expect(!!(v13 != (uint32_t)v5), 0)) {
            v14 = (void *)v3 + (uint64_t)v13 * 12;
            v4->f0x8_32 = *(uint32_u *)(v14 + 8);
            v4->f0x0_64 = *(uint64_u *)v14;
            v15 = a1->f0x12c_32;
        } else {
            v15 = v1;
        }
        a1->f0x4_32 = v13;
        if (__builtin_expect(!!(v15 != 0), 0)) {
            v16 = v15;
            v17 = (v16 << 2) + (v16 << 3);
            v18 = 0;
            for (;;) {
                if (*(uint32_u *)((void *)a1 + v18 + 304) == v6) {
                    sub_140522430(&g_149e58260); return;
                }
                v18 = v18 + 12;
                if (v17 == v18) break;
            }
        } else {
            v16 = 0;
        }
        a1->f0x12c_32 = v15 + 1;
        v19 = (void *)a1 + v16 * 12;
        *(uint32_u *)(v19 + 304) = v6;
        *(uint32_u *)(v19 + 308) = v12;
        *(uint32_u *)(v19 + 312) = 0xffffffff;
        sub_140522430(&g_149e58260); return;
    continue_1404f0bf8:
        v5 = v5 + 1;
        v4 = (void *)v4 + 12;
    } while (v2 != v5);
    sub_140522430(&g_149e58260); return;
}

void sub_1404f0cc0(struct s_1404f0cc0_0 *a1, struct s_1404f0cc0_1 *a2, float a3)
{
    uint32_t v1, v4, v8, v9, v12, v13, v15, v16, v17, v18, v20, v21, v22, v23, v27;
    uint64_t v2, v3, v5, v6, v14;
    struct s_1404f0cc0_33 *v7;
    uint8_t v10;
    struct s_1404f0cc0_32 *v11;
    struct s_1404f0cc0_34 *v19;
    void *v24, *v25, *v28;
    struct s_1404f0cc0_35 *v26;

    sub_1400fd6e0(&g_149e58260);
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)((void *)a1 + v3 + 8);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) {
                v6 = 0;
            } else {
                v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
                if (v7 == NULL) {
                    v6 = 0;
                } else {
                    v8 = *(uint32_u *)(v7->f0x28_64 + (v5 << 2));
                    v9 = v7->f0x30_32;
                    v6 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v5 + v7->f0x0_64;
                }
            }
            if (v6 == (uint64_t)a2) {
                sub_140522430(&g_149e58260); return;
            }
            v3 = v3 + 12;
            if (v2 == v3) break;
        }
    }
    if (v1 == a1->f0x0_32) {
        sub_140522430(&g_149e58260); return;
    }
    v10 = a2->f0x30_8;
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3));
    v12 = (uint32_t)v10 & 0x1f;
    v13 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    v14 = (uint64_t)v13 << 2;
    v15 = *(uint32_u *)(v11->f0x28_64 + v14) << 5;
    v16 = (v12 << 17) | (v15 & 0xffc00000) | v13;
    if (__builtin_expect(!!(a3 > 0.0f), 0)) {
        v17 = *(uint32_u *)&g_14abbef40;
        v18 = f32_to_i64_trunc(a3 * 1000.0f);
        if (v13 != 0x1ffff) {
            v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
            if (v19 != NULL) {
                v20 = *(uint32_u *)(v19->f0x28_64 + v14);
                v21 = (v20 >> 17) & 0x3ff;
                if (v21 == v15 >> 22) {
                    v22 = v19->f0x30_32;
                    v23 = v20 & v22;
                    if (v23 == v22) {
                        v24 = (void *)v19->f0x0_64;
                        if (v24 != NULL) {
                            v25 = v24 + v13 * v19->f0x8_32;
                            v26 = (struct s_1404f0cc0_35 *)VCALL(v25, 44)(v25, v24, v23, v21);
                            if (v26 != NULL) {
                                v26->f0xd5_8 = 1;
                            }
                        }
                    }
                }
            }
        }
    } else {
        v18 = 0;
        v17 = 0xffffffff;
    }
    v27 = a1->f0x4_32;
    a1->f0x4_32 = v27 + 1;
    v28 = (void *)a1 + (uint64_t)v27 * 12;
    *(uint32_u *)(v28 + 8) = v16;
    *(uint32_u *)(v28 + 12) = v18;
    *(uint32_u *)(v28 + 16) = v17;
    sub_140522430(&g_149e58260); return;
}

void sub_1404f0ed0(struct s_1404f0ed0_0 *a1, uint32_t a2, uint32_t a3, struct s_144da31b0_0 *a4)
{
    bool v1;
    uint32_t v2, v8, v9;
    struct s_1404a7680_0 *v3;
    float v4, v13;
    struct s_1404f0ed0_32 *v5;
    uint64_t v6, v7, v12;
    struct s_1404f0ed0_33 *v10;
    uint8_t v11;
    uint128_t v14, v15;
    uint8_t local_458[8];
    uint8_t local_450[16];
    uint64_t local_440;
    uint32_t local_434;
    uint32_t local_430;
    uint8_t local_428[24];
    uint8_t local_408[24];
    uint8_t local_3e8[696];
    uint8_t local_6e[29];

    if (a1 == NULL) {
        return;
    }
    v1 = a4 == NULL;
    if (!v1) {
        if (sub_144da31b0(a4) != 0) {
            return;
        }
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_1404a7680_0 *)sub_144dd3120(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = as_f32((uint32_t)sub_1404f1200(v2, 1));
    if (0.0f >= v4) {
        return;
    }
    if (a3 == 0) {
        v5 = (struct s_1404f0ed0_32 *)sub_141a35040(a1);
    } else {
        v5 = (struct s_1404f0ed0_32 *)sub_144e7e0f0(sub_144ddb100(0), a3, 169);
    }
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x7c_64;
    local_440 = 0xffffffffffffffff;
    *(uint64_u *)local_450 = v6;
    *(uint32_u *)&local_450[8] = a2;
    *(uint32_u *)&local_450[12] = (uint32_t)(v6 >> 32);
    sub_1413280b0(local_450);
    v7 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(&local_440, local_3e8);
    if (*(uint32_u *)local_3e8 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_3e8 = v7 | 0xffffffff00000000;
    sub_145213ee0(local_3e8, local_458);
    v8 = *(uint32_u *)local_458;
    sub_145213ee0(&local_440, &local_430);
    if (v8 == local_430) {
        return;
    }
    sub_14068bfd0(&local_434, local_440, &local_430, 0, 0, 1);
    v9 = local_434;
    *(uint64_u *)local_458 = 0;
    if (!(v9 < 0xfffffffe)) {
        sub_1452b3070(local_3e8);
        v11 = *(uint8_t *)&local_6e[28];
        v12 = 0;
    } else {
        v10 = (struct s_1404f0ed0_33 *)sub_144e665b0(&g_14ab73a30, v9, 0xffffffff, 0, 0);
        *(ptr_u *)local_458 = v10;
        if (v10 == NULL) {
            return;
        }
        sub_1452b3070(local_3e8);
        v11 = *(uint8_t *)&local_6e[28];
        v12 = v10->f0x10_64;
    }
    *(uint64_u *)&local_3e8[688] = v12;
    *(uint8_t *)&local_6e[28] = v11 | 0xa;
    v13 = as_f32((as_u32(v4) & 0x7fffff) | 0x3f800000);
    *(uint32_u *)&local_3e8[332] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v13, f32_fma(v13, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v4) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
    *(uint64_u *)&local_3e8[672] = 0x975ac44500001388;
    if (v1) {
        *(uint64_u *)&local_428[16] = local_440;
        v14 = *(uint128_u *)local_450;
        *(uint128_t *)local_428 = v14;
        sub_1412b2c00(v3, local_428, a1, local_3e8, 1, 1);
    } else {
        v15 = *(uint128_u *)local_450;
        *(uint8_t *)&local_6e[22] = 0;
        *(uint8_t *)&local_6e[28] = v11 | 0x8a;
        *(uint64_u *)&local_408[16] = local_440;
        *(uint128_t *)local_408 = v15;
        sub_1412b2270(v3, local_408, a4, local_3e8);
    }
    if (v9 <= 0xfffffffd) {
        sub_1408925f0(local_458);
    }
    sub_144de1380(local_6e);
    return;
}

float sub_1404f1200(uint32_t a1, uint8_t a2)
{
    uint128_t xmm2;
    struct s_1404f1200_33 *v1;
    uint32_t v2, v4, v5, v6, v11;
    uint64_t v3, v8;
    struct s_1404f1200_37 *v7;
    struct s_1404f1200_34 *v9;
    struct s_1404f1200_36 *v10;

    v1 = (struct s_1404f1200_33 *)sub_14515d910(a1);
    if (v1 == NULL) {
        return 1.0f;
    }
    v2 = v1->f0x94_32;
    if (v2 == 0) {
        return 1.0f;
    }
    if (a2 == 0) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
        v6 = v2;
        for (;;) {
            v7 = *(ptr_u *)(v1->f0x98_64 + (v3 << 3));
            if (v7 == NULL) goto continue_b18;
            if ((v7->f0x1198_8 & 0x10) != 0) {
                if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                    sub_1455db8cc(&g_14a01fe48);
                    if (*(uint32_u *)&g_14a01fe48 != -1) {
                        xmm2 = __clobbered_xmm2;
                    } else {
                        sub_140d993b0(&g_14a01fe50);
                        *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                        sub_1455db934(&g_14a01fe48);
                        xmm2 = __clobbered_xmm2;
                    }
                }
            }
            v6 = v1->f0x94_32;
            v4 = v4 + 1;
            v5 = v5 + ((v7->f0x1190_64 & 0x4000000000) == 0);
        continue_b18:
            v3 = v3 + 1;
            if (v3 >= v6) {
                if (v4 == 0) {
                    return 1.0f;
                }
                return (float)(int64_t)(uint64_t)v5 / (float)(int64_t)(uint64_t)v4;
            }
        }
    }
    v8 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v9 = *(ptr_u *)(v1->f0x98_64 + (v8 << 3));
        if (v9 == NULL || (v9->f0x1198_8 & 0x10) == 0) goto continue_b11;
        if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_14a01fe48);
            if (*(uint32_u *)&g_14a01fe48 != -1) {
                xmm2 = __clobbered_xmm2;
            } else {
                sub_140d993b0(&g_14a01fe50);
                *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                sub_1455db934(&g_14a01fe48);
                xmm2 = __clobbered_xmm2;
            }
        }
        v10 = (struct s_1404f1200_36 *)v9->f0x1188_64;
        if (v10 == NULL) {
            v10 = *(ptr_u *)&g_14a01fe40;
        }
        if (v10->f0x8_f32 > 0.0f) {
            v4 = v4 + 1;
            v5 = v5 + ((v9->f0x1190_64 & 0x4000000000) == 0);
        }
    continue_b11:
        v8 = v8 + 1;
    } while (v8 < v1->f0x94_32);
    if (__builtin_expect(!!(v4 == 0), 1)) {
        v11 = 0x3f800000;
    } else {
        v11 = as_u32((float)(int64_t)(uint64_t)v5 / (float)(int64_t)(uint64_t)v4);
    }
    return as_f32(v11);
}
