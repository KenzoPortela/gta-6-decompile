#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/audio/audio_14005acb0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/audio/audio_1400f5200.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_1401f4570.h"
#include "americas/src/sub_story/game/peds/peds_140203760.h"
#include "americas/src/sub_story/game/peds/peds_140203770.h"
#include "americas/src/sub_story/game/peds/peds_140203890.h"
#include "americas/src/sub_story/game/peds/peds_1402038b0.h"
#include "americas/src/sub_story/game/peds/peds_1402038d0.h"
#include "americas/src/sub_story/game/peds/peds_140203940.h"
#include "americas/src/sub_story/game/peds/peds_140203960.h"
#include "americas/src/sub_story/game/peds/peds_140203990.h"
#include "americas/src/sub_story/game/peds/peds_1402039e0.h"
#include "americas/src/sub_story/game/peds/peds_140203bf0.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1402f0510.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb100.h"
#include "americas/src/sub_story/game/vfx/vfx_1406e1940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/streaming/streaming_14094cce0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/control/control_140bb6770.h"
#include "americas/src/sub_story/game/physics/physics_140bdb960.h"
#include "americas/src/sub_story/game/network/network_140d5aec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14104efe0.h"
#include "americas/src/sub_story/game/network/network_141631c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141761630.h"
#include "americas/src/sub_story/game/audio/audio_1417a90e0.h"
#include "americas/src/sub_story/game/system/system_14211d980.h"
#include "americas/src/sub_story/game/audio/audio_1425a2a10.h"
#include "americas/src/sub_story/game/audio/audio_1425a2bd0.h"
#include "americas/src/sub_story/game/audio/audio_1425a2ea0.h"
#include "americas/src/sub_story/game/audio/audio_1425a2fb0.h"
#include "americas/src/sub_story/game/audio/audio_1425a30b0.h"
#include "americas/src/sub_story/game/audio/audio_1425a3120.h"
#include "americas/src/sub_story/game/audio/audio_1425a32c0.h"
#include "americas/src/sub_story/game/audio/audio_1425a3460.h"
#include "americas/src/sub_story/game/audio/audio_1425a35f0.h"
#include "americas/src/sub_story/game/audio/audio_1425a3670.h"
#include "americas/src/sub_story/game/audio/audio_1425a36f0.h"
#include "americas/src/sub_story/game/audio/audio_1425aeda0.h"
#include "americas/src/sub_story/game/vfx/vfx_1448683e0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"
#include "americas/src/sub_story/game/vfx/vfx_144e976e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6020.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144f88c60.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450b8a10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/camera/camera_1451ca070.h"
#include "americas/src/sub_story/game/audio/audio_145211c60.h"
#include "americas/src/sub_story/game/audio/audio_145213da0.h"
#include "americas/src/sub_story/game/scene/scene_145213e10.h"
#include "americas/src/sub_story/game/task/ai_145252210.h"
#include "americas/src/sub_story/game/scene/scene_1452b2e40.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/peds/peds_1456ab840.h"

void class_1466838d0::vf5(uint128_t a2, uint32_t a3)
{
    if (this->f0x9a0_64 == 0) {
        return;
    }
    ((struct class_146683980 *)(this))->sub_1450c2c10(a3);
    sub_1450c1e00(this, a2); return;
}

void sub_1450c1e00(struct class_1466838d0 *a1, uint128_t a2)
{
    uint128_t xmm4;
    uint128_t xmm5;
    struct s_1450c2a90_0 *v1;
    uint64_t v2, v24, v71, v72, v73, v74, v96, v108;
    uint128_t v3, v5, v8, v15, v16, v17, v18, v32, v36, v37, v38, v39, v40, v41, v42, v43, v45, v48, v49,
        v50, v51, v52, v53, v54, v56, v57, v58, v79, v80, v84, v93, v107;
    float v4, v9, v13, v14, v19, v35, v44, v47, v55, v62, v66, v68, v69, v70, v76, v77, v78, v81, v82,
        v83, v85, v89, v90;
    struct s_1450c1e00_33 *v6, *v67;
    void *v7, *v20, *v30, *v31, *v61, *v75, *v91, *v92, *v98, *v101, *v109;
    int32_t v10, v86;
    uint32_t v11, v22, v29, v33, v60, v87, v97, v102;
    struct class_14618dfd0 *v12;
    struct s_1409519a0_0 *v21;
    struct s_1450c1e00_51 *v23;
    struct s_1450c1e00_46 *v25;
    struct s_1450c1e00_47 *v26;
    struct s_1404a78e0_0 *v27;
    struct s_1450c1e00_48 *v28;
    struct s_1450c1e00_42 *v34;
    struct s_1450c1e00_43 *v46;
    struct s_1450c1e00_44 *v59;
    struct s_1450c1e00_49 *v63;
    struct s_1450c1e00_50 *v64;
    struct s_1450c1e00_32 *v65;
    struct class_14618dfd0 *v88;
    uint8_t v94;
    struct s_1409519a0_0 *v95;
    struct s_1450c1e00_40 *v99;
    struct s_1450c1e00_35 *v100;
    struct s_1450c1e00_36 *v103;
    struct s_1450c1e00_37 *v104;
    struct s_1450c1e00_38 *v105;
    struct s_1450c1e00_39 *v106;
    uint16_t local_4ae;
    uint8_t local_4ac[4];
    uint128_t local_4a8;
    uint128_t local_498;
    uint8_t local_488[696];
    uint8_t local_10e[29];

    if (__builtin_expect(!!(a1->f0x9a8_8 == 1), 0)) {
        v1 = ((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 1500));
        v2 = 0;
        v3 = 0;
        v4 = 0.0f;
        v5 = 0;
        do {
            v6 = (struct s_1450c1e00_33 *)a1->f0x9a0_64;
            v7 = ((char *)((void *)a1)) + (v2 << 2);
            ((void (*)(FD_ANYARGS))sub_1450c2a90)(v1, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, f32_fma(v6->f0x28_f32, a1->f0x66c_f32, v6->f0x2c_f32 * *(float_u *)(((char *)(v7)) + 1628)))), 0, 32), a2,   &v8);
            v9 = as_f32((uint32_t)v8) * a1->f0x8d8_f32;
            *(float_u *)(((char *)(v7)) + 2288) = v9;
            v10 = *(uint32_u *)(((char *)(v7)) + 2400);
            if (v10 < 0) {
                v11 = 0x3f800000;
            } else {
                v12 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_149f148e0));
                v13 = *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)*(int16_u *)(v12->f0x10_64 + v10 * v12->f0x28_64 + 266) * 112);
                v14 = as_f32((as_u32(v13) & 0x7fffff) | 0x3f800000);
                v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= -1e-5f + v13), insert128(0x40c0a8c2, as_u32(6.0206003f * f32_fma(v14, f32_fma(v14, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v13) >> 23) - 127))), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            }
            *(uint32_u *)(((char *)(v7)) + 2304) = v11;
            if (!(v9 > 0.0f)) goto continue_b41;
            sub_14094cf20(local_488, (uint8_t)v2);
            v15 = *(uint128_t *)local_488;
            if ((v_fcmp_ugt32x4(v15, u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = rcpps(v17);
                v3 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18), v15), v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), v3);
                v5 = v3;
            }
        continue_b41:
            v19 = f32_max_x86(v4, v9);
            v1 = ((struct s_140d5b1e0_0 *)(((char *)((void *)v1)) + 16));
            v2 = v2 + 1;
            v4 = v19;
        } while (v2 != 4);
        v20 = ((char *)((void *)a1)) + 2320;
        v21 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v20)));
        if (__builtin_expect(!!(0.0f >= v19), 0)) {
            if (v21 != NULL) {
                sub_1452522e0(v21, 0x7585d45d);
            }
        } else {
            if (__builtin_expect(!!(v21 == NULL), 0)) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_488)));
                if (__builtin_expect(!!(a1->f0x8eb_8 != 1), 0)) {
                    v22 = a1->f0x950_32;
                    if (v22 > 0xfffffffd) goto L_b62;
                    v23 = (struct s_1450c1e00_51 *)a1->f0x980_64;
                    if (__builtin_expect(!!(v23 == NULL), 0)) {
                        v23 = (struct s_1450c1e00_51 *)sub_140048710(v22, a1->f0x970_32);
                        a1->f0x980_64 = (uint64_t)v23;
                        if (v23 == NULL) goto L_b61;
                    }
                    if ((uint8_t)sub_1452b2e40(((struct class_1465f4550 *)(v23->f0x10_64)), v23->f0x1c_32) != 0) {
                        *(uint64_u *)&local_488[688] = *(uint64_u *)(a1->f0x980_64 + 16);
                    }
                } else if ((uint8_t)sub_144869cc0(a1) != 0) {
                    *(uint64_u *)&local_488[688] = *(uint64_u *)(a1->f0x6c8_64 + 72);
                    *(uint32_u *)&local_488[672] = 5000;
                }
            L_b61:
                if (*(uint64_u *)&local_488[688] != 0) {
                L_b62:
                    *(uint8_t *)&local_10e[28] = *(uint8_t *)&local_10e[28] & 0xef;
                    sub_1452b3020(((struct s_1400b2cf0_38 *)(local_488)), 0xdb06051a);
                    v24 = a1->f0x930_64;
                    if (__builtin_expect(!!(a1->f0x8ea_8 != 1), 0)) {
                        sub_140203990(((struct class_1465fb480 *)(&g_14a9ecd60)), v24, ((struct s_1409d8bb0_32 *)(v20)), local_488);
                    } else {
                        sub_1417a90e0(((struct class_1465fb480 *)(&g_14a9ecd60)), v24, ((struct s_1409d8bb0_32 *)(v20)), ((uint64_t)(local_488)));
                        v25 = (struct s_1450c1e00_46 *)sub_144da31b0(((struct s_140837590_37 *)(v20)));
                        if (v25 != NULL) {
                            v25->f0x100_64 = 0x42c800003dcccccd;
                            v26 = (struct s_1450c1e00_47 *)sub_144da31b0(((struct s_140837590_37 *)(v20)));
                            sub_140bb6770(((struct s_140bb6770_0 *)(v26->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v26->f0x7e_8 * 0x8ad0 + 0x8ac0))), 0);
                            v27 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v20)));
                            sub_1404a78e0(v27, ((struct class_1465f4550 *)(*(uint64_u *)(a1->f0x6c8_64 + 72))), 1, 5000);
                        }
                    }
                }
                sub_144de1380(local_10e);
                xmm5 = __clobbered_xmm5;
            }
            if (sub_144da31b0(((struct s_140837590_37 *)(v20))) != 0) {
                if (__builtin_expect(!!(a1->f0x8ea_8 != 1), 0)) {
                    v28 = (struct s_1450c1e00_48 *)sub_144da31b0(((struct s_140837590_37 *)(v20)));
                    v29 = *(uint32_u *)&g_14ab73a8c;
                    v30 = *(ptr_u *)&g_14ab73aa0;
                    v31 = (void *)(v28->f0xd4_16 * v29 + *(uint64_u *)(((char *)(v30)) + (uint64_t)v28->f0x7e_8 * 0x8ad0 + 0x8ac0));
                    local_498 = v5;
                    sub_1425aeda0(((struct s_140bb6770_0 *)(v31)), &local_498);
                    v32 = 0;
                    v33 = v29;
                } else {
                    v34 = (struct s_1450c1e00_42 *)sub_1450c39a0(0);
                    if (v34 == NULL) {
                        v35 = 0.0f;
                        v36 = 0;
                    } else {
                        v35 = v34->f0x24cc0_f32;
                        if ((uint8_t)sub_145211da0(v35) == 0) {
                            v35 = 0.0f;
                            v36 = 0;
                        } else {
                            v37 = *(uint128_u *)(((char *)((void *)a1)) + 92);
                            v38 = a1->f0x58_32;
                            v39 = v_shuffle32x4(insert128(v38, (uint64_t)v37, 64, 64), v37, 0, 2, 5, 7);
                            v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                            v43 = rsqrtps(v42);
                            v44 = a1->f0x134_f32;
                            v45 = (uint32_t)~(int32_t)-(int32_t)(v44 == 1.0f) & as_u32(f32_fma(v44, -99.9f, 100.0f));
                            v36 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v42) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v_shuffle32x4(v39, v38, 0, 1, 2, 4)), v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v34)) + 0x24ca0)));
                        }
                    }
                    v46 = (struct s_1450c1e00_43 *)sub_1450c39a0(1);
                    if (v46 != NULL) {
                        v47 = v46->f0x24cc0_f32;
                        if ((uint8_t)sub_145211da0(v47) != 0) {
                            v48 = *(uint128_u *)(((char *)((void *)a1)) + 428);
                            v49 = a1->f0x1a8_32;
                            v50 = v_shuffle32x4(insert128(v49, (uint64_t)v48, 64, 64), v48, 0, 2, 5, 7);
                            v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                            v54 = rsqrtps(v53);
                            v55 = a1->f0x284_f32;
                            v56 = (uint32_t)~(int32_t)-(int32_t)(v55 == 1.0f) & as_u32(f32_fma(v55, -99.9f, 100.0f));
                            v35 = v35 + v47;
                            v36 = v_fmuladd32x4(v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v_shuffle32x4(v50, v49, 0, 1, 2, 4)), v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v46)) + 0x24ca0)), v_shuffle32x4((uint128_t)as_u32(v47), (uint128_t)as_u32(v47), 0, 0, 0, 0), v36);
                        }
                    }
                    v57 = v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0);
                    v58 = rcpps(v57);
                    v59 = (struct s_1450c1e00_44 *)sub_144da31b0(((struct s_140837590_37 *)(v20)));
                    v60 = *(uint32_u *)&g_14ab73a8c;
                    v30 = *(ptr_u *)&g_14ab73aa0;
                    v61 = (void *)(v59->f0xd4_16 * v60 + *(uint64_u *)(((char *)(v30)) + (uint64_t)v59->f0x7e_8 * 0x8ad0 + 0x8ac0));
                    local_4a8 = v_fmul32x4(v36, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v58, v57, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58));
                    sub_145020110(((struct s_14501fd90_1 *)(v61)), &local_4a8, 1);
                    v62 = as_f32((as_u32(v19) & 0x7fffff) | 0x3f800000);
                    v32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v19 + -1e-5f), insert128(xmm5, as_u32(f32_fma(v62, f32_fma(v62, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v19) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
                    v33 = v60;
                }
                v63 = (struct s_1450c1e00_49 *)sub_144da31b0(((struct s_140837590_37 *)(v20)));
                sub_144e63040(((void *)(v63->f0xd4_16 * v33 + *(uint64_u *)(((char *)(v30)) + (uint64_t)v63->f0x7e_8 * 0x8ad0 + 0x8ac0))), v32);
                v64 = (struct s_1450c1e00_50 *)sub_144da31b0(((struct s_140837590_37 *)(v20)));
                sub_145020b00(((void *)(v64->f0xd4_16 * v33 + *(uint64_u *)(((char *)(v30)) + (uint64_t)v64->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(a1->f0x8e4_f32));
            }
        }
        if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v20))) == 0), 0)) {
            if (0.0f >= v19) {
                if (a1->f0x980_64 != 0) {
                    sub_1408925f0(((char *)((void *)a1)) + 2432);
                }
            }
        }
    } else {
        v65 = ((struct s_1400b2080_32 *)(*(ptr_u *)&g_14aab8508));
        if (v65 != NULL) {
            v66 = v65->f0x40_f32;
        } else {
            v66 = 1.0f;
        }
        v67 = (struct s_1450c1e00_33 *)a1->f0x9a0_64;
        v68 = v67->f0x28_f32;
        v69 = f32_fma(v68, 1.0f - v66, v67->f0x2c_f32);
        v70 = v68 * v66;
        v71 = 0;
        v72 = 1500;
        v73 = 0;
        do {
            v74 = sub_1450c2a70((uint8_t)v71);
            v75 = ((char *)((void *)a1)) + (v71 << 2);
            v76 = *(float_u *)(a1->f0x8c8_64 + 112) * *(float_u *)(((char *)(v75)) + 1664);
            if (v76 > 90.0f) {
                v77 = 90.0f;
            } else {
                v77 = v76;
            }
            if (__builtin_expect(!!(-90.0f > v76), 0)) {
                v77 = -90.0f;
            }
            v78 = f32_fma(v70, a1->f0x66c_f32, v69 * *(float_u *)(((char *)(v75)) + 1628));
            v79 = insert128(0x3f800000, as_u32(v78), 0, 32);
            if (v78 > 1.0f) {
                v79 = 0x3f800000;
            }
            ((void (*)(FD_ANYARGS))sub_1450c2a90)(((char *)((void *)a1)) + v72, v79, a2,   &v80);
            v81 = as_f32((uint32_t)v80) * a1->f0x8d4_f32 * a1->f0x8d8_f32;
            v82 = v81 + -1e-5f;
            v83 = as_f32((as_u32(v81) & 0x7fffff) | 0x3f800000);
            v84 = insert128(xmm4, as_u32(f32_fma(v83, f32_fma(v83, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v81) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32);
            v85 = f32_min_x86(*(float_u *)(((char *)(v75)) + 1700), a1->f0x8e0_f32);
            *(float_u *)(((char *)(v75)) + 2288) = v81;
            v86 = *(uint32_u *)(((char *)(v75)) + 2400);
            if (v86 < 0) {
                v87 = 0x3f800000;
            } else {
                v88 = ((struct class_14618dfd0 *)(*(ptr_u *)&g_149f148e0));
                v89 = *(float_u *)(*(uint64_u *)&g_149f148e8 + (int64_t)*(int16_u *)(v88->f0x10_64 + v86 * v88->f0x28_64 + 266) * 112);
                v90 = v89 * 0.1660964f;
                if (!(v89 + 99.0f >= 0.0f)) {
                    v87 = 0;
                } else {
                    v87 = (uint32_t)as_u128(exp2f(v90));
                    xmm4 = __clobbered_xmm4;
                }
            }
            *(uint32_u *)(((char *)(v75)) + 2304) = v87;
            v91 = ((char *)((void *)a1)) + v73;
            v92 = ((char *)(v91)) + 2320;
            v93 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v82), v84, u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            v94 = (-100.0f >= as_f32((uint32_t)v93)) | a1->f0x8ec_8;
            v95 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v92)));
            if ((v94 & 1) == 0) {
                if (__builtin_expect(!!(v95 == NULL), 0)) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_488)));
                    if (a1->f0x8eb_8 == 1) {
                        if ((uint8_t)sub_144869cc0(a1) == 0) {
                            v96 = *(uint64_u *)&local_488[688];
                        } else {
                            v96 = *(uint64_u *)(a1->f0x6c8_64 + 72);
                            *(uint32_u *)&local_488[672] = 5000;
                            *(uint64_u *)&local_488[688] = v96;
                        }
                    } else {
                        v97 = *(uint32_u *)(((char *)(v75)) + 2384);
                        if (__builtin_expect(!!(v97 <= 0xfffffffd), 1)) {
                            if (a1->f0x8ec_8 == 0) {
                                v98 = ((char *)(v91)) + 2432;
                                v99 = ((struct class_1465f9120 *)(*(ptr_u *)v98));
                                if (v99 == NULL) {
                                    v99 = (struct s_1450c1e00_40 *)sub_140048710(v97, *(uint32_u *)(((char *)(v75)) + 2416));
                                    *(ptr_u *)v98 = v99;
                                    if (v99 == NULL) goto L_b53;
                                }
                                if ((uint8_t)sub_1452b2e40(((struct class_1465f4550 *)(v99->f0x10_64)), v99->f0x1c_32) == 0) {
                                    v96 = *(uint64_u *)&local_488[688];
                                    goto L_b30;
                                }
                                v96 = *(uint64_u *)(*(uint64_u *)v98 + 16);
                                *(uint64_u *)&local_488[688] = v96;
                                goto L_b30;
                            }
                        L_b53:
                            a1->vt->vf7(a1);
                            sub_144de1380(local_10e);
                            return;
                        }
                        v96 = 1;
                    }
                L_b30:
                    if (v96 != 0) {
                        sub_1452b3020(((struct s_1400b2cf0_38 *)(local_488)), 0xdb06051a);
                        sub_140203990(((struct class_1465fb480 *)(&g_14a9ecd60)), *(uint64_u *)(((char *)(v91)) + 2352), ((struct s_1409d8bb0_32 *)(v92)), local_488);
                    }
                    sub_144de1380(local_10e);
                    xmm4 = __clobbered_xmm4;
                }
                local_4ae = v74;
                v100 = (struct s_1450c1e00_35 *)sub_144da31b0(((struct s_140837590_37 *)(v92)));
                if (v100 != NULL) {
                    v101 = *(ptr_u *)&g_14ab73aa0;
                    v102 = *(uint32_u *)&g_14ab73a8c;
                    *(uint32_u *)local_4ac = f32_to_i32_trunc(v77);
                    sub_144e63040(((void *)(v100->f0xd4_16 * v102 + *(uint64_u *)(((char *)(v101)) + (uint64_t)v100->f0x7e_8 * 0x8ad0 + 0x8ac0))), v93);
                    v103 = (struct s_1450c1e00_36 *)sub_144da31b0(((struct s_140837590_37 *)(v92)));
                    sub_145020b00(((void *)(v103->f0xd4_16 * v102 + *(uint64_u *)(((char *)(v101)) + (uint64_t)v103->f0x7e_8 * 0x8ad0 + 0x8ac0))), f32_to_i64_trunc(v85));
                    v104 = (struct s_1450c1e00_37 *)sub_144da31b0(((struct s_140837590_37 *)(v92)));
                    sub_1450c2b40(((void *)(v104->f0xd4_16 * v102 + *(uint64_u *)(((char *)(v101)) + (uint64_t)v104->f0x7e_8 * 0x8ad0 + 0x8ac0))), local_4ae, *(uint16_u *)local_4ac);
                    v105 = (struct s_1450c1e00_38 *)sub_144da31b0(((struct s_140837590_37 *)(v92)));
                    sub_1450c2ba0(v105->f0x7e_8, v105->f0xd4_16, *(uint32_u *)(((char *)(v75)) + 1648));
                    v106 = (struct s_1450c1e00_39 *)sub_144da31b0(((struct s_140837590_37 *)(v92)));
                    v107 = *(uint32_u *)(((char *)(v75)) + 1680);
                    v108 = *(uint64_u *)(v106->f0x0_64 + 24);
                    if (v108 != (uint64_t)class_1465f9120__vf3) {
                        ((fn_t)v108)(v106, 0xcbb97c9, v108);
                        xmm4 = __clobbered_xmm4;
                    } else {
                        class_1465f9120__vf3((struct class_1465f9120 *)v106, 0xcbb97c9, v107);
                        xmm4 = __clobbered_xmm4;
                    }
                }
            } else if (v95 != NULL) {
                sub_1452522e0(v95, 0x7585d45d);
                xmm4 = __clobbered_xmm4;
            }
            if (sub_144da31b0(((struct s_140837590_37 *)(v92))) != 0) goto continue_b16;
            v109 = ((char *)(v91)) + 2432;
            if (((~v94 | (*(uint64_u *)v109 == 0)) & 1) == 0) {
                sub_1408925f0(v109);
            }
        continue_b16:
            v71 = v71 + 1;
            v72 = v72 + 16;
            v73 = v73 + 8;
        } while (v73 != 32);
    }
    return;
}

int32_t sub_1450c2a70(uint8_t a1)
{
    if (__builtin_expect(!!(a1 > 3), 0)) {
        return 0;
    }
    return *(uint16_u *)(g_14aab7e80 + ((uint64_t)a1 << 1));
}

void sub_1450c2a90(struct s_1450c2a90_0 *a1, uint128_t a2, float a3)
{
    uint8_t v1;
    float v2, v3, v4, v5;

    v1 = a1->f0xc_8;
    if (__builtin_expect(!!((v1 & 1) == 0), 0)) {
        return;
    }
    if ((v1 & 2) != 0) {
        a1->f0x4_32 = a2;
        a1->f0xc_8 = v1 & 0xfd;
        return;
    }
    v2 = a3 * 1000.0f * a1->f0x0_f32;
    v3 = a1->f0x4_f32;
    v4 = v3 + v2;
    v5 = v3 - v2;
    if (!(v4 > as_f32((uint32_t)a2)) || !(as_f32((uint32_t)a2) > v5)) {
        a2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) - v3), insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v4)), 0, 32), insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), v5)), 0, 32));
        if ((v1 & 4) != 0) {
            a2 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
        }
    } else if ((v1 & 4) != 0) {
        a1->f0x4_32 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
        return;
    }
    a1->f0x4_32 = a2;
    return;
}

void sub_1450c2b40(void *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v2, *v3;

    v1 = ((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160;
    v2 = ((char *)(v1)) + 978;
    *(uint16_u *)v2 = ((uint32_t)*(uint16_u *)v2 & 0xfffffc01) + ((uint64_t)((uint32_t)a2 & 0x1ff) << 1);
    v3 = ((char *)(v1)) + 986;
    *(uint16_u *)v3 = ((uint32_t)*(uint16_u *)v3 & 0xfffffe00) | ((uint32_t)a3 & 0x1ff);
    return;
}

void sub_1450c2ba0(uint8_t a1, uint16_t a2, uint128_t a3)
{
    void *v1;
    uint16_t v2;

    v1 = (void *)(a2 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1 * 0x8ad0 + 0x8ac0));
    v2 = f32_to_i32_trunc(as_f32((uint32_t)as_u128(log10f(a3))) * 3986.3137f);
    sub_1450c2bf0(v1, v2); return;
}

void sub_1450c2bf0(void *a1, uint16_t a2)
{
    *(uint16_u *)(((char *)(a1)) + (uint64_t)*(uint32_u *)&g_14764e82c * 160 + 960) = a2;
    return;
}

void class_146683980::sub_1450c2c10(uint32_t a2)
{
    struct class_146683980 *self = this;
    uint128_t v1, v16, v24, v31, v32, v34, v35, v36, v38, v39, v40, v42, v43, v44, v46, v47, v48, v97,
        v98, v100, v103, v105, v106, v109, v110, v113, v114, v117;
    bool v2, v54, v61;
    int32_t v3, v6, v9;
    uint64_t v4, v7, v10, v13;
    uint32_t v5, v8, v104;
    void *v11, *v12, *v27, *v99;
    float v14, v15, v17, v18, v20, v21, v22, v23, v26, v28, v29, v30, v33, v37, v41, v45, v49, v50, v51,
        v52, v55, v56, v57, v58, v59, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93,
        v94, v95, v96, v102, v108, v112, v116, v118, v119;
    uint8_t v19;
    struct s_1450c2c10_32 *v25;
    struct s_1450c2c10_33 *v53;
    struct s_1450c2c10_34 *v60;
    struct s_1450c2c10_35 *v101, *v107, *v111, *v115;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = self->sub_1450c3ad0();
    if ((uint8_t)a2 != 0) {
        self->f0x628_8 = self->f0x628_8 | 2;
        self->f0x638_8 = self->f0x638_8 | 2;
        self->f0x648_8 = self->f0x648_8 | 2;
        self->f0x658_8 = self->f0x658_8 | 2;
    }
    v2 = !(as_f32((uint32_t)v1) > 0.0f);
    if (!v2) {
        sub_1450c3cd0(((struct s_141631dc0_0 *)(((char *)((void *)self)) + 16)), a2, v1);
        sub_1450c3cd0(((struct s_141631dc0_0 *)(((char *)((void *)self)) + 352)), a2, v1);
        v3 = self->f0x8d0_32;
        v4 = (uint64_t)self + ((int64_t)v3 << 2) + 1480;
        v5 = *(uint32_u *)v4;
        do {
            v6 = v5 + 1;
            v7 = (int64_t)v6 * 1321528399;
            v8 = v6 - ((uint32_t)((int64_t)v7 >> 36) + (uint32_t)(v7 >> 63)) * 52;
            v5 = v8;
        } while ((v5 <= 51 && ((uint64_t)0x8000001000004 >> ((uint64_t)v5 & 0x3f)) & 1) || v5 - 31 < 16);
        v9 = v3 + 1;
        *(uint32_u *)v4 = v8;
        v10 = (int64_t)v9 * 1717986919;
        self->f0x8d0_32 = v9 - ((uint32_t)((int64_t)v10 >> 33) + (uint32_t)(v10 >> 63)) * 5;
    }
    v11 = ((char *)((void *)self)) + 16;
    self->f0x69c_64 = 0;
    *(v256_u *)&self->f0x67c_32 = v256(0, 0, 0, 0);
    v12 = ((char *)((void *)self)) + 1628;
    *(v256_u *)v12 = v256(0, 0, 0, 0);
    local_108 = 0;
    local_118 = 0;
    local_128 = 0;
    local_138 = 0;
    local_f8 = 0;
    v13 = 0;
    v14 = 0.0f;
    v15 = 0.0f;
    v16 = 0;
    v17 = 1.0f;
    v18 = 1.0f;
    v19 = 1;
    v20 = 0.0f;
    v21 = 0.0f;
    v22 = 0.0f;
    v23 = 0.0f;
    v24 = 0;
    for (;;) {
        v25 = (struct s_1450c2c10_32 *)sub_1450c39a0((uint8_t)v13);
        if (__builtin_expect(!!(v25 != NULL), 1)) {
            v26 = v25->f0x24cc0_f32;
            if (__builtin_expect(!!((uint8_t)sub_145211da0(v26) != 0), 0)) {
                local_13c = v1;
                local_140 = as_u32(v14);
                v27 = ((char *)(v11)) + v13 * 336;
                v28 = v26 * *(float_u *)(((char *)(v27)) + 240);
                v29 = *(float_u *)(((char *)(v27)) + 304);
                v30 = *(float_u *)(((char *)(v27)) + 308);
                local_148 = as_u32(v28);
                v31 = v_shuffle32x4((uint128_t)as_u32(v26), (uint128_t)as_u32(v26), 0, 0, 0, 0);
                v32 = v_fmul32x4(v31, *(uint128_u *)(((char *)(v27)) + 136));
                local_e8 = v31;
                v24 = v_fmax_x86_32x4(v24, v32);
                *(uint128_u *)v12 = v24;
                local_f8 = v24;
                v15 = f32_max_x86(v15, v26 * *(float_u *)(((char *)(v27)) + 152));
                self->f0x66c_f32 = v15;
                v33 = (1.0f - *(float_u *)(((char *)(v27)) + 104)) * v26;
                v34 = insert128(0x3f800000, as_u32(v33), 0, 32);
                v35 = v_shuffle32x4(v34, (uint128_t)as_u32(v20), 0, 4, 2, 3);
                v36 = v_fmax_x86_32x4(v35 ^ u128(0x8000000080000000, 0x8000000080000000), v35);
                if (as_f32((uint32_t)v36) > as_f32((uint32_t)v_shuffle32x4(v36, v36, 1, 1, 3, 3))) {
                    self->f0x670_f32 = v33;
                    local_138 = v34;
                    v20 = v33;
                }
                local_144 = as_u32(v15);
                v37 = (1.0f - *(float_u *)(((char *)(v27)) + 108)) * v26;
                v38 = insert128(0x3f800000, as_u32(v37), 0, 32);
                v39 = v_shuffle32x4(v38, (uint128_t)as_u32(v21), 0, 4, 2, 3);
                v40 = v_fmax_x86_32x4(v39 ^ u128(0x8000000080000000, 0x8000000080000000), v39);
                if (__builtin_expect(!!(as_f32((uint32_t)v40) > as_f32((uint32_t)v_shuffle32x4(v40, v40, 1, 1, 3, 3))), 0)) {
                    self->f0x674_f32 = v37;
                    local_128 = v38;
                    v21 = v37;
                }
                v41 = (1.0f - *(float_u *)(((char *)(v27)) + 112)) * v26;
                v42 = insert128(0x3f800000, as_u32(v41), 0, 32);
                v43 = v_shuffle32x4(v42, (uint128_t)as_u32(v22), 0, 4, 2, 3);
                v44 = v_fmax_x86_32x4(v43 ^ u128(0x8000000080000000, 0x8000000080000000), v43);
                if (__builtin_expect(!!(as_f32((uint32_t)v44) > as_f32((uint32_t)v_shuffle32x4(v44, v44, 1, 1, 3, 3))), 0)) {
                    self->f0x678_f32 = v41;
                    local_118 = v42;
                    v22 = v41;
                }
                v45 = (1.0f - *(float_u *)(((char *)(v27)) + 116)) * v26;
                v46 = insert128(0x3f800000, as_u32(v45), 0, 32);
                v47 = v_shuffle32x4(v46, (uint128_t)as_u32(v23), 0, 4, 2, 3);
                v48 = v_fmax_x86_32x4(v47 ^ u128(0x8000000080000000, 0x8000000080000000), v47);
                if (__builtin_expect(!!(as_f32((uint32_t)v48) > as_f32((uint32_t)v_shuffle32x4(v48, v48, 1, 1, 3, 3))), 0)) {
                    self->f0x67c_f32 = v45;
                    local_108 = v46;
                    v23 = v45;
                }
                v49 = 5e-5f * v29;
                v50 = as_f32((as_u32(v49) & 0x7fffff) | 0x3f800000);
                v51 = 5e-5f * v30;
                v52 = as_f32((as_u32(v51) & 0x7fffff) | 0x3f800000);
                v16 = v_fmuladd32x4(v31, *(uint128_u *)(((char *)(v27)) + 32), v16);
                *(uint128_t *)(((char *)((void *)self)) + 1680) = v16;
                v14 = f32_max_x86(v14, v28);
                v17 = f32_min_x86(v17, f32_fma(v26, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v29), insert128(0x3db1e155, as_u32(0.08685557f * f32_fma(-v50, f32_fma(v50, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v49) >> 23) - 127))), 0, 32), 0xbf800000)), 1.0f));
                v18 = f32_min_x86(v18, f32_fma(v26, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v30), insert128(0x3db1e155, as_u32(0.08685557f * f32_fma(-v52, f32_fma(v52, 0.34484765f, -2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v51) >> 23) - 127))), 0, 32), 0xbf800000)), 1.0f));
            }
        }
        if ((v19 & 1) != 0) goto continue_1450c3024;
        *(uint128_t *)&self->f0x670_32 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)&self->f0x670_32);
        v53 = (struct s_1450c2c10_33 *)sub_1450c39a0(0);
        v54 = v53 == NULL;
        if (v54) {
            v55 = 1.0f;
        } else {
            v56 = v53->f0x24cc0_f32;
            if ((uint8_t)sub_145211da0(v56) == 0) {
                v55 = 1.0f;
            } else {
                v57 = self->f0x88_f32;
                v58 = v57 * 5e-5f;
                v59 = as_f32((as_u32(v58) & 0x7fffff) | 0x3f800000);
                v55 = f32_min_x86(1.0f, f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v57), (uint128_t)as_u32(f32_fma(v59, f32_fma(v59, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v58) >> 23) - 127) + -1.6749035f) * 0.08685557f), u128(0xbf800000bf800000, 0xbf800000bf800000))), v56, 1.0f));
            }
        }
        v60 = (struct s_1450c2c10_34 *)sub_1450c39a0(1);
        v61 = v60 == NULL;
        if (!v61) {
            v62 = v60->f0x24cc0_f32;
            if ((uint8_t)sub_145211da0(v62) != 0) {
                v63 = self->f0x1d8_f32;
                v64 = v63 * 5e-5f;
                v65 = as_f32((as_u32(v64) & 0x7fffff) | 0x3f800000);
                v55 = f32_min_x86(v55, f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v63), (uint128_t)as_u32(f32_fma(v65, f32_fma(v65, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v64) >> 23) - 127) + -1.6749035f) * 0.08685557f), u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, 1.0f));
            }
        }
        if (!(v55 > 0.0f)) {
            v66 = 0.0f;
        } else {
            v66 = as_f32((uint32_t)as_u128(exp2f(f32_fma(v55, 11.513367f, -11.513367f)))) * 20000.0f;
        }
        self->f0x6a4_f32 = v66;
        if (v54) {
            v67 = 1.0f;
        } else {
            v68 = v53->f0x24cc0_f32;
            if ((uint8_t)sub_145211da0(v68) == 0) {
                v67 = 1.0f;
            } else {
                v69 = self->f0x8c_f32;
                v70 = v69 * 5e-5f;
                v71 = as_f32((as_u32(v70) & 0x7fffff) | 0x3f800000);
                v67 = f32_min_x86(1.0f, f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v69), (uint128_t)as_u32(f32_fma(v71, f32_fma(v71, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v70) >> 23) - 127) + -1.6749035f) * 0.08685557f), u128(0xbf800000bf800000, 0xbf800000bf800000))), v68, 1.0f));
            }
        }
        if (!v61) {
            v72 = v60->f0x24cc0_f32;
            if ((uint8_t)sub_145211da0(v72) != 0) {
                v73 = self->f0x1dc_f32;
                v74 = v73 * 5e-5f;
                v75 = as_f32((as_u32(v74) & 0x7fffff) | 0x3f800000);
                v67 = f32_min_x86(v67, f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v73), (uint128_t)as_u32(f32_fma(v75, f32_fma(v75, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v74) >> 23) - 127) + -1.6749035f) * 0.08685557f), u128(0xbf800000bf800000, 0xbf800000bf800000))), v72, 1.0f));
            }
        }
        if (!(v67 > 0.0f)) {
            v76 = 0.0f;
        } else {
            v76 = as_f32((uint32_t)as_u128(exp2f(f32_fma(v67, 11.513367f, -11.513367f)))) * 20000.0f;
        }
        self->f0x6a8_f32 = v76;
        if (v54) {
            v77 = 1.0f;
        } else {
            v78 = v53->f0x24cc0_f32;
            if ((uint8_t)sub_145211da0(v78) == 0) {
                v77 = 1.0f;
            } else {
                v79 = self->f0x90_f32;
                v80 = v79 * 5e-5f;
                v81 = as_f32((as_u32(v80) & 0x7fffff) | 0x3f800000);
                v77 = f32_min_x86(1.0f, f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v79), (uint128_t)as_u32(f32_fma(v81, f32_fma(v81, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v80) >> 23) - 127) + -1.6749035f) * 0.08685557f), u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, 1.0f));
            }
        }
        if (!v61) {
            v82 = v60->f0x24cc0_f32;
            if ((uint8_t)sub_145211da0(v82) != 0) {
                v83 = self->f0x1e0_f32;
                v84 = v83 * 5e-5f;
                v85 = as_f32((as_u32(v84) & 0x7fffff) | 0x3f800000);
                v77 = f32_min_x86(v77, f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v83), (uint128_t)as_u32(f32_fma(v85, f32_fma(v85, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v84) >> 23) - 127) + -1.6749035f) * 0.08685557f), u128(0xbf800000bf800000, 0xbf800000bf800000))), v82, 1.0f));
            }
        }
        if (!(v77 > 0.0f)) {
            v86 = 0.0f;
        } else {
            v86 = as_f32((uint32_t)as_u128(exp2f(f32_fma(v77, 11.513367f, -11.513367f)))) * 20000.0f;
        }
        self->f0x6ac_f32 = v86;
        if (v54) {
            v87 = 1.0f;
        } else {
            v88 = v53->f0x24cc0_f32;
            if ((uint8_t)sub_145211da0(v88) == 0) {
                v87 = 1.0f;
            } else {
                v89 = self->f0x94_f32;
                v90 = v89 * 5e-5f;
                v91 = as_f32((as_u32(v90) & 0x7fffff) | 0x3f800000);
                v87 = f32_min_x86(1.0f, f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v89), (uint128_t)as_u32(f32_fma(v91, f32_fma(v91, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v90) >> 23) - 127) + -1.6749035f) * 0.08685557f), u128(0xbf800000bf800000, 0xbf800000bf800000))), v88, 1.0f));
            }
        }
        if (!v61) {
            v92 = v60->f0x24cc0_f32;
            if ((uint8_t)sub_145211da0(v92) != 0) {
                v93 = self->f0x1e4_f32;
                v94 = v93 * 5e-5f;
                v95 = as_f32((as_u32(v94) & 0x7fffff) | 0x3f800000);
                v87 = f32_min_x86(v87, f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v93), (uint128_t)as_u32(f32_fma(v95, f32_fma(v95, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v94) >> 23) - 127) + -1.6749035f) * 0.08685557f), u128(0xbf800000bf800000, 0xbf800000bf800000))), v92, 1.0f));
            }
        }
        if (!(v87 > 0.0f)) {
            v96 = 0.0f;
        } else {
            v96 = as_f32((uint32_t)as_u128(exp2f(f32_fma(v87, 11.513367f, -11.513367f)))) * 20000.0f;
        }
        self->f0x6b0_f32 = v96;
        v97 = sub_1450c39c0(6, 4);
        v98 = sub_1450c3a80();
        v99 = ((char *)((void *)self)) + 1564;
        v100 = sub_1450c39c0(6, 0);
        v101 = (struct s_1450c2c10_35 *)self->f0x8c8_64;
        v102 = v101->f0x28_f32;
        v103 = atanf((as_f32((uint32_t)v100) - as_f32((uint32_t)v98) + v101->f0x74_f32 + v102 * (as_f32((uint32_t)v97) - as_f32((uint32_t)v100)) / (v102 + v101->f0x2c_f32)) / *(float_u *)&g_149ed84d0);
        v104 = *(uint32_u *)&g_14abbef4c;
        ((void (*)(FD_ANYARGS))sub_1450c2a90)(v99, v103, v104,   &v105);
        self->f0x680_f32 = 57.295776f * as_f32((uint32_t)v105);
        v106 = sub_1450c39c0(6, 1);
        v107 = (struct s_1450c2c10_35 *)self->f0x8c8_64;
        v108 = v107->f0x28_f32;
        ((void (*)(FD_ANYARGS))sub_1450c2a90)(((char *)((void *)self)) + 1580, atanf((as_f32((uint32_t)v106) - as_f32((uint32_t)v98) + v107->f0x74_f32 + v108 * (as_f32((uint32_t)v97) - as_f32((uint32_t)v106)) / (v108 + v107->f0x2c_f32)) / *(float_u *)&g_149ed84d0), v104,   &v109);
        self->f0x684_f32 = 57.295776f * as_f32((uint32_t)v109);
        v110 = sub_1450c39c0(6, 2);
        v111 = (struct s_1450c2c10_35 *)self->f0x8c8_64;
        v112 = v111->f0x28_f32;
        ((void (*)(FD_ANYARGS))sub_1450c2a90)(((char *)((void *)self)) + 1596, atanf((as_f32((uint32_t)v110) - as_f32((uint32_t)v98) + v111->f0x74_f32 + v112 * (as_f32((uint32_t)v97) - as_f32((uint32_t)v110)) / (v112 + v111->f0x2c_f32)) / *(float_u *)&g_149ed84d0), v104,   &v113);
        self->f0x688_f32 = 57.295776f * as_f32((uint32_t)v113);
        v114 = sub_1450c39c0(6, 3);
        v115 = (struct s_1450c2c10_35 *)self->f0x8c8_64;
        v116 = v115->f0x28_f32;
        ((void (*)(FD_ANYARGS))sub_1450c2a90)(((char *)((void *)self)) + 1612, atanf((as_f32((uint32_t)v114) - as_f32((uint32_t)v98) + v115->f0x74_f32 + v116 * (as_f32((uint32_t)v97) - as_f32((uint32_t)v114)) / (v116 + v115->f0x2c_f32)) / *(float_u *)&g_149ed84d0), v104,   &v117);
        self->f0x68c_f32 = 57.295776f * as_f32((uint32_t)v117);
        if (!(v17 > 0.0f)) {
            v118 = 0.0f;
        } else {
            v118 = as_f32((uint32_t)as_u128(exp2f(f32_fma(v17, 11.513367f, -11.513367f)))) * 20000.0f;
        }
        self->f0x8e0_f32 = v118;
        if (__builtin_expect(!!(!(v18 > 0.0f)), 0)) {
            v119 = 0.0f;
        } else {
            v119 = as_f32((uint32_t)as_u128(exp2f(f32_fma(v18, 11.513367f, -11.513367f)))) * 20000.0f;
        }
        self->f0x8e4_f32 = v119;
        self->f0x8d8_f32 = v14;
        self->f0x8d4_32 = v1;
        if (__builtin_expect(!!(v2 && self->f0x8e8_8 == 0), 0)) {
            self->f0x8d0_32 = 0;
            sub_144869360(((struct s_141631dc0_0 *)(v11)));
            sub_144869360(((struct s_141631dc0_0 *)(((char *)((void *)self)) + 352)));
        }
        self->f0x8e8_8 = v2;
        return;
    continue_1450c3024:
        v13 = 1;
        v19 = 0;
    }
}

void *sub_1450c39a0(uint8_t a1)
{
    if (__builtin_expect(!!(a1 > 1), 1)) {
        return NULL;
    }
    return ((char *)((void *)g_149e8e210)) + (uint64_t)a1 * 0x24cd0;
}

float sub_1450c39c0(uint32_t a1, uint32_t a2)
{
    uint128_t v1, v4;
    uint8_t v2;
    uint64_t v3;

    v1 = sub_1450c3a50(g_149e8e210 + (int64_t)*(int8_t *)&g_149ed8878 * 150736, a1, a2);
    v2 = *(uint8_t *)&g_149ed8879;
    if (v2 != -1) {
        v3 = (int64_t)v2 * 150736;
        v4 = sub_1450c3a50(g_149e8e210 + v3, a1, a2);
        v1 = insert128(v1, as_u32(f32_fma(as_f32((uint32_t)v4) - as_f32((uint32_t)v1), *(float_u *)(g_149eb2ed0 + v3), as_f32((uint32_t)v1))), 0, 32);
    }
    return as_f32((uint32_t)v1);
}

float sub_1450c3a50(void *a1, uint32_t a2, uint32_t a3)
{
    if (__builtin_expect(!!(a3 > 4), 0)) {
        return 0.0f;
    }
    return *(float_u *)(((char *)(a1)) + (uint64_t)a3 * 44 + ((uint64_t)a2 << 2) + 0x124a0);
}

float sub_1450c3a80(void)
{
    float v1;
    int8_t v2;
    uint64_t v3;
    uint32_t v4;

    v1 = *(float_u *)(g_149ea0e48 + (int64_t)*(int8_t *)&g_149ed8878 * 150736);
    v2 = *(uint8_t *)&g_149ed8879;
    if (__builtin_expect(!!(v2 != -1), 0)) {
        v3 = (int64_t)v2 * 150736;
        v4 = as_u32(f32_fma(*(float_u *)(g_149ea0e48 + v3) - v1, *(float_u *)(g_149eb2ed0 + v3), v1));
    } else {
        v4 = as_u32(v1);
    }
    return as_f32(v4);
}

float class_146683980::sub_1450c3ad0()
{
    struct s_1450c3ad0_32 *v1;
    float v2, v4, v5;
    void *v3, *v12;
    uint8_t v6;
    uint32_t v7, v9, v10, v11, v15;
    uint64_t v8;
    uint128_t v13;
    bool v14;

    v1 = (struct s_1450c3ad0_32 *)this->f0x8c8_64;
    v2 = v1->f0x18_f32;
    if (v2 == 0.0f || this->f0x2c4_32 == 0) {
        return 0.0f;
    }
    v3 = ((char *)((void *)this)) + 1800;
    v4 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(v3)), sub_1450c3c50()));
    v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
    if (v5 == 0.0f) {
        return 0.0f;
    }
    v6 = v1->f0x54_8;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = *(uint32_u *)&g_14abbef40;
        v8 = 0;
        v9 = 0xffffffff;
        for (;;) {
            v10 = *(uint32_u *)(g_14a9ed750 + ((uint64_t)*(uint8_t *)(((char *)((void *)v1)) + v8 + 85) << 2));
            v11 = v7 - v10;
            v9 = v10 == 0 ? v9 : (v9 < v11 ? v9 : v11);
            v8 = v8 + 1;
            if (v6 == v8) break;
        }
    } else {
        v9 = 0xffffffff;
    }
    v12 = ((char *)((void *)this)) + 1716;
    ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(v12, sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)this)) + 2136)), insert128(__clobbered_xmm3, as_u32((float)(int64_t)(uint64_t)v9 * 0.001f), 0, 32)),   &v13);
    if (__builtin_expect(!!(as_f32((uint32_t)v13) > 1.0f || 0.0f > as_f32((uint32_t)v13)), 0)) {
        if (__builtin_expect(!!(v9 == -1), 1)) {
            v13 = 0x3f800000;
            return as_f32((uint32_t)v13) * v5 * *(float_u *)(this->f0x8c8_64 + 24);
        }
        v13 = ~insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v13))), 0, 32);
    } else if (v9 == -1) {
        v13 = 0x3f800000;
        return as_f32((uint32_t)v13) * v5 * *(float_u *)(this->f0x8c8_64 + 24);
    }
    v14 = f32_unordered(as_f32((uint32_t)v13), 0.0f);
    if (!(f32_lessgreater(as_f32((uint32_t)v13), 0.0f) || v14)) {
        v15 = 0;
    } else {
        v15 = as_u32(as_f32((uint32_t)v13) * v5 * *(float_u *)(this->f0x8c8_64 + 24));
    }
    return as_f32(v15);
}

float sub_1450c3c50(void)
{
    return *(float_u *)&g_14aa4bb7c;
}

int8_t sub_1450c3c60(struct s_1450c3c60_0 *a1, uint128_t a2)
{
    uint8_t v1, v2;
    float v3;
    uint128_t v4;

    v1 = a1->f0x10_8;
    if ((v1 & 1) == 0) {
        return v1;
    }
    if ((v1 & 2) != 0) {
        v2 = v1 & 0xfd;
        a1->f0x8_32 = a2;
        a1->f0x10_8 = v2;
        return v2;
    }
    v3 = a1->f0x8_f32;
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) - v3), insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v3 + a1->f0x0_f32)), 0, 32), insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), v3 - a1->f0x4_f32)), 0, 32));
    if (__builtin_expect(!!((v1 & 4) != 0), 0)) {
        v4 = ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32);
    }
    a1->f0x8_32 = v4;
    return v1;
}

void sub_1450c3cd0(struct s_1450c3cd0_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1;
    uint128_t v2, v5, v6, v8, v12, v16, v17, v18, v22, v23, v24, v25, v26, v27, v28, v32, v34, v36, v38,
        v39, v40;
    struct s_1450c3cd0_32 *v3;
    float v4, v9, v31, v33, v35, v37;
    void *v7, *v30;
    struct s_1450c3cd0_33 *v10, *v29;
    int32_t v11, v14, v20, v21;
    struct s_1450c3cd0_35 *v13;
    struct s_1450c75c0_1 *v15;
    struct s_1450c3cd0_34 *v19;
    uint32_t local_178;
    uint32_t local_174;
    uint8_t local_170[4];
    uint8_t local_16c[4];
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    v1 = a2;
    a1->f0x30_64 = a1->f0x3c_64;
    a1->f0x38_32 = a1->f0x44_32;
    sub_144ec37c0(&local_108);
    v2 = local_108;
    a1->f0x3c_64 = v2;
    a1->f0x44_32 = (uint32_t)(v2 >> 64);
    if (__builtin_expect(!!((uint8_t)a2 != 0), 0)) {
        a1->f0x10c_8 = a1->f0x10c_8 | 2;
    }
    v3 = (struct s_1450c3cd0_32 *)sub_1450c39a0(a1->f0x128_8);
    if (v3 == NULL) {
        v4 = 0.0f;
    } else if ((uint8_t)sub_145211da0(v3->f0x24cc0_32) == 0) {
        v4 = 0.0f;
    } else {
        v5 = sub_1450c5410(a1, __noarg);
        v4 = as_f32((uint32_t)v5) * as_f32((uint32_t)a3);
    }
    a1->f0x12c_32 = 0xffffffff;
    a1->f0x124_32 = 0x3f800000;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    local_178 = 0x3f800000;
    local_174 = 0x3f800000;
    a1->f0x98_32 = 0;
    *(uint128_u *)&a1->f0x88_32 = 0;
    if (__builtin_expect(!!(v4 > 0.0f), 0)) {
        sub_1450c64e0(a1);
        sub_1450c6830(a1, ((uint64_t)(local_16c)), ((uint64_t)(local_170)), ((char *)((void *)a1)) + 300, ((uint64_t)(((char *)((void *)a1)) + 292)), ((uint64_t)(&local_178)), ((uint64_t)(&local_174)));
        ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(((char *)((void *)a1)) + 200, local_174,   &v6);
        v7 = ((char *)((void *)a1)) + 236;
        sub_144edcae0(v7, (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v6)) & insert128(0x3ba3d70a, as_u32(0.005f / as_f32((uint32_t)v6)), 0, 32));
        ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(v7, local_178,   &v8);
        if (!(as_f32((uint32_t)v8) > 0.0f)) {
            v9 = as_f32((uint32_t)v8);
        } else {
            v10 = (struct s_1450c3cd0_33 *)a1->f0xc0_64;
            v11 = a1->f0x12c_32;
            if (__builtin_expect(!!(v11 < v10->f0x2c4_32 && 1.0f > a1->f0x124_f32), 0)) {
                sub_1450c6c10(sub_1450c39a0(a1->f0x128_8), local_f8);
                v12 = *(uint128_t *)&local_f8[48];
                v13 = ((struct s_140223590_37 *)(*(ptr_u *)(((char *)((void *)v10)) + (uint64_t)v11 * 24 + 712)));
                local_128 = v12;
                v14 = v13->f0x64_32;
                v15 = (struct s_1450c75c0_1 *)v13->f0x68_64;
                local_168 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                sub_1450c75c0(v14, v15, &local_118, &local_128, ((uint64_t)(&local_168)), 0);
                v16 = local_118;
                a1->f0x54_64 = v16;
                a1->f0x5c_32 = (uint32_t)(v16 >> 64);
                v17 = v_fsub32x4(v16, v12);
                a1->f0x48_64 = v17;
                a1->f0x50_32 = (uint32_t)(v17 >> 64);
            }
            sub_1450c8880(a1);
            sub_1450c61a0(a1, a1);
            sub_1450c57d0(a1);
            v18 = *(uint128_t *)&g_149e8d750;
            v19 = ((struct s_1450c1e00_34 *)(*(ptr_u *)(a1->f0xc0_64 + 2248)));
            v20 = v19->f0x60_32;
            v21 = v19->f0x64_32;
            v22 = sub_1450c5a40(0, v21, v20, 1);
            v23 = v_shuffle32x4(v18, (uint128_t)*(uint32_u *)&g_149e8d754, 0, 4, 2, 3);
            v24 = sub_1450c5a40(1, v21, v20, 1);
            v25 = v_shuffle32x4(v23, (uint128_t)*(uint32_u *)&g_149e8d758, 0, 1, 4, 3);
            v26 = sub_1450c5a40(2, v21, v20, 1);
            v27 = v_shuffle32x4(v25, (uint128_t)*(uint32_u *)&g_149e8d75c, 0, 1, 2, 4);
            v28 = sub_1450c5a40(3, v21, v20, 1);
            v29 = (struct s_1450c3cd0_33 *)a1->f0xc0_64;
            local_138 = v27;
            sub_1450c5030(((struct s_140004c80_0 *)(((char *)((void *)v29)) + 1856)), local_f8, &local_138);
            v30 = (void *)(a1->f0xc0_64 + 1912);
            *(uint32_u *)local_158 = v22;
            *(uint32_u *)&local_158[4] = v24;
            *(uint32_u *)&local_158[8] = v26;
            *(uint32_u *)&local_158[12] = v28;
            sub_1450c5030(((struct s_140004c80_0 *)(v30)), local_148, local_158);
            v31 = v4 * *(float_u *)local_f8;
            ((void (*)(FD_ANYARGS))sub_1450c41f0)(a1, 0, a2,   &v32);
            a1->f0x88_f32 = v31 * as_f32((uint32_t)v32) * a1->f0x0_f32 * *(float_u *)local_148 * a1->f0x10_f32;
            v33 = v4 * *(float_u *)&local_f8[4];
            ((void (*)(FD_ANYARGS))sub_1450c41f0)(a1, 1, a2,   &v34);
            a1->f0x8c_f32 = v33 * as_f32((uint32_t)v34) * a1->f0x4_f32 * *(float_u *)&local_148[4] * a1->f0x14_f32;
            v35 = v4 * *(float_u *)&local_f8[8];
            ((void (*)(FD_ANYARGS))sub_1450c41f0)(a1, 2, a2,   &v36);
            a1->f0x90_f32 = v35 * as_f32((uint32_t)v36) * a1->f0x8_f32 * *(float_u *)&local_148[8] * a1->f0x18_f32;
            v37 = v4 * *(float_u *)&local_f8[12];
            ((void (*)(FD_ANYARGS))sub_1450c41f0)(a1, 3, a2,   &v38);
            a1->f0x94_f32 = v37 * as_f32((uint32_t)v38) * a1->f0xc_f32 * *(float_u *)&local_148[12] * a1->f0x1c_f32;
            v39 = sub_144d9ff70(((struct s_140004c80_0 *)(a1->f0xc0_64 + 1856)), *(uint32_u *)&g_149e8d7b0);
            ((void (*)(FD_ANYARGS))sub_1450c41f0)(a1, 4, a2,   &v40);
            a1->f0x98_f32 = as_f32((uint32_t)v39) * (v4 * as_f32((uint32_t)v40)) * a1->f0x138_f32 * a1->f0x60_f32;
            v9 = as_f32((uint32_t)v8);
        }
    } else {
        v9 = 0.0f;
    }
    a1->f0x13c_f32 = v4;
    a1->f0x140_f32 = v9;
    return;
}

void sub_1450c41f0(struct s_1450c41f0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct class_1466838d0 *v1;
    uint64_t v2, v7, v11, v12, v13, v14, v17, v18, v20, v22, v23, v28, v29, v30, v33, v34, v35, v36, v54,
        v55, v56;
    uint32_t v3, v5, v10, v16, v25;
    uint128_t v4, v8, v37, v38, v44, v46, v47, v51, v52, v58;
    struct s_1450c41f0_32 *v6;
    int32_t v9, v15, v19, v27, v31, v53;
    v256_t v21, v39, v40, v41, v42, v43, v45, v48, v49, v50;
    float v24, v26, v32, v57;
    uint8_t local_408[44];
    uint8_t local_3dc[820];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r12;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_48 = xmm12;
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    v1 = (struct class_1466838d0 *)a1->f0xc0_64;
    v2 = a2;
    if (__builtin_expect(!!(((v1->f0x8d0_32 == a2) | (uint8_t)a3) != 0 || v1->f0x8e8_8 == 1), 0)) {
        *(uint128_u *)&local_3dc[52] = 0;
        *(uint128_u *)&local_3dc[120] = 0;
        *(uint128_u *)&local_3dc[188] = 0;
        *(uint128_u *)&local_3dc[256] = 0;
        *(uint128_u *)&local_3dc[324] = 0;
        *(uint128_u *)&local_3dc[392] = 0;
        *(uint128_u *)&local_3dc[460] = 0;
        *(uint128_u *)&local_3dc[528] = 0;
        *(uint128_u *)&local_3dc[596] = 0;
        *(uint128_u *)&local_3dc[664] = 0;
        *(uint128_u *)&local_3dc[732] = 0;
        *(uint128_u *)&local_3dc[800] = 0;
        *(uint32_u *)&local_3dc[816] = 0;
        v3 = v1->f0x2b4_32;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            v4 = 0;
            v5 = ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32);
            *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 172) = v5;
            return;
        }
        v6 = (struct s_1450c41f0_32 *)v1->f0x2b8_64;
        v7 = (uint64_t)v3 * 224 + (uint64_t)v6;
        do {
            ((__regs_t (*)(FD_ANYARGS))sub_1450c4640)(a1->f0xc0_64, v6, v2, (uint8_t)a3,   &v8);
            v9 = *(uint32_u *)&local_3dc[816];
            v10 = v6->f0x64_32;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                if (v9 == 0) {
                    v11 = 0;
                } else {
                    v12 = (uint64_t)local_3dc;
                    v13 = 0;
                    v14 = ((int64_t)v9 << 6) + ((int64_t)v9 << 2);
                    do {
                        v13 = *(uint32_u *)(v12 + 56) == v10 ? v12 : v13;
                        v12 = v12 + 68;
                        v14 = v14 - 68;
                    } while (v14 != 0);
                    if (v13 != 0) {
                        v15 = v9;
                        goto continue_b8;
                    }
                    v11 = v9;
                }
            } else {
                v11 = v9;
            }
            v16 = v9 + 1;
            *(uint32_u *)&local_3dc[816] = v16;
            v17 = (uint64_t)local_408 + ((v11 << 6) + (v11 << 2));
            v13 = v17 + 44;
            *(uint32_u *)v13 = v6->f0x60_32;
            *(uint64_u *)(v17 + 104) = v6->f0x58_64;
            *(uint32_u *)(v17 + 100) = v10;
            v15 = v16;
        continue_b8:
            v18 = v13 + 52;
            v19 = *(uint32_u *)v18;
            v6 = ((struct s_1450c41f0_32 *)(((char *)((void *)v6)) + 224));
            *(uint32_u *)v18 = v19 + 1;
            *(uint32_u *)(v13 + ((int64_t)v19 << 2) + 4) = v8;
        } while ((uint64_t)v6 != v7);
        if (__builtin_expect(!!(v15 == 0), 1)) {
            v4 = 0;
            v5 = ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32);
            *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 172) = v5;
            return;
        }
        v20 = v15;
        v21 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v22 = (uint64_t)local_408 + ((v20 << 6) + (v20 << 2)) + 44;
        v23 = (uint64_t)local_3dc;
        v24 = 0.0f;
        do {
            v25 = *(uint32_u *)v23;
            if (v25 != 1) {
                if (__builtin_expect(!!(v25 != 2), 1)) {
                    if (v25 != 0) {
                        v26 = 0.0f;
                    } else {
                        v27 = *(uint32_u *)(v23 + 52);
                        if (__builtin_expect(!!(v27 == 0), 1)) {
                            v26 = 100000000.0f;
                        } else {
                            v28 = (int64_t)v27 << 2;
                            v29 = 0;
                            v26 = 100000000.0f;
                            do {
                                v30 = v29 + 4;
                                v26 = f32_min_x86(*(float_u *)(v23 + v29 + 4), v26);
                                v29 = v30;
                            } while (v28 != v29);
                        }
                    }
                } else {
                    v31 = *(uint32_u *)(v23 + 52);
                    if (v31 == 0) {
                        v32 = 0.0f;
                    } else {
                        v33 = (int64_t)v31 + 4611686018427387903;
                        v34 = v33 & 0x3fffffffffffffff;
                        v35 = v34 - ((uint32_t)v33 & 7) + 8;
                        v36 = 0;
                        v37 = 0;
                        v38 = 0;
                        do {
                            v39 = v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0);
                            v40 = or256(v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v41 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)));
                            v42 = v_shuffle64x4(v41, v41, 0, 2, 1, 3);
                            v43 = xor256(v42, v_eq32x8(v21, v21));
                            v44 = ((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43));
                            v45 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v44, v44, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vmaskmovps mem=read",   v23,   v36,   trunc128_256(v45),   extract128_256(v45, 128),   &v46,   &v47);
                            v36 = v36 + 8;
                            v48 = concat256_128(v38, v37);
                            v49 = v_fadd32x8(concat256_128(v46, v47), v48);
                            v37 = trunc128_256(v49);
                            v38 = extract128_256(v49, 128);
                        } while (v35 != v36);
                        v50 = v_select32x8(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v48, v49);
                        v51 = v_fadd32x4(v_shuffle32x4(extract128_256(v50, 128), trunc128_256(v50), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v50, 128), trunc128_256(v50), 1, 3, 5, 7));
                        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                        v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
                    }
                    v26 = v32 / (float)v31;
                }
            } else {
                v53 = *(uint32_u *)(v23 + 52);
                if (v53 == 0) {
                    v26 = -100000000.0f;
                } else {
                    v54 = (int64_t)v53 << 2;
                    v55 = 0;
                    v26 = -100000000.0f;
                    do {
                        v56 = v55 + 4;
                        v26 = f32_max_x86(*(float_u *)(v23 + v55 + 4), v26);
                        v55 = v56;
                    } while (v54 != v55);
                }
            }
            v57 = *(float_u *)(v23 + 60);
            if (v57 > v26) {
                v58 = (uint128_t)as_u32(v57);
            } else {
                v58 = (uint128_t)as_u32(f32_min_x86(*(float_u *)(v23 + 64), v26));
            }
            v24 = as_f32((uint32_t)v58) + v24;
            v4 = insert128(v58, as_u32(v24), 0, 32);
            v23 = v23 + 68;
        } while (v23 != v22);
        v5 = ~insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32);
    } else {
        v5 = *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 172);
    }
    *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 172) = v5;
    return;
}

__regs_t sub_1450c4640(struct class_1466838d0 *a1, struct s_1450c4640_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t r10;
    uint64_t r11;
    int32_t v1, v4, v6;
    int64_t v2;
    uint64_t v3, v7, v21, v22;
    uint128_t v5, v9, v11, v12, v15, v16, v18, v20;
    void *v8, *v10;
    float v13, v14, v17, v19;
    uint32_t local_64;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbp;
    local_30 = rbx;
    local_48 = xmm7;
    local_58 = xmm6;
    v1 = a2->f0x0_32;
    v2 = (uint32_t)a3;
    if (__builtin_expect(!!((uint8_t)a4 != 0 || *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 1480) == v1), 0)) {
        v3 = (uint64_t)a2;
    } else {
        if (__builtin_expect(!!(v1 <= 51), 0)) {
            if (((uint64_t)0x8000001000004 >> ((uint64_t)v1 & 0x3f)) & 1) {
                v3 = 0x8000001000004;
                goto L_b13;
            }
        }
        v4 = v1 - 31;
        if (v4 >= 16) {
            v5 = *(uint32_u *)(((char *)((void *)a2)) + v2 * 24 + 120);
            v6 = 0;
            goto L_b6;
        }
        v3 = v4;
    }
L_b13:
    if (__builtin_expect(!!(v1 > 51), 0)) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = *(int32_u *)(g_14676e150 + ((uint64_t)v1 << 2)) + (uint64_t)g_14676e150;
        switch ((uint64_t)v1) {
        case 0:
            v5 = sub_1450c39c0(7, (uint32_t)a3);
            v6 = 0x78c2ce4f;
            break;
        case 1:
            v5 = sub_1450c39c0(8, (uint32_t)a3);
            v6 = 0x3de55a9a;
            break;
        case 2:
            v5 = sub_1450c39c0(0, (uint32_t)a3);
            v6 = 0x28d1d37a;
            break;
        case 3:
            v5 = sub_1450c39c0(2, (uint32_t)a3);
            v6 = 0x9f52206c;
            break;
        case 4:
            v5 = sub_1450c39c0(3, (uint32_t)a3);
            v6 = 0xfa110472;
            break;
        case 5:
            v5 = sub_1450c39c0(10, (uint32_t)a3);
            v6 = 0x99206c24;
            break;
        case 6:
            v5 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_14aa57750)), *(uint32_u *)(g_14aa57728 + (v2 << 2))))));
            v6 = 0xaacdc431;
            break;
        case 7:
            v5 = sub_145213da0(0, (uint32_t)a3);
            v6 = 0x7fdad6cb;
            break;
        case 8:
            v5 = sub_145213da0(1, (uint32_t)a3);
            v6 = 0xad46c3b;
            break;
        case 9:
            v5 = sub_145213da0(2, (uint32_t)a3);
            v6 = 0xd6f87fbb;
            break;
        case 10:
            v5 = sub_145213da0(3, (uint32_t)a3);
            v6 = 0xa5258a6d;
            break;
        case 11:
            v5 = sub_145213da0(4, (uint32_t)a3);
            v6 = 0x1fbe573c;
            break;
        case 12:
            v5 = sub_145213da0(5, (uint32_t)a3);
            v6 = 0x2bb577c;
            break;
        case 13:
            v5 = sub_145213da0(6, (uint32_t)a3);
            v6 = 0xc923eea2;
            break;
        case 14:
            v5 = sub_145213da0(7, (uint32_t)a3);
            v6 = 0x1bdd7fc;
            break;
        case 15:
            v5 = sub_145213da0(8, (uint32_t)a3);
            v6 = 0xca6bb9d2;
            break;
        case 16:
            v5 = sub_145213da0(9, (uint32_t)a3);
            v6 = 0xddf03d10;
            break;
        case 17:
            v5 = sub_145213da0(10, (uint32_t)a3);
            v6 = 0xceeb8d1c;
            break;
        case 18:
            v5 = sub_145213da0(11, (uint32_t)a3);
            v6 = 0x740d7ecd;
            break;
        case 19:
            v5 = sub_145213da0(12, (uint32_t)a3);
            v6 = 0x7131efa7;
            break;
        case 20:
            v5 = sub_145213da0(13, (uint32_t)a3);
            v6 = 0xa0d9e7a7;
            break;
        case 21:
            v5 = sub_145213da0(14, (uint32_t)a3);
            v6 = 0x3dd292c3;
            break;
        case 22:
            v5 = sub_145213da0(15, (uint32_t)a3);
            v6 = 0x855fc16a;
            break;
        case 23:
            v5 = a2->f0x48_32;
            v6 = 0xbbd9067e;
            break;
        case 24:
            v8 = (void *)a2->f0x8_64;
            if (__builtin_expect(!!(v8 == NULL), 1)) {
                v5 = 0;
                v6 = 0xe5d494a6;
            } else {
                v5 = *(uint32_u *)v8;
                v6 = 0xe5d494a6;
            }
            break;
        case 25:
            v5 = sub_145213e10(0, (uint32_t)a3);
            v6 = 0x5d793e90;
            break;
        case 26:
            v5 = sub_145213e10(1, (uint32_t)a3);
            v6 = 0x889c3797;
            break;
        case 27:
            v5 = sub_145213e10(2, (uint32_t)a3);
            v6 = 0xc0c61588;
            break;
        case 28:
            v5 = sub_145213e10(3, (uint32_t)a3);
            v6 = 0x9374a3b7;
            break;
        case 29:
            v5 = sub_145213e10(4, (uint32_t)a3);
            v6 = 0x77ab31f1;
            break;
        case 30:
            v5 = sub_145213e10(5, (uint32_t)a3);
            v6 = 0xadaf694e;
            break;
        case 31:
            sub_1450c4eb0(((struct s_14005d3e0_0 *)(&local_64)), 0, (uint32_t)a3);
            v5 = local_64;
            v6 = 0xdfd7570c;
            break;
        case 32:
            sub_1450c4eb0(((struct s_14005d3e0_0 *)(&local_64)), 1, (uint32_t)a3);
            v5 = local_64;
            v6 = 0xdc2b7907;
            break;
        case 33:
            sub_1450c4eb0(((struct s_14005d3e0_0 *)(&local_64)), 2, (uint32_t)a3);
            v5 = local_64;
            v6 = 0xc3d643ff;
            break;
        case 34:
            sub_1450c4eb0(((struct s_14005d3e0_0 *)(&local_64)), 3, (uint32_t)a3);
            v5 = local_64;
            v6 = 0x41c20b5d;
            break;
        case 35:
            sub_1450c4eb0(((struct s_14005d3e0_0 *)(&local_64)), 4, (uint32_t)a3);
            v5 = local_64;
            v6 = 0xe67f954d;
            break;
        case 36:
            sub_1450c4eb0(((struct s_14005d3e0_0 *)(&local_64)), 5, (uint32_t)a3);
            v5 = local_64;
            v6 = 0xe60d2b98;
            break;
        case 37:
            sub_1450c4eb0(((struct s_14005d3e0_0 *)(&local_64)), 6, (uint32_t)a3);
            v5 = local_64;
            v6 = 0xdf992130;
            break;
        case 38:
            sub_1450c4eb0(((struct s_14005d3e0_0 *)(&local_64)), 7, (uint32_t)a3);
            v5 = local_64;
            v6 = 0x610f22ee;
            break;
        case 39:
            sub_1450c4eb0(((struct s_14005d3e0_0 *)(&local_64)), 8, (uint32_t)a3);
            v5 = local_64;
            v6 = 0xe1a39749;
            break;
        case 40:
            sub_1450c4eb0(((struct s_14005d3e0_0 *)(&local_64)), 9, (uint32_t)a3);
            v5 = local_64;
            v6 = 0x9a606a61;
            break;
        case 41:
            sub_1450c4eb0(((struct s_14005d3e0_0 *)(&local_64)), 10, (uint32_t)a3);
            v5 = local_64;
            v6 = 0x6fa5d6f9;
            break;
        case 42:
            sub_1450c4eb0(((struct s_14005d3e0_0 *)(&local_64)), 11, (uint32_t)a3);
            v5 = local_64;
            v6 = 0x499167ee;
            break;
        case 43:
            sub_1450c4eb0(((struct s_14005d3e0_0 *)(&local_64)), 12, (uint32_t)a3);
            v5 = local_64;
            v6 = 0x3bc5d7b7;
            break;
        case 44:
            sub_1450c4eb0(((struct s_14005d3e0_0 *)(&local_64)), 13, (uint32_t)a3);
            v5 = local_64;
            v6 = 0x60f300de;
            break;
        case 45:
            sub_1450c4eb0(((struct s_14005d3e0_0 *)(&local_64)), 14, (uint32_t)a3);
            v5 = local_64;
            v6 = 0xb88f4850;
            break;
        case 46:
            sub_1450c4eb0(((struct s_14005d3e0_0 *)(&local_64)), 15, (uint32_t)a3);
            v5 = local_64;
            v6 = 0xf70f1dea;
            break;
        case 47:
            v5 = sub_1450c39c0(1, (uint32_t)a3);
            v6 = 0xc3e72ad7;
            break;
        case 48:
            v5 = sub_1450c39c0(9, (uint32_t)a3);
            v6 = 0xb5f77fe9;
            break;
        case 49:
            v5 = sub_1450c39c0(6, (uint32_t)a3);
            v6 = 0x98742cc4;
            break;
        case 50:
            v5 = sub_145213e10(6, (uint32_t)a3);
            v6 = 0x5ba1da96;
            break;
        case 51:
            v5 = *(uint32_u *)(g_14a9f49f4 + (v2 << 2));
            v6 = 0x970957e4;
            break;
        default:
            __indirect_jump(__undef64(),   v7,   g_14676e150,   v3,   a2,   v2,   a1,   a3,   a4,   r10,   r11,   v2);
        }
    }
    if (a2->f0x0_32 == 2) {
        ((void (*)(FD_ANYARGS))sub_140203940)((uint32_t)a3,   &v9);
        v5 = insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v9))), 0, 32);
    }
    *(uint32_u *)(((char *)((void *)a2)) + v2 * 24 + 120) = v5;
L_b6:
    v10 = ((char *)((void *)a2)) + v2 * 24;
    ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(((char *)(v10)) + 104, v5,   &v11);
    v12 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)a2)) + 16)), v11);
    v13 = a2->f0x54_f32;
    v14 = a2->f0x50_f32;
    if (as_f32((uint32_t)v12) > v13) {
        v15 = (uint128_t)as_u32(v13);
    } else {
        v15 = v12;
    }
    v16 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < v14), 0, 32), (uint128_t)as_u32(v14), v15);
    v17 = a2->f0x4c_f32;
    if (!(v17 + 99.0f >= 0.0f)) {
        v18 = 0;
    } else {
        v18 = exp2f(v17 * 0.1660964f);
    }
    v19 = as_f32((uint32_t)v18) * as_f32((uint32_t)v16);
    v20 = insert128(v18, as_u32(v19), 0, 32);
    *(float_u *)(((char *)(v10)) + 124) = v19;
    v21 = (uint64_t)a1->vt->vf6;
    if (v21 != (uint64_t)class_1466838d0__vf6) {
        ((fn_t)v21)(a1, v2, v6,   &v22);
    } else {
        ((uint64_t (*)(FD_ANYARGS))class_1466838d0__vf6)(a1, (uint32_t)a3, v6,   &v22);
    }
    return __regs(  v22,   v20);
}

int8_t sub_1450c4da0(struct s_1450c4da0_0 *a1, uint128_t a2)
{
    uint8_t v1, v2;
    float v3, v4;
    uint128_t v5, v6;

    v1 = a1->f0xc_8;
    if ((v1 & 1) == 0) {
        return v1;
    }
    if ((v1 & 2) != 0) {
        v2 = v1 & 0xfd;
        a1->f0x4_32 = a2;
        a1->f0xc_8 = v2;
        return v2;
    }
    v3 = a1->f0x0_f32;
    v4 = a1->f0x4_f32;
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) - v4), insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v3 + v4)), 0, 32), insert128(a2, as_u32(f32_max_x86(as_f32((uint32_t)a2), v4 - v3)), 0, 32));
    if ((v1 & 4) != 0) {
        if (as_f32((uint32_t)v5) > 1.0f) {
            v6 = 0x3f800000;
        } else {
            v6 = v5;
        }
        v5 = ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32) & v6;
    }
    a1->f0x4_32 = v5;
    return v1;
}

uint64_t class_1466838d0__vf6(struct class_1466838d0 *self, int32_t a2, uint32_t a3)
{
    uint8_t v1, v2;
    struct s_144da31b0_0 *v3;
    uint64_t v4, v6;
    void *v5;

    v1 = self->f0x9a8_8;
    if (__builtin_expect(!!(((a2 == 4) | v1) != 0), 0)) {
        v2 = (v1 ^ 1) | (a2 != 4);
        if (v2 != 0) {
            return v2;
        }
        v3 = ((struct s_140837590_37 *)(((char *)((void *)self)) + 2320));
    } else {
        v3 = ((struct s_140837590_37 *)(((char *)((void *)self)) + ((int64_t)a2 << 3) + 2320));
    }
    v4 = sub_144da31b0(v3);
    if (v4 != 0) {
        v5 = (void *)sub_144da31b0(v3);
        v6 = *(uint64_u *)(*(uint64_u *)v5 + 24);
        return ((fn_t)v6)(v5, a3, v6);
    }
    return v4;
}

void sub_1450c4eb0(struct s_1450c4eb0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v9, v11;
    float v2, v4, v6, v8;
    uint128_t v3, v5, v7, v12, v13;
    int8_t v10;
    uint8_t local_88[12];
    uint64_t local_78;

    if (__builtin_expect(!!(a3 == 4), 0)) {
        v1 = a2;
        sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_88)), v1, 0);
        v2 = *(float_u *)&local_88[8];
        v3 = *(uint64_u *)local_88;
        sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_88)), v1, 1);
        v4 = v2 + *(float_u *)&local_88[8];
        v5 = v_fadd32x4(v3, (uint128_t)*(uint64_u *)local_88);
        sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_88)), v1, 2);
        v6 = v4 + *(float_u *)&local_88[8];
        v7 = *(uint64_u *)local_88;
        sub_1450c4eb0(((struct s_14005d3e0_0 *)(local_88)), v1, 3);
        v8 = (v6 + *(float_u *)&local_88[8]) * 0.25f;
        a1->f0x0_64 = v_fmul32x4(v_fadd32x4(v5, v_fadd32x4(v7, (uint128_t)*(uint64_u *)local_88)), u128(0x3e8000003e800000, 0x3e8000003e800000));
        a1->f0x8_f32 = v8;
    } else {
        sub_1451cab60(g_149e8e210 + (int64_t)*(int8_t *)&g_149ed8878 * 150736, ((struct s_14001b020_1 *)(local_88)), a2, a3);
        v9 = *(uint64_u *)local_88;
        a1->f0x8_32 = *(uint32_u *)&local_88[8];
        v10 = *(uint8_t *)&g_149ed8879;
        a1->f0x0_64 = v9;
        if (__builtin_expect(!!(v10 != -1), 0)) {
            v11 = (int64_t)v10 * 150736;
            sub_1451cab60(g_149e8e210 + v11, ((struct s_14001b020_1 *)(&local_78)), a2, a3);
            v12 = *(uint64_u *)local_88;
            v13 = *(uint32_u *)(g_149eb2ed0 + v11);
            a1->f0x0_64 = v_fmuladd32x4(v_fsub32x4((uint128_t)local_78, v12), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12);
        }
    }
    return;
}

void sub_1450c5030(struct s_1450c5030_0 *a1, void *a2, void *a3)
{
    struct s_1450c5030_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1450c5030_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        *(uint128_t *)a2 = 0;
    } else if (a1->f0x30_8 == 4) {
        if (v1->f0x10_32 != 3) {
            if ((a1->f0x31_8 & 1) != 0) {
                local_e8 = *(uint128_u *)(((char *)((void *)a1)) + 28);
                sub_140203760(&local_e8, &local_58);
                local_f8 = *(uint128_u *)(((char *)((void *)a1)) + 24);
                sub_140203760(&local_f8, &local_68);
                *(uint128_t *)a3 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)a3, local_68), local_58);
                v1 = (struct s_1450c5030_32 *)a1->f0x20_64;
            }
            local_78 = *(uint128_t *)a3;
            sub_1425a2a10(v1, a2, &local_78);
        } else {
            local_108 = *(uint128_u *)(((char *)((void *)a1)) + 28);
            sub_140203760(&local_108, &local_38);
            local_118 = *(uint128_u *)(((char *)((void *)a1)) + 24);
            sub_140203760(&local_118, &local_48);
            v2 = a1->f0x0_32;
            v3 = a1->f0x4_32;
            v4 = a1->f0xc_32;
            v5 = a1->f0x10_32;
            v6 = a1->f0x8_32;
            v7 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)a3, local_48), local_38);
            *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v7), v_fmuladd32x4(v7, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v5, v5, 0, 0, 0, 0)), v_fmuladd32x4(v7, v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_shuffle32x4(v3, v3, 0, 0, 0, 0)));
        }
    } else {
        if ((a1->f0x31_8 & 1) != 0) {
            local_c8 = *(uint128_u *)(((char *)((void *)a1)) + 28);
            sub_140203760(&local_c8, &local_88);
            local_d8 = *(uint128_u *)(((char *)((void *)a1)) + 24);
            sub_140203760(&local_d8, &local_98);
            *(uint128_t *)a3 = v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)a3, local_98), local_88);
        }
        local_a8 = 0;
        local_b8 = *(uint128_t *)a3;
        sub_1450c5220(a1, a2, &local_b8, &local_a8);
    }
    return;
}

void sub_1450c5220(struct s_1450c5220_0 *a1, void *a2, void *a3, void *a4)
{
    int32_t v1;
    struct s_1425a2bd0_0 *v2;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (uint32_t)a1->f0x30_8 - 1;
    if (v1 > 16) {
        *(uint128_t *)a2 = *(uint128_t *)a4;
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        local_f8 = *(uint128_u *)a1;
        sub_140203760(&local_f8, a2);
        return;
    case 1:
        local_e8 = *(uint128_t *)a3;
        sub_1450c53e0(a1, a2, &local_e8);
        return;
    case 2:
        local_28 = *(uint128_t *)a3;
        sub_1425a2ea0(a1, a2, &local_28);
        return;
    case 3: case 14: case 15:
        break;
    case 4:
        local_38 = *(uint128_t *)a3;
        sub_1425a2fb0(a1, a2, &local_38);
        return;
    case 5:
        local_d8 = *(uint128_t *)a3;
        v2 = (struct s_1425a2bd0_0 *)a1->f0x20_64;
        sub_1425a30b0(((struct s_14005d3e0_42 *)(v2)), a2, &local_d8);
        return;
    case 6:
        local_48 = *(uint128_t *)a3;
        sub_1425a3120(a1, a2, &local_48);
        return;
    case 7:
        local_c8 = *(uint128_t *)a3;
        sub_1425a32c0(a1, a2, &local_c8);
        return;
    case 8:
        local_b8 = *(uint128_t *)a3;
        sub_1425a3460(a1, a2, &local_b8);
        return;
    case 9:
        local_a8 = *(uint128_t *)a3;
        sub_140203770(a1, a2, &local_a8);
        return;
    case 10:
        local_98 = *(uint128_t *)a3;
        sub_1425a35f0(a1, a2, &local_98);
        return;
    case 11:
        local_88 = *(uint128_t *)a3;
        sub_1425a3670(a1, a2, &local_88);
        return;
    case 12:
        local_78 = *(uint128_t *)a3;
        sub_1425a36f0(a2, &local_78);
        return;
    case 13:
        local_58 = *(uint128_t *)a3;
        local_68 = *(uint128_u *)a1;
        sub_1425a3800(((struct s_140395ba0_33 *)(&local_68)), a2, &local_58);
        return;
    case 16:
        local_18 = *(uint128_t *)a3;
        sub_1425a2bd0(((struct s_1400f5200_16 *)(a1->f0x20_64)), a2, &local_18);
        return;
    default:
        __unreachable();
    }
    *(uint128_t *)a2 = *(uint128_t *)a4;
    return;
}

void sub_1450c53e0(struct s_1450c53e0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    v3 = a1->f0x0_32;
    v4 = a1->f0x4_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(*(uint128_t *)a3, v_shuffle32x4(v1, v1, 0, 0, 0, 0)), v_shuffle32x4(v2, v2, 0, 0, 0, 0)), v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 0, 0, 0, 0));
    return;
}

float sub_1450c5410(struct s_1450c5410_0 *a1, uint128_t a2)
{
    uint128_t xmm0;
    struct s_1450c5410_32 *v1;
    struct s_1450c5410_33 *v2;
    uint16_t v3, v5;
    struct s_1450c5410_34 *v4;
    uint128_t v6, v10, v12, v14, v15, v19, v21, v22, v25, v26;
    float v7, v8, v9, v11, v17, v23, v24;
    void *v13, *v20;
    uint8_t v16;
    uint64_t v18;

    v1 = (struct s_1450c5410_32 *)sub_1450c39a0(a1->f0x128_8);
    v2 = (struct s_1450c5410_33 *)a1->f0xc0_64;
    v3 = v1->f0x24cc8_16;
    v4 = (struct s_1450c5410_34 *)v2->f0x8c8_64;
    if (__builtin_expect(!!(v4->f0x2f4_8 == 1), 0)) {
        v5 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ebb9a0(insert128(xmm0, as_u32((float)(int32_t)(uint32_t)v3 * 0.00069444446f), 0, 32), 1)) * 1440.0f);
        a2 = __clobbered_xmm1;
    } else {
        v5 = v3;
    }
    v6 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)v2)) + 1744)), insert128(a2, as_u32((float)(int32_t)(uint32_t)v5 * 0.016666668f), 0, 32));
    v7 = as_f32((uint32_t)(~insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v6))), 0, 32)));
    if (v7 == 0.0f) {
        return 0.0f;
    }
    v8 = v4->f0x24_f32;
    if (!(v8 > 0.0f)) {
        v9 = 1.0f;
    } else {
        ((void (*)(FD_ANYARGS))sub_1450c2a90)(((char *)((void *)a1)) + 220, insert128(0x3f800000, as_u32(1.0f - f32_min_x86(v1->f0x24cc4_f32 / v8, 1.0f)), 0, 32), *(uint32_u *)&g_14abbef4c,   &v10);
        v2 = (struct s_1450c5410_33 *)a1->f0xc0_64;
        v9 = as_f32((uint32_t)v10);
    }
    v11 = v1->f0x24ca8_f32;
    ((void (*)(FD_ANYARGS))sub_144de4b40)(v1->f0x24ca0_32, v1->f0x24ca4_32, __noarg, __noarg,   &v12);
    v13 = ((char *)((void *)a1)) + 252;
    v14 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)v2)) + 2080)), v11 - as_f32((uint32_t)v12));
    ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(v13, ~insert128(v14, (uint32_t)-(int32_t)(as_f32((uint32_t)v14) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v14))), 0, 32),   &v15);
    if ((uint8_t)sub_1450c5670(((void *)(*(uint64_u *)(((char *)(sub_145073c10())) + 2320)))) != 0) {
        v16 = *(uint8_t *)&g_14ab75f2c;
        if (!(v16 == 255)) {
            v18 = ((uint64_t)(sub_144ea6020(v16)));
            if (v18 == 0) {
                v17 = 1.0f;
            } else {
                v19 = *(uint128_t *)(v18 + 656);
                v20 = ((char *)((void *)a1)) + 272;
                v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                v24 = as_f32(rsqrtss(as_u32(v23)));
                v25 = sub_144d9ff70(((struct s_140004c80_0 *)(a1->f0xc0_64 + 2192)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v23), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23), 0, 32));
                ((int8_t (*)(FD_ANYARGS))sub_1450c3c60)(v20, ~insert128(v25, (uint32_t)-(int32_t)(as_f32((uint32_t)v25) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v25))), 0, 32),   &v26);
                v17 = as_f32((uint32_t)v26);
            }
        } else {
            v17 = 1.0f;
        }
    } else {
        v17 = 1.0f;
    }
    return v7 * v9 * (as_f32((uint32_t)v15) * v17);
}

int8_t sub_1450c5670(void *a1)
{
    void *v1;
    struct s_1450c5670_34 *v2;

    if (a1 != NULL) {
        v1 = ((char *)(a1)) + 408;
        if (*(uint64_u *)(((char *)(sub_1450c56b0(((struct s_1405cb100_0 *)(v1))))) + 16) != 0) {
            v2 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(sub_1450c56b0(((struct s_1405cb100_0 *)(v1))))) + 16)));
            return v2->f0x30_8 == 2;
        }
    }
    return 0;
}

void *sub_1450c56b0(struct s_1450c56b0_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v12, *v13, *v16, *v17;
    uint32_t v2, v9, v14;
    uint64_t v3, v5, v10, v11, v15;
    uint32_t local_2c;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 1)(v7, &local_2c);
            if (local_2c == 0x170ed3db) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0xc_32;
        v4 = v1;
        v1 = (void *)a1->f0x10_64;
    }
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)), 1)) {
        return *(ptr_u *)v4;
    }
    v8 = (void *)a1->f0x20_64;
    v9 = a1->f0x1c_32;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v10 = 0;
        v4 = v8;
    } else {
        v11 = (uint64_t)v9 << 3;
        v12 = ((char *)(v8)) + v11;
        for (;;) {
            v13 = *(ptr_u *)v8;
            VCALL(v13, 1)(v13, &local_2c);
            if (local_2c == 0x170ed3db) break;
            if (v11 == 8) {
                v8 = v12;
                break;
            }
            v8 = ((char *)(v8)) + 8;
            v11 = v11 - 8;
        }
        v10 = a1->f0x1c_32;
        v4 = v8;
        v8 = (void *)a1->f0x20_64;
    }
    if ((uint64_t)v4 != (uint64_t)v8 + (v10 << 3)) {
        return *(ptr_u *)v4;
    }
    v4 = (void *)a1->f0x30_64;
    v14 = a1->f0x2c_32;
    if (v14 == 0) {
        return *(ptr_u *)v4;
    }
    v15 = (uint64_t)v14 << 3;
    v16 = ((char *)(v4)) + v15;
    do {
        v17 = *(ptr_u *)v4;
        VCALL(v17, 1)(v17, &local_2c);
        if (local_2c == 0x170ed3db) {
            return *(ptr_u *)v4;
        }
        v4 = ((char *)(v4)) + 8;
        v15 = v15 - 8;
    } while (v15 != 0);
    return *(ptr_u *)v16;
}

void sub_1450c57d0(struct s_1450c57d0_0 *a1)
{
    struct s_1450c57d0_32 *v1;
    uint128_t v2, v5, v6, v9, v11, v12, v13;
    int32_t v3, v8, v10;
    uint8_t v4;
    struct s_1450c57d0_33 *v7;
    uint8_t local_88[60];

    v1 = (struct s_1450c57d0_32 *)a1->f0xc0_64;
    v2 = sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)v1)) + 1968)), 1.0f);
    sub_1450c6c10(sub_1450c39a0(a1->f0x128_8), local_88);
    if (v1->f0x808_64 == 0) {
        v3 = 0x469c4000;
    } else {
        v3 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)v1)) + 2024)), *(uint32_u *)&local_88[56]);
    }
    a1->f0x130_32 = v3;
    v4 = v1->f0x8e9_8;
    v5 = sub_1450c5fa0(v4);
    if (v4 != 0) {
        v5 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v5)), 0, 32);
    }
    a1->f0x138_32 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(a1->f0xc0_64 + 1912)), v5);
    v6 = sub_1450c5c80(a1, v5, v2);
    a1->f0x134_f32 = f32_min_x86(as_f32((uint32_t)v6), a1->f0x130_f32);
    v7 = ((struct s_1450c1e00_34 *)(*(ptr_u *)(a1->f0xc0_64 + 2248)));
    v8 = v7->f0x64_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        a1->f0x78_32 = (uint32_t)sub_1450c5c80(a1, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)sub_1450c5a40(0, v8, 0.0f, 0))), 0, 32), v2);
        a1->f0x7c_32 = (uint32_t)sub_1450c5c80(a1, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)sub_1450c5a40(1, v8, 0.0f, 0))), 0, 32), v2);
        a1->f0x80_32 = (uint32_t)sub_1450c5c80(a1, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)sub_1450c5a40(2, v8, 0.0f, 0))), 0, 32), v2);
        v9 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)sub_1450c5a40(3, v8, 0.0f, 0))), 0, 32);
    } else {
        v10 = v7->f0x60_32;
        v11 = sub_1450c5a40(0, v8, v10, 1);
        a1->f0x78_32 = (uint32_t)sub_1450c5c80(a1, v11, v2);
        v12 = sub_1450c5a40(1, v8, v10, 1);
        a1->f0x7c_32 = (uint32_t)sub_1450c5c80(a1, v12, v2);
        v13 = sub_1450c5a40(2, v8, v10, 1);
        a1->f0x80_32 = (uint32_t)sub_1450c5c80(a1, v13, v2);
        v9 = sub_1450c5a40(3, v8, v10, 1);
    }
    a1->f0x84_32 = (uint32_t)sub_1450c5c80(a1, v9, v2);
    return;
}

float sub_1450c5a40(uint32_t a1, float a2, float a3, uint8_t a4)
{
    uint8_t v1, v7;
    struct s_1450c5a40_32 *v2;
    float v3, v4, v5, v6, v9, v10, v11, v13;
    bool v8;
    uint128_t v12;
    uint32_t v14;
    uint32_t local_5c;

    local_5c = 0;
    v1 = (uint8_t)sub_1450c5b80(0, &local_5c);
    v2 = (struct s_1450c5a40_32 *)(v1 != 0 ? *(uint64_u *)&g_14aab8508 : 0);
    if (a4 == 0) {
        v3 = as_f32((uint32_t)sub_1450c6100(a1));
    } else {
        v3 = as_f32((uint32_t)sub_1450c5c20(a1));
    }
    v4 = as_f32(local_5c);
    v5 = v3 * a3;
    if (__builtin_expect(!!((v1 & (!f32_lessgreater(v4, 1.0f) & !f32_unordered(v4, 1.0f))) != 0 || *(uint8_t *)&g_14aab85a4 == 1), 0)) {
        v6 = as_f32((uint32_t)sub_1450c5d80(a1)) * a2;
        if (v2 == NULL) {
            v5 = v6;
        } else {
            v5 = f32_max_x86(v5 * v2->f0x110_f32, v6);
        }
    } else {
        v7 = v1 & (v4 > 0.0f);
        v8 = v2 == NULL;
        if (__builtin_expect(!!((v8 || v7 != 0) && v7 != 0), 0)) {
            v9 = as_f32((uint32_t)sub_1450c5d80(a1)) * a2;
            if (__builtin_expect(!!(v8), 0)) {
                v10 = 1.0f;
            } else {
                v10 = v2->f0x110_f32;
            }
            v11 = v10 * v5;
            v5 = f32_fma(v9 - v11, v4, v11);
        }
    }
    v12 = sub_1450c5bc0(a1);
    v13 = as_f32((uint32_t)v12) + v5;
    v14 = as_u32(v13);
    if (__builtin_expect(!!(v13 > 1.0f), 0)) {
        v14 = 0x3f800000;
    }
    return as_f32(v14);
}

int8_t sub_1450c5b80(void *a1, void *a2)
{
    if (__builtin_expect(!!(a1 != NULL && *(uint8_t *)&g_14aab85aa == 1), 0)) {
        *(uint8_t *)a1 = *(uint8_t *)&g_14aab85a6;
    }
    if (a2 != NULL) {
        *(uint32_u *)a2 = *(uint32_u *)&g_14aab8584;
        return *(uint8_t *)&g_14aab85aa;
    }
    return *(uint8_t *)&g_14aab85aa;
}

float sub_1450c5bc0(int32_t a1)
{
    uint64_t v1, v3;
    uint128_t v2;
    float v4;
    uint32_t v5;

    v1 = a1;
    if (__builtin_expect(!!(*(uint8_t *)&g_149e56d90 != 0), 0)) {
        v2 = sub_14510df80();
        v3 = v1 << 2;
        v4 = *(float_u *)(g_149edccfc + v3);
        v5 = as_u32(f32_fma(as_f32((uint32_t)v2), *(float_u *)(g_149edd8ac + v3) - v4, v4));
    } else {
        v5 = *(uint32_u *)(g_149edccfc + (v1 << 2));
    }
    return as_f32(v5);
}

float sub_1450c5c20(int32_t a1)
{
    uint64_t v1, v2;
    uint128_t v3;
    float v4;
    uint32_t v5;

    v1 = a1;
    if (__builtin_expect(!!(*(uint8_t *)&g_149e56d90 != 0), 0)) {
        v2 = v1 << 5;
        v3 = sub_14510df80();
        v4 = *(float_u *)(g_149edcd1c + v2);
        v5 = as_u32(f32_fma(as_f32((uint32_t)v3), *(float_u *)(g_149edd8cc + v2) - v4, v4));
    } else {
        v5 = *(uint32_u *)(g_149edcd1c + (v1 << 5));
    }
    return as_f32(v5);
}

uint128_t sub_1450c5c80(struct s_1450c5c80_0 *a1, uint128_t a2, float a3)
{
    struct class_1466838d0 *v1;
    uint64_t v2;
    float v3;
    uint128_t v4, v5;

    v1 = (struct class_1466838d0 *)a1->f0xc0_64;
    v2 = (uint64_t)v1->vt->vf8;
    if (__builtin_expect(!!(v2 != (uint64_t)class_1466838d0__vf8), 1)) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(v1, class_1466838d0__vf8)   == 0), 0)) {
            v1 = (struct class_1466838d0 *)a1->f0xc0_64;
            if (v1->f0x7d0_64 == 0) {
                return 0x469c4000;
            }
            return sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)v1)) + 1968)), a2);
        }
    } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))class_1466838d0__vf8)(v1, 96)   == 0) {
        if (v1->f0x7d0_64 == 0) {
            return 0x469c4000;
        }
        return sub_144d9ff70(((struct s_140004c80_0 *)(((char *)((void *)v1)) + 1968)), a2);
    }
    v3 = 1.0f - as_f32((uint32_t)a2);
    if (!(v3 > 0.0f)) {
        v4 = 0;
    } else {
        v5 = exp2f(f32_fma(v3, 11.513367f, -11.513367f));
        v4 = insert128(v5, as_u32(as_f32((uint32_t)v5) * 20000.0f), 0, 32);
    }
    return insert128(v4, as_u32(f32_max_x86(as_f32((uint32_t)v4), a3)), 0, 32);
}

int8_t class_1466838d0__vf8(struct class_1466838d0 *self)
{
    struct s_1450c5d60_32 *v1;

    v1 = (struct s_1450c5d60_32 *)self->f0x9a0_64;
    if (v1 == NULL) {
        return 1;
    }
    return (v1->f0x4_32 & 0xc0) == 64;
}

float sub_1450c5d80(uint32_t a1)
{
    uint128_t v1, v2;

    v1 = sub_1450c5df0(a1, &g_149edc1e0);
    if (__builtin_expect(!!(*(uint8_t *)&g_149e56d90 == 1), 0)) {
        v2 = sub_1450c5df0(a1, &g_149edcd90);
        v1 = insert128(v1, as_u32(f32_fma(as_f32((uint32_t)sub_14510df80()), as_f32((uint32_t)v1) - as_f32((uint32_t)v2), as_f32((uint32_t)v2))), 0, 32);
    }
    return as_f32((uint32_t)v1);
}

float sub_1450c5df0(uint64_t a1, void *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4;
    void *v5, *v6, *v7, *v8;
    uint128_t v9, v10, v11;
    float v12;

    v1 = a1 << 1;
    v2 = v1 + 6;
    v3 = v1 + 7;
    v4 = v1 + 9;
    v5 = ((char *)(a2)) + ((int64_t)(int32_t)((uint32_t)a1 << 1) << 2);
    v6 = ((char *)(a2)) + ((int64_t)(int32_t)(v3 - ((v3 > -1 ? (uint32_t)v3 : (uint32_t)(v1 + 14)) & 0xfffffff8)) << 2);
    v7 = ((char *)(a2)) + ((int64_t)(int32_t)(v2 - ((v2 > -1 ? (uint32_t)v2 : (uint32_t)(v1 + 13)) & 0xfffffff8)) << 2);
    v8 = ((char *)(a2)) + ((int64_t)(int32_t)(v4 - ((v4 > -1 ? (uint32_t)v4 : (uint32_t)(v1 + 16)) & 0xfffffff8)) << 2);
    v9 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v6)) + 2048), (uint128_t)*(uint32_u *)(((char *)(v7)) + 2048), 0, 4, 2, 3)), v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v6)) + 2080), (uint128_t)*(uint32_u *)(((char *)(v7)) + 2080), 0, 4, 2, 3)), v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v6)) + 2112), (uint128_t)*(uint32_u *)(((char *)(v7)) + 2112), 0, 4, 2, 3)), v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v6)) + 2144), (uint128_t)*(uint32_u *)(((char *)(v7)) + 2144), 0, 4, 2, 3)), v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v5)) + 2048), (uint128_t)*(uint32_u *)(((char *)(v8)) + 2048), 0, 4, 2, 3)), v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v5)) + 2080), (uint128_t)*(uint32_u *)(((char *)(v8)) + 2080), 0, 4, 2, 3)), v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v5)) + 2112), (uint128_t)*(uint32_u *)(((char *)(v8)) + 2112), 0, 4, 2, 3)), v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v5)) + 2144), (uint128_t)*(uint32_u *)(((char *)(v8)) + 2144), 0, 4, 2, 3)));
    v10 = v_shuffle32x4(v9, v9, 1, 1, 3, 3);
    v11 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < as_f32((uint32_t)v9)), 0, 32), insert128(v9, as_u32(f32_fma(as_f32((uint32_t)v9) - as_f32((uint32_t)v10), 0.5f, as_f32((uint32_t)v10))), 0, 32), v9);
    v12 = f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)sub_1450c5f70()));
    return v12;
}

float sub_1450c5f70(void)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)&g_14aab857c == 1 && *(uint8_t *)&g_14aab857d == 1), 0)) {
        v1 = as_u32(1.0f - *(float_u *)&g_14aab8578);
    } else {
        v1 = 0;
    }
    return as_f32(v1);
}

float sub_1450c5fa0(uint8_t a1)
{
    uint8_t v1;
    struct s_1450c5fa0_32 *v2;
    float v3, v4, v5, v6, v7, v9, v11, v12, v13, v14;
    uint128_t v8, v10;
    uint32_t local_4c;

    local_4c = 0;
    v1 = (uint8_t)sub_1450c5b80(0, &local_4c);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v2 = ((struct s_140bdb990_32 *)(*(ptr_u *)&g_14aab8508));
    }
    if (a1 != 0) {
        v3 = 0.0f;
    } else {
        v4 = f32_min_x86(1.0f, as_f32((uint32_t)sub_1450c6100(0)));
        v5 = f32_min_x86(v4, as_f32((uint32_t)sub_1450c6100(1)));
        v6 = f32_min_x86(v5, as_f32((uint32_t)sub_1450c6100(2)));
        v3 = f32_min_x86(v6, as_f32((uint32_t)sub_1450c6100(3)));
    }
    v7 = as_f32(local_4c);
    if (__builtin_expect(!!((v1 & (!f32_lessgreater(v7, 1.0f) & !f32_unordered(v7, 1.0f))) != 0 || *(uint8_t *)&g_14aab85a4 == 1), 0)) {
        v8 = sub_1450c6160();
        if (v2 != NULL) {
            v3 = v3 * v2->f0x110_f32;
        }
        v9 = f32_max_x86(v3, as_f32((uint32_t)v8));
    } else {
        v10 = sub_1450c6160();
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = v3 * v2->f0x110_f32;
        }
        v9 = f32_fma(f32_max_x86(v3, as_f32((uint32_t)v10)) - v3, v7, v3);
    }
    v11 = f32_min_x86(1.0f, as_f32((uint32_t)sub_1450c5bc0(0)));
    v12 = f32_min_x86(v11, as_f32((uint32_t)sub_1450c5bc0(1)));
    v13 = f32_min_x86(v12, as_f32((uint32_t)sub_1450c5bc0(2)));
    v14 = f32_min_x86(1.0f, f32_min_x86(v13, as_f32((uint32_t)sub_1450c5bc0(3))) + v9);
    return v14;
}

float sub_1450c6100(int32_t a1)
{
    uint64_t v1, v3;
    uint128_t v2;
    float v4;
    uint32_t v5;

    v1 = a1;
    if (__builtin_expect(!!(*(uint8_t *)&g_149e56d90 != 0), 0)) {
        v2 = sub_14510df80();
        v3 = v1 << 2;
        v4 = *(float_u *)(g_149edcc8c + v3);
        v5 = as_u32(f32_fma(as_f32((uint32_t)v2), *(float_u *)(g_149edd83c + v3) - v4, v4));
    } else {
        v5 = *(uint32_u *)(g_149edcc8c + (v1 << 2));
    }
    return as_f32(v5);
}

float sub_1450c6160(void)
{
    uint128_t v1;
    float v2;
    uint32_t v3;

    if (__builtin_expect(!!(*(uint8_t *)&g_149e56d90 != 0), 0)) {
        v1 = sub_14510df80();
        v2 = *(float_u *)&g_149edcc68;
        v3 = as_u32(f32_fma(as_f32((uint32_t)v1), *(float_u *)&g_149edd818 - v2, v2));
    } else {
        v3 = *(uint32_u *)&g_149edcc68;
    }
    return as_f32(v3);
}

void sub_1450c61a0(struct s_1450c61a0_0 *a1, struct s_1450c61a0_1 *a2)
{
    struct s_1450c61a0_32 *v1;
    struct s_1450c61a0_33 *v2;
    float v3, v14, v18, v21, v24, v27, v28, v29, v30;
    bool v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v19, v20, v22, v23, v25, v26;
    uint128_t local_a8;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = (struct s_1450c61a0_32 *)a1->f0xc0_64;
    if (a1->f0x12c_32 >= v1->f0x2c4_32) {
        return;
    }
    v2 = (struct s_1450c61a0_33 *)v1->f0x8c8_64;
    v3 = v2->f0x38_f32;
    v4 = f32_unordered(v3, 0.0f);
    if (f32_lessgreater(v3, 0.0f) || v4) {
        if (1.0f > a1->f0x124_f32) {
            v5 = v_shuffle32x4((uint128_t)a1->f0x48_64, (uint128_t)a1->f0x48_32, 0, 1, 5, 4);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v10 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), 0x3f800000);
            v11 = (uint128_t)as_u32(f32_fma(-2.0f, v2->f0x34_f32, 2.0f));
            v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
            sub_14510d440(&local_a8, 0);
            v13 = rcpps(v12);
            v14 = a2->f0x0_f32;
            v15 = v_shuffle32x4(v_fmul32x4(v10, local_a8), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13);
            a2->f0x0_f32 = f32_fma(f32_min_x86(f32_max_x86(f32_fma((1.0f - a1->f0x124_f32) * v3, as_f32((uint32_t)v_fmuladd32x4(v17, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000))), 1.0f), 0.0f), 1.0f) - v14, v2->f0x30_f32, v14);
            sub_14510d440(&local_a8, 1);
            v18 = a2->f0x4_f32;
            v19 = v_shuffle32x4(v_fmul32x4(v10, local_a8), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            a2->f0x4_f32 = f32_fma(f32_min_x86(f32_max_x86(f32_fma((1.0f - a1->f0x124_f32) * v3, as_f32((uint32_t)v_fmuladd32x4(v17, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000))), 1.0f), 0.0f), 1.0f) - v18, v2->f0x30_f32, v18);
            sub_14510d440(&local_a8, 2);
            v21 = a2->f0x8_f32;
            v22 = v_shuffle32x4(v_fmul32x4(v10, local_a8), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            a2->f0x8_f32 = f32_fma(f32_min_x86(f32_max_x86(f32_fma((1.0f - a1->f0x124_f32) * v3, as_f32((uint32_t)v_fmuladd32x4(v17, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000))), 1.0f), 0.0f), 1.0f) - v21, v2->f0x30_f32, v21);
            sub_14510d440(&local_a8, 3);
            v24 = a2->f0xc_f32;
            v25 = v_shuffle32x4(v_fmul32x4(v10, local_a8), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            a2->f0xc_f32 = f32_fma(f32_min_x86(f32_max_x86(f32_fma((1.0f - a1->f0x124_f32) * v3, as_f32((uint32_t)v_fmuladd32x4(v17, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000))), 1.0f), 0.0f), 1.0f) - v24, v2->f0x30_f32, v24);
            return;
        }
    }
    v27 = v2->f0x30_f32;
    a2->f0x0_f32 = f32_fma(1.0f - v27, a2->f0x0_f32, v27);
    v28 = v2->f0x30_f32;
    a2->f0x4_f32 = f32_fma(1.0f - v28, a2->f0x4_f32, v28);
    v29 = v2->f0x30_f32;
    a2->f0x8_f32 = f32_fma(1.0f - v29, a2->f0x8_f32, v29);
    v30 = v2->f0x30_f32;
    a2->f0xc_f32 = f32_fma(1.0f - v30, a2->f0xc_f32, v30);
    return;
}

__regs_t sub_1450c64e0(struct s_1450c64e0_0 *a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t r10;
    uint64_t r11;
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    uint128_t v1, v2, v3, v8, v9, v10, v11, v12, v16, v17, v18, v20, v21, v22, v23, v31, v35, v36, v37;
    float v4, v7, v24, v25, v26, v27, v28, v29, v30, v32, v33, v38, v39, v40;
    struct s_1450c64e0_33 *v5;
    struct s_1450c64e0_34 *v6;
    uint64_t v13, v15, v41, v42;
    void *v14;
    uint32_t v19, v34;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r12;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    local_48 = xmm14;
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = *(uint128_u *)(((char *)((void *)a1)) + 52);
    v2 = a1->f0x30_32;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v4 = *(float_u *)&g_14abbef4c;
    v5 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    v6 = ((struct s_1450c1e00_34 *)(*(ptr_u *)(a1->f0xc0_64 + 2248)));
    v7 = 1.0f / v4;
    v8 = v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    v9 = a1->f0x3c_32;
    v10 = v_shuffle32x4(v_shuffle32x4(insert128(v_shuffle32x4(v9, v9, 0, 0, 0, 0), (uint64_t)v3, 64, 64), v3, 0, 2, 5, 7), v1, 0, 1, 2, 6);
    v11 = 0x3f80000000000000;
    v12 = u128(0x4974240049742400, 0x4974240049742400);
    v13 = 0;
    v14 = (void *)a1;
    v15 = 0x1450c65c0;
    for (;;) {
        if (v4 != 0.0f) {
            v16 = v_fmul32x4(v11, v12);
            v17 = v_fsub32x4(v16, v8);
            v18 = v_fsub32x4(v16, v10);
            v19 = v6->f0x4_32 & 0xc;
            v20 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v21 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            v25 = as_f32(rsqrtss(as_u32(v24)));
            v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
            v27 = as_f32(rsqrtss(as_u32(v26)));
            v28 = v7 * ((as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v26) & as_u32(f32_fma(f32_fma(-0.5f, v27 * v27 * v26, 0.5f), v27, v27) * v26)) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v24) & as_u32(f32_fma(f32_fma(-0.5f, v25 * v25 * v24, 0.5f), v25, v25) * v24))) * v6->f0x3c_f32);
            v29 = *(float_u *)&g_14aa31c58;
            if (v19 == 4) {
                v30 = *(float_u *)&g_14aa31c5c;
                v31 = (uint128_t)as_u32(v30) ^ u128(0x8000000080000000, 0x8000000080000000);
                v28 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), (uint128_t)as_u32(f32_min_x86(v30, v28)), insert128(v31, as_u32(f32_max_x86(as_f32((uint32_t)v31), v28)), 0, 32)));
            }
            v32 = v29 / (v28 + v29);
            v15 = v19;
        } else {
            v32 = 1.0f;
        }
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            v33 = 0.0f;
        } else {
            v34 = v5->f0x9c_32;
            v15 = sub_144e67180(v34);
            if ((uint8_t)v15 == 0) {
                v33 = 0.0f;
                v14 = (void *)__clobbered_rcx;
                rdx = __clobbered_rdx;
                rdi = v34;
                r8 = __clobbered_r8;
                r9 = __clobbered_r9;
            } else {
                v14 = (void *)sub_1450bb780(v34);
                sub_144fbe900(v14, &local_d8);
                v35 = local_d8;
                v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)));
                v39 = as_f32(rsqrtss(as_u32(v38)));
                v40 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v38) & as_u32(f32_fma(f32_fma(v39 * v39 * v38, -0.5f, 0.5f), v39, v39) * v38));
                v33 = f32_max_x86(as_f32(as_u32(v40) ^ 0x80000000), v40);
                rdx = (uint64_t)&local_d8;
                rdi = v34;
                r8 = __clobbered_r8;
                r9 = __clobbered_r9;
                v15 = (uint64_t)v14;
            }
        }
        *(float_u *)(((char *)((void *)a1)) + (v13 << 2) + 104) = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v33 < 0.0f) & as_u32(f32_min_x86(1.0f, v33))), v32 + -1.0f, 1.0f);
        v41 = v13 + 1;
        if (v13 == 3) {
            return __regs(  v15,   0x3f800000);
        }
        v42 = (uint32_t)v41;
        v15 = *(int32_u *)(g_14676e140 + (v42 << 2)) + (uint64_t)g_14676e140;
        switch (v42) {
        case 0:
            v11 = 0x3f80000000000000;
            v12 = u128(0x4974240049742400, 0x4974240049742400);
            v13 = v41;
            break;
        case 1:
            v11 = 0x3f800000;
            v12 = u128(0x4974240049742400, 0x4974240049742400);
            v13 = v41;
            break;
        case 2:
            v11 = 0x3f80000000000000;
            v12 = u128(0xc9742400c9742400, 0xc9742400c9742400);
            v13 = v41;
            break;
        case 3:
            v11 = 0x3f800000;
            v12 = u128(0xc9742400c9742400, 0xc9742400c9742400);
            v13 = v41;
            break;
        default:
            __indirect_jump(__undef64(),   v15,   v14,   rdx,   v6,   a1,   rdi,   r8,   r9,   r10,   r11,   g_14676e140,   v5,   v41);
        }
    }
}

void *sub_1450c6830(struct s_1450c6830_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint8_t v1;
    struct s_1450c6830_32 *v2;
    uint32_t v3, v4, v5, v22;
    uint128_t v6, v14, v18, v21, v27, v28, v29, v35, v39, v40, v41, v42;
    float v7, v16, v25, v32, v34, v37, v38;
    void *v8, *v9, *v10, *v11, *v12, *v13, *v19, *v26, *v30;
    uint64_t v15, v17, v23, v24, v33, v36;
    struct s_1450c6830_33 *v20;
    struct s_1450c6830_34 *v31;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = a1->f0x128_8;
    local_148 = (uint64_t)a4;
    local_150 = a3;
    local_158 = a2;
    sub_1450c6c10(sub_1450c39a0(v1), local_118);
    v2 = (struct s_1450c6830_32 *)a1->f0xc0_64;
    if (__builtin_expect(!!(v2->f0x2c4_32 == 0), 0)) {
        v3 = 0;
        v4 = 0xffffffff;
        v5 = 0;
        v6 = 0x3f80000000000000;
        v7 = 0.0f;
        v8 = (void *)local_158;
        v9 = (void *)local_150;
        v10 = (void *)local_148;
        v11 = (void *)a5;
        v12 = (void *)a6;
        v13 = (void *)a7;
    } else {
        v14 = *(uint128_t *)&local_118[48];
        v15 = 720;
        v4 = 0xffffffff;
        v16 = 3.4028235e38f;
        v17 = 0;
        v6 = 0x3f80000000000000;
        v18 = 0;
        do {
            v19 = ((char *)((void *)v2)) + v15;
            v20 = ((struct s_14003ef50_0 *)(*(ptr_u *)(((char *)(v19)) - 8)));
            if (v20 == NULL || (v20->f0x104_8 & 0x10) == 0) goto continue_b8;
            local_128 = v14;
            sub_1450c6c30(local_118, v20, &local_128);
            if (!(*(float_u *)local_118 >= 1.0f)) goto continue_b8;
            v21 = sub_1450c6c60(v20->f0x64_32, ((struct s_14005acb0_0 *)(v20->f0x68_64)));
            if (v4 == -1 || v16 > as_f32((uint32_t)v21)) {
                v4 = v17;
                v16 = as_f32((uint32_t)v21);
                v6 = *(uint64_u *)v19;
                v18 = 0x3f800000;
            }
        continue_b8:
            v2 = (struct s_1450c6830_32 *)a1->f0xc0_64;
            v17 = v17 + 1;
            v22 = v2->f0x2c4_32;
            v15 = v15 + 24;
        } while (v17 < v22);
        if (v22 == 0) {
            v3 = 0;
            v5 = v18;
            v7 = 0.0f;
            v8 = (void *)local_158;
            v9 = (void *)local_150;
            v10 = (void *)local_148;
            v11 = (void *)a5;
            v12 = (void *)a6;
            v13 = (void *)a7;
        } else {
            local_140 = 0;
            v23 = 712;
            v7 = 0.0f;
            v24 = 0;
            v25 = 0.0f;
            v26 = NULL;
            v27 = 0;
            v28 = 0;
            v29 = v6;
            v3 = 0;
            for (;;) {
                v30 = ((char *)((void *)v2)) + v23;
                v31 = ((struct s_1403187b0_33 *)(*(ptr_u *)v30));
                if (v31 != NULL && (v31->f0x104_8 & 0x10) != 0) {
                    if (__builtin_expect(!!(v16 > as_f32((uint32_t)sub_1450c6c60(v31->f0x64_32, ((struct s_14005acb0_0 *)(v31->f0x68_64))))), 0)) {
                        local_138 = v14;
                        sub_1450c6c30(local_118, ((struct s_14003ef50_0 *)(*(uint64_u *)v30)), &local_138);
                        v32 = *(float_u *)local_118;
                        v33 = *(uint64_u *)(((char *)(v30)) + 8);
                        if (__builtin_expect(!!(!(!(v32 > v7))), 1)) {
                            v34 = v32;
                            v35 = v33;
                            v3 = v24;
                        } else {
                            if (v32 > v25) {
                                v34 = v7;
                                v35 = v27;
                                v27 = v33;
                                v7 = v32;
                                v36 = (uint64_t)v30;
                                v30 = v26;
                                v26 = (void *)v36;
                            } else {
                                v34 = v7;
                                v30 = v26;
                                v35 = v27;
                                v27 = v28;
                                v26 = (void *)local_140;
                                v7 = v25;
                            }
                        }
                        v37 = as_f32((uint32_t)v33) * v32;
                        v2 = (struct s_1450c6830_32 *)a1->f0xc0_64;
                        local_140 = (uint64_t)v26;
                        v25 = v7;
                        v26 = v30;
                        v28 = v27;
                        v18 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(as_f32((uint32_t)v29) < v37), 0, 32), (uint128_t)as_u32(v32), v18);
                        v4 = v37 > as_f32((uint32_t)v29) ? (uint32_t)v24 : v4;
                        v7 = v34;
                        v27 = v35;
                        v29 = insert128((uint128_t)v33, as_u32(f32_max_x86(v37, as_f32((uint32_t)v29))), 0, 32);
                    } else {
                        v2 = (struct s_1450c6830_32 *)a1->f0xc0_64;
                    }
                }
                v24 = v24 + 1;
                v23 = v23 + 24;
                if (v24 >= v2->f0x2c4_32) break;
            }
            if (v26 != NULL) {
                v10 = (void *)local_148;
                v13 = (void *)a7;
                v9 = (void *)local_150;
                v12 = (void *)a6;
                v8 = (void *)local_158;
                v11 = (void *)a5;
                if (local_140 != 0) {
                    v38 = v25 + v7;
                    v39 = (uint128_t)as_u32(v7 / v38);
                    v40 = v_fmuladd32x4(v_fsub32x4(v27, v28), v_shuffle32x4(v39, v39, 0, 0, 0, 0), v28);
                    if (__builtin_expect(!!(!(1.0f > v38)), 1)) {
                        v5 = v18;
                        v6 = v40;
                        goto L_b22;
                    }
                    v41 = v_fsub32x4(v40, v6);
                    v42 = v_shuffle32x4((uint128_t)as_u32(v38), (uint128_t)as_u32(v38), 0, 0, 0, 0);
                } else {
                    v41 = v_fsub32x4(v27, v6);
                    v42 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
                }
                v5 = v18;
                v6 = v_fmuladd32x4(v41, v42, v6);
            } else {
                v5 = v18;
                v8 = (void *)local_158;
                v9 = (void *)local_150;
                v10 = (void *)local_148;
                v11 = (void *)a5;
                v12 = (void *)a6;
                v13 = (void *)a7;
            }
        }
    }
L_b22:
    *(uint32_u *)v8 = v3;
    *(float_u *)v9 = v7;
    *(uint32_u *)v10 = v4;
    *(uint32_u *)v11 = v5;
    *(uint32_u *)v12 = v6;
    *(uint32_u *)v13 = (uint32_t)(v6 >> 32);
    return v10;
}

void sub_1450c6c10(void *a1, void *a2)
{
    v256_t v1;

    v1 = *(v256_u *)(((char *)(a1)) + 0x24c60);
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)(a1)) + 0x24c80);
    *(v256_u *)a2 = v1;
    return;
}

void sub_1450c6c30(void *a1, struct s_1450c6e10_0 *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a3;
    v1 = (uint32_t)sub_1450c6e10(a2, ((struct s_140014c20_0 *)(&local_18)));
    *(uint128_t *)a1 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    return;
}

float sub_1450c6c60(uint32_t a1, struct s_1450c6cc0_0 *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_38;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = a1;
        v2 = 0;
        v3 = (v1 << 4) + (v1 << 5);
        for (;;) {
            sub_1450c6cc0(a2, &local_38);
            v2 = as_u32(as_f32(v2) + as_f32(local_38));
            if (v3 == 48) {
                return as_f32(v2);
            }
            a2 = ((struct s_14005acb0_0 *)(((char *)((void *)a2)) + 48));
            v3 = v3 - 48;
        }
    }
    return 0.0f;
}

void sub_1450c6cc0(struct s_1450c6cc0_0 *a1, void *a2)
{
    struct s_1450c6cc0_32 *v1;
    uint8_t v2;
    uint128_t v3, v4;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_1450c6cc0_32 *)a1->f0x0_64;
    v2 = v1->f0x0_8;
    if (__builtin_expect(!!(v2 == 4), 0)) {
        sub_1450c6d60(((struct s_1450c6d60_0 *)(v1)), a2); return;
    }
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (__builtin_expect(!!(v2 == 1), 1)) {
            sub_1402038b0(v1->f0x10_32, a1->f0x20_32, a2); return;
        }
        if (v2 != 2) {
            *(uint128_t *)a2 = 0;
        } else {
            v3 = v1->f0x10_64;
            local_28 = a1->f0x20_64;
            local_18 = v3;
            sub_140203960(&local_18, &local_28, a2);
        }
    } else {
        v4 = v1->f0x10_64;
        local_48 = a1->f0x20_64;
        local_38 = v4;
        sub_140203890(&local_38, &local_48, a2);
    }
    return;
}

void sub_1450c6d60(struct s_1450c6d60_0 *a1, void *a2)
{
    uint8_t v1;
    float v2, v3, v4, v7, v9;
    uint64_t v5, v6;
    void *v8;
    uint128_t v10;

    v1 = a1->f0x28_8;
    if (__builtin_expect(!!(v1 < 3), 0)) {
        v2 = 0.25f;
    } else {
        v3 = a1->f0x2c_f32;
        v4 = a1->f0x30_f32;
        v5 = (uint64_t)((uint32_t)v1 - 1) - 1;
        v6 = 0;
        v7 = 0.5f;
        do {
            v8 = ((char *)((void *)a1)) + (v6 << 3);
            v6 = v6 + 1;
            v9 = f32_fma(*(float_u *)(((char *)(v8)) + 52) - v3, *(float_u *)(((char *)(v8)) + 64) - v4, f32_fma(*(float_u *)(((char *)(v8)) + 56) - v4, v3 - *(float_u *)(((char *)(v8)) + 60), v7));
            v7 = v9;
        } while (v5 != v6);
        v2 = v9 * 0.5f;
    }
    v10 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2));
    *(uint128_t *)a2 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    return;
}

uint128_t sub_1450c6e10(struct s_1450c6e10_0 *a1, struct s_1450c6e10_1 *a2)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v40, v42, v45, v46, v47, v48, v49, v50,
        v51, v52, v53;
    uint8_t v2;
    uint32_t v3, v18, v22, v37, v41;
    struct s_144e976e0_0 *v4, *v19, *v23, *v38, *v43;
    uint64_t v44;
    float v54;
    uint8_t local_128[28];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    local_68 = *(uint128_t *)a2;
    if (__builtin_expect(!!((uint8_t)sub_144e97680(a1->f0x64_32, ((struct s_14005acb0_0 *)(a1->f0x68_64)), &local_68) != 0), 0)) {
        v1 = 0x3f800000;
    } else {
        local_78 = *(uint128_t *)a2;
        if (__builtin_expect(!!((uint8_t)sub_1450b8cf0(a1, &local_78) == 0), 0)) {
            v1 = 0;
        } else {
            v2 = *(uint8_t *)a1->f0x30_64;
            if (__builtin_expect(!!(v2 != 0 && v2 != 4), 1)) {
                v3 = a1->f0x64_32;
                local_88 = *(uint128_t *)a2;
                v4 = (struct s_144e976e0_0 *)a1->f0x68_64;
                local_f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                sub_1450c75c0(v3, v4, local_128, &local_88, ((uint64_t)(&local_f8)), 0);
                local_98 = *(uint128_t *)a2;
                sub_1401f4570(a1, &local_108, &local_98);
                v5 = *(uint128_t *)local_128;
                v6 = v_fsub32x4(v5, local_108);
                v7 = v_fsub32x4(v5, *(uint128_u *)a2);
                v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
                v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v14 = rsqrtps(v12);
                v15 = rsqrtps(v13);
                v16 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v12);
                v17 = rcpps(v16);
                v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v16)), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v13)) * as_f32((uint32_t)v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17)), 0.0f), 1.0f)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
            } else {
                v18 = a1->f0x64_32;
                v19 = (struct s_144e976e0_0 *)a1->f0x68_64;
                local_c8 = *(uint128_t *)a2;
                if ((uint8_t)sub_1450c72d0(v18, v19, &local_c8) != 0) {
                    v20 = *(uint128_t *)a2;
                    v21 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                } else {
                    local_a8 = *(uint128_t *)a2;
                    v22 = a1->f0x64_32;
                    v23 = (struct s_144e976e0_0 *)a1->f0x68_64;
                    local_d8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    sub_1450c75c0(v22, v23, local_128, &local_a8, ((uint64_t)(&local_d8)), 0);
                    v20 = *(uint128_t *)a2;
                    v24 = v_shuffle32x4(v20, *(uint128_u *)local_128, 4, 5, 2, 7);
                    local_b8 = *(uint128_t *)a2;
                    sub_1450c7290(a1, &local_108, &local_b8);
                    v25 = v_fsub32x4(v24, v_shuffle32x4(v20, local_108, 4, 5, 2, 7));
                    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = rsqrtps(v28);
                    v30 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
                    v31 = v_fsub32x4(v24, v20);
                    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = rsqrtps(v34);
                    v36 = rcpps(v30);
                    v21 = v_select32x4(v_fcmp_olt32x4(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v30), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v34) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v34), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), u128(0x3f8000003f800000, 0x3f8000003f800000));
                }
                v37 = a1->f0x64_32;
                v38 = (struct s_144e976e0_0 *)a1->f0x68_64;
                local_e8 = v20;
                if ((uint8_t)sub_1450c7350(v37, v38, &local_e8) == 0) {
                    v39 = a2->f0x8_32;
                    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
                    v41 = a1->f0x64_32;
                    if (__builtin_expect(!!(v41 == 0), 0)) {
                        v42 = u128(0x42c8000042c80000, 0x42c8000042c80000);
                    } else {
                        v43 = (struct s_144e976e0_0 *)a1->f0x68_64;
                        v44 = v41;
                        v42 = u128(0x42c8000042c80000, 0x42c8000042c80000);
                        do {
                            sub_1450c73d0(v43, local_128);
                            v45 = *(uint32_u *)&local_128[8];
                            v46 = *(uint32_u *)&local_128[24];
                            v42 = v_fmin_x86_32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v40, v_shuffle32x4(v45, v45, 0, 0, 0, 0)), v_shuffle32x4(v46, v46, 0, 0, 0, 0)), v42);
                            v43 = ((struct s_14005acb0_0 *)(((char *)((void *)v43)) + 48));
                            v44 = v44 - 1;
                        } while (v44 != 0);
                    }
                    sub_1450c73d0(((struct s_14005acb0_0 *)(((char *)((void *)a1)) + 48)), local_128);
                    v47 = *(uint32_u *)&local_128[8];
                    v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
                    v49 = *(uint32_u *)&local_128[24];
                    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                    v51 = v_fsub32x4(v42, v_select32x4(v_fcmp_olt32x4(v_fsub32x4(v40, v48), v_fsub32x4(v50, v40)), v48, v50));
                    v52 = v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v53 = rcpps(v52);
                    v54 = as_f32((uint32_t)v_select32x4(v_fcmp_one32x4(v51, 0), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53), v_fsub32x4(v42, v40) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                } else {
                    v54 = 1.0f;
                }
                v1 = insert128(v21, as_u32(f32_min_x86(as_f32((uint32_t)v21), v54)), 0, 32);
            }
        }
    }
    return v1;
}

void sub_1450c7290(void *a1, void *a2, void *a3)
{
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    sub_1451137e0(((struct s_14005acb0_0 *)(((char *)(a1)) + 48)), a2, &local_28, 1);
    *(uint128_t *)a2 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)a3, 0, 1, 6, 3);
    return;
}

uint64_t sub_1450c72d0(uint32_t a1, struct s_1450c72d0_1 *a2, void *a3)
{
    uint128_t v1;
    uint64_t v2, v3;
    uint128_t local_38;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = *(uint128_t *)a3;
        v2 = (uint64_t)a1 * 48 + (uint64_t)a2;
        for (;;) {
            local_38 = v_shuffle32x4(v1, (uint128_t)as_u32(*(float_u *)(a2->f0x0_64 + 12) + a2->f0x1c_f32), 0, 1, 4, 3);
            v3 = sub_144e976e0(a2, &local_38);
            a2 = ((struct s_14005acb0_0 *)(((char *)((void *)a2)) + 48));
            if ((((uint64_t)a2 == v2) | (uint8_t)v3) == 1) {
                return v3;
            }
        }
    }
    return 0;
}

int8_t sub_1450c7350(uint32_t a1, struct s_1450c73d0_0 *a2, void *a3)
{
    uint128_t v1, v4, v5;
    uint64_t v2, v3;
    uint8_t local_48[32];

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint128_t *)a3;
    v2 = a1;
    v3 = (v2 << 4) + (v2 << 5);
    do {
        sub_1450c73d0(a2, local_48);
        v4 = v_fcmp_ole32x4(*(uint128_t *)local_48, v1);
        if (v_shuffle32x4(v4, v4, 2, 2, 6, 6) == 0) goto continue_b6;
        v5 = v_fcmp_ole32x4(v1, *(uint128_u *)&local_48[16]);
        if (__builtin_expect(!!(v_shuffle32x4(v5, v5, 2, 2, 6, 6) != 0), 1)) {
            return 1;
        }
    continue_b6:
        a2 = ((struct s_14005acb0_0 *)(((char *)((void *)a2)) + 48));
        v3 = v3 - 48;
    } while (v3 != 0);
    return 0;
}

void sub_1450c73d0(struct s_1450c73d0_0 *a1, void *a2)
{
    void *v1;
    uint8_t v2;
    uint128_t v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint8_t *)v1;
    if (__builtin_expect(!!(v2 > 4), 0)) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
    } else {
        switch ((uint64_t)v2) {
        case 0:
            sub_1450c7460(a1, a2); return;
        case 1:
            v3 = *(uint128_u *)(((char *)(v1)) + 4);
            local_28 = *(uint128_u *)(((char *)((void *)a1)) + 20);
            local_18 = v3;
            ((void (*)(FD_ANYARGS))sub_140203bf0)(&local_18, &local_28, a2, 52);
            break;
        case 2:
            sub_1456ab840(a1, a2); return;
        case 3:
            sub_144869390(a1, a2); return;
        case 4:
            sub_1450c8040(a1, a2); return;
        default:
            __unreachable();
        }
    }
    return;
}

void sub_1450c7460(struct s_1450c7460_0 *a1, void *a2)
{
    struct s_1450c7460_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint64_t v3;
    uint8_t local_88[64];

    v1 = (struct s_1450c7460_32 *)a1->f0x0_64;
    v2 = *(uint128_u *)(((char *)((void *)a1)) + 32);
    v3 = v1->f0x14_64;
    v4 = v_shuffle32x4(insert128((uint128_t)v1->f0x10_32, v3, 64, 64), (uint128_t)v3, 0, 2, 5, 7);
    v5 = (uint64_t)(v2 >> 32);
    v6 = v_shuffle32x4(v_shuffle64x2(v2, v5, 0, 2), v5, 0, 2, 5, 7);
    v7 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 1, 6, 4), v_shuffle32x4(v6, v6, 0, 1, 6, 4)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    v9 = v_fmin_x86_32x4(v8, v_fmin_x86_32x4(v7, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)));
    v10 = v_fmax_x86_32x4(v8, v_fmax_x86_32x4(v7, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)));
    sub_144e97a10(a1, local_88);
    v11 = *(uint128_t *)local_88;
    v12 = *(uint128_t *)&local_88[16];
    v13 = *(uint128_t *)&local_88[32];
    v14 = v_fmul32x4(v_fadd32x4(v10, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v15 = (uint32_t)v14;
    v16 = v_fmuladd32x4(v13, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v12, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmuladd32x4(v11, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&local_88[48])));
    v17 = v_fmul32x4(v_fsub32x4(v10, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v18 = (uint32_t)v17;
    v19 = v_fmuladd32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
    *(uint128_t *)a2 = v_fsub32x4(v16, v19);
    *(uint128_t *)(((char *)(a2)) + 16) = v_fadd32x4(v19, v16);
    return;
}

void sub_1450c75c0(uint32_t a1, struct s_1450c75c0_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v3, v9, v11, v15, v16, v17, v23, v24, v25, v26, v27, v28, v29, v30, v33, v34, v35, v36,
        v37, v38, v39, v40;
    uint32_t v2, v22;
    uint64_t v4, v5, v8, v20, v21, v32;
    bool v6;
    float v7, v12, v13, v14, v18;
    uint8_t v10, v19;
    struct s_1450c7a10_0 *v31;
    uint8_t local_278[32];
    uint8_t local_258[32];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[44];
    uint8_t local_1d8[300];

    if (__builtin_expect(!!(a1 == 0), 1)) {
        v1 = 0;
    } else {
        v2 = a6;
        v3 = *(uint128_t *)a5;
        v4 = a1;
        v5 = (v4 << 4) + (v4 << 5);
        v6 = v2 != 0;
        if (__builtin_expect(!!(v6 || (uint8_t)movemask32x4(v_fcmp_une32x4(v3, u128(0x3f8000003f800000, 0x3f8000003f800000))) != 0), 0)) {
            v7 = as_f32((uint32_t)v3) + as_f32((uint32_t)v3);
            v8 = v5 + (uint64_t)a2;
            v9 = (uint32_t)v3;
            v10 = 1;
            v1 = 0;
            for (;;) {
                sub_1450c73d0(a2, local_258);
                *(uint16_u *)local_1d8 = 0;
                *(v256_u *)&local_1d8[268] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[236] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[204] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[172] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[140] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[108] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[76] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[44] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1d8[4] = v256(0, 0, 0, 0);
                *(uint64_u *)&local_1d8[33] = 0;
                sub_1402038d0(((void *)(a2->f0x0_64)), local_1d8);
                if (__builtin_expect(!!(v6), 0)) {
                    if (__builtin_expect(!!(v2 != 3), 0)) {
                        if (v2 != 1) {
                            if (v2 != 2) goto L_1450c785d;
                            v11 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(*(uint128_t *)&local_258[16], *(uint128_u *)local_258));
                            v12 = f32_min_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3))) * as_f32((uint32_t)v3);
                            v13 = v7 * as_f32((uint32_t)v_shuffle64x2(v11, v11, 1, 2));
                            *(uint8_t *)local_1d8 = 3;
                            v14 = v12;
                        } else {
                            v15 = *(uint128_t *)&local_258[16];
                            *(uint8_t *)local_1d8 = 1;
                            v16 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v15, *(uint128_u *)local_258));
                            v12 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v16), as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v16, v16, 2, 2, 6, 6))) * as_f32((uint32_t)v3);
                            v14 = 0.0f;
                            v13 = 0.0f;
                        }
                    } else {
                        v17 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(*(uint128_t *)&local_258[16], *(uint128_u *)local_258));
                        v18 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
                        v12 = f32_min_x86(as_f32((uint32_t)v17), as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3))) * as_f32((uint32_t)v3);
                        v13 = v18 + v18;
                        *(uint8_t *)local_1d8 = 3;
                        v14 = v12;
                    }
                } else {
                    if (*(uint8_t *)local_1d8 == 4) {
                        v19 = *(uint8_t *)&local_1d8[40];
                        if (v19 == 0) goto L_1450c785d;
                        v20 = 0;
                        for (;;) {
                            v21 = (uint64_t)local_278 + (v20 << 3) + 204;
                            *(uint64_u *)v21 = v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), (uint128_t)*(uint64_u *)v21);
                            v20 = v20 + 1;
                            if (v19 == v20) goto L_1450c785d;
                        }
                    }
                    v12 = as_f32((uint32_t)v3) * *(float_u *)&local_1d8[16];
                    v14 = as_f32((uint32_t)v3) * *(float_u *)&local_1d8[20];
                    v13 = as_f32((uint32_t)v3) * *(float_u *)&local_1d8[24];
                }
                *(float_u *)&local_1d8[16] = v12;
                *(float_u *)&local_1d8[20] = v14;
                *(float_u *)&local_1d8[24] = v13;
            L_1450c785d:
                *(uint64_u *)local_208 = 0;
                sub_1400f2130(local_208, local_1d8);
                v22 = a2->f0x28_32;
                *(v256_u *)&local_208[8] = *(v256_u *)(((char *)((void *)a2)) + 8);
                *(uint32_u *)&local_208[40] = v22;
                local_228 = *(uint128_t *)a4;
                sub_1450c7a10(((struct s_14005acb0_0 *)(local_208)), &local_218, &local_228);
                v23 = local_218;
                if ((v10 & 1) != 0 || (v24 = *(uint128_t *)a4, v25 = v_fsub32x4(v24, v23), v26 = v_fsub32x4(v24, v1), v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7), v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7), v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) != 0)) {
                    v1 = v23;
                }
                a2 = ((struct s_14005acb0_0 *)(((char *)((void *)a2)) + 48));
                if ((uint64_t)a2 == v8) {
                    *(uint128_t *)a3 = v1;
                    return;
                }
                v10 = 0;
            }
        }
        local_238 = *(uint128_t *)a4;
        sub_1450c7a10(a2, local_1d8, &local_238);
        v1 = *(uint128_t *)local_1d8;
        if (a1 != 1) {
            v31 = ((struct s_14005acb0_0 *)(((char *)((void *)a2)) + 48));
            v32 = v5 - 48;
            do {
                local_238 = *(uint128_t *)a4;
                sub_1450c7a10(v31, local_1d8, &local_238);
                v33 = *(uint128_t *)local_1d8;
                v34 = *(uint128_t *)a4;
                v35 = v_fsub32x4(v34, v33);
                v36 = v_fsub32x4(v34, v1);
                v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v38 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v40 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                if (__builtin_expect(!!(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7))) != 0), 0)) {
                    v1 = v33;
                }
                v31 = ((struct s_14005acb0_0 *)(((char *)((void *)v31)) + 48));
                v32 = v32 - 48;
            } while (v32 != 0);
        }
    }
    *(uint128_t *)a3 = v1;
    return;
}

void sub_1450c7a10(struct s_1450c7a10_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint8_t *)a1->f0x0_64;
    if (v1 > 4) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            local_58 = *(uint128_t *)a3;
            ((void (*)(FD_ANYARGS))sub_1450c7b20)(a1, a2, &local_58, 32);
            break;
        case 1:
            local_48 = *(uint128_t *)a3;
            ((void (*)(FD_ANYARGS))sub_1450c7c60)(a1, a2, &local_48, 32);
            break;
        case 2:
            local_38 = *(uint128_t *)a3;
            ((void (*)(FD_ANYARGS))sub_1448694e0)(a1, a2, &local_38, 32);
            break;
        case 3:
            local_18 = *(uint128_t *)a3;
            ((void (*)(FD_ANYARGS))sub_1402039e0)(a1, a2, &local_18, 32);
            break;
        case 4:
            local_28 = *(uint128_t *)a3;
            ((void (*)(FD_ANYARGS))sub_1450c7ac0)(a1, a2, &local_28, 32);
            break;
        default:
            __unreachable();
        }
    }
    return;
}

void sub_1450c7ac0(struct s_144e97870_0 *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a3;
    local_38 = v1;
    if (__builtin_expect(!!((uint8_t)sub_144e97870(a1, &local_38) != 0), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)a3;
    } else {
        local_48 = v1;
        sub_1450c7d10(a1, a2, &local_48, 0);
    }
    return;
}

void sub_1450c7b20(struct s_1450c7b20_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18;
    struct s_1450c7b20_32 *v6;
    uint64_t v12;
    uint8_t local_88[64];

    v1 = *(uint128_t *)a3;
    sub_144e97a10(a1, local_88);
    v2 = *(uint128_t *)&local_88[48];
    v3 = *(uint128_t *)local_88;
    v4 = *(uint128_t *)&local_88[32];
    v5 = *(uint128_t *)&local_88[16];
    v6 = (struct s_1450c7b20_32 *)a1->f0x0_64;
    v7 = v_fsub32x4(v1, v2);
    v8 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v10 = (uint32_t)v7;
    v11 = *(uint128_u *)(((char *)((void *)a1)) + 32);
    v12 = v6->f0x14_64;
    v13 = v_shuffle32x4(insert128((uint128_t)v6->f0x10_32, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7);
    v14 = (uint64_t)(v11 >> 32);
    v15 = v_shuffle32x4(v_shuffle64x2(v11, v14, 0, 2), v14, 0, 2, 5, 7);
    v16 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 1, 6, 4), v_shuffle32x4(v15, v15, 0, 1, 6, 4)), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v17 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0)))), v16 ^ u128(0x8000000080000000, 0x8000000080000000)), v16);
    v18 = (uint32_t)v17;
    *(uint128_t *)a2 = v_fmuladd32x4(v4, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v5, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v3, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v2)));
    return;
}

void sub_1450c7c60(struct s_1450c7c60_0 *a1, void *a2, void *a3)
{
    struct s_1450c7c60_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v12;
    float v11;

    v1 = (struct s_1450c7c60_32 *)a1->f0x0_64;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 20), *(uint128_u *)(((char *)((void *)a1)) + 24), 0, 0, 4, 5);
    v4 = v_shuffle32x4((uint128_t)v1->f0x4_32, (uint128_t)v1->f0x8_64, 0, 0, 4, 5);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 7, 5), v_shuffle32x4(v3, v3, 0, 2, 7, 5));
    v6 = v_fsub32x4(v5, v2);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v1->f0x10_f32 + a1->f0x20_f32;
    v12 = (uint128_t)as_u32(v11 * v11);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_ole32x4(v9, v_shuffle32x4(v12, v12, 0, 0, 0, 0)), v2, v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v10, v_fneg32x4(v10)), v6), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v5));
    return;
}

void sub_1450c7d10(struct s_1450c7d10_0 *a1, void *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v39, v40;
    struct s_1450c7d10_32 *v6;
    uint8_t v7;
    uint64_t v14, v15, v16, v17, v18;
    float v33;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    v1 = *(uint128_t *)a3;
    sub_144e97a10(a1, local_c8);
    v2 = v_fsub32x4(v1, *(uint128_u *)&local_c8[48]);
    v3 = *(uint128_t *)local_c8;
    v4 = *(uint128_t *)&local_c8[32];
    v5 = *(uint128_t *)&local_c8[16];
    v6 = (struct s_1450c7d10_32 *)a1->f0x0_64;
    v7 = v6->f0x28_8;
    v8 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
    v10 = (uint32_t)v2;
    v11 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0))));
    if (v7 == 0) {
        v12 = 0;
        v13 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    } else {
        v14 = (uint64_t)v7 - 1;
        v15 = 0;
        v13 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v12 = 0;
        do {
            v16 = (uint64_t)v6 + (v15 << 3) + 44;
            v17 = v15 + 1;
            v18 = (uint64_t)v6 + ((v14 != v15 ? v17 : 0) << 3) + 44;
            v19 = v_shuffle32x4((uint128_t)*(uint64_u *)v16, (uint128_t)*(uint32_u *)v16, 0, 1, 5, 4);
            v20 = v_fsub32x4(v_shuffle32x4((uint128_t)*(uint64_u *)v18, (uint128_t)*(uint32_u *)v18, 0, 1, 5, 4), v19);
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_shuffle32x4(v_fmul32x4(v20, v_fsub32x4(v11, v19)), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v26 = rcpps(v25);
            v27 = v_fmuladd32x4(v20, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v25) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v26, v26), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v19);
            v28 = v_fsub32x4(v11, v27);
            v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            if (__builtin_expect(!!(v_fcmp_olt32x4(v31, v13) != 0), 0)) {
                v13 = v31;
                v12 = v27;
            }
            v15 = v17;
        } while (v7 != v15);
    }
    v32 = v_shuffle32x4(v11, v11, 2, 2, 6, 6);
    v33 = v6->f0x18_f32 + a1->f0x28_f32;
    v34 = (uint128_t)as_u32(v33 * -0.5f);
    v35 = (uint128_t)as_u32(v33 * 0.5f);
    v36 = v_shuffle32x4(v12, v_fmin_x86_32x4(v_fmax_x86_32x4(v32, v_shuffle32x4(v34, v34, 0, 0, 0, 0)), v_shuffle32x4(v35, v35, 0, 0, 0, 0)), 0, 1, 6, 3);
    if (a4 == 0) {
        local_d8 = v11;
        if (__builtin_expect(!!((uint8_t)sub_144e97940(v6, &local_d8) != 0), 0)) {
            v37 = v_shuffle32x4(v11, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0), v_select32x4(v_fcmp_ole32x4(v32, 0), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), 0, 1, 6, 3);
            v38 = v_fsub32x4(v37, v11);
            v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            if (__builtin_expect(!!(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), v13) == 0), 0)) {
                v37 = v36;
            }
            v36 = v37;
        }
    }
    local_e8 = v36;
    sub_1450c7ff0(a1, a2, ((struct s_140005a50_0 *)(&local_e8)));
    return;
}

void sub_1450c7ff0(struct s_144e97a10_0 *a1, void *a2, struct s_1450c7ff0_2 *a3)
{
    uint128_t v1, v2, v3;
    uint8_t local_58[64];

    sub_144e97a10(a1, local_58);
    v1 = a3->f0x0_32;
    v2 = a3->f0x4_32;
    v3 = a3->f0x8_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&local_58[16], v_fmuladd32x4(*(uint128_t *)local_58, v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)&local_58[48])));
    return;
}

void sub_1450c8040(struct s_1450c8040_0 *a1, void *a2)
{
    struct s_1450c8040_32 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21;
    float v9;
    uint64_t v15;
    void *v16;
    uint8_t local_a8[64];

    sub_1450c81b0(a1, local_a8);
    v1 = (struct s_1450c8040_32 *)a1->f0x0_64;
    v2 = v1->f0x28_8;
    if (v2 == 0) {
        v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v5 = *(uint128_t *)local_a8;
        v6 = *(uint128_t *)&local_a8[16];
        v7 = *(uint128_t *)&local_a8[32];
        v8 = *(uint128_t *)&local_a8[48];
        v9 = v1->f0x18_f32 + a1->f0x28_f32;
        v10 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 20), *(uint128_u *)(((char *)((void *)a1)) + 24), 0, 0, 4, 5);
        v11 = v_shuffle32x4((uint128_t)v1->f0x4_32, (uint128_t)v1->f0x8_64, 0, 0, 4, 5);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 7, 5), v_shuffle32x4(v10, v10, 0, 2, 7, 5));
        v13 = (uint128_t)as_u32(v9 * -0.5f);
        v14 = (uint128_t)as_u32(v9 * 0.5f);
        v15 = 0;
        v3 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v4 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v16 = ((char *)((void *)v1)) + (v15 << 3);
            v17 = *(uint32_u *)(((char *)(v16)) + 44);
            v18 = *(uint32_u *)(((char *)(v16)) + 48);
            v15 = v15 + 1;
            v19 = v_fmuladd32x4(v6, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v8));
            v20 = v_fadd32x4(v12, v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v7, v19));
            v21 = v_fadd32x4(v12, v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v7, v19));
            v3 = v_fmin_x86_32x4(v21, v_fmin_x86_32x4(v20, v3));
            v4 = v_fmax_x86_32x4(v21, v_fmax_x86_32x4(v20, v4));
        } while (v2 != v15);
    }
    *(uint128_t *)a2 = v3;
    *(uint128_t *)(((char *)(a2)) + 16) = v4;
    return;
}

void sub_1450c81b0(struct s_1450c81b0_0 *a1, void *a2)
{
    struct s_1450c81b0_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87;

    v1 = (struct s_1450c81b0_32 *)a1->f0x0_64;
    v2 = v1->f0x20_64;
    v3 = v1->f0x1c_32;
    v4 = v_shuffle32x4(v_shuffle32x4(insert128(v3, v2, 64, 64), (uint128_t)v2, 0, 2, 5, 7), v3, 0, 1, 2, 4);
    v5 = v_fmul32x4(v4, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v5, (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v7, v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v4, u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35))));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v6 & u128(0x100000001, 0x100000001);
    v13 = v_select32x4(v_eq32x4(v12, 0), v10, v11);
    v14 = v_select32x4(v_sub32x4(0, v12), v10, v11);
    v15 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    v16 = v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v15);
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = *(uint128_u *)(((char *)((void *)a1)) + 12);
    v19 = a1->f0x8_32;
    v20 = v_shuffle32x4(v_shuffle32x4(insert128(v19, (uint64_t)v18, 64, 64), v18, 0, 2, 5, 7), v19, 0, 1, 2, 4);
    v21 = v_fmul32x4(v20, u128(0x3bb60b603bb60b60, 0x3bb60b603bb60b60));
    v22 = v_ftosi_rtz32x4(v_fadd32x4(v21, (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v23 = v_sitof32x4(v22);
    v24 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v23, v_fmuladd32x4(v23, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3c0efa353c0efa35, 0x3c0efa353c0efa35), v20)));
    v25 = v_fmul32x4(v24, v24);
    v26 = v_fmuladd32x4(v_fmul32x4(v24, v25), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v24);
    v27 = v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v28 = v22 & u128(0x100000001, 0x100000001);
    v29 = v_select32x4(v_eq32x4(v28, 0), v26, v27);
    v30 = v_select32x4(v_sub32x4(0, v28), v26, v27);
    v31 = v_select32x4(v_eq32x4(v22 & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
    v32 = v_select32x4(v_eq32x4(v_sub32x4(v22, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
    v33 = (uint32_t)v17;
    v34 = (uint32_t)v16;
    v35 = v_shuffle32x4(v16, v17, 2, 2, 6, 6);
    v36 = v_shuffle32x4(v17, v16, 2, 2, 6, 6);
    v37 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v17, 1, 1, 5, 5), v_shuffle32x4(v33, v33, 0, 0, 0, 0)), v_shuffle32x4(v35, v35, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle32x4(v17, v16, 1, 1, 5, 5)), v_shuffle32x4(v36, v36, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v38 = (uint32_t)v32;
    v39 = (uint32_t)v31;
    v40 = v_shuffle32x4(v31, v32, 2, 2, 6, 6);
    v41 = v_shuffle32x4(v32, v31, 2, 2, 6, 6);
    v42 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
    v43 = v_shuffle32x4(v42, v37, 0, 5, 2, 7);
    v44 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v31, v32, 1, 1, 5, 5), v_shuffle32x4(v38, v38, 0, 0, 0, 0)), v_shuffle32x4(v40, v40, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v32, v31, 1, 1, 5, 5)), v_shuffle32x4(v41, v41, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v45 = (uint32_t)v44;
    v46 = v_shuffle32x4(v42, v37, 4, 1, 2, 7);
    v47 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_shuffle32x4(v46, v46, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_shuffle64x2(v37, v42, 1, 2), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_shuffle32x4(v43, v43, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v37)))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    v48 = v_shuffle32x4(v47, v47, 3, 3, 7, 7);
    v49 = v_fmul32x4(v47, v47);
    v50 = v_fmuladd32x4(v47, v48, v_fmul32x4(v_shuffle32x4(v47, v47, 1, 0, 4, 4), v_shuffle32x4(v47, v47, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v51 = (uint32_t)v47;
    v52 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v50, v50)));
    v53 = rsqrtps(v52);
    v54 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v50, v50, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v55 = v_shuffle32x4(0, v54, 4, 1, 2, 3);
    v56 = v_select32x4(v55, v48, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v49, v_shuffle32x4(v49, v49, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52), 0, 5, 2, 3));
    v57 = v_select32x4(v55, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v50);
    v58 = rcpps(v56);
    v59 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v56, v58, u128(0xbf800000bf800000, 0xbf800000bf800000))), v58, v58), v57);
    v60 = rcpps(v59);
    v61 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v62 = v_select32x4(v61, v_fmuladd32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60, v_fneg32x4(v60)), v59);
    v63 = v_fmul32x4(v62, v62);
    v64 = v_fmul32x4(v63, v63);
    v65 = v_fmuladd32x4(v_fmul32x4(v62, v_fmul32x4(v64, v64)), v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v62, v63), v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v61 & ((v59 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v62)));
    v66 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
    v67 = v_shuffle32x4(v_fmul32x4(v_select32x4(v54, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v66, v56), v_select32x4(v_fcmp_olt32x4(0, v57), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v56, v66), v_fadd32x4(v65, v_select32x4(v_fcmp_olt32x4(v57, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v65))), 0, 0, 1, 2, 7);
    v68 = v_fmul32x4(v67, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v69 = v_ftosi_rtz32x4(v_fadd32x4(v68, (v68 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v70 = v_sitof32x4(v69);
    v71 = v_fmuladd32x4(v70, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v70, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v67));
    v72 = v_fmul32x4(v71, v71);
    v73 = v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v74 = v_fmuladd32x4(v_fmul32x4(v72, v71), v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v71);
    v75 = v69 & u128(0x100000001, 0x100000001);
    v76 = v_select32x4(v_eq32x4(v75, 0), v74, v73);
    v77 = v_select32x4(v_sub32x4(0, v75), v74, v73);
    v78 = v_select32x4(v_eq32x4(v69 & u128(0x200000002, 0x200000002), 0), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000));
    v79 = v78 ^ u128(0x8000000080000000, 0x8000000080000000);
    v80 = v_select32x4(v_eq32x4(v_sub32x4(v69, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v77, v77 ^ u128(0x8000000080000000, 0x8000000080000000));
    v81 = v_shuffle32x4(v80, v78, 2, 6, 3, 7);
    v82 = (uint32_t)v78;
    v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
    v84 = (uint32_t)v80;
    v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
    v86 = v_fmul32x4(v81, v_shuffle32x4(v78, v80, 1, 1, 5, 4));
    v87 = v_shuffle32x4(v_shuffle32x4(v79, v80, 2, 6, 3, 7), 0, 0, 1, 2, 7);
    *(uint128_t *)a2 = v_fmul32x4(v81, v_shuffle32x4(v80, v79, 1, 1, 5, 4));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v87, v85, v_fmul32x4(v86, v83));
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v_fneg32x4(v83), v87, v_fmul32x4(v86, v85));
    *(uint128_t *)(((char *)(a2)) + 48) = 0;
    return;
}

void sub_1450c8880(struct s_1450c8880_0 *a1)
{
    uint128_t v1, v2, v5, v6, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v136, v137, v138;
    struct s_1450c8880_32 *v3;
    struct s_1450c8880_33 *v4;
    float v7, v12, v13, v34, v36, v57, v58, v79, v80, v109, v110, v135, v139;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v2 = a1->f0x3c_32;
    v3 = (struct s_1450c8880_32 *)a1->f0xc0_64;
    v4 = (struct s_1450c8880_33 *)v3->f0x8c8_64;
    v5 = v4->f0x44_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v4->f0x48_f32;
    v8 = v4->f0x4c_32;
    v9 = (uint128_t)as_u32(v3->f0x8dc_f32 * 100.0f);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7), v2, 0, 1, 2, 4));
    v11 = v_fmuladd32x4(v6, 0x3f80000000000000, v10);
    v12 = as_f32((uint32_t)v11) * v7;
    v13 = as_f32((uint32_t)v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 3, 3), v8));
    v14 = (uint128_t)as_u32(v12 * 0.62f);
    v15 = (uint128_t)as_u32(v13 * 0.35f);
    v16 = v_shuffle32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 0, 0, 0, 0), 0, 4, 1, 5);
    v17 = v_fround_rne32x4(v_fmul32x4(v16, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v18 = v_fmuladd32x4(v17, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v16);
    v19 = v_fmul32x4(v18, v18);
    v20 = v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v21 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v17) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v20, v18), v_fmuladd32x4(v_fneg32x4(v18), v20, u128(0x8000000080000000, 0x8000000080000000)));
    v22 = v_fmul32x4(v21, u128(0x400eb852400eb852, 0x400eb852400eb852));
    v23 = (uint128_t)as_u32(f32_fma(1.65f, as_f32((uint32_t)v21), v12));
    v24 = v_shuffle32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v22, v22, 1, 1, 3, 3), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0)), 0, 4, 1, 5);
    v25 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v24));
    v26 = v_fmuladd32x4(v25, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v24);
    v27 = v_fmul32x4(v26, v26);
    v28 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v25) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v28, v26), v_fmuladd32x4(v_fneg32x4(v26), v28, u128(0x8000000080000000, 0x8000000080000000)));
    v30 = (uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fmuladd32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_shuffle32x4(v30, v30, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v32 = (v31 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v33 = v_fmuladd32x4(v6, 0x3f800000, v10);
    v34 = as_f32((uint32_t)v33) * v7;
    v35 = (uint128_t)as_u32(v34 * 0.62f);
    v36 = as_f32((uint32_t)v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 3, 3), v8));
    v37 = (uint128_t)as_u32(v36 * 0.35f);
    v38 = v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 0, 0, 0, 0), 0, 4, 1, 5);
    v39 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v38));
    v40 = v_fmuladd32x4(v39, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v38);
    v41 = v_fmul32x4(v40, v40);
    v42 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v43 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v39) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v42, v40), v_fmuladd32x4(v_fneg32x4(v40), v42, u128(0x8000000080000000, 0x8000000080000000)));
    v44 = v_fmul32x4(v43, u128(0x400eb852400eb852, 0x400eb852400eb852));
    v45 = (uint128_t)as_u32(f32_fma(1.65f, as_f32((uint32_t)v43), v34));
    v46 = v_shuffle32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v44, v44, 1, 1, 3, 3), v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0)), 0, 4, 1, 5);
    v47 = v_fround_rne32x4(v_fmul32x4(v46, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
    v48 = v_fmuladd32x4(v47, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v46);
    v49 = v_fmul32x4(v48, v48);
    v50 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v51 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v47) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v50, v48), v_fmuladd32x4(v_fneg32x4(v48), v50, u128(0x8000000080000000, 0x8000000080000000)));
    v52 = (uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fmuladd32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_shuffle32x4(v52, v52, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v54 = (v53 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v55 = v_fneg32x4(v6);
    v56 = v_fmuladd32x4(v55, 0x3f80000000000000, v10);
    v57 = as_f32((uint32_t)v56) * v7;
    v58 = as_f32((uint32_t)v_fmul32x4(v_shuffle32x4(v56, v56, 1, 1, 3, 3), v8));
    v59 = (uint128_t)as_u32(v57 * 0.62f);
    v60 = (uint128_t)as_u32(v58 * 0.35f);
    v61 = v_shuffle32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 0, 0, 0, 0), 0, 4, 1, 5);
    v62 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v61));
    v63 = v_fmuladd32x4(v62, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v61);
    v64 = v_fmul32x4(v63, v63);
    v65 = v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v66 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v62) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v65, v63), v_fmuladd32x4(v_fneg32x4(v63), v65, u128(0x8000000080000000, 0x8000000080000000)));
    v67 = v_fmul32x4(v66, u128(0x400eb852400eb852, 0x400eb852400eb852));
    v68 = (uint128_t)as_u32(f32_fma(1.65f, as_f32((uint32_t)v66), v57));
    v69 = v_shuffle32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v67, v67, 1, 1, 3, 3), v_shuffle32x4((uint128_t)as_u32(v58), (uint128_t)as_u32(v58), 0, 0, 0, 0)), 0, 4, 1, 5);
    v70 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v69));
    v71 = v_fmuladd32x4(v70, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v69);
    v72 = v_fmul32x4(v71, v71);
    v73 = v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v74 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v70) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v73, v71), v_fmuladd32x4(v_fneg32x4(v71), v73, u128(0x8000000080000000, 0x8000000080000000)));
    v75 = (uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = v_fmuladd32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_shuffle32x4(v75, v75, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v77 = (v76 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v78 = v_fmuladd32x4(v55, 0x3f800000, v10);
    v79 = as_f32((uint32_t)v78) * v7;
    v80 = as_f32((uint32_t)v_fmul32x4(v_shuffle32x4(v78, v78, 1, 1, 3, 3), v8));
    v81 = (uint128_t)as_u32(v79 * 0.62f);
    v82 = (uint128_t)as_u32(v80 * 0.35f);
    v83 = v_shuffle32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v81, v81, 0, 0, 0, 0), 0, 4, 1, 5);
    v84 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v83));
    v85 = v_fmuladd32x4(v84, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v83);
    v86 = v_fmul32x4(v85, v85);
    v87 = v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v88 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v84) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v87, v85), v_fmuladd32x4(v_fneg32x4(v85), v87, u128(0x8000000080000000, 0x8000000080000000)));
    v89 = v_fmul32x4(v88, u128(0x400eb852400eb852, 0x400eb852400eb852));
    v90 = (uint128_t)as_u32(f32_fma(1.65f, as_f32((uint32_t)v88), v79));
    v91 = v_shuffle32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v89, v89, 1, 1, 3, 3), v_shuffle32x4((uint128_t)as_u32(v80), (uint128_t)as_u32(v80), 0, 0, 0, 0)), 0, 4, 1, 5);
    v92 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v91));
    v93 = v_fmuladd32x4(v92, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v91);
    v94 = v_fmul32x4(v93, v93);
    v95 = v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v96 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v92) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v95, v93), v_fmuladd32x4(v_fneg32x4(v93), v95, u128(0x8000000080000000, 0x8000000080000000)));
    v97 = (uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    v98 = v_fmuladd32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_shuffle32x4(v97, v97, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v99 = (v98 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v100 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v53), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(u128(0x3f3333333f333333, 0x3f3333333f333333), v_fmuladd32x4(v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v54, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v101 = v_ftosi_rne32x4(v_fadd32x4(v100, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v102 = v_fsub32x4(v100, v_sitof32x4(v101));
    v103 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(v76, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(u128(0x3f3333333f333333, 0x3f3333333f333333), v_fmuladd32x4(v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v77, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v76 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v104 = v_ftosi_rne32x4(v_fadd32x4(v103, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v105 = v_fsub32x4(v103, v_sitof32x4(v104));
    v106 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v98), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v99, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v98 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x3f3333333f333333, 0x3f3333333f333333))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v107 = v_ftosi_rne32x4(v_fadd32x4(v106, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v108 = v_fsub32x4(v106, v_sitof32x4(v107));
    v109 = as_f32((uint32_t)v10) * v7;
    v110 = as_f32((uint32_t)v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 3, 3), v8));
    v111 = (uint128_t)as_u32(v109 * 0.62f);
    v112 = (uint128_t)as_u32(v110 * 0.35f);
    v113 = v_shuffle32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_shuffle32x4(v111, v111, 0, 0, 0, 0), 0, 4, 1, 5);
    v114 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v113));
    v115 = v_fmuladd32x4(v114, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v113);
    v116 = v_fmul32x4(v115, v115);
    v117 = v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v118 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v114) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v117, v115), v_fmuladd32x4(v_fneg32x4(v115), v117, u128(0x8000000080000000, 0x8000000080000000)));
    v119 = v_fmul32x4(v118, u128(0x400eb852400eb852, 0x400eb852400eb852));
    v120 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v118), 1.65f, v109));
    v121 = v_shuffle32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v119, v119, 1, 1, 3, 3), v_shuffle32x4((uint128_t)as_u32(v110), (uint128_t)as_u32(v110), 0, 0, 0, 0)), 0, 4, 1, 5);
    v122 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v121));
    v123 = v_fmuladd32x4(v122, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v121);
    v124 = v_fmul32x4(v123, v123);
    v125 = v_fmuladd32x4(v124, v_fmuladd32x4(v124, v_fmuladd32x4(v124, v_fmuladd32x4(v124, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v126 = v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v122) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v125, v123), v_fmuladd32x4(v_fneg32x4(v123), v125, u128(0x8000000080000000, 0x8000000080000000)));
    v127 = (uint32_t)v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
    v128 = v_fmuladd32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_shuffle32x4(v127, v127, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v129 = (v128 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v130 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v31), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(u128(0x3f3333333f333333, 0x3f3333333f333333), v_fmuladd32x4(v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, v_fmuladd32x4(v32, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v32, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v131 = v_ftosi_rne32x4(v_fadd32x4(v130, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v132 = v_fsub32x4(v130, v_sitof32x4(v131));
    v133 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_select32x4(v_fcmp_oeq32x4(0, v128), u128(0xff800000ff800000, 0xff800000ff800000), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v129, v_fmuladd32x4(v129, v_fmuladd32x4(v129, v_fmuladd32x4(v129, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(v129, u128(0xbf800000bf800000, 0xbf800000bf800000)), v_sitof32x4(v_add32x4(v_lshr32x4(v128 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 23), u128(0xffffff81ffffff81, 0xffffff81ffffff81)))), u128(0x3f3333333f333333, 0x3f3333333f333333))), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v134 = v_ftosi_rne32x4(v_fadd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v133));
    v135 = as_f32((uint32_t)v133) - as_f32((uint32_t)v_sitof32x4(v134));
    v136 = v_shuffle32x4(v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, v_fmuladd32x4(v105, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v104, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, 0x3c5dbe69, 0x3d5509f9), 0x3e773cc5), 0x3f3168b3), 0x3f800016), v_add32x4(v_shl32x4(v131, 23), 0x3f800000)), v_fmul32x4(v_fmuladd32x4(v102, v_fmuladd32x4(v102, v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v101, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), 0, 5, 2, 3), 4, 5, 2, 3), v_fmul32x4(v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, v_fmuladd32x4(v108, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_add32x4(v_shl32x4(v107, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), 0, 1, 2, 7);
    v137 = v4->f0x40_32;
    v138 = v_shuffle32x4(v137, v137, 0, 0, 0, 0);
    v139 = f32_fma(v135, f32_fma(v135, f32_fma(v135, f32_fma(v135, 0.013534167f, 0.052011464f), 0.24144275f), 0.69300383f), 1.0000026f) * as_f32((uint32_t)v_add32x4(v_shl32x4(v134, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v_fmuladd32x4(v_fneg32x4(v136), v138, u128(0x3f8000003f800000, 0x3f8000003f800000));
    a1->f0x60_f32 = f32_fma(-v139, as_f32((uint32_t)v138), 1.0f);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = v136;
    a1->f0x64_f32 = v139;
    return;
}
