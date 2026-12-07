#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e160.h"
#include "americas/src/sub_story/game/renderer/renderer_140035d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/control/control_14006fa80.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/task/ai_1402b82c0.h"
#include "americas/src/sub_story/game/task/ai_1402b8320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/frontend/frontend_14047c690.h"
#include "americas/src/sub_story/game/frontend/frontend_14047c7b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/network/network_1406fe730.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072c7b0.h"
#include "americas/src/sub_story/game/network/network_140745530.h"
#include "americas/src/sub_story/game/scene/scene_140998e50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abba60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abba70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abbdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2faa0.h"
#include "americas/src/sub_story/game/audio/audio_140d6b1e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/task/ai_1412fcba0.h"
#include "americas/src/sub_story/game/text/text_1414bf9c0.h"
#include "americas/src/sub_story/game/network/network_1419bd3c0.h"
#include "americas/src/sub_story/game/audio/audio_141a43120.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/network/network_141b4b8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14204d330.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14403a310.h"
#include "americas/src/sub_story/game/system/system_1443c5570.h"
#include "americas/src/sub_story/game/renderer/renderer_144557280.h"
#include "americas/src/sub_story/game/renderer/renderer_144557800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144580770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144585170.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6fb20.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68c40.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d720.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d750.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/game/physics/physics_145182060.h"
#include "americas/src/sub_story/game/physics/physics_14525f380.h"
#include "americas/src/sub_story/game/physics/physics_14525f3b0.h"
#include "americas/src/sub_story/game/network/network_14525fc80.h"
#include "americas/src/sub_story/game/renderer/renderer_14529bf60.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c080.h"
#include "americas/src/sub_story/game/renderer/renderer_14529c130.h"
#include "americas/src/sub_story/game/peds/peds_1453b2990.h"
#include "americas/src/sub_story/game/audio/audio_145590ed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b1090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d2480.h"
#include "americas/src/sub_story/game/renderer/renderer_1456d2580.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/text/text_145de0bd0.h"
#include "americas/src/sub_story/game/network/network_145f00dd0.h"
#include "americas/src/sub_story/game/network/network_145f00f30.h"
#include "americas/src/sub_story/game/network/network_145f00f70.h"
#include "americas/src/sub_story/game/network/network_145f00fa0.h"
#include "americas/src/sub_story/game/network/network_145f011a0.h"
#include "americas/src/sub_story/game/network/network_145f01220.h"
#include "americas/src/sub_story/game/network/network_145f018c0.h"
#include "americas/src/sub_story/game/text/text_145f195e0.h"

void sub_1453896f0(struct s_1453896f0_0 *a1, struct s_1453896f0_1 *a2, uint128_t a3)
{
    struct class_146633e00 *v1;
    struct s_1453896f0_32 *v2;
    uint8_t v3, v18, v19, v20;
    uint64_t v4, v5, v6, v10, v11, v21, v22, v63, v64;
    uint128_t v7;
    struct s_1453896f0_33 *v8;
    uint32_t v9, v35, v36, v37, v38, v49, v50, v51, v52, v58, v59;
    int32_t v12, v13, v14, v15, v16, v17, v27, v28, v29, v30, v31, v32, v33, v34, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v53, v54;
    float v23, v24, v25, v26, v65, v67, v69, v71;
    struct class_14663bde0 *v55;
    uint16_t v56;
    struct s_1453896f0_34 *v57;
    void *v60, *v61;
    struct class_14663bde0 *v62;
    bool v66, v68, v70, v72;
    uint8_t local_a4[12];

    v1 = (struct class_146633e00 *)a2->f0x28_64;
    *(ptr_u *)&local_a4[4] = a2;
    v2 = (struct s_1453896f0_32 *)sub_14503e0d0(a2);
    v3 = (v2->f0xa4_32 != 0) & (v2->f0xa0_32 != 0);
    v4 = v3 != 0 ? (uint64_t)&v2->f0xa0_32 : (uint64_t)a1 + 4452;
    if (v3 == 1) {
        if (((uint8_t)~v2->f0xc8_32 & 0x10) == 0) {
            v5 = 180;
            v6 = 176;
        } else {
            v5 = 176;
            v6 = 180;
        }
        v7 = v2->f0xa8_64;
        v8 = (struct s_1453896f0_33 *)a1->f0x258_64;
        *(uint128_t *)(((char *)((void *)v8)) + 448) = v_sitof32x4(v_shuffle64x2(v7, v_add32x4(insert128((uint128_t)*(uint32_u *)(((char *)((void *)v2)) + v5), *(uint32_u *)(((char *)((void *)v2)) + v6), 32, 32), v7), 0, 2));
        v8->f0x280_8 = 1;
    }
    v9 = *(uint32_u *)(v4 + 40);
    if (((uint8_t)~v9 & 0x10) == 0) {
        v10 = 16;
        v11 = 20;
    } else {
        v10 = 20;
        v11 = 16;
    }
    v12 = *(uint32_u *)(v4 + 12);
    v13 = *(uint32_u *)(v4 + 4);
    v14 = *(uint32_u *)(v4 + 8);
    v15 = *(uint32_u *)v4;
    v16 = *(uint32_u *)(v4 + v10) + v12;
    v17 = *(uint32_u *)(v4 + v11) + v14;
    v19 = (v13 != 0) & (v15 != 0);
    v18 = (v17 > -1) & (v16 > -1) & ((v15 >= v14) & (v13 >= v12));
    if (__builtin_expect(!!(v18 != 1 || v19 == 0), 0)) {
        if (v18 == 0) {
            v20 = 0;
            v21 = (uint32_t)v13;
            v22 = (uint32_t)v15;
            v23 = 0.0f;
            v24 = 0.0f;
            v25 = 0.0f;
            v26 = 0.0f;
        } else {
            v28 = v17 < v15 ? v17 : v15;
            v27 = ~(v14 >> 31) & v14;
            v29 = ~(v12 >> 31) & v12;
            v30 = v16 < v13 ? v16 : v13;
            if (((uint8_t)v9 & 4) != 0) {
                v31 = *(uint32_u *)(v4 + 28);
                if (v30 < v31) {
                    v20 = 0;
                    v21 = (uint32_t)v30;
                    v22 = (uint32_t)v28;
                    v23 = 0.0f;
                    v24 = 0.0f;
                    v25 = 0.0f;
                    v26 = 0.0f;
                    goto L_b30;
                }
                v32 = *(uint32_u *)(v4 + 36) + v31;
                if (v32 < v29) {
                    v20 = 0;
                    v21 = (uint32_t)v30;
                    v22 = (uint32_t)v28;
                    v23 = 0.0f;
                    v24 = 0.0f;
                    v25 = 0.0f;
                    v26 = 0.0f;
                    goto L_b30;
                }
                v33 = *(uint32_u *)(v4 + 24);
                v34 = *(uint32_u *)(v4 + 32) + v33;
                if (v34 < v27) {
                    v20 = 0;
                    v21 = (uint32_t)v30;
                    v22 = (uint32_t)v28;
                    v23 = 0.0f;
                    v24 = 0.0f;
                    v25 = 0.0f;
                    v26 = 0.0f;
                    goto L_b30;
                }
                if (v28 < v33) {
                    v20 = 0;
                    v23 = 0.0f;
                    v24 = 0.0f;
                    v25 = 0.0f;
                    v26 = 0.0f;
                    v21 = (uint32_t)v30;
                    v22 = (uint32_t)v28;
                    goto L_b30;
                }
                v35 = v30 >= v32 ? v32 : v30;
                v36 = v28 >= v34 ? v34 : v28;
                v37 = v29 <= v31 ? v31 : v29;
                v38 = v27 <= v33 ? v33 : v27;
            } else {
                v35 = v30;
                v36 = v28;
                v37 = v29;
                v38 = v27;
            }
            v39 = v35 - v12;
            v40 = v36 - v14;
            v20 = 1;
            v23 = (float)(int32_t)(v38 - v14);
            v24 = (float)v40;
            v25 = (float)(int32_t)(v37 - v12);
            v26 = (float)v39;
            v21 = (uint32_t)v39;
            v22 = (uint32_t)v40;
        }
    L_b30:
        if (__builtin_expect(!!(v19 == 0), 0)) {
            return;
        }
    } else {
        v41 = ~(v14 >> 31) & v14;
        v42 = v17 < v15 ? v17 : v15;
        v43 = ~(v12 >> 31) & v12;
        v44 = v16 < v13 ? v16 : v13;
        if (__builtin_expect(!!(((uint8_t)v9 & 4) != 0), 0)) {
            v45 = *(uint32_u *)(v4 + 28);
            if (__builtin_expect(!!(v44 >= v45), 1)) {
                v46 = *(uint32_u *)(v4 + 36) + v45;
                if (__builtin_expect(!!(v46 >= v43), 1)) {
                    v47 = *(uint32_u *)(v4 + 24);
                    v48 = *(uint32_u *)(v4 + 32) + v47;
                    if (v48 >= v41) {
                        if (v42 < v47) {
                            v20 = 0;
                            v23 = 0.0f;
                            v24 = 0.0f;
                            v25 = 0.0f;
                            v26 = 0.0f;
                            v21 = (uint32_t)v44;
                            v22 = (uint32_t)v42;
                            goto L_b10;
                        }
                        v49 = v44 >= v46 ? v46 : v44;
                        v50 = v42 >= v48 ? v48 : v42;
                        v51 = v43 <= v45 ? v45 : v43;
                        v52 = v41 <= v47 ? v47 : v41;
                        goto L_b9;
                    }
                }
            }
            v20 = 0;
            v23 = 0.0f;
            v24 = 0.0f;
            v25 = 0.0f;
            v26 = 0.0f;
            v21 = (uint32_t)v44;
            v22 = (uint32_t)v42;
            goto L_b10;
        }
        v49 = v44;
        v50 = v42;
        v51 = v43;
        v52 = v41;
    L_b9:
        v53 = v49 - v12;
        v54 = v50 - v14;
        v20 = 1;
        v23 = (float)(int32_t)(v52 - v14);
        v24 = (float)v54;
        v25 = (float)(int32_t)(v51 - v12);
        v26 = (float)v53;
        v21 = (uint32_t)v53;
        v22 = (uint32_t)v54;
    }
L_b10:
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v55 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v56 = v2->f0xa_16;
        *(uint32_u *)local_a4 = 71;
        v1 = (struct class_146633e00 *)v55->vt->vf14__purecall(v55, a1, 480, local_a4);
        if (v1 == NULL) {
            return;
        }
        v57 = ((struct s_1453896f0_1 *)(*(ptr_u *)&local_a4[4]));
        v58 = (uint32_t)v56 & 0xc;
        v59 = ((uint32_t)v56 & 1) | (v58 != 0 ? v58 : 4);
        ((struct class_1466327a0 *)((struct class_1466327a0 *)v1))->ctor_2(v57, (uint16_t)v59);
        v60 = ((char *)((void *)v1)) + 96;
        v1->f0x70_64 = (uint64_t)v60;
        v1->f0x78_64 = (uint64_t)v60;
        v61 = ((char *)((void *)v1)) + 128;
        *(uint128_t *)v61 = 0;
        v1->f0x90_32 = 0x80000000;
        v1->vt = ((struct class_146633e00_vtbl *)((void *)&g_146633e00));
        *(uint128_t *)&v1->f0xa0_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 171) = 0;
        v62 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v63 = v62->vt->vf15__purecall(v62, v1, v59);
        v1->f0xc0_64 = (uint64_t)v1 + 224;
        v1->f0xc8_64 = 0x2000000000;
        v1->f0xd0_64 = v63;
        memset(((char *)((void *)v1)) + 216, 0, 264);
        v1->f0x20_64 = (uint64_t)v1;
        *(uint128_t *)v61 = 0;
        v1->f0x90_32 = 0;
        v57->f0x28_64 = (uint64_t)v1;
        v1->f0x10_64 = a1->f0x140_64;
        v1->f0x18_64 = (uint64_t)a1 + 304;
        *(ptr_u *)(a1->f0x140_64 + 24) = v1;
        a1->f0x140_64 = (uint64_t)v1;
        v1->f0xb8_8 = v20;
        v1->f0xa0_f32 = v23;
        v1->f0xa4_f32 = v25;
        v1->f0xa8_f32 = v24;
        v1->f0xac_f32 = v26;
        v64 = ((uint64_t)(sub_14503e0d0(v57)));
        v1->vt->vf2(v1, a1, v64, 1);
        sub_14503d720(((struct s_1401845a0_35 *)(v1)), ((struct class_1466327a0 *)(v1)), 0x1000003);
        sub_14503d750(v1);
        sub_14503d800(((struct s_14503d800_0 *)(v1)), ((struct s_1400bf940_16 *)(a1)));
        v21 = __clobbered_r9;
        v22 = __clobbered_r8;
    } else {
        if (v1->f0xb8_8 == v20) {
            v65 = v1->f0xa0_f32;
            v66 = f32_unordered(v23, v65);
            if (!f32_lessgreater(v23, v65) && !v66) {
                v67 = v1->f0xa8_f32;
                v68 = f32_unordered(v24, v67);
                if (!f32_lessgreater(v24, v67) && !v68) {
                    v69 = v1->f0xa4_f32;
                    v70 = f32_unordered(v25, v69);
                    if (!f32_lessgreater(v25, v69) && !v70) {
                        v71 = v1->f0xac_f32;
                        v72 = f32_unordered(v26, v71);
                        if (!f32_lessgreater(v26, v71) && !v72) goto L_b20;
                    }
                }
            }
        }
        v1->f0xb8_8 = v20;
        v1->f0xa0_f32 = v23;
        v1->f0xa4_f32 = v25;
        v1->f0xa8_f32 = v24;
        v1->f0xac_f32 = v26;
        sub_14503d720(((struct s_1401845a0_35 *)(v1)), ((struct class_1466327a0 *)(v1)), 1);
        sub_14503d800(((struct s_14503d800_0 *)(v1)), ((struct s_1400bf940_16 *)(a1)));
        v22 = __clobbered_r8;
        v21 = __clobbered_r9;
    }
L_b20:
    if (v20 == 0) {
        return;
    }
    sub_145389c80(v1, ((struct class_1466315c0 *)(a1)), v22, v21);
    return;
}

void sub_145389c80(struct class_146633e00 *a1, struct s_145389c80_1 *a2, uint64_t a3, uint64_t a4)
{
    uint16_t v1;
    struct s_145389c80_32 *v2;
    v256_t v3;
    uint64_t v4, v5;
    uint32_t local_6c;
    uint8_t local_68[64];

    v1 = a1->f0x4a_16;
    if (((((uint32_t)v1 & 3) != 1) & (((uint8_t)v1 & 0x40) == 0)) != 0) {
        return;
    }
    v2 = (struct s_145389c80_32 *)sub_14503e0d0(((void *)(a1->f0x28_64)));
    if (v2->f0xa0_32 != 0 && v2->f0xa4_32 != 0) {
        *(v256_u *)&local_68[32] = *(v256_u *)sub_144e3bfa0(v2);
        v3 = zext256_32((uint32_t)sub_145389d90(1.0f));
        *(v256_u *)local_68 = v_fmul32x8(v_shuffle32x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&local_68[32]);
        v4 = (a4 & 0xffffffffffffff00) | a1->f0xb9_8;
        local_6c = v2->f0xcc_32;
        sub_14538a830(a2, &local_6c, ((struct s_14012e770_0 *)(((char *)((void *)v2)) + 160)), v4, ((uint64_t)(local_68)));
    }
    *(uint128_t *)local_68 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    v5 = *(uint64_u *)(a2->f0x0_64 + 392);
    if (__builtin_expect(!!(v5 != (uint64_t)class_1466315c0__vf49), 0)) {
        ((fn_t)v5)(a2, local_68);
    } else {
        class_1466315c0__vf49((struct class_1466315c0 *)a2, ((struct s_145389f30_1 *)(local_68)));
    }
    if (v2->f0xa0_32 != 0 && v2->f0xa4_32 != 0) {
        sub_145389da0(a2);
    }
    return;
}

float sub_145389d90(float a1)
{
    return a1 * 20.0f;
}

void sub_145389da0(struct s_145389da0_0 *a1)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(!((a1->f0x5c_32 >> 10) & 1)), 0)) {
        sub_14538a0f0(a1, &g_146d32348, 0); return;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 104);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1466315c0__vf13), 0)) {
        ((fn_t)v1)(a1);
    } else {
        class_1466315c0__vf13((struct class_1466315c0 *)a1);
    }
    v2 = *(uint64_u *)(a1->f0x0_64 + 600);
    if (__builtin_expect(!!(v2 != (uint64_t)class_1466315c0__vf75), 0)) {
        ((fn_t)v2)(a1); return;
    }
    class_1466315c0__vf75((struct class_1466315c0 *)a1); return;
}

uint64_t class_1466315c0__vf13(struct class_1466315c0 *self)
{
    uint64_t v1, v3, v4, v9;
    struct s_14538a250_0 *v2;
    uint32_t v5;
    void *v6, *v7;
    struct class_14663bde0 *v8;
    struct class_14663bde0 *v10;

    v1 = (uint64_t)self->vt->vf25;
    if (__builtin_expect(!!(v1 != (uint64_t)class_1466315c0__vf25), 0)) {
        v2 = (struct s_14538a250_0 *)((fn_t)v1)(self);
    } else {
        v2 = ((struct s_14538a250_0 *)(((char *)((void *)self)) + 4048));
    }
    sub_145389f10(v2);
    v3 = self->f0x1148_64;
    if (__builtin_expect(!!(v3 == 0), 1)) {
        self->f0x1148_64 = 0;
        return v3;
    }
    v4 = 0;
    v5 = 1;
    do {
        v6 = *(ptr_u *)(self->f0x1140_64 + (v4 << 3));
        if (v6 == NULL) goto continue_b10;
        v7 = *(ptr_u *)v6;
        if ((void *)v7 != &g_146d328f8) {
            sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v7)));
        }
        v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v8->vt->vf12__purecall(v8, v6);
        v3 = self->f0x1148_64;
    continue_b10:
        v4 = v5;
        v5 = v5 + 1;
    } while (v3 > v4);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        self->f0x1148_64 = 0;
        return v3;
    }
    if (self->f0x1150_64 >= 2) {
        v9 = self->f0x1140_64;
        if (v9 != 0) {
            v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v3 = v10->vt->vf12__purecall(v10, v9);
            self->f0x1140_64 = 0;
        }
        self->f0x1150_64 = 0;
    }
    self->f0x1148_64 = 0;
    return v3;
}

void sub_145389f10(struct s_14538a250_0 *a1)
{
    sub_14538a250(a1, 2);
    sub_14538a4f0(a1); return;
}

uint64_t class_1466315c0__vf49(struct class_1466315c0 *self, struct s_145389f30_1 *a2)
{
    uint32_t v1, v3, v8;
    struct s_145389f30_33 *v2;
    void *v4, *v10;
    uint64_t v5, v7, v11, v13;
    struct s_145389f30_32 *v6;
    struct s_145389f30_34 *v9;
    bool v12;

    v1 = self->f0x60_32;
    if (__builtin_expect(!!(v1 == 3), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))self->vt->vf43)(self)   != 0) {
            self->vt->vf48(self, 1);
            self->vt->vf49(self, a2);
            self->vt->vf48(self, 2);
            self->vt->vf49(self, a2);
            return self->vt->vf48(self, 3);
        }
        v2 = (struct s_145389f30_33 *)(uint64_t)self->f0x60_32;
    } else {
        v2 = (struct s_145389f30_33 *)(uint64_t)v1;
    }
    if (__builtin_expect(!!((uint32_t)((uint64_t)v2 - 2) > 1), 0)) {
        if ((uint32_t)(uint64_t)v2 == 1) {
            *(uint32_u *)(self->vt->vf25(self)   + 48) = 1;
            v2 = (struct s_145389f30_33 *)self->vt->vf25(self);
            v3 = 1;
            v2->f0x2c_32 = v3;
        }
    } else {
        v4 = (void *)(uint64_t)self->vt;
        v5 = *(uint64_u *)(((char *)(v4)) + 200);
        if (__builtin_expect(!!(v5 != (uint64_t)class_1466315c0__vf25), 0)) {
            v6 = (struct s_145389f30_32 *)((fn_t)v5)(self);
            v4 = (void *)(uint64_t)self->vt;
        } else {
            v6 = ((struct s_140052c00_37 *)(((char *)((void *)self)) + 4048));
        }
        v6->f0x30_32 = 0;
        v7 = *(uint64_u *)(((char *)(v4)) + 200);
        if (__builtin_expect(!!(v7 != (uint64_t)class_1466315c0__vf25), 0)) {
            v2 = (struct s_145389f30_33 *)((fn_t)v7)();
        } else {
            v2 = ((struct s_140068c00_35 *)(((char *)((void *)self)) + 4048));
        }
        v8 = 0;
        v2->f0x2c_32 = v8;
    }
    v9 = (struct s_145389f30_34 *)a2->f0x0_64;
    if (v9 == NULL) {
        return (uint64_t)v2;
    }
    do {
        v10 = (void *)v9->f0x18_64;
        v11 = *(uint64_u *)(*(uint64_u *)v10 + 40);
        v12 = v11 == (uint64_t)sub_145f195e0;
        if (__builtin_expect(!!(v12 || v12 || v11 == (uint64_t)sub_145f195e0), 1)) {
            v13 = v9->f0x28_64;
            if (v13 != 0) {
                sub_14538a0f0(self, ((void *)(v13 + 80)), 0);
            }
        } else {
            ((fn_t)v11)(v10, self, v9->f0x20_64, v9);
        }
        v2 = (struct s_145389f30_33 *)a2->f0x0_64;
        if ((uint64_t)v2 == a2->f0x8_64) {
            *(uint128_u *)a2 = 0;
            return (uint64_t)v2;
        }
        v9 = ((struct s_145389f30_34 *)(*(ptr_u *)v2));
        a2->f0x0_64 = (uint64_t)v9;
    } while (v9 != NULL);
    return (uint64_t)v2;
}

uint64_t sub_14538a0f0(struct s_14538a0f0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    uint8_t local_10[16];

    *(ptr_u *)local_10 = a2;
    *(uint64_u *)&local_10[8] = a3;
    v1 = *(uint64_u *)(a1->f0x0_64 + 136);
    if (__builtin_expect(!!(v1 != (uint64_t)class_1466315c0__vf17), 0)) {
        v2 = ((fn_t)v1)(a1, local_10);
    } else {
        v2 = class_1466315c0__vf17((struct class_1466315c0 *)a1, local_10);
    }
    return v2;
}

uint64_t class_1466315c0__vf17(struct class_1466315c0 *self, void *a2)
{
    void *v1, *v6;
    uint64_t v2, v3, v4, v7;
    struct s_14538a250_0 *v5;

    v1 = *(ptr_u *)a2;
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 24);
    if (v2 != (uint64_t)sub_1456b1090) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(v1, sub_1456b1090)   != 0) goto L_b2;
    }
    v3 = sub_14538a1f0(self, 8);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
L_b2:
    v4 = (uint64_t)self->vt->vf25;
    if (__builtin_expect(!!(v4 != (uint64_t)class_1466315c0__vf25), 0)) {
        v5 = (struct s_14538a250_0 *)((fn_t)v4)(self);
    } else {
        v5 = ((struct s_14538a250_0 *)(((char *)((void *)self)) + 4048));
    }
    v6 = ((char *)((void *)self)) + 4016;
    v7 = ((uint64_t)(sub_14538a220(((struct s_144582d00_0 *)(v6)))));
    if (__builtin_expect(!!(v7 == 0), 0)) {
        sub_14538a250(v5, 1);
        v7 = ((uint64_t)(sub_14538a220(((struct s_144582d00_0 *)(v6)))));
    }
    *(uint128_u *)v7 = *(uint128_u *)a2;
    sub_14538a200(((struct s_144582d00_0 *)(v6)));
    return sub_14538a250(v5, 0);
}

uint64_t sub_14538a1f0(struct s_14538a1f0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = ~a1->f0x5c_32 & a2;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 == 0);
}

void sub_14538a200(struct s_14538a200_0 *a1)
{
    uint32_t v1;

    a1->f0x18_8 = 0;
    v1 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v1 != a1->f0x0_32 ? v1 : 0;
    return;
}

void *sub_14538a220(struct s_14538a220_0 *a1)
{
    uint32_t v1, v2, v3, v4;
    void *v5;

    v1 = a1->f0x10_32;
    v2 = a1->f0x14_32;
    if (__builtin_expect(!!(v2 < v1), 0)) {
        v3 = v2 + a1->f0x0_32;
        v4 = v1 + 1;
    } else {
        v3 = v2 - v1;
        v4 = 1;
    }
    if (__builtin_expect(!!(v3 == v4), 0)) {
        return NULL;
    }
    v5 = (void *)(((uint64_t)v1 << 4) + a1->f0x8_64);
    a1->f0x18_8 = 1;
    return v5;
}

uint64_t sub_14538a250(struct s_14538a250_0 *a1, uint64_t a2)
{
    uint8_t v1, v12, v17;
    int32_t v2, v6, v18;
    uint64_t v3, v7, v11, v13, v15;
    void *v4, *v5, *v9, *v14;
    struct s_14538a250_33 *v8;
    struct s_14538a250_34 *v10;
    struct s_14538a250_32 *v16;

    if (__builtin_expect(!!((uint32_t)a2 != 0), 0)) {
        if (__builtin_expect(!!(a1->f0x28_32 == 0), 1)) {
            v1 = 1;
        } else {
            v2 = a1->f0x18_32;
            if (v2 == 0) {
                v1 = 0;
            } else {
                if (((uint8_t)v2 & 1) == 0) {
                    v3 = v2;
                } else {
                    v4 = (void *)a1->f0x8_64;
                    if (v4 == NULL) {
                        v3 = v2;
                    } else {
                        VCALL(v4, 1)(v4, a2);
                        v3 = a1->f0x18_32;
                        a2 = (uint32_t)a2;
                    }
                }
                if (((uint8_t)v3 & 2) == 0) {
                    v1 = 0;
                } else {
                    v5 = (void *)a1->f0x10_64;
                    if (v5 != NULL) {
                        VCALL(v5, 1)(v5, a2, v3);
                    }
                    v1 = 0;
                    a2 = (uint32_t)a2;
                }
            }
        }
    } else {
        v1 = 0;
    }
    v6 = a1->f0x40_32;
    if (v6 == *(uint32_u *)(a1->f0x20_64 + 16)) {
        v7 = v6;
        if (a1->f0x28_32 != 1 || a1->f0x18_32 == 0) {
            return sub_14538a3e0(a1);
        }
        return v7;
    }
    v8 = (struct s_14538a250_33 *)a1->f0x38_64;
    v7 = v6;
    for (;;) {
        v9 = (void *)(v8->f0x8_64 + ((uint64_t)(uint32_t)v7 << 4));
        v10 = ((struct class_146634340 *)(*(ptr_u *)v9));
        v11 = *(uint64_u *)(v10->f0x0_64 + 8);
        if (v11 != (uint64_t)sub_1456b1090) {
            a2 = (uint32_t)a2;
            v12 = v1 & 1;
            if (v11 != (uint64_t)class_146634340__vf1) {
                v13 = ((fn_t)v11)(v10, v9, a1, v12);
            } else {
                v13 = class_146634340__vf1((struct class_146634340 *)v10, v9, a1, v12);
            }
            if ((uint32_t)v13 != 0) {
                v14 = *(ptr_u *)v9;
                v1 = 1;
                v15 = VCALL(v14, 1)(v14, v9, a1, 1);
                if (*(uint8_t *)&g_149e30210 == 0) {
                    *(uint8_t *)&g_149e30210 = 1;
                }
                if ((uint32_t)v15 == 0) {
                    sub_14538a3e0(a1);
                }
            }
        }
        v16 = (struct s_14538a250_32 *)a1->f0x20_64;
        v8 = (struct s_14538a250_33 *)a1->f0x38_64;
        v17 = (uint32_t)a2 != 1;
        v18 = a1->f0x40_32 + 1;
        if (v18 == v8->f0x0_32) {
            v7 = 0;
        } else {
            v7 = v18;
        }
        v1 = v1 & v17;
        a1->f0x40_32 = v7;
        if ((uint32_t)v7 == v16->f0x10_32) break;
    }
    if (a1->f0x28_32 != 1 || a1->f0x18_32 == 0) {
        return sub_14538a3e0(a1);
    }
    return v7;
}

uint128_t sub_14538a3e0(struct s_14538a3e0_0 *a1)
{
    struct s_14538a3e0_32 *v1;
    int32_t v2, v6, v12;
    uint8_t v3;
    void *v4, *v5, *v9, *v13, *v14;
    uint64_t v7, v8, v11;
    struct s_14538a3e0_33 *v10;

    v1 = (struct s_14538a3e0_32 *)a1->f0x20_64;
    v2 = a1->f0x18_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (((uint8_t)v2 & 1) == 0) {
            v3 = v2;
        } else {
            v4 = (void *)a1->f0x8_64;
            if (v4 == NULL) {
                v3 = v2;
            } else {
                VCALL(v4, 1)(v4);
                v3 = a1->f0x18_32;
            }
        }
        if ((v3 & 2) != 0) {
            v5 = (void *)a1->f0x10_64;
            if (v5 != NULL) {
                VCALL(v5, 1)(v5);
            }
        }
    }
    v6 = v1->f0x14_32;
    if (v6 == a1->f0x40_32) {
        v7 = v6;
    } else {
        v8 = v6;
        do {
            v9 = (void *)sub_144e6fb20(((void *)(v1->f0x8_64)), v8);
            v10 = ((struct class_146634340 *)(*(ptr_u *)v9));
            v11 = *(uint64_u *)(v10->f0x0_64 + 16);
            if (v11 == (uint64_t)class_146634340__vf2) {
                class_146634340__vf2((struct class_146634340 *)v10, v9, a1);
            } else if (v11 == (uint64_t)sub_1406fe730) {
                sub_1406fe730(((struct s_140081150_36 *)(v10)), __noarg, a1);
            } else if (v11 != (uint64_t)sub_1406fe750) {
                ((fn_t)v11)(v10, v9, a1);
            } else {
                sub_1406fe750(((struct s_14012e780_1 *)(v10)), __noarg, a1);
            }
            if (*(uint64_u *)v9 != 0) {
                sub_14538a540(v1);
            }
            v12 = v1->f0x14_32;
            v8 = v12;
        } while (v12 != a1->f0x40_32);
        v7 = v12;
    }
    if (__builtin_expect(!!((uint32_t)v7 != v1->f0x10_32), 0)) {
        v13 = (void *)sub_144e6fb20(((void *)(v1->f0x8_64)), v7);
        v14 = *(ptr_u *)v13;
        VCALL(v14, 2)(v14, v13, a1);
    }
    return sub_14538a4f0(a1);
}

uint128_t sub_14538a4f0(void *a1)
{
    *(v256_u *)(((char *)(a1)) + 296) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 264) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 232) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 168) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(a1)) + 72) = v256(0, 0, 0, 0);
    return 0;
}

void sub_14538a540(struct s_14538a540_0 *a1)
{
    uint32_t v1;

    *(uint128_u *)sub_144e6fb20(((void *)(a1->f0x8_64)), a1->f0x14_32) = 0;
    v1 = a1->f0x14_32 + 1;
    a1->f0x14_32 = v1 != a1->f0x0_32 ? v1 : 0;
    return;
}

void class_146634340__vf2(struct class_146634340 *self, void *a2, struct s_14538a580_2 *a3)
{
    if (a3->f0x30_32 == 0) {
        sub_14538a660(((struct s_1406feaf0_0 *)(((char *)((void *)self)) - 16)), ((struct class_146590010 *)(a3->f0x0_64)), a2, ((struct s_14538a660_3 *)(((char *)((void *)a3)) + 72)), ((uint64_t)(((char *)((void *)a3)) + 264)));
    }
    return;
}

int32_t class_146634340__vf1(struct class_146634340 *self, void *a2, struct s_14538a5c0_2 *a3, uint8_t a4)
{
    uint64_t v1;

    if (__builtin_expect(!!(a3->f0x2c_32 != 0), 0)) {
        v1 = 0;
    } else {
        v1 = sub_14538a610(((struct s_14538a700_3 *)(((char *)((void *)self)) - 16)), ((struct class_146568df0 *)(a3->f0x0_64)), a2, ((struct s_140705460_0 *)(((char *)((void *)a3)) + 72)), ((uint64_t)(((char *)((void *)a3)) + 264)), a3->f0x8_64, a4);
    }
    return v1;
}

int32_t sub_14538a610(struct s_14538a700_3 *a1, struct s_14538a700_1 *a2, void *a3, struct s_14538a610_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    if (a4->f0x0_64 != (uint64_t)a3) {
        sub_14538a700(a4, a2, ((uint64_t)(a3)), a1, v2, v1);
    }
    return sub_14538b0a0(a4, v3);
}

void sub_14538a660(struct s_14538a660_0 *a1, struct s_14538a660_1 *a2, void *a3, struct s_14538a660_3 *a4, uint64_t a5)
{
    struct s_14538a660_33 *v1;
    struct s_1453905c0_2 *v2, *v3;
    uint64_t v4;

    v1 = (struct s_14538a660_33 *)a5;
    if (v1->f0x0_64 == (uint64_t)a3) {
        v2 = (struct s_1453905c0_2 *)v1->f0x8_64;
    } else {
        v2 = (struct s_1453905c0_2 *)a1->f0x28_64;
        v1->f0x0_64 = (uint64_t)a3;
        v1->f0x8_64 = (uint64_t)v2;
    }
    if (a4->f0x0_64 != (uint64_t)a3) {
        v3 = ((struct s_1453905c0_2 *)(*(ptr_u *)(a1->f0x20_64 + 8)));
    } else {
        v3 = (struct s_1453905c0_2 *)a4->f0x58_64;
        v1->f0x8_64 = (uint64_t)v3;
    }
    if (a1->f0x50_32 < a1->f0x40_32) {
        sub_1406feaf0(a1);
    }
    v4 = *(uint64_u *)(a2->f0x0_64 + 400);
    if (v4 != (uint64_t)class_146590010__vf50) {
        ((fn_t)v4)(a2, a1, v2, v3); return;
    }
    class_146590010__vf50((struct class_146590010 *)a2, a1, v2, v3); return;
}

void sub_14538a700(struct s_14538a700_0 *a1, struct s_14538a700_1 *a2, uint64_t a3, struct s_14538a700_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v7, v9, v10, v11;
    struct s_14538a700_32 *v3;
    struct s_14538a820_2 *v4;
    uint32_t v5;
    void *v6;
    struct s_14538a700_1 *v8;

    v1 = a5;
    v2 = a6;
    a1->f0x0_64 = a3;
    a1->f0x8_64 = v1;
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x18_64 = v2;
    a1->f0x20_64 = (uint64_t)a4;
    a1->f0x28_32 = 0;
    v3 = (struct s_14538a700_32 *)a4->f0x18_64;
    v4 = (struct s_14538a820_2 *)v3->f0x30_64;
    a1->f0x30_64 = (uint64_t)v4;
    *(uint128_u *)&a1->f0x38_64 = 0;
    a1->f0x48_64 = 0;
    if (v4 != NULL) {
        v5 = v3->f0x10_32;
        v6 = ((char *)((void *)a1)) + 64;
        v7 = *(uint64_u *)(a2->f0x0_64 + 560);
        if (__builtin_expect(!!(v7 != (uint64_t)class_146568df0__vf70), 0)) {
            ((fn_t)v7)(a2, v5, v4, ((char *)((void *)a1)) + 56, v6, ((char *)((void *)a1)) + 72, 0);
        } else {
            class_146568df0__vf70((struct class_146568df0 *)a2, (uint8_t)v5, v4, ((char *)((void *)a1)) + 56, ((uint64_t)(v6)), ((uint64_t)(((char *)((void *)a1)) + 72)));
        }
        if (__builtin_expect(!!(a1->f0x38_64 == 0), 0)) {
            a1->f0x48_64 = 0;
            *(uint128_u *)&a1->f0x38_64 = 0;
        } else {
            v8 = (struct s_14538a700_1 *)a1->f0x10_64;
            v9 = *(uint64_u *)(v8->f0x0_64 + 568);
            if (__builtin_expect(!!(v9 != (uint64_t)class_146590010__vf71), 0)) {
                v10 = ((fn_t)v9)(v8, a4);
            } else {
                v10 = 24;
            }
            a1->f0x28_32 = v10;
        }
    }
    a1->f0x50_32 = 0;
    v11 = a4->f0x28_64;
    a1->f0x68_64 = v11;
    a1->f0x60_64 = v11;
    a1->f0x58_64 = v11;
    a1->f0x70_8 = 0;
    return;
}

void class_146568df0__vf70(struct class_146568df0 *self, uint64_t a2, struct s_14538a820_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    sub_14538eb20(((struct class_14656b7d0 *)(((char *)((void *)self)) + 4560)), a2, ((struct s_140001550_33 *)(a3->f0x8_64)), a4, a5, a6); return;
}

void sub_14538a830(struct s_14538a830_0 *a1, void *a2, struct s_14538a830_2 *a3, uint32_t a4, uint64_t a5)
{
    uint128_t xmm0;
    v256_t v1, v5, v11, v12, v19;
    uint64_t v2, v9, v20;
    uint128_t v3, v13, v14, v15, v16, v17, v18;
    uint32_t v4, v7;
    struct s_14538a830_32 *v6, *v10;
    struct class_14663bde0 *v8;
    uint8_t local_8c[68];

    if (__builtin_expect(!!((uint8_t)sub_14538a1f0(a1, 2) == 0), 1)) {
        return;
    }
    v1 = *(v256_u *)a3;
    v2 = a3->f0x14_64;
    v3 = *(uint128_u *)(((char *)((void *)a3)) + 28);
    v4 = *(uint32_u *)a2;
    v5 = *(v256_u *)a5;
    v6 = (struct s_14538a830_32 *)a1->f0x1130_64;
    if (__builtin_expect(!!(v6 == NULL), 1)) {
        v7 = a1->f0x1128_32;
        *(v256_u *)&local_8c[4] = v1;
        *(v256_u *)&local_8c[36] = v5;
        if (__builtin_expect(!!(v7 < 127), 0)) {
            a1->f0x1128_32 = v7 + 1;
            v6 = (struct s_14538a830_32 *)((uint64_t)v7 * 112 + a1->f0x1120_64);
        } else {
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v9 = a1->f0x1138_64;
            *(uint32_u *)local_8c = 2;
            v6 = (struct s_14538a830_32 *)v8->vt->vf14__purecall(v8, v9, 0x37a0, local_8c,   &xmm0);
            v6->f0x3790_64 = 0;
            v10 = (struct s_14538a830_32 *)a1->f0x1120_64;
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                v10->f0x3790_64 = (uint64_t)v6;
            } else {
                a1->f0x1118_64 = (uint64_t)v6;
            }
            a1->f0x1120_64 = (uint64_t)v6;
            a1->f0x1128_32 = 1;
        }
        v11 = *(v256_u *)&local_8c[36];
        v12 = *(v256_u *)&local_8c[4];
        v13 = trunc128_256(v12);
        v14 = extract128_256(v12, 128);
        v15 = trunc128_256(v11);
        v16 = extract128_256(v11, 128);
    } else {
        a1->f0x1130_64 = v6->f0x0_64;
        v13 = trunc128_256(v1);
        v14 = extract128_256(v1, 128);
        v15 = trunc128_256(v5);
        v16 = extract128_256(v5, 128);
    }
    *(uint128_t *)v6 = v_eq32x4(xmm0, xmm0);
    __unknown("unlifted vpermd",   u128(0x200000001, 0x0),   v13,   0x400000003,   v14,   &v17,   &v18);
    v19 = v_shuffle64x4(zext256_64(v2), zext256_64(v2), 0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v6)) + 16) = v_shuffle32x8(v_shuffle32x8(concat256_128(v17, v18), zext256_32(v4), 8, 1, 2, 3, 4, 5, 6, 7), v19, 0, 1, 2, 3, 4, 5, 14, 15);
    *(uint128_u *)(((char *)((void *)v6)) + 48) = v3;
    v6->f0x40_8 = a4;
    *(v256_u *)(((char *)((void *)v6)) + 80) = concat256_128(v16, v15);
    if (((uint8_t)a1->f0x5c_32 & 4) != 0) {
        sub_14538a0f0(a1, &g_146d32340, ((uint64_t)(v6)));
    } else {
        v20 = *(uint64_u *)(a1->f0x0_64 + 592);
        if (v20 != (uint64_t)class_1466315c0__vf74) {
            ((fn_t)v20)(a1, v6, v20, trunc128_256(v19));
        } else {
            class_1466315c0__vf74((struct class_1466315c0 *)a1, v6);
        }
    }
    return;
}

uint64_t class_1466315c0__vf75(struct class_1466315c0 *self)
{
    uint64_t v1, v3, v5, v6, v7, v11, v27;
    void *v2, *v4, *v8, *v26;
    struct s_14538aa00_32 *v9;
    struct class_146631d90 *v10;
    uint128_t v12, v14, v19, v20, v21, v22, v23, v24, v25;
    float v13, v17, v18;
    struct s_14538aa00_33 *v15;
    uint32_t v16;
    uint8_t local_d8[32];
    uint8_t local_b8[32];

    v1 = sub_14538a1f0(self, 8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (void *)(uint64_t)self->vt;
    v3 = *(uint64_u *)(((char *)(v2)) + 280);
    if (__builtin_expect(!!(v3 != (uint64_t)class_146568df0__vf35), 0)) {
        v4 = (void *)((fn_t)v3)(self);
        v2 = (void *)(uint64_t)self->vt;
    } else {
        v4 = ((char *)((void *)self)) + 0x9e98;
    }
    v5 = *(uint64_u *)(((char *)(v2)) + 752);
    if (__builtin_expect(!!(v5 != (uint64_t)class_1466315c0__vf94), 0)) {
        ((fn_t)v5)();
    } else {
        class_1466315c0__vf94(self);
    }
    v6 = self->f0x1b0_64;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = self->f0x1a8_64 + v6 * 832 - 832;
        if (__builtin_expect(!!(*(uint64_u *)v7 == self->f0x1f0_64), 0)) {
            self->vt->vf5(self, 0);
            sub_1406fe770(self, 1, 1, 1);
            v8 = *(ptr_u *)v7;
            v9 = (struct s_14538aa00_32 *)VCALL(v8, 3)(v8);
            v10 = (struct class_146631d90 *)self->f0x258_64;
            *(uint64_u *)local_d8 = v9->f0x38_64;
            v11 = v10->vt->vf1(v10, local_d8);
            v13 = *(float_u *)&g_14abcc30c;
            v12 = *(uint128_t *)&g_14abcc300;
            v14 = (uint128_t)as_u32(v13 + -1.0f);
            *(v256_u *)local_b8 = *(v256_u *)v11;
            v15 = ((struct s_1403e7c20_36 *)(*(ptr_u *)v7));
            v16 = v15->f0x3c_32 - v15->f0x34_32;
            v17 = (float)v16;
            v18 = (float)(int64_t)(uint64_t)v9->f0x3c_32;
            v19 = (uint128_t)as_u32((float)(int32_t)(v15->f0x38_32 - v15->f0x30_32) / (float)(int64_t)(uint64_t)v9->f0x38_32);
            v20 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)&g_14abcc2f0);
            v21 = self->vt->vf40(self, (uint32_t)v16);
            *(uint128_t *)local_d8 = v20;
            v22 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v21)), v14, (uint128_t)as_u32(v13));
            v23 = self->vt->vf40(self);
            v24 = (uint64_t)(v12 >> 32);
            v25 = (uint128_t)as_u32(v17 * as_f32((uint32_t)v23 ^ 0x80000000) / v18);
            *(uint128_t *)&local_d8[16] = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v12, v24, 0, 2), v24, 0, 2, 5, 7), v22, 0, 1, 2, 4));
            self->vt->vf69(self, v9, local_b8, local_d8, 0);
            v26 = *(ptr_u *)v7;
            VCALL(v26, 5)(v26, 0);
        }
    }
    if ((self->f0x5c_32 >> 10) & 1) {
        v27 = (uint64_t)self->vt->vf16;
        if (__builtin_expect(!!(v27 != (uint64_t)class_146568df0__vf16), 0)) {
            ((fn_t)v27)(self);
        } else {
            class_146568df0__vf16((struct class_146568df0 *)self);
        }
        self->f0x5c_32 = self->f0x5c_32 & 0xfffffbff;
    }
    self->f0x5c_32 = self->f0x5c_32 & 0xfffffff7;
    sub_14538ad00(self, 9);
    v1 = *(uint64_u *)(*(uint64_u *)v4 + 16);
    if (v1 != (uint64_t)sub_140004380) {
        v1 = ((fn_t)v1)(v4, 4);
    }
    return v1;
}

void sub_14538ad00(struct class_1466315c0 *a1, uint64_t a2)
{
    struct s_14538ad00_32 *v1, *v5;
    void *v2, *v4;
    uint64_t v3, v6, v7, v8, v9, v10, v11;

    v1 = (struct s_14538ad00_32 *)a1->f0x158_64;
    v2 = ((char *)((void *)a1)) + 328;
    if (v2 == v1) {
        return;
    }
    v3 = a2;
    for (;;) {
        v4 = (void *)v1->f0x0_64;
        v5 = (struct s_14538ad00_32 *)v1->f0x10_64;
        v6 = *(uint64_u *)(((char *)(v4)) + 8);
        if (__builtin_expect(!!(v6 == (uint64_t)class_1465903d0__vf1), 0)) {
            if (__builtin_expect(!!((uint32_t)a2 == 6), 0)) {
                v7 = *(uint64_u *)(((char *)(v4)) + 32);
                if (v7 == (uint64_t)sub_145955790) {
                    v3 = (uint64_t)sub_145955790;
                } else {
                    v8 = (uint64_t)sub_145955790;
                    ((fn_t)v7)(v1, v8, v6);
                    v3 = __clobbered_rdx;
                }
            } else if ((uint32_t)a2 == 7) {
                v9 = *(uint64_u *)(((char *)(v4)) + 40);
                if (v9 != (uint64_t)sub_145955790) {
                    ((fn_t)v9)(v1, v3, v6);
                    v3 = __clobbered_rdx;
                }
            } else if ((uint32_t)a2 == 1) {
                v10 = *(uint64_u *)(((char *)(v4)) + 48);
                ((fn_t)v10)(v1, v3, v6);
                v3 = __clobbered_rdx;
            }
        } else if (v6 != (uint64_t)class_14656b7a0__vf1) {
            if (v6 == (uint64_t)sub_14538adf0) {
                sub_14538adf0(v1, (uint32_t)a2);
                if (v2 != v5) {
                    v1 = v5;
                    v3 = __clobbered_rdx;
                    continue;
                }
                break;
            }
            ((fn_t)v6)(v1, (uint32_t)a2);
            v3 = __clobbered_rdx;
        } else if ((uint32_t)a2 == 6) {
            v11 = *(uint64_u *)(((char *)(v4)) + 32);
            if (__builtin_expect(!!(v11 != (uint64_t)class_14656b7a0__vf4), 0)) {
                ((fn_t)v11)(v1, v3, v6);
                v3 = __clobbered_rdx;
            } else {
                class_14656b7a0__vf4((struct class_14656b7a0 *)v1);
            }
        }
        if (v2 == v5) break;
        v1 = v5;
    }
    return;
}

void sub_14538adf0(void *a1, uint32_t a2)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a2 - 4;
    if (v1 > 3) {
        return;
    }
    v2 = ((char *)(a1)) - 24;
    switch ((uint64_t)v1) {
    case 0:
        v3 = 96;
        break;
    case 1:
        v3 = 104;
        break;
    case 2:
        v3 = 112;
        break;
    case 3:
        v4 = *(uint64_u *)(*(uint64_u *)v2 + 120);
        if (v4 != (uint64_t)sub_144e89130) {
            v5 = (uint64_t)sub_144e89130;
            ((fn_t)v4)(v2, v5); return;
        }
        return;
    default:
        __unreachable();
    }
    v5 = *(uint64_u *)v2;
    v4 = *(uint64_u *)(v5 + v3);
    ((fn_t)v4)(v2, v5); return;
}

uint128_t class_14656b7a0__vf4(struct class_14656b7a0 *self)
{
    self->f0x1340_64 = 0;
    self->f0x8918_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 0x8908) = 0;
    return 0;
}

void class_1466315c0__vf94(struct class_1466315c0 *self)
{
    uint64_t v1, v2, v4, v8;
    void *v3, *v5, *v6;
    struct s_14503e5c0_0 *v7;

    v1 = self->f0x1b0_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = self->f0x1a8_64 + v1 * 832;
    *(uint32_u *)(v2 - 44) = 0;
    v3 = (void *)(v2 - 32);
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        *(uint64_u *)v3 = 0;
        return;
    }
    v5 = (void *)(*(uint64_u *)(v2 - 40) + v4 * 40 - 32);
    for (;;) {
        v6 = *(ptr_u *)v5;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            VCALL(v6, 2)(v6);
        }
        v7 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v5)) - 8)));
        if (v7 != NULL) {
            sub_14503e5c0(v7);
        }
        v5 = ((char *)(v5)) - 40;
        v8 = v4 - 1;
        if (v4 == 1) break;
        v4 = v8;
    }
    *(uint64_u *)v3 = 0;
    return;
}

int32_t class_146568df0__vf16(struct class_146568df0 *self)
{
    uint64_t v1, v4, v5, v6;
    struct s_14538aef0_32 *v2;
    int8_t v3;

    v1 = ((struct class_1466315c0 *)((struct class_1466315c0 *)self))->vf16();
    v2 = (struct s_14538aef0_32 *)self->f0x9bb0_64;
    v3 = self->f0x9f7b_8;
    if (__builtin_expect(!!(v2->f0x1237d_8 != v3), 0)) {
        v2->f0x1237d_8 = v3;
        v4 = v2->f0x12520_64;
        if (__builtin_expect(!!(v2->f0x123fd_8 == v3), 0)) {
            v5 = v4 & 0xfffffffffffbffff;
        } else {
            v5 = v4 | 0x40000;
        }
        v2->f0x12520_64 = v5;
    }
    self->f0x9f7b_8 = 255;
    if (self->f0x9f10_8 == 1) {
        v6 = (uint64_t)self->vt->vf3;
        if (__builtin_expect(!!(v6 != (uint64_t)class_1466315c0__vf3), 0)) {
            ((fn_t)v6)(self, 0, 0);
        } else {
            class_1466315c0__vf3((struct class_1466315c0 *)self, 0, 0);
        }
    }
    return v1;
}

uint64_t class_1466315c0__vf3(struct class_1466315c0 *self, struct s_14538f570_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v4, v5;
    uint32_t v2;
    uint32_t local_2c;
    uint128_t local_28;

    if (__builtin_expect(!!((uint8_t)sub_14538a1f0(self, 1) == 0), 1)) {
        return 0;
    }
    if (self->f0x1b0_64 > 1) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t)self->f0x5c_32 & 4) != 0), 0)) {
        self->vt->vf13(self, 1);
    }
    if (self->f0x1b0_64 == 1) {
        v1 = (uint64_t)self->vt->vf5;
        if (__builtin_expect(!!(v1 != (uint64_t)class_1466315c0__vf5), 0)) {
            ((fn_t)v1)(self, 20);
        } else {
            class_1466315c0__vf5(self, 20);
        }
    }
    v2 = ~self->f0x5c_32;
    if (((uint8_t)v2 & 0xc) == 0) {
        return 0;
    }
    if (a2 == NULL) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    local_2c = 0;
    local_28 = 0;
    v3 = ((uint64_t)(a3 ^ 1) << 2) + 17;
    v4 = (uint64_t)self->vt->vf4;
    if (__builtin_expect(!!(v4 != (uint64_t)class_1466315c0__vf4), 0)) {
        v5 = ((fn_t)v4)(self, a2, v3, &local_28, &local_2c);
        return v5;
    }
    v5 = class_1466315c0__vf4(self, a2, v3, ((uint64_t)(&local_28)), ((uint64_t)(&local_2c)));
    return v5;
}

int32_t sub_14538b0a0(struct s_14538b0a0_0 *a1, uint64_t a2)
{
    uint128_t xmm6;
    struct s_14538b0a0_32 *v1, *v15, *v30, *v35;
    uint64_t v2, v6, v8, v9, v11, v12, v13, v14, v24, v28, v33;
    uint8_t v3;
    struct s_14538b0a0_34 *v4;
    struct s_14538b0a0_37 *v5;
    int32_t v7;
    bool v10;
    struct s_14538b0a0_38 *v16;
    struct s_14538b0a0_39 *v17;
    int64_t v18, v22, v23, v25;
    void *v19, *v21, *v27, *v29;
    struct s_14538b0a0_40 *v20;
    struct s_14538b0a0_41 *v26;
    struct s_14538b0a0_35 *v31;
    struct s_14538b0a0_36 *v32, *v34;
    struct s_14538b0a0_33 *v36;
    struct s_14538b0a0_42 *v37;
    uint64_t local_80;
    uint8_t local_78[28];

    v1 = (struct s_14538b0a0_32 *)a1->f0x58_64;
    v2 = a1->f0x20_64 + 32;
    if ((uint64_t)v1 == v2) {
        return 0;
    }
    v3 = a2;
    for (;;) {
        if ((uint64_t)v1 != a1->f0x60_64) {
            v4 = (struct s_14538b0a0_34 *)v1->f0x20_64;
            if (v4 == NULL) {
                v5 = (struct s_14538b0a0_37 *)v1->f0x40_64;
                if (__builtin_expect(!!(v5->f0x50_32 < v5->f0x40_32), 0)) {
                    sub_1406feaf0(v5);
                    v5 = (struct s_14538b0a0_37 *)v1->f0x40_64;
                }
                v6 = v1->f0x4c_32;
                if (v1->f0x28_32 == 2) {
                    v7 = 1;
                } else {
                    v7 = v1->f0x48_32;
                }
                v8 = v7;
                v9 = v5->f0x38_64 + (v6 << 4) + 8;
                *(uint64_u *)local_78 = v9;
                *(uint64_u *)&local_78[8] = v8;
                v10 = v7 == 0;
                *(uint64_u *)&local_78[16] = 16;
                if (v10) {
                    v11 = 0;
                } else {
                    v12 = v8 << 4;
                    v13 = 0;
                    v11 = 0;
                    do {
                        v14 = v13 + 16;
                        v11 = v11 ^ (*(uint64_u *)(v9 + v13) >> 5);
                        v13 = v14;
                    } while (v12 != v13);
                }
                *(uint32_u *)&local_78[24] = v11;
                v15 = (struct s_14538b0a0_32 *)a1->f0x58_64;
                if (v15->f0x28_32 != 4) {
                    v16 = (struct s_14538b0a0_38 *)a1->f0x18_64;
                    if (__builtin_expect(!!(a1->f0x50_32 == 0), 1)) {
                        v17 = (struct s_14538b0a0_39 *)v16->f0x98_64;
                        if (__builtin_expect(!!(v17 != NULL), 1)) {
                            v18 = (uint32_t)v11 & v17->f0x8_32;
                            v19 = ((char *)((void *)v17)) + v18 * 24;
                            v20 = ((struct s_14538b0a0_40 *)(((char *)(v19)) + 16));
                            if (v20->f0x0_64 != -2 && *(uint64_u *)(((char *)(v19)) + 24) == (uint64_t)v18) {
                                v21 = ((char *)((void *)v17)) + 16;
                                local_80 = (uint64_t)v16;
                                if (v10) {
                                    v22 = v18;
                                    v23 = v18;
                                    for (;;) {
                                        v16 = (struct s_14538b0a0_38 *)local_80;
                                        if (v22 == v18 && *(uint32_u *)(v20->f0x10_64 + 76) == 0) break;
                                        v23 = v20->f0x0_64;
                                        if (v23 == -1) goto L_b48;
                                        v20 = ((struct s_14538b0a0_40 *)(((char *)(v21)) + v23 * 24));
                                        v22 = *(uint64_u *)(((char *)((void *)v20)) + 8);
                                    }
                                } else {
                                    v24 = v8 << 3;
                                    v25 = v18;
                                    v23 = v18;
                                    for (;;) {
                                        if (v25 == v18) {
                                            v26 = (struct s_14538b0a0_41 *)v20->f0x10_64;
                                            if (v26->f0x4c_32 == v7) {
                                                v27 = (void *)v26->f0x40_64;
                                                v28 = 0;
                                                while (*(uint64_u *)(((char *)(v27)) + v28) == *(uint64_u *)(v9 + (v28 << 1))) {
                                                    v28 = v28 + 8;
                                                    if (v24 == v28) {
                                                        v16 = (struct s_14538b0a0_38 *)local_80;
                                                        goto break_b42;
                                                    }
                                                }
                                            }
                                        }
                                        v23 = v20->f0x0_64;
                                        if (v23 == -1) {
                                            v16 = (struct s_14538b0a0_38 *)local_80;
                                            goto L_b48;
                                        }
                                        v20 = ((struct s_14538b0a0_40 *)(((char *)(v21)) + v23 * 24));
                                        v25 = *(uint64_u *)(((char *)((void *)v20)) + 8);
                                    }
                                }
                            break_b42:
                                if (v23 >= 0) {
                                    v29 = ((char *)((void *)v15)) + 16;
                                    sub_140705ff0(((struct s_140705ff0_0 *)(v29)), ((struct s_140705ff0_1 *)(*(uint64_u *)(((char *)(v21)) + v23 * 24 + 16))));
                                    goto L_b49;
                                }
                            }
                        }
                    }
                L_b48:
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 9))(v16, a1->f0x10_64, v15, local_78, v3 & 1)   == 0) {
                        a1->f0x50_32 = 1;
                        return 1;
                    }
                }
            L_b49:
                a1->f0x50_32 = 0;
                v30 = (struct s_14538b0a0_32 *)a1->f0x58_64;
                v4 = (struct s_14538b0a0_34 *)v30->f0x20_64;
                if (v4 == NULL) {
                    v3 = 0;
                    v1 = (struct s_14538b0a0_32 *)v30->f0x8_64;
                    a1->f0x58_64 = (uint64_t)v1;
                    continue;
                }
                v3 = 0;
            }
            v31 = (struct s_14538b0a0_35 *)v4->f0x10_64;
            v32 = (struct s_14538b0a0_36 *)v4->f0x38_64;
            *(ptr_u *)(v4->f0x8_64 + 16) = v31;
            v31->f0x8_64 = v4->f0x8_64;
            *(uint128_u *)&v4->f0x8_64 = v_eq32x4(xmm6, xmm6);
            v33 = (uint64_t)v32 + (int64_t)(int32_t)v4->f0x48_32 * 24 + 24;
            *(uint64_u *)v33 = *(uint64_u *)v33 - v4->f0x50_64;
            v34 = (struct s_14538b0a0_36 *)v4->f0x38_64;
            v4->f0x48_32 = 1;
            v4->f0x10_64 = v34->f0x28_64;
            v4->f0x8_64 = (uint64_t)v34 + 24;
            *(ptr_u *)(v34->f0x28_64 + 8) = v4;
            v34->f0x28_64 = (uint64_t)v4;
            v34->f0x30_64 = v34->f0x30_64 + v4->f0x50_64;
            v35 = (struct s_14538b0a0_32 *)a1->f0x58_64;
            v1 = (struct s_14538b0a0_32 *)v35->f0x8_64;
            a1->f0x58_64 = (uint64_t)v1;
        } else {
            if (__builtin_expect(!!(a1->f0x70_8 != 0), 0)) {
                sub_140705460(a1);
            } else {
                v36 = (struct s_14538b0a0_33 *)a1->f0x68_64;
                while ((uint64_t)v36 != v2) {
                    if (v36->f0x28_32 != 3) goto continue_14538b0f9;
                    v37 = (struct s_14538b0a0_42 *)v36->f0x40_64;
                    if (v37->f0x50_32 < v37->f0x40_32) {
                        sub_1406feaf0(v37);
                        v36 = (struct s_14538b0a0_33 *)a1->f0x68_64;
                    }
                    if (v36->f0x48_32 == 0) goto L_b9;
                    a1->f0x70_8 = 1;
                    sub_140705460(a1);
                    goto L_b9;
                continue_14538b0f9:
                    a1->f0x60_64 = (uint64_t)v36;
                    v36 = (struct s_14538b0a0_33 *)v36->f0x8_64;
                    a1->f0x68_64 = (uint64_t)v36;
                }
                a1->f0x60_64 = (uint64_t)v36;
            }
        L_b9:
            v1 = (struct s_14538b0a0_32 *)a1->f0x58_64;
            if ((uint64_t)v1 == v2) break;
        }
    }
    return 0;
}

int32_t class_1466315c0::vf16()
{
    uint64_t v1, v3, v5, v6, v7, v13, v18, v21, v26, v27, v29, v31, v36, v38, v42;
    void *v2, *v4, *v25, *v28, *v33, *v35;
    struct s_14538b810_0 *v8, *v9, *v10;
    struct s_14538b3f0_32 *v11;
    struct s_14538b3f0_33 *v12, *v15;
    uint32_t v14, v19, v30, v37;
    struct s_14538b3f0_34 *v16, *v24, *v40;
    struct s_14538b3f0_35 *v17, *v20;
    struct s_14503e5b0_0 *v22, *v32;
    bool v23;
    struct class_14663bde0 *v34;
    struct s_14503e5c0_0 *v39;
    struct class_14663bde0 *v41;

    v1 = sub_14538a1f0(this, 6);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (void *)(uint64_t)this->vt;
    v3 = *(uint64_u *)(((char *)(v2)) + 280);
    if (v3 != (uint64_t)class_146568df0__vf35) {
        v4 = (void *)((fn_t)v3)(this);
        v2 = (void *)(uint64_t)this->vt;
    } else {
        v4 = ((char *)((void *)this)) + 0x9e98;
    }
    v5 = *(uint64_u *)(((char *)(v2)) + 104);
    if (v5 != (uint64_t)class_1466315c0__vf13) {
        ((fn_t)v5)();
    } else {
        class_1466315c0__vf13(this);
    }
    v6 = (uint64_t)this->vt->vf26;
    if (__builtin_expect(!!(v6 != (uint64_t)class_146568df0__vf26), 0)) {
        if (((fn_t)v6)(this)   != 0) {
            v7 = (uint64_t)this->vt->vf26;
            if (v7 == (uint64_t)class_146568df0__vf26) {
                v8 = ((struct s_14538b810_0 *)(((char *)((void *)this)) + 0x9de0));
                sub_14538b810(v8, 2);
            } else {
                v9 = (struct s_14538b810_0 *)((fn_t)v7)(this);
                sub_14538b810(v9, 2);
            }
        }
    } else {
        v10 = ((struct s_14538b810_0 *)(((char *)((void *)this)) + 0x9de0));
        sub_14538b810(v10, 2);
    }
    if (this->f0x1b0_64 != 0) {
        v11 = (struct s_14538b3f0_32 *)this->f0x1a8_64;
        v12 = (struct s_14538b3f0_33 *)v11->f0x0_64;
        if (v12 == NULL) {
            v11->f0x330_32 = 0;
        } else {
            v13 = *(uint64_u *)(v12->f0x0_64 + 8);
            if (__builtin_expect(!!(v13 != (uint64_t)sub_14503e5b0), 0)) {
                ((fn_t)v13)(v12);
            } else {
                v14 = atomic_add32((uint64_t)&v12->f0x8_32, 1);
            }
            v15 = (struct s_14538b3f0_33 *)v11->f0x0_64;
            if (v15 == NULL) {
                v11->f0x330_32 = 0;
            } else {
                v16 = (struct s_14538b3f0_34 *)v15->f0x20_64;
                if (__builtin_expect(!!(v16 == NULL), 0)) {
                    v11->f0x330_32 = 0;
                } else {
                    v17 = (struct s_14538b3f0_35 *)v16->f0x8_64;
                    if (v17 == NULL) {
                        v11->f0x330_32 = 0;
                    } else {
                        v18 = *(uint64_u *)(v17->f0x0_64 + 8);
                        if (__builtin_expect(!!(v18 != (uint64_t)sub_14503e5b0), 0)) {
                            ((fn_t)v18)(v17);
                        } else {
                            v19 = atomic_add32((uint64_t)&v17->f0x8_32, 1);
                        }
                        v20 = (struct s_14538b3f0_35 *)v16->f0x8_64;
                        if (v20 == NULL) {
                            v11->f0x330_32 = 0;
                        } else {
                            v21 = *(uint64_u *)(v20->f0x0_64 + 24);
                            if (__builtin_expect(!!(v21 != (uint64_t)sub_144e0a1c0), 0)) {
                                v22 = (struct s_14503e5b0_0 *)((fn_t)v21)(v20);
                            } else {
                                v22 = (struct s_14503e5b0_0 *)v20->f0x30_64;
                            }
                            v23 = v22 != NULL;
                            if (__builtin_expect(!!(v23), 0)) {
                                sub_14503e5b0(v22);
                                if (v20->f0x14_32 != 5) {
                                    v11->f0x330_32 = 0;
                                    sub_14503e5c0(v22);
                                    goto L_b26;
                                }
                            } else if (v20->f0x14_32 != 5) {
                                v11->f0x330_32 = 0;
                                goto L_b26;
                            }
                            v24 = (struct s_14538b3f0_34 *)v15->f0x20_64;
                            v25 = (void *)v24->f0x0_64;
                            v26 = *(uint64_u *)(((char *)(v25)) + 8);
                            if (v26 != (uint64_t)sub_145f01220) {
                                ((fn_t)v26)(v24, v25, sub_145f01220);
                            } else {
                                v27 = *(uint64_u *)(((char *)(v25)) + 16);
                                if (__builtin_expect(!!(v27 != (uint64_t)class_14656a440__vf2), 0)) {
                                    ((fn_t)v27)(v24, 0, sub_145f01220);
                                } else {
                                    ((int8_t (*)(FD_ANYARGS))class_14656a440__vf2)((struct class_14656a440 *)v24, 0, sub_145f01220);
                                }
                            }
                            v11->f0x330_32 = 0;
                            if (__builtin_expect(!!(v23), 0)) {
                                sub_14503e5c0(v22);
                            }
                        L_b26:
                            v28 = (void *)v20->f0x0_64;
                            v29 = *(uint64_u *)(((char *)(v28)) + 16);
                            if (__builtin_expect(!!(v29 != (uint64_t)sub_14529bf60), 1)) {
                                ((fn_t)v29)(v20);
                            } else {
                                v30 = atomic_add32((uint64_t)&v20->f0x8_32, 0xffffffff);
                                if (v30 == 1) {
                                    v31 = *(uint64_u *)v28;
                                    if (__builtin_expect(!!(v31 != (uint64_t)class_146632ec0__deleting_dtor), 1)) {
                                        ((fn_t)v31)(v20, 1);
                                    } else {
                                        v20->f0x0_64 = (uint64_t)&g_146632ec0;
                                        v32 = (struct s_14503e5b0_0 *)v20->f0x30_64;
                                        if (v32 != NULL) {
                                            sub_14503e5c0(v32);
                                        }
                                        v20->f0x0_64 = (uint64_t)&g_146632e80;
                                        v33 = (void *)v20->f0x20_64;
                                        if (v33 != NULL) {
                                            VCALL(v33, 0)(v33, 1);
                                            v20->f0x20_64 = 0;
                                        }
                                        ((struct class_146639ac0 *)((struct class_146639ac0 *)v20))->dtor();
                                        v34 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                        v34->vt->vf12__purecall(v34, v20);
                                    }
                                }
                            }
                        }
                    }
                }
                v35 = (void *)v15->f0x0_64;
                v36 = *(uint64_u *)(((char *)(v35)) + 16);
                if (__builtin_expect(!!(v36 != (uint64_t)sub_14529bf60), 1)) {
                    ((fn_t)v36)(v15);
                } else {
                    v37 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
                    if (__builtin_expect(!!(v37 == 1), 1)) {
                        v38 = *(uint64_u *)v35;
                        if (v38 != (uint64_t)class_146632ec0__deleting_dtor) {
                            ((fn_t)v38)(v15, 1);
                        } else {
                            v15->f0x0_64 = (uint64_t)&g_146632ec0;
                            v39 = (struct s_14503e5c0_0 *)v15->f0x30_64;
                            if (__builtin_expect(!!(v39 != NULL), 0)) {
                                sub_14503e5c0(v39);
                            }
                            v15->f0x0_64 = (uint64_t)&g_146632e80;
                            v40 = (struct s_14538b3f0_34 *)v15->f0x20_64;
                            if (__builtin_expect(!!(v40 != NULL), 0)) {
                                VCALL(v40, 0)(v40, 1);
                                v15->f0x20_64 = 0;
                            }
                            ((struct class_146639ac0 *)((struct class_146639ac0 *)v15))->dtor();
                            v41 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v41->vt->vf12__purecall(v41, v15);
                        }
                    }
                }
            }
        }
    }
    this->f0x5c_32 = this->f0x5c_32 & 0xfffffffb;
    sub_14538ad00(this, 7);
    v42 = *(uint64_u *)(*(uint64_u *)v4 + 16);
    if (v42 != (uint64_t)sub_140004380) {
        ((fn_t)v42)(v4, 2);
    }
    return v1;
}

void sub_14538b810(struct s_14538b810_0 *a1, int32_t a2)
{
    void *v1, *v2, *v4, *v6;
    struct s_14538b810_32 *v3;
    uint64_t v5, v7;

    if (__builtin_expect(!!((int32_t)a1->f0x78_32 > a2), 1)) {
        return;
    }
    if (a1->f0x60_64 == 0) {
        return;
    }
    v1 = (void *)VCALL(a1, 6)(a1);
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
    }
    v2 = (void *)a1->f0x60_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    a1->f0x60_64 = (uint64_t)v1;
    if (a1->f0x18_64 != (uint64_t)&a1->f0x10_64) {
        v3 = (struct s_14538b810_32 *)a1->f0x10_64;
        sub_140745720(((struct s_1401ca7b0_38 *)(((char *)((void *)v3)) + 32)), ((uint64_t)(((char *)((void *)v3)) + 32)), v3->f0x28_64 + 1);
        v4 = (void *)v3->f0x20_64;
        v5 = v3->f0x28_64;
        v6 = (void *)a1->f0x60_64;
        if (__builtin_expect(!!(v6 == NULL), 0)) {
            v7 = 0;
        } else {
            VCALL(v6, 1)(v6);
            v7 = a1->f0x60_64;
        }
        *(uint64_u *)(((char *)(v4)) + (v5 << 3) - 8) = v7;
        v1 = (void *)a1->f0x60_64;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 2)(v1);
    }
    a1->f0x60_64 = 0;
    return;
}

int8_t class_14656a440__vf2(struct class_14656a440 *self, struct s_14538b8d0_1 *a2)
{
    bool v1;
    struct s_14538b8d0_1 *v2;
    void *v3, *v13, *v14, *v16;
    uint64_t v4, v6, v9;
    uint32_t v5;
    struct s_14503e5c0_0 *v7;
    struct s_14538b8d0_32 *v8, *v11;
    struct s_14503e5c0_0 *v10;
    struct class_14663bde0 *v12;
    uint16_t v15;

    v1 = a2 != NULL;
    if (v1) {
        VCALL(a2, 1)(a2);
    }
    v2 = (struct s_14538b8d0_1 *)self->f0x8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (void *)v2->f0x0_64;
        v4 = *(uint64_u *)(((char *)(v3)) + 16);
        if (__builtin_expect(!!(v4 != (uint64_t)sub_14529bf60), 0)) {
            ((fn_t)v4)(v2, a2);
        } else {
            v5 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
            if (v5 == 1) {
                v6 = *(uint64_u *)v3;
                if (v6 != (uint64_t)class_146632ec0__deleting_dtor) {
                    if (__builtin_expect(!!(v6 != (uint64_t)class_14656a520__vf0), 0)) {
                        ((fn_t)v6)(v2, 1, v4);
                        goto L_b4;
                    }
                    v7 = (struct s_14503e5c0_0 *)v2->f0x40_64;
                    if (__builtin_expect(!!(v7 != NULL), 0)) {
                        sub_14503e5c0(v7);
                    }
                    v2->f0x0_64 = (uint64_t)&g_146632e80;
                    v8 = (struct s_14538b8d0_32 *)v2->f0x20_64;
                    if (v8 != NULL) {
                        v9 = *(uint64_u *)v8->f0x0_64;
                        if (__builtin_expect(!!(v9 != (uint64_t)class_14656a440__vf0), 0)) {
                            ((fn_t)v9)(v8, 1);
                            v2->f0x20_64 = 0;
                        } else {
                            class_14656a440__vf0((struct class_14656a440 *)v8, 1);
                            v2->f0x20_64 = 0;
                        }
                    }
                } else {
                    v2->f0x0_64 = (uint64_t)&g_146632ec0;
                    v10 = (struct s_14503e5c0_0 *)v2->f0x30_64;
                    if (__builtin_expect(!!(v10 != NULL), 0)) {
                        sub_14503e5c0(v10);
                    }
                    v2->f0x0_64 = (uint64_t)&g_146632e80;
                    v11 = (struct s_14538b8d0_32 *)v2->f0x20_64;
                    if (v11 != NULL) {
                        VCALL(v11, 0)(v11, 1);
                        v2->f0x20_64 = 0;
                    }
                }
                ((struct class_146639ac0 *)((struct class_146639ac0 *)v2))->dtor();
                v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v12->vt->vf12__purecall(v12, v2);
            }
        }
    }
L_b4:
    self->f0x8_64 = (uint64_t)a2;
    if (v1) {
        v13 = *(ptr_u *)(VCALL(a2, 3)(a2)   + 72);
        self->f0x28_64 = (uint64_t)v13;
        if (v13 != NULL) {
            v14 = ((char *)(v13)) + 16;
            v15 = atomic_add16((uint64_t)v14, 1);
        }
    } else {
        v16 = (void *)self->f0x28_64;
        if (v16 != NULL) {
            sub_14529c130(((struct class_146197d60 *)(v16)));
            self->f0x28_64 = 0;
        }
    }
    return 1;
}

uint64_t class_1466315c0__vf74(struct class_1466315c0 *self, struct s_14538ba80_1 *a2)
{
    struct s_14538c650_16 *v1;
    uint64_t v2, v4, v6, v9, v10, v13, v41, v44;
    void *v3, *v11, *v45;
    uint32_t v5, v7, v8;
    struct class_146631d90 *v12;
    v256_t v14;
    int32_t v15, v16, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40;
    float v17, v18, v19, v20;
    uint128_t v42, v43;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[44];

    v1 = (struct s_14538c650_16 *)sub_14538a1f0(self, 2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    sub_14538ad00(self, 8);
    v2 = (uint64_t)self->vt->vf35;
    if (v2 != (uint64_t)class_146568df0__vf35) {
        v3 = (void *)((fn_t)v2)(self);
    } else {
        v3 = ((char *)((void *)self)) + 0x9e98;
    }
    v4 = *(uint64_u *)(*(uint64_u *)v3 + 8);
    if (v4 != (uint64_t)sub_140004380) {
        ((fn_t)v4)(v3, 4, "HAL::beginDisplay");
        v4 = __clobbered_r9;
    }
    self->f0x5c_32 = self->f0x5c_32 | 8;
    v5 = a2->f0x10_32;
    a2->f0x0_64 = self->f0x1130_64;
    self->f0x1130_64 = (uint64_t)a2;
    if (((uint8_t)self->f0x5c_32 & 4) == 0) {
        v6 = (uint64_t)self->vt->vf15;
        if (v6 != (uint64_t)class_146568df0__vf15) {
            v1 = (struct s_14538c650_16 *)((fn_t)v6)(self, __noarg, __noarg, v4);
        } else {
            v1 = (struct s_14538c650_16 *)class_146568df0__vf15((struct class_146568df0 *)self, __noarg, __noarg, v4);
        }
        if ((uint8_t)(uint64_t)v1 == 0) {
            if (*(uint8_t *)&g_149e300b7 == 0) {
                *(uint8_t *)&g_149e300b7 = 1;
            }
            self->f0x5c_32 = self->f0x5c_32 & 0xfffffff7;
            return (uint64_t)v1;
        }
        self->f0x5c_32 = self->f0x5c_32 | 0x400;
    }
    v7 = a2->f0x3c_32 & 2;
    self->f0x210_8 = (uint8_t)(v7 >> 1);
    v8 = self->f0x20c_32;
    v9 = (uint64_t)self->vt->vf83__purecall;
    if (v9 != (uint64_t)class_146568df0__vf83) {
        ((fn_t)v9)(self, v8, v7 != 0, self->f0x211_8);
    } else {
        class_146568df0__vf83((struct class_146568df0 *)self, v8, v7 != 0);
    }
    v10 = (uint64_t)self->vt->vf93;
    if (v10 != (uint64_t)class_1466315c0__vf93) {
        ((fn_t)v10)(self);
    } else {
        class_1466315c0__vf93(self);
    }
    v11 = ((char *)((void *)a2)) + 20;
    self->f0x11a0_32 = a2->f0x50_32;
    self->f0x11a4_32 = a2->f0x54_32;
    self->f0x11a8_32 = a2->f0x58_32;
    self->f0x11ac_32 = a2->f0x5c_32;
    self->f0x11b0_32 = a2->f0x60_32;
    self->f0x11b4_32 = a2->f0x64_32;
    self->f0x11b8_32 = a2->f0x68_32;
    self->f0x11bc_32 = a2->f0x6c_32;
    v12 = (struct class_146631d90 *)self->f0x258_64;
    v13 = (uint64_t)v12->vt->vf5;
    if (v13 != (uint64_t)class_146631d90__vf5) {
        ((fn_t)v13)(v12, local_58, v11);
    } else {
        class_146631d90__vf5(v12, ((struct s_140173450_0 *)(local_58)), ((struct s_14538da50_2 *)(v11)));
    }
    v14 = *(v256_u *)local_58;
    *(v256_u *)&self->f0x1164_32 = v14;
    *(v256_u *)&self->f0x1170_32 = *(v256_u *)&local_58[12];
    v15 = self->f0x1170_32;
    v16 = self->f0x1178_32 + v15;
    if (v16 < 0) {
        self->f0x5c_32 = self->f0x5c_32 & 0xffffffdf;
        v17 = 0.0f;
        v18 = 0.0f;
        v19 = 0.0f;
        v20 = 0.0f;
    } else {
        v21 = self->f0x1168_32;
        if (v21 < v15) {
            self->f0x5c_32 = self->f0x5c_32 & 0xffffffdf;
            v17 = 0.0f;
            v18 = 0.0f;
            v19 = 0.0f;
            v20 = 0.0f;
        } else {
            v22 = self->f0x116c_32;
            v23 = self->f0x1164_32;
            if (v23 < v22) {
                self->f0x5c_32 = self->f0x5c_32 & 0xffffffdf;
                v17 = 0.0f;
                v18 = 0.0f;
                v19 = 0.0f;
                v20 = 0.0f;
            } else {
                v24 = self->f0x1174_32 + v22;
                if (v24 < 0) {
                    self->f0x5c_32 = self->f0x5c_32 & 0xffffffdf;
                    v17 = 0.0f;
                    v18 = 0.0f;
                    v19 = 0.0f;
                    v20 = 0.0f;
                } else {
                    v25 = ~(v22 >> 31) & v22;
                    v26 = v24 < v23 ? v24 : v23;
                    v27 = ~(v15 >> 31) & v15;
                    v28 = v16 < v21 ? v16 : v21;
                    if (__builtin_expect(!!((self->f0x118c_8 & 4) != 0), 1)) {
                        v29 = self->f0x1180_32;
                        if (v28 < v29) {
                            self->f0x5c_32 = self->f0x5c_32 & 0xffffffdf;
                            v17 = 0.0f;
                            v18 = 0.0f;
                            v19 = 0.0f;
                            v20 = 0.0f;
                        } else {
                            v30 = self->f0x1188_32 + v29;
                            if (v30 < v27) {
                                self->f0x5c_32 = self->f0x5c_32 & 0xffffffdf;
                                v17 = 0.0f;
                                v18 = 0.0f;
                                v19 = 0.0f;
                                v20 = 0.0f;
                            } else {
                                v31 = self->f0x117c_32;
                                v32 = self->f0x1184_32 + v31;
                                if (v32 < v25) {
                                    self->f0x5c_32 = self->f0x5c_32 & 0xffffffdf;
                                    v17 = 0.0f;
                                    v18 = 0.0f;
                                    v19 = 0.0f;
                                    v20 = 0.0f;
                                } else if (v26 < v31) {
                                    self->f0x5c_32 = self->f0x5c_32 & 0xffffffdf;
                                    v17 = 0.0f;
                                    v18 = 0.0f;
                                    v19 = 0.0f;
                                    v20 = 0.0f;
                                } else {
                                    v33 = v28 >= v30 ? v30 : v28;
                                    v34 = v26 >= v32 ? v32 : v26;
                                    v35 = v27 <= v29 ? v29 : v27;
                                    v36 = v25 <= v31 ? v31 : v25;
                                    self->f0x5c_32 = self->f0x5c_32 | 0x20;
                                    v17 = (float)v36;
                                    v18 = (float)v35;
                                    v19 = (float)v34;
                                    v20 = (float)v33;
                                }
                            }
                        }
                    } else {
                        v37 = v28;
                        v38 = v26;
                        v39 = v27;
                        v40 = v25;
                        self->f0x5c_32 = self->f0x5c_32 | 0x20;
                        v17 = (float)v40;
                        v18 = (float)v39;
                        v19 = (float)v38;
                        v20 = (float)v37;
                    }
                }
            }
        }
    }
    self->f0x1190_32 = as_u32(v17);
    self->f0x1194_32 = as_u32(v18);
    self->f0x1198_32 = as_u32(v19);
    self->f0x119c_32 = as_u32(v20);
    v41 = (uint64_t)self->vt->vf76__purecall;
    if (v41 != (uint64_t)class_146568df0__vf76) {
        v1 = (struct s_14538c650_16 *)((fn_t)v41)(self);
    } else {
        v1 = (struct s_14538c650_16 *)class_146568df0__vf76((struct class_146568df0 *)self);
    }
    if (a2->f0x40_8 == 1 && (self->f0x5a_8 & 0x40) == 0) {
        v42 = v_fsub32x4((uint128_t)self->f0x1198_64, (uint128_t)self->f0x1190_64);
        v43 = v_ftosi_rtz32x4(v42);
        *(uint64_u *)local_58 = v43 | (v_ftosi_rtz32x4(v_fsub32x4(v42, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v43, 31));
        v44 = self->vt->vf2__purecall(self, local_58, 1, 0);
        v45 = (void *)self->f0x1f0_64;
        if (v45 != NULL) {
            VCALL(v45, 2)(v45);
        }
        self->f0x1f0_64 = v44;
        local_5c = 0;
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = v_fsub32x4((uint128_t)self->f0x1198_64, (uint128_t)self->f0x1190_64);
        v1 = (struct s_14538c650_16 *)self->vt->vf4(self, v44, 8, local_58, &local_5c);
    }
    if (v5 > 0xffffff && (a2->f0x3d_8 & 2) == 0) {
        local_60 = v5;
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)&local_58[8] = a2->f0x24_64;
        v1 = (struct s_14538c650_16 *)self->vt->vf18__purecall(self, local_58, &local_60, 1);
    }
    return (uint64_t)v1;
}

void class_1466315c0__vf93(struct class_1466315c0 *self)
{
    self->f0x5c_32 = self->f0x5c_32 & 0xffffffbf;
    return;
}

int8_t class_146568df0__vf15(struct class_146568df0 *self, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2;
    struct s_14538bf30_32 *v3;
    uint8_t v4, v5;

    v1 = (uint64_t)self->vt->vf80;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146568df0__vf80), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(self, a2, a3, a4)   == 0) {
            return 0;
        }
    } else {
        class_146568df0__vf80(self, __noarg, __noarg, (uint8_t)a4);
    }
    v2 = ((struct class_1466315c0 *)((struct class_1466315c0 *)self))->vf15();
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return 0;
    }
    v3 = (struct s_14538bf30_32 *)self->f0x9bb0_64;
    if (v3->f0x12638_64 != 0) {
        v3->f0x12638_64 = 0;
        v3->f0x12523_8 = v3->f0x12523_8 | 1;
    }
    v4 = v3->f0x1237d_8;
    v5 = 1;
    self->f0x9f7b_8 = v4;
    if (v4 == 4) {
        return v5;
    }
    v3->f0x1237d_8 = 4;
    v3->f0x12520_64 = ((uint32_t)(v3->f0x123fd_8 != 4) << 18) | (v3->f0x12520_64 & 0xfffffffffffbffff);
    return v5;
}

int8_t class_146568df0__vf80(struct class_146568df0 *self, uint64_t a2, uint64_t a3, uint8_t a4)
{
    void *v1, *v4;
    struct s_14538bff0_32 *v2;
    uint64_t v3, v5, v7, v10;
    uint32_t v6;
    struct s_14503e5c0_0 *v8;
    struct s_14538bff0_33 *v9, *v12;
    struct s_14503e5c0_0 *v11;
    struct class_14663bde0 *v13;

    self->f0x9f10_8 = 0;
    v1 = (void *)self->f0x9bb0_64;
    if (__builtin_expect(!!(v1 == NULL || self->f0x1b0_64 != 0), 0)) {
        return 1;
    }
    v2 = (struct s_14538bff0_32 *)sub_14538cc60(self, ((struct class_146197d60 *)(*(uint64_u *)(((char *)(v1)) + 0x12640))), ((struct class_146197d60 *)(*(uint64_u *)(((char *)(v1)) + 0x12680))), a4);
    v3 = (uint64_t)self->vt->vf3;
    if (__builtin_expect(!!(v3 != (uint64_t)class_1466315c0__vf3), 0)) {
        ((fn_t)v3)(self, v2, 0);
    } else {
        class_1466315c0__vf3((struct class_1466315c0 *)self, v2, 0);
    }
    self->f0x9f10_8 = 1;
    if (v2 == NULL) {
        return 1;
    }
    v4 = (void *)v2->f0x0_64;
    v5 = *(uint64_u *)(((char *)(v4)) + 16);
    if (__builtin_expect(!!(v5 != (uint64_t)sub_14529bf60), 1)) {
        ((fn_t)v5)(v2);
    } else {
        v6 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v6 != 1), 1)) {
            return 1;
        }
        v7 = *(uint64_u *)v4;
        if (v7 != (uint64_t)class_146632ec0__deleting_dtor) {
            if (v7 != (uint64_t)class_14656a520__vf0) {
                ((fn_t)v7)(v2, 1);
                return 1;
            }
            v8 = (struct s_14503e5c0_0 *)v2->f0x40_64;
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                sub_14503e5c0(v8);
            }
            v2->f0x0_64 = (uint64_t)&g_146632e80;
            v9 = (struct s_14538bff0_33 *)v2->f0x20_64;
            if (v9 != NULL) {
                v10 = *(uint64_u *)v9->f0x0_64;
                if (__builtin_expect(!!(v10 != (uint64_t)class_14656a440__vf0), 0)) {
                    ((fn_t)v10)(v9, 1);
                    v2->f0x20_64 = 0;
                } else {
                    class_14656a440__vf0((struct class_14656a440 *)v9, 1);
                    v2->f0x20_64 = 0;
                }
            }
        } else {
            v2->f0x0_64 = (uint64_t)&g_146632ec0;
            v11 = (struct s_14503e5c0_0 *)v2->f0x30_64;
            if (__builtin_expect(!!(v11 != NULL), 0)) {
                sub_14503e5c0(v11);
            }
            v2->f0x0_64 = (uint64_t)&g_146632e80;
            v12 = (struct s_14538bff0_33 *)v2->f0x20_64;
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
                v2->f0x20_64 = 0;
            }
        }
        ((struct class_146639ac0 *)((struct class_146639ac0 *)v2))->dtor();
        v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v13->vt->vf12__purecall(v13, v2);
    }
    return 1;
}

int8_t class_1466315c0::vf15()
{
    void *v1, *v4, *v6;
    uint64_t v2, v3, v5, v7, v8, v9;
    uint32_t v10;

    if ((uint8_t)sub_14538a1f0(this, 2) == 0) {
        return 0;
    }
    sub_14538ad00(this, 6);
    if (this->f0x1b0_64 == 0) {
        return 0;
    }
    v1 = (void *)(uint64_t)this->vt;
    v2 = *(uint64_u *)(((char *)(v1)) + 312);
    if (__builtin_expect(!!(v2 != (uint64_t)sub_14503f490), 0)) {
        v3 = ((fn_t)v2)(this);
        v1 = (void *)(uint64_t)this->vt;
        if (v3 != 0) {
            v4 = (void *)((struct class_1466315c0_vtbl *)v1)->vf39(this);
            VCALL(v4, 1)(v4);
            v1 = (void *)(uint64_t)this->vt;
        }
    }
    v5 = *(uint64_u *)(((char *)(v1)) + 280);
    if (__builtin_expect(!!(v5 != (uint64_t)class_146568df0__vf35), 0)) {
        v6 = (void *)((fn_t)v5)(this, v1);
    } else {
        v6 = ((char *)((void *)this)) + 0x9e98;
    }
    v7 = *(uint64_u *)(*(uint64_u *)v6 + 8);
    if (__builtin_expect(!!(v7 != (uint64_t)sub_140004380), 0)) {
        ((fn_t)v7)(v6, 2, "HAL::BeginScene");
    }
    this->f0x20c_32 = 20;
    this->f0x212_8 = 0;
    sub_1406fe770(this, 0, 0, 0);
    v8 = (uint64_t)this->vt->vf84;
    if (__builtin_expect(!!(v8 != (uint64_t)class_1466315c0__vf84), 0)) {
        ((fn_t)v8)(this, 1);
    } else {
        class_1466315c0__vf84(this, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    this->f0x1f8_64 = 0xffffffff00000000;
    v9 = (uint64_t)this->vt->vf88__purecall;
    if (__builtin_expect(!!(v9 != (uint64_t)class_146568df0__vf88), 0)) {
        ((fn_t)v9)(this, 1, 0);
    } else {
        class_146568df0__vf88((struct class_146568df0 *)this, 1, 0);
    }
    v10 = this->f0x200_32;
    this->f0x204_32 = v10;
    this->f0x208_32 = 3;
    this->sub_14538c380(v10);
    this->f0x5c_32 = this->f0x5c_32 | 4;
    return 1;
}

void class_1466315c0__vf84(struct class_1466315c0 *self, uint32_t a2)
{
    uint64_t v1;

    if (self->f0x212_8 == (uint8_t)a2) {
        return;
    }
    v1 = (uint64_t)self->vt->vf85;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146568df0__vf85), 0)) {
        ((fn_t)v1)(self, a2);
    } else {
        class_146568df0__vf85((struct class_146568df0 *)self, (uint8_t)a2);
    }
    self->f0x212_8 = a2;
    return;
}

void class_1466315c0::sub_14538c380(uint32_t a2)
{
    uint64_t v1;

    if (this->f0x208_32 == a2) {
        return;
    }
    v1 = (uint64_t)this->vt->vf98__purecall;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146568df0__vf98), 0)) {
        ((fn_t)v1)(this, a2);
    } else {
        class_146568df0__vf98((struct class_146568df0 *)this, a2);
    }
    this->f0x208_32 = a2;
    return;
}

struct s_14538c3d0_16 *class_146568df0__vf98(struct class_146568df0 *self, int32_t a2)
{
    struct s_14538c3d0_16 *v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = (struct s_14538c3d0_16 *)self->f0x9bb0_64;
    v2 = *(uint8_t *)(((char *)((void *)self)) + a2 + 0x9f78);
    if (__builtin_expect(!!(v1->f0x1236c_8 == v2), 1)) {
        return v1;
    }
    v1->f0x1236c_8 = v2;
    v3 = v1->f0x12520_64;
    if (__builtin_expect(!!(v1->f0x123ec_8 == v2), 0)) {
        v4 = v3 & 0xfffffffffff7ffff;
    } else {
        v4 = v3 | 0x80000;
    }
    v1->f0x12520_64 = v4;
    return v1;
}

void class_146568df0__vf85(struct class_146568df0 *self, uint8_t a2)
{
    struct s_14538c420_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint64_t v4;
    uint16_t v5;

    v1 = (struct s_14538c420_32 *)self->f0x9bb0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = self->f0x210_8;
    v3 = (uint32_t)((uint64_t)156 >> (self->f0x1f8_8 & 0x3f)) & 1;
    if (a2 == 0) {
        v4 = 0;
    } else {
        v4 = self->f0x20c_32;
    }
    v5 = *(uint16_u *)(((char *)((void *)self)) + ((uint64_t)(uint32_t)sub_14538c630(v4, v3, v2) << 1) + 0x9f12);
    if (__builtin_expect(!!(v1->f0x12378_16 != v5), 0)) {
        v1->f0x12378_16 = v5;
        v1->f0x12522_8 = v1->f0x12522_8 | 0x20;
    }
    return;
}

void class_146568df0__vf88(struct class_146568df0 *self, int32_t a2, uint64_t a3)
{
    int32_t v1;
    uint64_t v2, v7;
    struct s_14538c490_32 *v3;
    uint16_t v4;
    uint8_t v5;
    uint32_t v6;

    v1 = self->f0x1f8_32;
    if (v1 == a2 && self->f0x1fc_32 == (uint32_t)a3) {
        return;
    }
    v2 = a2;
    v3 = (struct s_14538c490_32 *)self->f0x9bb0_64;
    v4 = *(uint16_u *)(((char *)((void *)self)) + (v2 << 1) + 0x9f64);
    if (__builtin_expect(!!(v3->f0x1236e_16 != v4), 0)) {
        v3->f0x1236e_16 = v4;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123ee_16 != v4) << 20) | (v3->f0x12520_64 & 0xffffffffffefffff);
    }
    if (__builtin_expect(!!(v3->f0x12368_32 != (uint32_t)a3), 0)) {
        v3->f0x12368_32 = a3;
        v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != (uint32_t)a3) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
    }
    self->f0x1fc_32 = a3;
    if (*(uint32_u *)(g_14663192c + v2 * 36) != *(uint32_u *)(g_14663192c + (int64_t)v1 * 36)) {
        self->f0x1f8_32 = a2;
        v5 = self->f0x210_8;
        v6 = self->f0x20c_32;
        v7 = (uint64_t)self->vt->vf83__purecall;
        if (__builtin_expect(!!(v7 != (uint64_t)class_146568df0__vf83), 0)) {
            ((fn_t)v7)(self, v6, v5, self->f0x211_8);
        } else {
            ((void (*)(FD_ANYARGS))class_146568df0__vf83)(self, v6, v5, 0);
        }
    }
    self->f0x1f8_32 = a2;
    return;
}

void class_146568df0__vf83(struct class_146568df0 *self, uint32_t a2, uint8_t a3)
{
    struct s_14538c5d0_32 *v1;
    uint16_t v2;

    v1 = (struct s_14538c5d0_32 *)self->f0x9bb0_64;
    if (v1 != NULL) {
        v2 = *(uint16_u *)(((char *)((void *)self)) + ((uint64_t)(uint32_t)sub_14538c630(a2, (uint32_t)((uint64_t)156 >> (self->f0x1f8_8 & 0x3f)) & 1, a3) << 1) + 0x9f12);
        if (__builtin_expect(!!(v1->f0x12378_16 != v2), 0)) {
            v1->f0x12378_16 = v2;
            v1->f0x12522_8 = v1->f0x12522_8 | 0x20;
        }
    }
    return;
}

int32_t sub_14538c630(uint64_t a1, uint32_t a2, uint8_t a3)
{
    return a2 != 1 ? (a3 == 0 ? (uint32_t)a1 : (uint32_t)(a1 + 20)) : 40;
}

struct s_14538c650_16 *class_146568df0__vf76(struct class_146568df0 *self)
{
    uint128_t v1, v2, v16;
    uint64_t v3, v9, v12, v13;
    void *v4, *v7, *v10, *v14, *v18;
    float v5, v6;
    struct class_146568df0 *v8, *v11, *v15;
    struct s_14538c650_16 *v17;

    if (((uint8_t)self->f0x5c_32 & 0x20) == 0) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = (uint64_t)self->vt->vf77;
        v4 = (void *)(self->f0x258_64 + 16);
        v5 = self->f0x1190_f32 - (float)(int32_t)self->f0x116c_32;
        v6 = self->f0x1194_f32 - (float)(int32_t)self->f0x1170_32;
        if (__builtin_expect(!!(v3 != (uint64_t)class_1466315c0__vf77), 0)) {
            ((fn_t)v3)(self, 0, v4, ((char *)((void *)self)) + 4496, v5, v6);
        } else {
            class_1466315c0__vf77((struct class_1466315c0 *)self, 0, ((struct s_140185980_3 *)(v4)), ((struct s_140007b80_0 *)(((char *)((void *)self)) + 4496)), v5, v6);
        }
        v7 = (void *)(uint64_t)self->vt;
        v8 = (struct class_146568df0 *)self->f0x258_64;
        v9 = *(uint64_u *)(((char *)(v7)) + 632);
        v10 = ((char *)((void *)v8)) + 288;
        if (__builtin_expect(!!(v9 != (uint64_t)class_1466315c0__vf79), 0)) {
            v11 = self;
            ((fn_t)v9)(v11, v10, v7);
        } else {
            v12 = *(uint64_u *)(((char *)(v7)) + 272);
            if (__builtin_expect(!!(v12 != (uint64_t)class_1466315c0__vf34), 0)) {
                v8 = (struct class_146568df0 *)((fn_t)v12)(self);
            }
            v13 = (uint64_t)v8->vt->vf10;
            if (v13 != (uint64_t)class_146631d90__vf10) {
                v14 = (void *)class_146631d90__vf10;
                ((fn_t)v13)(v8, v10, v14);
            } else {
                ((uint64_t (*)(FD_ANYARGS))class_146631d90__vf10)((struct class_146631d90 *)v8, v10, 160);
            }
        }
        v15 = (struct class_146568df0 *)self->f0x258_64;
        *(uint128_t *)(((char *)((void *)v15)) + 464) = *(uint128_t *)&self->f0x1190_32;
        v15->f0x280_8 = 1;
        if (((uint8_t)self->f0x5c_32 & 0x10) != 0) {
            v1 = self->f0x116c_64;
            v2 = v_add32x4((uint128_t)self->f0x1174_64, v1);
        } else {
            v1 = v_ftosi_rtz32x4((uint128_t)self->f0x1190_64);
            v2 = v_ftosi_rtz32x4((uint128_t)self->f0x1198_64);
        }
    }
    v16 = insert128(v_sitof32x4(v1), (uint64_t)v_sitof32x4(v_smax32x4(v_sub32x4(v2, v1), u128(0x100000001, 0x100000001))), 64, 64);
    v17 = (struct s_14538c650_16 *)self->f0x9bb0_64;
    v18 = ((char *)((void *)v17)) + 0x12338;
    if (__builtin_expect(!!((((uint128_t)v17->f0x12348_64 ^ 0x3f80000000000000) | (v16 ^ *(uint128_u *)v18)) != 0), 0)) {
        v17->f0x12348_64 = 0x3f80000000000000;
        *(uint128_u *)v18 = v16;
        v17->f0x12520_64 = ((uint32_t)((((uint128_t)v17->f0x12348_64 ^ (uint128_t)v17->f0x123c8_64) | (*(uint128_u *)v18 ^ *(uint128_u *)(((char *)((void *)v17)) + 0x123b8))) != 0) << 27) | (v17->f0x12520_64 & 0xfffffffff7ffffff);
    }
    return v17;
}

uint64_t class_146631d90__vf10(struct class_146631d90 *self, struct s_14538ca10_1 *a2)
{
    uint64_t v1;

    v1 = (uint64_t)self->vt->vf9;
    if (v1 != (uint64_t)class_146631d90__vf9) {
        return ((fn_t)v1)(self, a2, a2);
    }
    return class_146631d90__vf9(self, a2, a2);
}

float class_1466315c0__vf77(struct class_1466315c0 *self, uint16_t a2, struct s_14538c8d0_2 *a3, struct s_14538c8d0_3 *a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v5, v6, v8, v9;
    uint128_t v3, v4, v10;
    uint32_t v7;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = v_fsub32x4((uint128_t)a4->f0x8_64, (uint128_t)a4->f0x0_64);
    if (__builtin_expect(!!((a2 >> 8) & 1), 0)) {
        v4 = v_fcmp_olt32x4(0, v3) & v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v3);
    } else {
        v4 = 0;
    }
    sub_14538eaf0(a3);
    if (__builtin_expect(!!(((uint8_t)a2 & 1) != 0 || (self->f0x5b_8 & 1) != 0), 0)) {
        v5 = 2.0f / as_f32((uint32_t)v3);
        v6 = 2.0f / as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
        a3->f0x0_f32 = v5;
        a3->f0x14_f32 = v6;
        a3->f0xc_f32 = f32_fma(-v5, v1, -as_f32((uint32_t)v4)) + -1.0f;
        v7 = as_u32(f32_fma(-v6, v2, -as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3))) + -1.0f);
    } else {
        v8 = 2.0f / as_f32((uint32_t)v3);
        v9 = -2.0f / as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
        a3->f0x0_f32 = v8;
        a3->f0x14_f32 = v9;
        a3->f0xc_f32 = f32_fma(-v8, v1, -as_f32((uint32_t)v4)) + -1.0f;
        v10 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
        v7 = as_u32(as_f32((uint32_t)v10) + f32_fma(-v9, v2, 1.0f));
    }
    a3->f0x1c_32 = v7;
    return as_f32(v7);
}

float class_146631d90__vf9(struct class_146631d90 *self, struct s_14538ca10_1 *a2, struct s_14538ca10_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;
    float v9, v10, v12, v13, v14;
    uint128_t v11;
    uint8_t local_88[32];
    uint8_t local_68[32];

    self->f0x280_8 = 1;
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    self->f0x120_32 = v1;
    self->f0x124_32 = v2;
    v3 = a2->f0x8_32;
    v4 = a2->f0xc_32;
    self->f0x128_32 = v3;
    self->f0x12c_32 = v4;
    v5 = a2->f0x10_32;
    v6 = a2->f0x14_32;
    self->f0x130_32 = v5;
    self->f0x134_32 = v6;
    v7 = a2->f0x18_32;
    v8 = a2->f0x1c_32;
    self->f0x138_32 = v7;
    self->f0x13c_32 = v8;
    *(uint128_t *)local_88 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v1, (uint128_t)v2, 0, 4, 2, 3), (uint128_t)v3, 0, 1, 4, 3), (uint128_t)v4, 0, 1, 2, 4);
    *(uint128_t *)&local_88[16] = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v5, (uint128_t)v6, 0, 4, 2, 3), (uint128_t)v7, 0, 1, 4, 3), (uint128_t)v8, 0, 1, 2, 4);
    sub_14511e990(((struct s_140185980_3 *)(local_88)), ((struct s_14455fc50_35 *)(((char *)((void *)self)) + 352)));
    *(v256_u *)local_68 = *(v256_u *)local_88;
    *(v256_u *)local_88 = *(v256_u *)(((char *)((void *)self)) + 16);
    sub_14511e990(((struct s_140185980_3 *)(local_88)), ((struct s_14455fc50_35 *)(local_68)));
    *(v256_u *)(((char *)((void *)self)) + 480) = *(v256_u *)local_88;
    self->f0x140_32 = a3->f0x0_32;
    self->f0x144_32 = a3->f0x4_32;
    self->f0x148_32 = a3->f0x8_32;
    self->f0x14c_32 = a3->f0xc_32;
    self->f0x150_32 = a3->f0x10_32;
    self->f0x154_32 = a3->f0x14_32;
    self->f0x158_32 = a3->f0x18_32;
    self->f0x15c_32 = a3->f0x1c_32;
    v9 = self->f0x1d8_f32 - self->f0x1d0_f32;
    if (__builtin_expect(!!(v9 > 0.0f), 0)) {
        v10 = self->f0x1dc_f32 - self->f0x1d4_f32;
        if (v10 > 0.0f) {
            v11 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v10), 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(uint64_u *)local_88 = v11;
            sub_14538ddc0(((struct s_140004b40_0 *)(((char *)((void *)self)) + 320)), ((struct s_140008a30_3 *)(local_68)), ((struct s_140089a50_32 *)(local_88)));
            v12 = *(float_u *)local_68 - as_f32((uint32_t)v11);
            v13 = *(float_u *)&local_68[4] - as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3));
            self->f0x14c_f32 = (v12 + v12) / v9;
            v14 = v13 * -2.0f / v10;
            self->f0x15c_f32 = v14;
            return v14;
        }
    }
    self->f0x15c_32 = 0;
    self->f0x14c_32 = 0;
    return 0.0f;
}

void *sub_14538cc60(struct class_146568df0 *a1, struct class_146197d60 *a2, struct class_146197d60 *a3, uint8_t a4)
{
    struct s_14538cf10_16 *v1;
    struct s_14538cc60_32 *v2;
    struct s_14538cc60_33 *v3;
    uint64_t v4, v7, v11, v13, v16;
    struct s_14538cc60_34 *v5;
    struct class_14663bde0 *v6;
    uint128_t v8;
    struct s_14538cc60_35 *v9;
    void *v10;
    uint32_t v12;
    struct s_14503e5c0_0 *v14;
    struct s_14538cc60_36 *v15, *v18;
    struct s_14503e5c0_0 *v17;
    struct class_14663bde0 *v19;
    uint64_t local_48;
    uint32_t local_3c;

    if ((uint8_t)sub_14538a1f0(((struct class_1466315c0 *)(a1)), 1) == 0) {
        v1 = NULL;
    } else {
        local_48 = 0;
        v2 = (struct s_14538cc60_32 *)a2->f0x8_64;
        if (v2 == NULL) {
            v1 = NULL;
        } else {
            local_48 = v_zext16to32x4((uint64_t)v2->f0x38_32);
            v3 = (struct s_14538cc60_33 *)a1->f0x260_64;
            v4 = *(uint64_u *)(v3->f0x0_64 + 40);
            if (__builtin_expect(!!(v4 != (uint64_t)class_14656a550__vf5), 0)) {
                v1 = (struct s_14538cf10_16 *)((fn_t)v4)(v3, &local_48, 2, 1, 0);
            } else {
                v1 = (struct s_14538cf10_16 *)class_14656a550__vf5((struct class_14656a550 *)v3, &local_48, 2, a4, 0);
            }
        }
        if (a3 != NULL) {
            v5 = (struct s_14538cc60_34 *)a3->f0x8_64;
            if (v5 != NULL) {
                v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_3c = 72;
                v7 = (uint64_t)v6->vt->vf14__purecall;
                v8 = v_zext16to32x4((uint64_t)v5->f0x38_32);
                if (__builtin_expect(!!(v7 != (uint64_t)class_14663bde0__vf14), 0)) {
                    v9 = (struct s_14538cc60_35 *)((fn_t)v7)(v6, a1, 56, &local_3c);
                } else {
                    v9 = (struct s_14538cc60_35 *)class_14663bde0__vf14(((uint64_t)((struct class_14663bde0 *)__noarg)), ((uint64_t)(a1)), 56);
                }
                v9->f0x8_64 = 1;
                v9->f0x14_32 = 5;
                *(uint128_u *)(((char *)((void *)v9)) + 24) = 0;
                v9->f0x28_64 = v8;
                v9->f0x0_64 = (uint64_t)&g_146632ec0;
                v9->f0x30_64 = 0;
                sub_14538d840(((struct s_14047c690_32 *)(v1)), a2, v9, a3);
                v10 = (void *)v9->f0x0_64;
                v11 = *(uint64_u *)(((char *)(v10)) + 16);
                if (__builtin_expect(!!(v11 != (uint64_t)sub_14529bf60), 0)) {
                    ((fn_t)v11)(v9);
                    return (void *)v1;
                }
                v12 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
                if (__builtin_expect(!!(v12 != 1), 1)) {
                    return (void *)v1;
                }
                v13 = *(uint64_u *)v10;
                if (v13 != (uint64_t)class_146632ec0__deleting_dtor) {
                    if (v13 != (uint64_t)class_14656a520__vf0) {
                        ((fn_t)v13)(v9, 1);
                        return (void *)v1;
                    }
                    v14 = (struct s_14503e5c0_0 *)v9->f0x40_64;
                    if (v14 != NULL) {
                        sub_14503e5c0(v14);
                    }
                    v9->f0x0_64 = (uint64_t)&g_146632e80;
                    v15 = (struct s_14538cc60_36 *)v9->f0x20_64;
                    if (v15 != NULL) {
                        v16 = *(uint64_u *)v15->f0x0_64;
                        if (v16 != (uint64_t)class_14656a440__vf0) {
                            ((fn_t)v16)(v15, 1);
                            v9->f0x20_64 = 0;
                        } else {
                            class_14656a440__vf0((struct class_14656a440 *)v15, 1);
                            v9->f0x20_64 = 0;
                        }
                    }
                } else {
                    v9->f0x0_64 = (uint64_t)&g_146632ec0;
                    v17 = (struct s_14503e5c0_0 *)v9->f0x30_64;
                    if (v17 != NULL) {
                        sub_14503e5c0(v17);
                    }
                    v18 = (struct s_14538cc60_36 *)v9->f0x20_64;
                    v9->f0x0_64 = (uint64_t)&g_146632e80;
                    if (v18 != NULL) {
                        VCALL(v18, 0)(v18, 1);
                        v9->f0x20_64 = 0;
                    }
                }
                ((struct class_146639ac0 *)((struct class_146639ac0 *)v9))->dtor();
                v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v19->vt->vf12__purecall(v19, v9);
                return (void *)v1;
            }
        }
        sub_14538d840(((struct s_14047c690_32 *)(v1)), a2, 0, a3);
    }
    return (void *)v1;
}

struct s_14538cf10_16 *class_14656a550__vf5(struct class_14656a550 *self, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct class_14663bde0 *v1;
    uint64_t v2;
    struct s_14538cf10_16 *v3;
    uint32_t local_24;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_24 = 72;
    v2 = (uint64_t)v1->vt->vf14__purecall;
    if (__builtin_expect(!!(v2 != (uint64_t)class_14663bde0__vf14), 0)) {
        v3 = (struct s_14538cf10_16 *)((fn_t)v2)(v1, self, 80, &local_24);
    } else {
        v3 = (struct s_14538cf10_16 *)class_14663bde0__vf14(((uint64_t)((struct class_14663bde0 *)__noarg)), ((uint64_t)(self)), 80);
    }
    if (v3 != NULL) {
        ((struct class_14656a520 *)((struct class_14656a520 *)v3))->ctor(self, ((struct class_146568df0 *)(a5)), a3, ((uint64_t)(a2)));
        v3->f0x30_64 = 0;
        v3->f0x38_64 = v_ftosi_rtz32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(*(uint64_u *)a2) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
    }
    return v3;
}

struct class_14656a520 *class_14656a520::ctor(struct class_14656a550 *a2, struct class_146568df0 *a3, uint32_t a4, uint64_t a5)
{
    struct s_14538cfc0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14538cfc0_32 *)a5;
    this->f0x8_64 = 1;
    this->f0x14_32 = a4;
    this->f0x18_64 = (uint64_t)a2;
    v2 = v1->f0x0_32;
    this->f0x20_64 = 0;
    v3 = v1->f0x4_32;
    this->f0x28_32 = v2;
    this->f0x2c_32 = v3;
    this->f0x30_64 = 0;
    this->f0x38_32 = v2;
    this->f0x3c_32 = v3;
    this->vt = ((struct class_14656a520_vtbl *)((void *)&g_14656a520));
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_14503e5b0)(a3, 32);
    }
    this->f0x40_64 = (uint64_t)a3;
    this->f0x48_32 = 0;
    return this;
}

void *class_14663bde0__vf14(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_14538d040_32 *v1;
    struct s_14538d040_34 *v2;
    void *v3, *v8, *v14, *v16;
    struct s_140004b40_0 *v4;
    struct s_14538d220_0 *v5, *v17;
    uint64_t v6, v7, v10, v11, v15, v18, v19, v21;
    struct s_14538d040_33 *v9, *v12, *v13, *v20;
    bool v22;
    uint8_t local_40[24];

    v1 = (struct s_14538d040_32 *)sub_14515add0(a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_14538d040_34 *)v1->f0x10_64;
        if (v2->f0xa0_8 != 1) {
            v3 = (void *)sub_14538d220(((struct s_140001830_35 *)(v2->f0xa8_64)), a3, ((struct s_140064f50_2 *)(local_40)), 0);
            return v3;
        }
        v4 = ((struct s_140004b40_0 *)(((char *)((void *)v2)) + 128));
        sub_14515adb0(v4);
        v5 = (struct s_14538d220_0 *)v2->f0xa8_64;
        v6 = (uint64_t)local_40;
        v7 = 0;
        v3 = (void *)sub_14538d220(v5, a3, ((struct s_140064f50_2 *)(v6)), v7);
        sub_14515ada0(v4);
        return v3;
    }
    v8 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
    sub_14515adb0(((struct s_140004b40_0 *)(v8)));
    v9 = ((struct s_14538d040_33 *)(*(ptr_u *)&g_149e30730));
    v10 = 0xffffffffffffffff;
    v11 = a2;
    v12 = NULL;
    v13 = NULL;
    for (;;) {
        v14 = ((char *)((void *)v9)) - a2;
        if ((((uint64_t)v14 < v10) & ((uint64_t)v9 >= a2)) != 1) goto continue_b3;
        if ((uint64_t)v9 != a2) {
            v10 = (uint64_t)v14;
            v13 = v9;
            goto continue_b3;
        }
    L_b7:
        v15 = v9->f0x18_64 & 0xfffffffffffffffc;
        sub_14515ada0(((struct s_140004b40_0 *)(v8)));
        if (*(uint8_t *)(v15 + 160) == 1) {
            v4 = (struct s_140004b40_0 *)(v15 + 128);
            sub_14515adb0(v4);
            v16 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
            sub_14515adb0(((struct s_140004b40_0 *)(v16)));
            v3 = (void *)sub_14538d220(((struct s_140001830_35 *)(*(uint64_u *)(v15 + 168))), a3, ((struct s_140064f50_2 *)(local_40)), 1);
            sub_14515ada0(((struct s_140004b40_0 *)(v16)));
            sub_14515ada0(v4);
            return v3;
        }
        v4 = (struct s_140004b40_0 *)(*(uint64_u *)&g_149e306e8 + 8);
        sub_14515adb0(v4);
        v17 = ((struct s_140001830_35 *)(*(ptr_u *)(v15 + 168)));
        v18 = (uint64_t)local_40;
        v19 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        v3 = (void *)sub_14538d220(v17, a3, ((struct s_140064f50_2 *)(v18)), v19);
        sub_14515ada0(v4);
        return v3;
    continue_b3:
        v20 = (struct s_14538d040_33 *)v9->f0x10_64;
        v9 = ((struct s_14538d040_33 *)(*(ptr_u *)(((char *)((void *)v9)) + (v11 >> 63 << 3) + 8)));
        v12 = (struct s_14538d040_33 *)(v20 != NULL ? (v20 == v9 ? (uint64_t)v12 : (uint64_t)v20) : (uint64_t)v12);
        v11 = v11 << 1;
        if (v9 == NULL) {
            for (;;) {
                if (v12 == NULL) {
                    v9 = v13;
                    goto L_b7;
                }
                v21 = (uint64_t)v12 - a2;
                if (__builtin_expect(!!((uint64_t)v12 >= a2), 0)) {
                    v11 = (v11 & 0xffffffffffffff00) | (uint8_t)(v21 < v10);
                } else {
                    v11 = 0;
                }
                v22 = (uint8_t)v11 != 0;
                v10 = v22 ? v21 : v10;
                v13 = v22 ? v12 : v13;
                v12 = ((struct s_14538d040_33 *)(*(ptr_u *)(((char *)((void *)v12)) + ((uint64_t)(v12->f0x8_64 == 0) << 3) + 8)));
            }
        }
    }
}

void *sub_14538d220(struct s_14538d220_0 *a1, uint64_t a2, struct s_14515a150_3 *a3, uint8_t a4)
{
    uint64_t v1;
    void *v2, *v3;
    uint8_t local_32;
    uint8_t local_31;

    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(v1 <= 16), 1)) {
        if (a2 <= 512) {
            return ((void *)(sub_14538d330(((struct s_14538d330_0 *)(a1)), ((uint32_t)a2 + 15) & 0x7f0, a3, a4)));
        }
        if (__builtin_expect(!!(a4 != 0), 0)) {
            local_31 = 0;
            do {
                v2 = (void *)sub_14538de00(((struct s_14515a150_0 *)(a1)), a2, a1->f0x10_64, &local_31, ((uint64_t)(a3)));
                if (v2 != NULL) {
                    return v2;
                }
            } while (local_31 != 0);
        } else {
            v3 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
            sub_14515adb0(((struct s_140004b40_0 *)(v3)));
            local_32 = 0;
            do {
                v2 = (void *)sub_14538de00(((struct s_14515a150_0 *)(a1)), a2, a1->f0x10_64, &local_32, ((uint64_t)(a3)));
                if (__builtin_expect(!!(v2 != NULL), 0)) {
                    sub_14515ada0(((struct s_140004b40_0 *)(v3)));
                    return v2;
                }
            } while (local_32 != 0);
            sub_14515ada0(((struct s_140004b40_0 *)(v3)));
        }
        return NULL;
    }
    v2 = (void *)sub_14515a040(((struct s_14515a150_0 *)(a1)), a2, v1, a3, a4);
    return v2;
}

uint64_t sub_14538d330(struct s_14538d330_0 *a1, uint64_t a2, struct s_14538d330_2 *a3, uint8_t a4)
{
    void *v1;
    struct s_14538d410_16 *v2;
    struct s_14538d330_32 *v3;
    struct s_14538d330_33 *v4;
    uint8_t local_69;
    uint8_t local_68[56];

    v1 = ((char *)((void *)a1)) + 24;
    local_69 = 0;
    if (a4 != 0) {
        for (;;) {
            v2 = (struct s_14538d410_16 *)sub_14538d410(v1, a2, ((struct s_140599ba0_32 *)(local_68)));
            if (v2 != NULL) break;
            sub_140705350(((struct s_140705350_0 *)(a1)), &local_69);
            if (local_69 == 0) {
                return 0;
            }
        }
    } else {
        for (;;) {
            v2 = (struct s_14538d410_16 *)sub_14538d410(v1, a2, ((struct s_140599ba0_32 *)(local_68)));
            if (v2 != NULL) break;
            sub_1407032f0(((struct s_1407032f0_0 *)(a1)), &local_69);
            if (local_69 == 0) {
                return 0;
            }
        }
    }
    v3 = ((struct s_14002e160_33 *)(*(ptr_u *)local_68));
    if (v3 != NULL) {
        v3->f0x2_16 = v3->f0x2_16 + 1;
    }
    v4 = ((struct s_14002e160_33 *)(*(ptr_u *)&local_68[8]));
    if (v4 != NULL) {
        v4->f0x2_16 = v4->f0x2_16 + 1;
    }
    a3->f0x10_64 = a2;
    a3->f0x0_64 = *(uint64_u *)&local_68[48];
    a3->f0x8_64 = 0;
    a1->f0x250_64 = a1->f0x250_64 + 1;
    a1->f0x238_64 = a1->f0x238_64 + a2;
    return (uint64_t)v2;
}

struct s_14538d410_16 *sub_14538d410(void *a1, uint64_t a2, struct s_14538d410_2 *a3)
{
    uint64_t v1, v4, v5, v7, v8, v9, v11, v12, v14, v15, v18, v19, v21, v27, v29, v31;
    struct s_14538d410_16 *v2;
    struct s_14538d410_32 *v3;
    void *v6, *v10, *v13, *v16, *v17, *v24, *v26, *v28, *v32, *v34, *v35, *v37;
    bool v20;
    uint32_t v22, v23, v25;
    uint8_t v30, v33, v36;

    v1 = a2 >> 4;
    v2 = (struct s_14538d410_16 *)sub_14538d6c0(a1, v1);
    if (v2 == NULL) {
        return v2;
    }
    if (((uint8_t)(v2->f0x8_32 << 4) | (v2->f0x0_32 & 0xf)) < 3) {
        v3 = (struct s_14538d410_32 *)sub_14515add0(((uint64_t)(v2)));
    } else {
        v3 = (struct s_14538d410_32 *)v2->f0x10_64;
        if (v3 == NULL) {
            v3 = (struct s_14538d410_32 *)sub_14515add0(((uint64_t)(v2)));
        }
    }
    sub_14515b130(v3->f0x18_64, a3);
    a3->f0x30_64 = (uint64_t)v3;
    v4 = ((uint8_t)(v2->f0x8_32 << 4) | (v2->f0x0_32 & 0xf)) << 4;
    v5 = v4 - a2;
    if (__builtin_expect(!!(v4 != a2), 0)) {
        v6 = ((char *)((void *)v2)) + a2;
        v7 = v5 >> 4;
        v8 = ((uint32_t)(v5 >> 4) & 0xf) | (*(uint64_u *)v6 & 0xfffffffffffffff0);
        *(uint64_u *)v6 = v8;
        v9 = (v5 & 0xfffffffffffffff8) + (uint64_t)v6;
        *(uint64_u *)(v9 - 16) = v8;
        v10 = ((char *)(v6)) + 8;
        v11 = (v5 >> 8) | (*(uint64_u *)v10 & 0xfffffffffffffff0);
        *(uint64_u *)v10 = v11;
        *(uint64_u *)(v9 - 8) = v11;
        if (((uint8_t)(*(uint32_u *)v10 << 4) | (*(uint32_u *)v6 & 0xf)) >= 3) {
            *(ptr_u *)(((char *)(v6)) + 16) = v3;
        }
        sub_14515b1d0(a1, ((struct s_140704a70_34 *)(v6)));
        v12 = a3->f0x18_64;
        v13 = (void *)a3->f0x10_64;
        v14 = (int64_t)((uint64_t)v6 - v12) >> 4;
        v15 = v7 + v14 - 1;
        v16 = ((char *)(v13)) + (v14 >> 4 << 2);
        *(uint32_u *)v16 = *(uint32_u *)v16 & ~((uint32_t)3 << ((uint8_t)(v14 << 1) & 0x1f));
        v17 = ((char *)(v13)) + (v15 >> 4 << 2);
        *(uint32_u *)v17 = *(uint32_u *)v17 & ~((uint32_t)3 << ((uint8_t)(v15 << 1) & 0x1f));
    } else {
        v12 = a3->f0x18_64;
        v13 = (void *)a3->f0x10_64;
    }
    v18 = v1 - 3;
    v19 = (int64_t)((uint64_t)v2 - v12) >> 4;
    if (__builtin_expect(!!(v18 > 2), 0)) {
        v20 = v1 < 2;
        if (v1 == 2) {
            v21 = v19;
            v22 = 2;
        } else {
            if (v20) {
                v23 = (uint32_t)v19 << 1;
                v24 = ((char *)(v13)) + (v19 >> 4 << 2);
                *(uint32_u *)v24 = (~((uint32_t)3 << ((uint8_t)v23 & 0x1f)) & *(uint32_u *)v24) | ((uint32_t)1 << (v23 & 0x1f));
                return v2;
            }
            v25 = v1 - 6;
            v26 = ((char *)(v13)) + (v19 >> 4 << 2);
            *(uint32_u *)v26 = *(uint32_u *)v26 | ((uint32_t)3 << ((uint8_t)(v19 << 1) & 0x1f));
            v27 = v19 + 1;
            v28 = ((char *)(v13)) + (v27 >> 4 << 2);
            *(uint32_u *)v28 = *(uint32_u *)v28 | ((uint32_t)3 << ((uint8_t)((uint32_t)v27 << 1) & 0x1f));
            v29 = v19 + 2;
            v30 = (uint8_t)((uint32_t)v29 << 1) & 0x1f;
            v31 = v19 + 3;
            v32 = ((char *)(v13)) + (v29 >> 4 << 2);
            *(uint32_u *)v32 = shl32(v25 >> 4, v30) | (~shl32(3, v30) & *(uint32_u *)v32);
            v33 = (uint8_t)((uint32_t)v31 << 1) & 0x1f;
            v34 = ((char *)(v13)) + (v31 >> 4 << 2);
            *(uint32_u *)v34 = shl32((v25 >> 2) & 3, v33) | (~shl32(3, v33) & *(uint32_u *)v34);
            v21 = v19 + 4;
            v22 = v25 & 3;
        }
    } else {
        v35 = ((char *)(v13)) + (v19 >> 4 << 2);
        *(uint32_u *)v35 = *(uint32_u *)v35 | ((uint32_t)3 << ((uint8_t)(v19 << 1) & 0x1f));
        v21 = v19 + 1;
        v22 = v18;
    }
    v36 = (uint8_t)((uint32_t)v21 << 1) & 0x1f;
    v37 = ((char *)(v13)) + (v21 >> 4 << 2);
    *(uint32_u *)v37 = shl32(v22, v36) | (~shl32(3, v36) & *(uint32_u *)v37);
    v19 = v1 + v19 - 1;
    v23 = (uint32_t)v19 << 1;
    v24 = ((char *)(v13)) + (v19 >> 4 << 2);
    *(uint32_u *)v24 = (~((uint32_t)3 << ((uint8_t)v23 & 0x1f)) & *(uint32_u *)v24) | ((uint32_t)1 << (v23 & 0x1f));
    return v2;
}

struct s_14538d6c0_16 *sub_14538d6c0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v12, v13, v15;
    uint8_t v5;
    struct s_14538d6c0_16 *v11;
    void *v14;

    v1 = a2 - 1;
    v2 = v1 < 63 ? v1 : 63;
    v3 = *(uint64_u *)a1;
    v4 = v3 >> ((uint8_t)v2 & 0x3f);
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return NULL;
    }
    if (__builtin_expect(!!((uint32_t)v4 == 0), 0)) {
        if ((uint16_t)(v4 >> 32) != 0) {
            if ((uint8_t)(v4 >> 32) == 0) {
                v5 = *(uint8_t *)(g_146639290 + ((v4 >> 40) & 0xff)) + 40;
            } else {
                v5 = *(uint8_t *)(g_146639290 + ((v4 >> 32) & 0xff)) + 32;
            }
        } else if ((uint8_t)(v4 >> 48) != 0) {
            v5 = *(uint8_t *)(g_146639290 + ((v4 >> 48) & 0xff)) + 48;
        } else {
            v5 = *(uint8_t *)(g_146639290 + (v4 >> 56)) + 56;
        }
    } else if ((uint16_t)v4 == 0) {
        if (__builtin_expect(!!(((uint32_t)v4 & 0xff0000) == 0), 0)) {
            v6 = (uint32_t)v4 >> 24;
            v5 = *(uint8_t *)(g_146639290 + v6) + 24;
        } else {
            v7 = ((uint32_t)v4 >> 16) & 0xff;
            v5 = *(uint8_t *)(g_146639290 + v7) + 16;
        }
    } else {
        v8 = v4 & 0xff;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            v5 = *(uint8_t *)(g_146639290 + (uint8_t)(v4 >> 8)) + 8;
        } else {
            v5 = *(uint8_t *)(g_146639290 + v8);
        }
    }
    v9 = v2 + v5;
    v10 = (uint64_t)a1 + (v9 << 3) + 8;
    v11 = ((struct s_140007b80_0 *)(*(ptr_u *)v10));
    v12 = v11->f0x8_64 & 0xfffffffffffffff0;
    if ((uint64_t)v11 == v12) {
        *(uint64_u *)v10 = 0;
        *(uint64_u *)a1 = v3 & ~((uint64_t)1 << (v9 & 0x3f));
        return v11;
    }
    *(uint64_u *)v10 = v12;
    v13 = v11->f0x0_64 & 0xfffffffffffffff0;
    v14 = (void *)(v13 + 8);
    *(uint64_u *)v14 = ((uint32_t)*(uint64_u *)v14 & 0xf) | v12;
    v15 = v11->f0x8_64 & 0xfffffffffffffff0;
    *(uint64_u *)v15 = ((uint32_t)*(uint64_u *)v15 & 0xf) | v13;
    return v11;
}

void sub_14538d840(struct s_14538d840_0 *a1, struct class_146197d60 *a2, struct s_14538d840_2 *a3, struct class_146197d60 *a4)
{
    struct s_14538d840_32 *v1, *v9;
    uint16_t v2, v3;
    struct class_146197d60 *v4;
    struct class_146197d60 *v5;
    struct s_14538d840_2 *v6;
    struct class_14663bde0 *v7;
    uint64_t v8;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_14538d840_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (a2 != NULL) {
            v2 = atomic_add16((uint64_t)&a2->f0x10_16, 1);
        }
        if (a4 != NULL) {
            v3 = atomic_add16((uint64_t)&a4->f0x10_16, 1);
        }
        v4 = (struct class_146197d60 *)v1->f0x20_64;
        if (v4 != NULL) {
            sub_14529c130(v4);
        }
        v5 = (struct class_146197d60 *)v1->f0x28_64;
        if (v5 != NULL) {
            sub_14529c130(v5);
        }
        if (a3 != NULL) {
            VCALL(a3, 1)(a3);
        }
        v6 = (struct s_14538d840_2 *)v1->f0x8_64;
        if (v6 != NULL) {
            VCALL(v6, 2)(v6);
        }
        v1->f0x8_64 = (uint64_t)a3;
        v1->f0x28_64 = (uint64_t)a4;
        v1->f0x20_64 = (uint64_t)a2;
    } else {
        v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v8 = (uint64_t)v7->vt->vf10__purecall;
        if (__builtin_expect(!!(v8 != (uint64_t)class_14663bde0__vf10), 0)) {
            v9 = (struct s_14538d840_32 *)((fn_t)v8)(v7, 48, 0);
        } else {
            v9 = (struct s_14538d840_32 *)class_14663bde0__vf10(v7, 48);
        }
        if (v9 != NULL) {
            ((struct class_14656a440 *)((struct class_14656a440 *)v9))->ctor(a1, a2, a3, ((uint64_t)(a4)));
        }
        a1->f0x20_64 = (uint64_t)v9;
    }
    return;
}

void *class_14663bde0__vf10(struct class_14663bde0 *self, uint64_t a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_30[24];

    if (__builtin_expect(!!(self->f0xa0_8 != 1), 0)) {
        v1 = ((uint64_t)(sub_14538d220(((struct s_140001830_35 *)(self->f0xa8_64)), a2, ((struct s_140064f50_2 *)(local_30)), 0)));
    } else {
        v2 = ((char *)((void *)self)) + 128;
        sub_14515adb0(((struct s_140004b40_0 *)(v2)));
        v1 = ((uint64_t)(sub_14538d220(((struct s_140001830_35 *)(self->f0xa8_64)), a2, ((struct s_140064f50_2 *)(local_30)), 0)));
        sub_14515ada0(((struct s_140004b40_0 *)(v2)));
    }
    return (void *)v1;
}

struct class_14656a440 *class_14656a440::ctor(void *a2, struct class_146197d60 *a3, struct s_14047c690_36 *a4, uint64_t a5)
{
    struct s_14538d9a0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint16_t v4, v5;

    v1 = (struct s_14538d9a0_32 *)a5;
    this->vt = ((struct class_14656a440_vtbl *)((void *)&g_146590410));
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        v2 = *(uint64_u *)(a4->f0x0_64 + 8);
        if (v2 != (uint64_t)sub_14503e5b0) {
            ((fn_t)v2)(a4);
        } else {
            v3 = atomic_add32((uint64_t)&a4->f0x8_32, 1);
        }
    }
    this->f0x8_64 = (uint64_t)a4;
    this->f0x10_64 = 0;
    this->f0x18_64 = (uint64_t)a2;
    this->vt = ((struct class_14656a440_vtbl *)((void *)&g_14656a440));
    this->f0x20_64 = (uint64_t)a3;
    this->f0x28_64 = (uint64_t)v1;
    if (a3 != NULL) {
        v4 = atomic_add16((uint64_t)&a3->f0x10_16, 1);
        v1 = (struct s_14538d9a0_32 *)this->f0x28_64;
    }
    if (v1 != NULL) {
        v5 = atomic_add16((uint64_t)&v1->f0x10_16, 1);
    }
    return this;
}

struct s_14538da50_1 *class_146631d90__vf5(struct class_146631d90 *self, struct s_14538da50_1 *a2, struct s_14538da50_2 *a3)
{
    uint32_t v1, v2, v5, v7, v8;
    bool v3, v13;
    float v4, v6, v11, v12, v16, v17, v21, v22;
    void *v9;
    uint128_t v10, v15, v18, v19, v20;
    uint8_t v14;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint64_t local_60;

    self->f0x280_16 = 1;
    v1 = a3->f0x28_32;
    v2 = (v1 >> 4) & 3;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (v2 == 1 || v2 != 2) {
            self->f0x281_8 = 1;
            v3 = ((uint8_t)~v1 & 0x30) == 0;
            if (v3) {
                v4 = (float)(int32_t)a3->f0x4_32;
            } else {
                v4 = 0.0f;
            }
            v5 = *(uint32_u *)(g_14615eac0 + ((uint64_t)v3 << 2));
            if (v3) {
                v6 = 0.0f;
            } else {
                v6 = (float)(int32_t)a3->f0x0_32;
            }
            self->f0x160_32 = 0;
            v7 = v5 ^ 0x80000000;
            self->f0x164_32 = v7;
            self->f0x168_32 = 0;
            self->f0x16c_f32 = v6;
            self->f0x170_32 = v5;
            self->f0x174_64 = 0;
            self->f0x17c_f32 = v4;
            self->f0x180_32 = 0;
            self->f0x184_32 = v5;
            self->f0x194_32 = 0;
            self->f0x190_32 = v7;
            v8 = v1;
        } else {
            v8 = v1;
        }
    } else {
        sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)self)) + 352)));
        *(v256_u *)&self->f0x180_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)self)) + 416) = v256(0, 0, 0, 0);
        self->f0x180_32 = 0x3f800000;
        self->f0x194_32 = 0x3f800000;
        self->f0x1a8_32 = 0x3f800000;
        self->f0x1bc_32 = 0x3f800000;
        v8 = a3->f0x28_32;
    }
    *(v256_u *)local_88 = *(v256_u *)(((char *)((void *)self)) + 288);
    sub_14511e990(((struct s_140185980_3 *)(local_88)), ((struct s_14455fc50_35 *)(((char *)((void *)self)) + 352)));
    *(v256_u *)local_a8 = *(v256_u *)local_88;
    *(v256_u *)local_88 = *(v256_u *)(((char *)((void *)self)) + 16);
    sub_14511e990(((struct s_140185980_3 *)(local_88)), ((struct s_14455fc50_35 *)(local_a8)));
    *(v256_u *)(((char *)((void *)self)) + 480) = *(v256_u *)local_88;
    v9 = ((char *)((void *)a2)) + 24;
    *(uint128_u *)v9 = 0;
    v10 = a3->f0x8_64;
    *(uint64_u *)local_a8 = v_sitof32x4(v10);
    sub_14538ddc0(((struct s_140004b40_0 *)(((char *)((void *)self)) + 352)), ((struct s_140008a30_3 *)(local_88)), ((struct s_140089a50_32 *)(local_a8)));
    local_b0 = v_sitof32x4(v_add32x4((uint128_t)a3->f0x10_64, v10));
    sub_14538ddc0(((struct s_140004b40_0 *)(((char *)((void *)self)) + 352)), ((struct s_140008a30_3 *)(local_a8)), ((struct s_140089a50_32 *)(&local_b0)));
    v11 = *(float_u *)local_a8;
    a2->f0x28_32 = v8;
    v12 = *(float_u *)local_88;
    v13 = v11 > v12;
    v14 = (uint8_t)v8 & 4;
    if (__builtin_expect(!!(v14 != 0 || !(v11 > v12)), 0)) {
        if (v13) {
            v15 = (uint128_t)as_u32(v12);
        } else {
            v15 = (uint128_t)as_u32(v11);
        }
        v16 = *(float_u *)&local_a8[4];
        v17 = *(float_u *)&local_88[4];
        *(uint128_u *)(((char *)((void *)a2)) + 8) = v_ftosi_rtz32x4(v_fround_rup32x4(insert128(v_shuffle32x4(v15, (uint128_t)as_u32(f32_min_x86(v17, v16)), 0, 4, 2, 3), (uint64_t)v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v17), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v16), 0, 4, 2, 3)) & 0x7fffffff7fffffff, 64, 64)));
        if (v14 != 0) {
            v18 = a3->f0x18_64;
            local_b8 = v_sitof32x4(v18);
            sub_14538ddc0(((struct s_140004b40_0 *)(((char *)((void *)self)) + 352)), ((struct s_140008a30_3 *)(&local_b0)), ((struct s_140089a50_32 *)(&local_b8)));
            local_60 = v_sitof32x4(v_add32x4((uint128_t)a3->f0x20_64, v18));
            sub_14538ddc0(((struct s_140004b40_0 *)(((char *)((void *)self)) + 352)), ((struct s_140008a30_3 *)(&local_b8)), ((struct s_140089a50_32 *)(&local_60)));
            v19 = local_b8;
            v20 = local_b0;
            a2->f0x28_32 = v8;
            *(uint128_u *)v9 = v_ftosi_rtz32x4(v_fround_rup32x4(insert128(v_fmin_x86_32x4(v20, v19), (uint64_t)v_fsub32x4(v20, v19) & 0x7fffffff7fffffff, 64, 64)));
        }
    } else {
        v21 = *(float_u *)&local_a8[4];
        v22 = *(float_u *)&local_88[4];
        *(uint128_u *)(((char *)((void *)a2)) + 8) = v_ftosi_rtz32x4(v_fround_rup32x4(insert128(v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(f32_min_x86(v22, v21)), 0, 4, 2, 3), (uint64_t)v_fsub32x4(v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v22), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v21), 0, 4, 2, 3)) & 0x7fffffff7fffffff, 64, 64)));
    }
    a2->f0x0_64 = a3->f0x0_64;
    return a2;
}

void sub_14538ddc0(struct s_14538ddc0_0 *a1, struct s_14538ddc0_1 *a2, struct s_14538ddc0_2 *a3)
{
    float v1;

    v1 = a3->f0x4_f32;
    a2->f0x0_f32 = f32_fma(v1, a1->f0x4_f32, f32_fma(a1->f0x0_f32, a3->f0x0_f32, a1->f0xc_f32));
    a2->f0x4_f32 = f32_fma(v1, a1->f0x14_f32, f32_fma(a1->f0x10_f32, a3->f0x0_f32, a1->f0x1c_f32));
    return;
}

uint64_t sub_14538de00(struct s_14538de00_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_14538de00_33 *v1;
    uint64_t v2, v3, v4, v7, v9, v11, v12, v13, v16, v17;
    void *v5, *v8, *v10, *v14, *v15, *v18;
    struct s_14538de00_32 *v6;

    v1 = (struct s_14538de00_33 *)a5;
    v2 = (a2 + 7) & 0xfffffffffffffff8;
    v3 = a1->f0x240_64;
    v4 = ((uint64_t)(a3 > 16) << 3) + 32 + v2;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        if (a1->f0x230_64 + v4 > v3) {
            if (a1->f0x248_64 != 0) {
                v5 = (void *)(*(uint64_u *)&g_149e306e8 + 8);
                sub_14515ada0(((struct s_140004b40_0 *)(v5)));
                v6 = (struct s_14538de00_32 *)a1->f0x248_64;
                v6->f0x8_32 = v6->f0x8_32 + 1;
                *(uint8_t *)a4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6, a1->f0x8_64, a1->f0x230_64 + v4 - a1->f0x240_64);
                v7 = a1->f0x248_64 + 8;
                *(uint32_u *)v7 = *(uint32_u *)v7 - 1;
                sub_14515adb0(((struct s_140004b40_0 *)(v5)));
            }
        }
    }
    *(uint8_t *)a4 = 0;
    v8 = (void *)a1->f0x0_64;
    v9 = VCALL(v8, 3)(v8, v4);
    if (v9 == 0) {
        return v9;
    }
    v10 = *(ptr_u *)&g_149e306e8;
    v11 = a1->f0x8_64;
    v12 = v9 + v2;
    if (__builtin_expect(!!(a3 != 16), 0)) {
        if (a3 - 1 < 2) {
            a3 = v11;
            v13 = 24;
        } else if (a3 == 8) {
            a3 = v11 | 1;
            v13 = 24;
        } else if (a3 == 4) {
            a3 = v11;
            v13 = 24;
        } else {
            *(uint64_u *)(v12 + 24) = v11 | 3;
            v13 = 32;
        }
    } else {
        a3 = v11 | 2;
        v13 = 24;
    }
    *(uint64_u *)(v12 + v13) = a3;
    *(uint64_u *)(v12 + 16) = 0;
    *(uint128_u *)v12 = 0;
    v14 = *(ptr_u *)&g_149e30730;
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        v15 = ((char *)(v10)) + 64;
        v14 = v15;
    } else {
        v16 = v12;
        for (;;) {
            if ((uint64_t)v14 == v12) goto L_14538deea;
            v17 = v16 >> 63 << 3;
            v18 = *(ptr_u *)(((char *)(v14)) + v17 + 8);
            if (v18 == NULL) {
                v15 = ((char *)(v14)) + 8 + v17;
                break;
            }
            v14 = v18;
            v16 = v16 << 1;
        }
    }
    *(uint64_u *)v15 = v12;
    *(ptr_u *)v12 = v14;
L_14538deea:
    v1->f0x10_64 = v2;
    v1->f0x0_64 = 0;
    v1->f0x8_64 = v12;
    a1->f0x250_64 = a1->f0x250_64 + 1;
    *(uint128_u *)&a1->f0x230_64 = v_add64x2(v_shuffle64x2((uint128_t)v4, (uint128_t)v2, 0, 2), *(uint128_u *)&a1->f0x230_64);
    *(uint8_t *)a4 = 1;
    return v9;
}

struct s_14538dff0_16 *sub_14538dff0(struct s_14538dff0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v11, v13;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v9;
    void *v10;
    struct s_14538dff0_16 *v12, *v15;
    v256_t v14;
    uint32_t local_1c;

    v1 = a1->f0x1e0_64;
    v2 = a1->f0x1e8_64;
    v3 = v1 - 1;
    if (v1 != 0) {
        if (__builtin_expect(!!(((v2 >= v3) | (v2 >> 1 <= v3)) == 0), 0)) {
            v4 = a1->f0x1d8_64;
            v5 = (v1 + 6) & 0xfffffffffffffff8;
            v6 = (v5 << 4) + (v5 << 5);
            if (__builtin_expect(!!(v4 != 0), 1)) {
                v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v8 = v7->vt->vf11__purecall(v7, v4, v6);
            } else {
                v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_1c = 2;
                v8 = v9->vt->vf14__purecall(v9, ((char *)((void *)a1)) + 472, v6, &local_1c);
            }
            a1->f0x1d8_64 = v8;
            a1->f0x1e8_64 = v5;
        }
        a1->f0x1e0_64 = v3;
    } else {
        if (__builtin_expect(!!(v2 < v3), 0)) {
            sub_1456d2d50(((struct s_140014c50_0 *)(((char *)((void *)a1)) + 472)), ((char *)((void *)a1)) + 472, 0x3ffffffffffffffe);
        }
        a1->f0x1e0_64 = v3;
        v10 = (void *)a1->f0x1d8_64;
        v11 = 0xffffffffffffffff;
        do {
            if (v10 != NULL) {
                *(v256_u *)v10 = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v10)) + 16) = v256(0, 0, 0, 0);
                *(uint32_u *)v10 = 0x3f800000;
                *(uint32_u *)(((char *)(v10)) + 20) = 0x3f800000;
                *(uint32_u *)(((char *)(v10)) + 40) = 0x3f800000;
            }
            v10 = ((char *)(v10)) + 48;
            v11 = v11 - 1;
        } while (v11 != 0);
        v3 = a1->f0x1e0_64;
    }
    v12 = (struct s_14538dff0_16 *)a1->f0x258_64;
    v13 = v3 != 0 ? a1->f0x1d8_64 + v3 * 48 - 48 : (uint64_t)&g_149e30590;
    v14 = *(v256_u *)v13;
    *(v256_u *)(((char *)((void *)v12)) + 64) = *(v256_u *)(v13 + 16);
    *(v256_u *)(((char *)((void *)v12)) + 48) = v14;
    v15 = (struct s_14538dff0_16 *)a1->f0x258_64;
    v15->f0x280_8 = 1;
    return v15;
}

struct s_14538e160_16 *sub_14538e160(struct s_14538e160_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v11, v13;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v9;
    void *v10;
    struct s_14538e160_16 *v12, *v15;
    v256_t v14;
    uint32_t local_1c;

    v1 = a1->f0x198_64;
    v2 = a1->f0x1a0_64;
    v3 = v1 - 1;
    if (v1 != 0) {
        if (__builtin_expect(!!(((v2 >= v3) | (v2 >> 1 <= v3)) == 0), 0)) {
            v4 = a1->f0x190_64;
            v5 = (v1 + 6) & 0xfffffffffffffff8;
            v6 = v5 << 6;
            if (__builtin_expect(!!(v4 != 0), 1)) {
                v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v8 = v7->vt->vf11__purecall(v7, v4, v6);
            } else {
                v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_1c = 2;
                v8 = v9->vt->vf14__purecall(v9, ((char *)((void *)a1)) + 400, v6, &local_1c);
            }
            a1->f0x190_64 = v8;
            a1->f0x1a0_64 = v5;
        }
        a1->f0x198_64 = v3;
    } else {
        if (__builtin_expect(!!(v2 < v3), 0)) {
            sub_1456d2c70(((struct s_140014c50_0 *)(((char *)((void *)a1)) + 400)), ((char *)((void *)a1)) + 400, 0x3ffffffffffffffe);
        }
        a1->f0x198_64 = v3;
        v10 = (void *)a1->f0x190_64;
        v11 = 0xffffffffffffffff;
        do {
            if (v10 != NULL) {
                *(v256_u *)v10 = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v10)) + 32) = v256(0, 0, 0, 0);
                *(uint32_u *)v10 = 0x3f800000;
                *(uint32_u *)(((char *)(v10)) + 20) = 0x3f800000;
                *(uint32_u *)(((char *)(v10)) + 40) = 0x3f800000;
                *(uint32_u *)(((char *)(v10)) + 60) = 0x3f800000;
            }
            v10 = ((char *)(v10)) + 64;
            v11 = v11 - 1;
        } while (v11 != 0);
        v3 = a1->f0x198_64;
    }
    v12 = (struct s_14538e160_16 *)a1->f0x258_64;
    v13 = v3 != 0 ? a1->f0x190_64 + (v3 << 6) - 64 : (uint64_t)&g_149e2ffb0;
    v14 = *(v256_u *)v13;
    *(v256_u *)(((char *)((void *)v12)) + 128) = *(v256_u *)(v13 + 32);
    *(v256_u *)(((char *)((void *)v12)) + 96) = v14;
    v15 = (struct s_14538e160_16 *)a1->f0x258_64;
    v15->f0x280_8 = 1;
    return v15;
}

int32_t class_1466315c0__vf5(struct class_1466315c0 *self, uint32_t a2)
{
    uint64_t v1, v2, v7, v9, v11, v12, v13, v19, v21, v22, v23, v25, v26, v34, v36, v40, v41, v42, v43,
        v45, v48, v49, v51, v52;
    struct s_14538e2d0_33 *v3;
    struct s_14538e2d0_34 *v4, *v16;
    uint8_t v5, v10;
    void *v6, *v8, *v18, *v24, *v27, *v30, *v33, *v38, *v53, *v55;
    struct s_145391fd0_0 *v14;
    bool v15;
    struct class_146631d90 *v17;
    v256_t v20;
    struct s_14503e5c0_0 *v28;
    struct class_14663bde0 *v29;
    struct s_14503e5c0_0 *v31;
    struct s_14538e2d0_35 *v32;
    uint32_t v35, v50, v54;
    struct s_14503e5c0_0 *v37;
    struct class_14663bde0 *v39;
    struct class_14663bde0 *v44;
    struct class_14663bde0 *v46;
    struct s_14538e2d0_32 *v47;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;

    if (__builtin_expect(!!((uint8_t)sub_14538a1f0(self, 1) == 0), 1)) {
        return 0;
    }
    v1 = self->f0x1b0_64;
    local_68 = a2;
    if (v1 == 0) {
        return 0;
    }
    v2 = self->f0x1a8_64 + v1 * 832;
    v3 = ((struct s_14538e2d0_33 *)(*(ptr_u *)(v2 - 832)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14538e2d0_34 *)v3->f0x20_64;
    v5 = 1;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v6 = (void *)v4->f0x8_64;
        if (v6 != NULL) {
            VCALL(v6, 1)(v6, 1);
            v7 = v4->f0x8_64;
            local_78 = v7;
            if (v7 != 0) {
                v8 = (void *)local_78;
                v9 = VCALL(v8, 3)(v8);
                local_80 = v9;
                if (__builtin_expect(!!(v9 != 0), 0)) {
                    sub_14503e5b0(((struct class_146568df0 *)(local_80)));
                    v5 = 0;
                } else {
                    local_80 = 0;
                }
                v10 = 0;
                goto L_b6;
            }
        }
    }
    local_80 = 0;
    local_78 = 0;
    v10 = 1;
L_b6:
    v11 = (uint64_t)self->vt->vf26;
    if (__builtin_expect(!!(v11 != (uint64_t)class_146568df0__vf26), 0)) {
        if (((fn_t)v11)(self)   == 0) goto L_b12;
    }
    if (((uint8_t)self->f0x5c_32 & 2) != 0) {
        v12 = *(uint64_u *)(v3->f0x0_64 + 24);
        if (v12 != (uint64_t)sub_140559040) {
            v13 = ((fn_t)v12)(v3);
        } else {
            v13 = v3->f0x40_64;
        }
        if (v13 != 0) {
            sub_145391fa0(((struct class_146568df0 *)(self->vt->vf26(self))), ((void *)(v13 + 32)));
        }
        if (v5 == 0) {
            v14 = (struct s_145391fd0_0 *)self->vt->vf26(self);
            sub_145391fa0(v14, ((void *)(local_80 + 32)));
        }
    }
L_b12:
    v15 = v10 == 0;
    if (v15 && *(uint32_u *)(local_78 + 20) == 5) {
        v16 = (struct s_14538e2d0_34 *)v3->f0x20_64;
        VCALL(v16, 1)(v16);
        local_60 = 0;
        self->vt->vf82__purecall(self, v16, 1, &local_60);
    }
    v17 = (struct class_146631d90 *)self->f0x258_64;
    v18 = (void *)(v2 - 816);
    v19 = (uint64_t)v17->vt->vf6;
    if (v19 != (uint64_t)class_146631d90__vf6) {
        ((fn_t)v19)(v17, v18, class_146631d90__vf6);
    } else {
        ((uint64_t (*)(FD_ANYARGS))class_146631d90__vf6)(v17, v18, 112);
    }
    *(uint128_t *)(((char *)((void *)self)) + 4496) = *(uint128_t *)(v2 - 112);
    v20 = *(v256_u *)(v2 - 84);
    *(v256_u *)(((char *)((void *)self)) + 4452) = *(v256_u *)(v2 - 96);
    *(v256_u *)(((char *)((void *)self)) + 4464) = v20;
    v21 = self->f0x1b0_64;
    v22 = v21 - 1;
    if (v21 != 0) {
        v23 = self->f0x1a8_64 + v21 * 832;
        v24 = (void *)(v23 - 40);
        v25 = *(uint64_u *)v24;
        v26 = *(uint64_u *)(v23 - 32);
        if (__builtin_expect(!!(v26 != 0), 0)) {
            local_70 = v25 + v26 * 40 - 32;
            do {
                v27 = *(ptr_u *)local_70;
                if (__builtin_expect(!!(v27 != NULL), 1)) {
                    VCALL(v27, 2)(v27);
                }
                v28 = ((struct class_146568df0 *)(*(ptr_u *)(local_70 - 8)));
                if (__builtin_expect(!!(v28 != NULL), 1)) {
                    sub_14503e5c0(v28);
                }
                local_70 = local_70 - 40;
                v26 = v26 - 1;
            } while (v26 != 0);
            v25 = *(uint64_u *)v24;
        }
        v29 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v29->vt->vf12__purecall(v29, v25);
        v30 = (void *)(v23 - 816);
        *(ptr_u *)v30 = (void *)&g_146631d90;
        v31 = ((struct class_146568df0 *)(*(ptr_u *)(v23 - 168)));
        if (__builtin_expect(!!(v31 != NULL), 0)) {
            sub_14503e5c0(v31);
        }
        ((struct class_146639ac0 *)((struct class_146639ac0 *)v30))->dtor();
        v32 = ((struct s_14538e2d0_35 *)(*(ptr_u *)(v23 - 832)));
        if (v32 != NULL) {
            v33 = (void *)v32->f0x0_64;
            v34 = *(uint64_u *)(((char *)(v33)) + 16);
            if (__builtin_expect(!!(v34 != (uint64_t)sub_14529bf60), 0)) {
                ((fn_t)v34)(v32);
            } else {
                v35 = atomic_add32((uint64_t)&v32->f0x8_32, 0xffffffff);
                if (v35 == 1) {
                    v36 = *(uint64_u *)v33;
                    if (v36 != (uint64_t)class_146632ec0__deleting_dtor) {
                        ((fn_t)v36)(v32, 1);
                    } else {
                        v32->f0x0_64 = (uint64_t)&g_146632ec0;
                        v37 = (struct s_14503e5c0_0 *)v32->f0x30_64;
                        if (__builtin_expect(!!(v37 != NULL), 0)) {
                            sub_14503e5c0(v37);
                        }
                        v32->f0x0_64 = (uint64_t)&g_146632e80;
                        v38 = (void *)v32->f0x20_64;
                        if (__builtin_expect(!!(v38 != NULL), 0)) {
                            VCALL(v38, 0)(v38, 1);
                            v32->f0x20_64 = 0;
                        }
                        ((struct class_146639ac0 *)((struct class_146639ac0 *)v32))->dtor();
                        v39 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v39->vt->vf12__purecall(v39, v32);
                    }
                }
            }
        }
        v40 = self->f0x1b8_64;
        if (__builtin_expect(!!(((v40 >= v22) | (v40 >> 1 <= v22)) == 0), 0)) {
            v41 = self->f0x1a8_64;
            v42 = (v21 + 6) & 0xfffffffffffffff8;
            v43 = v42 * 832;
            if (__builtin_expect(!!(v41 != 0), 0)) {
                v44 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v45 = v44->vt->vf11__purecall(v44, v41, v43);
            } else {
                v46 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_5c = 2;
                v45 = v46->vt->vf14__purecall(v46, ((char *)((void *)self)) + 424, v43, &local_5c);
            }
            self->f0x1a8_64 = v45;
            self->f0x1b8_64 = v42;
        }
        self->f0x1b0_64 = v22;
    } else {
        if (self->f0x1b8_64 < v22) {
            sub_1456d2ce0(((struct s_140014c50_0 *)(((char *)((void *)self)) + 424)), ((char *)((void *)self)) + 424, 0x3ffffffffffffffe);
        }
        self->f0x1b0_64 = v22;
        v47 = (struct s_14538e2d0_32 *)self->f0x1a8_64;
        v48 = 0xffffffffffffffff;
        do {
            if (__builtin_expect(!!(v47 != NULL), 0)) {
                v47->f0x0_64 = 0;
                ((struct class_146631d90 *)((struct class_146631d90 *)((uint64_t)v47 + 16)))->ctor();
                *(v256_u *)(((char *)((void *)v47)) + 720) = v256(0, 0, 0, 0);
                v47->f0x2f0_64 = 0x100000001;
                *(uint128_u *)(((char *)((void *)v47)) + 760) = 0;
                v47->f0x308_32 = 0;
                *(uint128_u *)(((char *)((void *)v47)) + 792) = 0;
                v47->f0x328_64 = 0;
            }
            v47 = ((struct s_14538e2d0_32 *)(((char *)((void *)v47)) + 832));
            v48 = v48 - 1;
        } while (v48 != 0);
    }
    self->f0x5c_32 = self->f0x5c_32 & 0xffffffcf;
    v49 = self->f0x1b0_64;
    v50 = local_68;
    if (v49 != 0) {
        v51 = self->f0x1a8_64 + v49 * 832;
        v52 = *(uint64_u *)(*(uint64_u *)(v51 - 832) + 32);
        if ((*(uint8_t *)(v51 - 52) & 8) != 0) {
            self->f0x5c_32 = self->f0x5c_32 | 0x10;
        }
        local_64 = 0;
        self->vt->vf82__purecall(self, v52, v50 | 1, &local_64);
        if (((uint8_t)v50 & 4) == 0) {
            self->f0x5c_32 = self->f0x5c_32 | 0x20;
            self->vt->vf76__purecall(self);
        }
    }
    if (((uint8_t)v50 & 0x10) == 0) {
        v53 = (void *)self->vt->vf35(self);
        VCALL(v53, 2)(v53, 11);
    }
    if (v5 == 0) {
        sub_14503e5c0(((struct class_146568df0 *)(local_80)));
    }
    v54 = ((uint64_t)self & 0xffffffffffffff00) | 1;
    if (v15) {
        v55 = (void *)local_78;
        VCALL(v55, 2)(v55);
    }
    return v54;
}

struct class_146631d90 *class_146631d90::ctor()
{
    struct class_146631d90 *self = this;
    void *v1;
    v256_t v2;
    uint8_t local_68[32];
    uint8_t local_48[32];

    self->f0x8_32 = 1;
    self->vt = ((struct class_146631d90_vtbl *)((void *)&g_146631d90));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)self)) + 16)));
    *(v256_u *)&self->f0x30_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 64) = v256(0, 0, 0, 0);
    self->f0x30_32 = 0x3f800000;
    self->f0x44_32 = 0x3f800000;
    self->f0x58_32 = 0x3f800000;
    *(v256_u *)&self->f0x60_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 128) = v256(0, 0, 0, 0);
    self->f0x60_32 = 0x3f800000;
    self->f0x74_32 = 0x3f800000;
    self->f0x88_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)self)) + 160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 192) = v256(0, 0, 0, 0);
    self->f0x9c_64 = 0x3f8000003f800000;
    self->f0xb4_32 = 0x3f800000;
    self->f0xc8_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)self)) + 224) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 256) = v256(0, 0, 0, 0);
    self->f0xdc_64 = 0x3f8000003f800000;
    self->f0xf4_32 = 0x3f800000;
    self->f0x108_32 = 0x3f800000;
    self->f0x11c_32 = 0x3f800000;
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)self)) + 288)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)self)) + 320)));
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)self)) + 352)));
    *(v256_u *)&self->f0x180_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 416) = v256(0, 0, 0, 0);
    self->f0x180_32 = 0x3f800000;
    self->f0x194_32 = 0x3f800000;
    self->f0x1a8_32 = 0x3f800000;
    self->f0x1bc_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)self)) + 448) = v256(0, 0, 0, 0);
    sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)self)) + 480)));
    v1 = ((char *)((void *)self)) + 672;
    *(v256_u *)&self->f0x200_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 544) = v256(0, 0, 0, 0);
    self->f0x200_32 = 0x3f800000;
    self->f0x214_32 = 0x3f800000;
    self->f0x228_32 = 0x3f800000;
    *(v256_u *)(((char *)((void *)self)) + 576) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 608) = v256(0, 0, 0, 0);
    self->f0x23c_64 = 0x3f8000003f800000;
    self->f0x254_32 = 0x3f800000;
    self->f0x268_32 = 0x3f800000;
    self->f0x27c_32 = 0x3f800000;
    self->f0x280_16 = 0;
    self->f0x294_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 644) = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(v1)));
    v2 = *(v256_t *)&g_14617a100;
    *(uint32_u *)local_48 = 0x40000000;
    *(uint128_u *)&local_48[4] = 0;
    *(uint64_u *)&local_48[20] = 0xc0000000;
    *(v256_u *)local_68 = v2;
    *(uint32_u *)&local_48[28] = 0;
    sub_14511e990(((struct s_140185980_3 *)(local_48)), ((struct s_14455fc50_35 *)(local_68)));
    *(v256_u *)v1 = *(v256_u *)local_48;
    return self;
}

uint128_t sub_14538eaf0(struct s_14538eaf0_0 *a1)
{
    a1->f0x0_32 = 0x3f800000;
    *(uint128_u *)(((char *)((void *)a1)) + 4) = 0;
    a1->f0x14_64 = 0x3f800000;
    a1->f0x1c_32 = 0;
    return 0;
}

void sub_14538eb20(struct s_14538eb20_0 *a1, uint64_t a2, struct s_14538eb20_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint32_t v1, v4, v5, v8, v11, v13, v14, v16, v29, v35, v44, v48, v50, v51, v53, v57, v58, v59, v60,
        v61, v62, v65, v66, v70, v87, v89, v91, v94;
    uint64_t v2, v3, v6, v7, v15, v17, v18, v26, v27, v30, v31, v34, v43, v45, v47, v54, v55, v56, v63,
        v64, v67, v71, v73, v75, v76, v79, v80, v81, v88, v90, v92, v93, v95, v96, v98, v99, v100, v101,
        v103, v104, v110, v112, v115, v119, v120, v122;
    void *v9, *v10, *v20, *v22, *v25, *v28, *v33, *v39, *v46, *v69, *v105, *v107, *v111, *v113, *v114,
        *v116, *v118, *v121;
    struct s_14538eb20_32 *v12, *v97;
    int64_t v19, v23, v24, v102, v108, v109, v117;
    struct s_14538eb20_33 *v21;
    int32_t v32, v42, v68, v72;
    uint128_t v36, v37, v38, v83, v85, v86;
    struct s_14538eb20_34 *v40;
    int8_t v41;
    struct s_14538eb20_35 *v49;
    struct s_14538eb20_36 *v52;
    v256_t v74, v77, v78, v82, v84;
    struct s_14538eb20_37 *v106;
    struct s_14503e5c0_0 *v123;
    uint8_t local_138[80];
    uint32_t local_e8;
    uint8_t local_a8[32];
    uint8_t local_88[72];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    *(ptr_u *)&local_a8[8] = local_88;
    *(uint64_u *)&local_a8[16] = 0;
    v1 = a3->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
        v3 = v1;
    } else {
        v4 = v1;
        v2 = 0;
        v5 = 1;
        do {
            v6 = v2 << 3;
            v7 = (uint64_t)local_138 + v6;
            *(uint32_u *)(v7 + 180) = (v4 & 0xf00) != 256 ? v4 : (v4 & 0xfffff10f) | 0x60;
            *(uint32_u *)(v7 + 176) = *(uint32_u *)(((char *)((void *)a3)) + v6);
            v2 = v5;
            v8 = *(uint32_u *)(((char *)((void *)a3)) + (v2 << 3) + 4);
            v4 = v8;
            v5 = v5 + 1;
        } while (v4 != 0);
        v3 = v8;
    }
    *(uint64_u *)(local_138 + (v2 << 3) + 176) = 0;
    v9 = (void *)a5;
    v10 = (void *)a1->f0x38_64;
    v11 = ((uint32_t (*)(FD_ANYARGS))VCALL(v10, 9))(v10, a2, a3, v3);
    v12 = (struct s_14538eb20_32 *)a1->f0x60_64;
    v13 = v11 >> 8;
    v14 = v11 >> 16;
    v15 = v11 >> 24;
    if (v12 != NULL) {
        v16 = (uint32_t)(uint64_t)local_a8;
        v17 = (((v16 >> 16) & 0xff) + (((((uint64_t)local_a8 >> 32) & 0xff) + ((((uint64_t)local_a8 >> 40) & 0xff) + ((((uint64_t)local_a8 >> 48) & 0xff) + 0x150f59bbe285 + ((uint64_t)local_a8 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f + (v16 >> 24)) * 0x1003f) * 0x1003f;
        v18 = ((v13 & 0xff) + ((v14 & 0xff) + (((uint8_t)(uint64_t)local_a8 + (((v16 >> 8) & 0xff) + v17) * 0x1003f) * 0x9b302c28162c613f + v15) * 0x1003f) * 0x1003f) * 0x1003f;
        v19 = ((uint64_t)(v11 & 0xff) + 0x2f5173fcbc51d03 + v18) & v12->f0x8_64;
        v20 = ((char *)((void *)v12)) + v19 * 56;
        v21 = ((struct s_14538eb20_33 *)(((char *)(v20)) + 16));
        if (v21->f0x0_64 != -2) {
            if (*(uint64_u *)(((char *)(v20)) + 24) == (uint64_t)v19) {
                v22 = ((char *)((void *)v12)) + 16;
                v23 = v19;
                v24 = v19;
                for (;;) {
                    if (v23 == v19 && v11 == v21->f0x10_32 && v21->f0x18_64 == (uint64_t)local_a8 && v21->f0x14_32 == 3) {
                        if (v24 < 0) break;
                        v25 = ((char *)(v22)) + v24 * 56;
                        v26 = *(uint64_u *)(((char *)(v25)) + 40);
                        v27 = *(uint64_u *)(((char *)(v25)) + 48);
                        v28 = (void *)a6;
                        *(uint64_u *)a4 = *(uint64_u *)(((char *)(v25)) + 32);
                        *(uint64_u *)v28 = v27;
                        *(uint64_u *)v9 = v26;
                        goto L_b15;
                    }
                    v24 = v21->f0x0_64;
                    if (v24 == -1) break;
                    v21 = ((struct s_14538eb20_33 *)(((char *)(v22)) + v24 * 56));
                    v23 = *(uint64_u *)(((char *)((void *)v21)) + 8);
                }
            }
        }
    }
    v29 = v11 - 3;
    if (__builtin_expect(!!(v29 > 9), 0)) {
        local_e8 = 0x800000;
        v30 = 0x800000;
    } else {
        switch ((uint64_t)v29) {
        case 0:
            local_e8 = 4097;
            v30 = 4097;
            break;
        case 1:
            local_e8 = 4101;
            v30 = 4101;
            break;
        case 2:
            local_e8 = 1;
            v30 = 1;
            break;
        case 3:
            local_e8 = 5;
            v30 = 5;
            break;
        case 4:
            local_e8 = 8193;
            v30 = 8193;
            break;
        case 5:
            local_e8 = 8197;
            v30 = 8197;
            break;
        case 6:
            local_e8 = 257;
            v30 = 257;
            break;
        case 7:
            local_e8 = 261;
            v30 = 261;
            break;
        case 8:
            local_e8 = 0x900000;
            v30 = 0x900000;
            break;
        case 9:
            local_e8 = 0x880000;
            v31 = 8;
            v30 = 0x880000;
            goto L_b31;
        default:
            __unreachable();
        }
    }
    v31 = 0;
L_b31:
    v32 = a1->f0x58_32;
    if (v32 >= 0) {
        v33 = *(ptr_u *)(a1->f0x40_64 + ((int64_t)v32 << 3));
        if (v33 != NULL) {
            *(uint32_u *)&local_138[40] = v31;
            v34 = VCALL(v33, 1)(v33, v11, *(uint32_u *)&local_138[40], 0, &local_e8);
            v31 = *(uint32_u *)&local_138[40];
            v30 = local_e8;
            if ((uint8_t)v34 != 0) goto L_b35;
        }
    }
    v35 = (uint32_t)v30 == 0x880000 ? (uint32_t)v30 : ((uint32_t)v31 >> 3) + (uint32_t)v30;
    v36 = (uint32_t)v31;
    v37 = v_shuffle32x4(v_shlv32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), u128(0x3, 0x900000001)), 0, 0, 1, 2, 7) & u128(0x1000000080, 0x40000000002);
    v38 = v_add32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v30 = (uint32_t)v_add32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)) + v35;
    v31 = v35;
L_b35:
    v39 = (void *)a1->f0x0_64;
    *(uint32_u *)&local_138[40] = v30;
    VTCALL(v39, 2)(a1, v30, v31);
    v40 = (struct s_14538eb20_34 *)sub_140707a20(*(uint32_u *)&local_138[40]);
    if (v40 != NULL) {
        v41 = v40->f0x20_8;
        *(uint64_u *)&local_138[72] = v41;
        if (v41 < 1) {
            *(uint32_u *)&local_138[48] = 0xffffffff;
            *(uint32_u *)&local_138[40] = 4;
            v42 = 0;
            v43 = 0;
            v44 = 0xffffffff;
        } else {
            v45 = *(uint64_u *)&local_a8[8];
            v46 = ((char *)((void *)v40)) + 40;
            *(uint32_u *)&local_138[40] = 4;
            *(uint32_u *)&local_138[48] = 0xffffffff;
            *(uint64_u *)&local_138[64] = v45;
            v47 = 0;
            v42 = 0;
            v43 = 0;
            v44 = 0xffffffff;
            for (;;) {
                v48 = *(uint32_u *)(((char *)(v46)) + (v47 << 5) + 8);
                if (__builtin_expect(!!((v48 & 0xff0f) != 4612), 0)) {
                    v49 = ((struct s_140001550_33 *)(*(ptr_u *)&local_138[64]));
                    v50 = v49->f0x4_32;
                    *(uint32_u *)&local_138[52] = v44;
                    if (v50 == 0) goto L_b50;
                    v51 = v50;
                    v52 = ((struct s_1402452f0_33 *)(*(ptr_u *)&local_138[64]));
                    while (((v51 ^ v48) & 0xff00) != 0) {
                        v53 = v52->f0xc_32;
                        if (v53 == 0) goto L_b50;
                        v51 = v53;
                        v52 = ((struct s_1402452f0_33 *)(((char *)((void *)v52)) + 8));
                    }
                    v54 = v52->f0x0_64;
                    *(uint64_u *)&local_138[56] = v43;
                    v55 = (uint64_t)local_138 + ((int64_t)v42 << 3);
                    v56 = v55 + 80;
                    *(uint32_u *)v56 = v43;
                    *(uint64_u *)v56 = v54;
                    if (((uint32_t)(v54 >> 32) & 0xfff) != 593) {
                        v57 = v54 >> 32;
                    } else {
                        v58 = ((uint32_t)(v54 >> 32) & 0xfffff000) | 0x214;
                        *(uint32_u *)(v55 + 84) = v58;
                        v57 = v58;
                    }
                    v59 = *(uint32_u *)(g_146634420 + ((uint64_t)(((uint32_t)(v54 >> 36) & 0xf) - 1) << 2));
                    v60 = *(uint32_u *)&local_138[40];
                    *(uint32_u *)&local_138[40] = v59 > v60 ? v59 : v60;
                    v61 = (uint32_t)(*(uint64_u *)&local_138[56] + (v57 & 0xf) * *(uint32_u *)(g_146634420 + ((uint64_t)(((v57 >> 4) & 0xf) - 1) << 2)) + 3) & 0xfffffffc;
                    v62 = v42;
                    v43 = v61;
                    v44 = *(uint32_u *)&local_138[52];
                } else {
                    v62 = v42 + 1;
                    v63 = (uint64_t)local_138 + ((int64_t)v42 << 3);
                    *(uint32_u *)(v63 + 80) = v43;
                    *(uint32_u *)(v63 + 84) = 8721;
                    *(uint32_u *)(v63 + 88) = v43 + 3;
                    *(uint32_u *)(v63 + 92) = 4625;
                    *(uint32_u *)&local_138[48] = v43 + 2;
                    v43 = (uint32_t)v43 + 4;
                    v44 = v62;
                }
                v42 = v62 + 1;
                v47 = v47 + 1;
                if (v47 == *(uint64_u *)&local_138[72]) break;
            }
        }
        v64 = v42;
        *(uint32_u *)&local_138[64] = v42;
        *(uint32_u *)&local_138[52] = v44;
        *(uint64_u *)(local_138 + (v64 << 3) + 80) = 0;
        v65 = *(uint32_u *)&local_138[40];
        v66 = v42 + 1;
        *(uint64_u *)&local_138[56] = v43;
        *(uint64_u *)&local_a8[24] = v64;
        *(uint32_u *)&local_138[72] = v66;
        v67 = sub_14071f450(((struct s_14071f450_0 *)(a1)), &local_e8, v66, v43, v65);
        v68 = *(uint32_u *)&local_138[48];
        v69 = (void *)a6;
        *(uint64_u *)a4 = v67;
        *(uint64_u *)v69 = 0;
        if (__builtin_expect(!!(v68 < 0), 1)) {
            v70 = *(uint64_u *)&local_138[56];
            v71 = (uint64_t)local_138 + (*(uint64_u *)&local_a8[24] << 3);
            *(uint32_u *)(v71 + 84) = 0x10421;
            *(uint32_u *)(v71 + 80) = v70;
            *(uint64_u *)&local_138[56] = (v70 & 0xfffffffc) + 4;
        } else {
            v72 = *(uint32_u *)&local_138[52];
            if (*(int32_u *)&local_138[64] > v72) {
                v73 = *(uint64_u *)&local_a8[24];
                v74 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
                v75 = v73 - v72;
                v76 = (v75 + 3) & 0xfffffffffffffffc;
                v77 = zext256_64(v75 - 1);
                v78 = xor256(v_shuffle64x4(v77, v77, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v79 = 0;
                v80 = (uint64_t)local_138 + (v73 << 3) + 56;
                do {
                    v81 = v79 + 4;
                    v82 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v79), zext256_64(v79), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v78), v_eq32x8(v74, v74));
                    v83 = ((uint128_t)v_truncsats32to16x4(extract128_256(v82, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v82));
                    v84 = v_sext32to64x4(v_shuffle32x4(v83, v83, 3, 2, 1, 0));
                    __unknown("unlifted vpmaskmovq mem=read",   v80,   trunc128_256(v84),   extract128_256(v84, 128),   &v85,   &v86);
                    __unknown("unlifted vpmaskmovq mem=rw",   v80,   trunc128_256(v84),   v86,   extract128_256(v84, 128),   v85);
                    v79 = v81;
                    v80 = v80 - 32;
                } while (v76 != v79);
            }
            v87 = *(uint32_u *)&local_138[48];
            v88 = (uint64_t)local_138 + ((int64_t)v72 << 3);
            *(uint32_u *)(v88 + 84) = 0x10421;
            *(uint32_u *)(v88 + 80) = v87;
        }
        v89 = *(uint32_u *)&local_138[40];
        v90 = *(uint64_u *)&local_138[56];
        v91 = *(uint32_u *)&local_138[64] + 2;
        *(uint64_u *)(local_138 + ((int64_t)*(int32_u *)&local_138[72] << 3) + 80) = 0;
        v92 = sub_14071f450(((struct s_14071f450_0 *)(a1)), &local_e8, v91, v90, v89);
        *(uint64_u *)v9 = v92;
        *(uint64_u *)&local_138[40] = v92;
        v93 = *(uint64_u *)a4;
        v94 = (uint32_t)(uint64_t)local_a8;
        v95 = (((v94 >> 16) & 0xff) + ((v94 >> 24) + ((((uint64_t)local_a8 >> 32) & 0xff) + ((((uint64_t)local_a8 >> 40) & 0xff) + ((((uint64_t)local_a8 >> 48) & 0xff) + 0x150f59bbe285 + ((uint64_t)local_a8 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
        v96 = *(uint64_u *)a6;
        v97 = (struct s_14538eb20_32 *)a1->f0x60_64;
        v98 = ((v13 & 0xff) + ((v14 & 0xff) + (v15 + ((uint8_t)(uint64_t)local_a8 + (((v94 >> 8) & 0xff) + v95) * 0x1003f) * 0x9b302c28162c613f) * 0x1003f) * 0x1003f) * 0x1003f;
        v99 = (uint64_t)(v11 & 0xff) + 0x2f5173fcbc51d03 + v98;
        if (v97 == NULL) {
            v100 = 8;
            sub_14072c7b0(((char *)((void *)a1)) + 96, ((char *)((void *)a1)) + 96, ((void *)(v100)));
            v97 = (struct s_14538eb20_32 *)a1->f0x60_64;
            v101 = v97->f0x8_64;
            v102 = v99 & v101;
            v103 = v97->f0x0_64;
            v104 = *(uint64_u *)(((char *)((void *)v97)) + v102 * 56 + 16);
        } else {
            v101 = v97->f0x8_64;
            v102 = v101 & v99;
            v105 = ((char *)((void *)v97)) + v102 * 56;
            v106 = ((struct s_14538eb20_33 *)(((char *)(v105)) + 16));
            v104 = v106->f0x0_64;
            if (v104 != -2) {
                if (*(uint64_u *)(((char *)(v105)) + 24) == (uint64_t)v102) {
                    v107 = ((char *)((void *)v97)) + 16;
                    v108 = v102;
                    v109 = v102;
                    for (;;) {
                        if (v108 == v102 && v11 == v106->f0x10_32 && (uint64_t)local_a8 == v106->f0x18_64) {
                            if (__builtin_expect(!!(v106->f0x14_32 == 3), 1)) {
                                if (v109 <= -1) break;
                                v110 = *(uint64_u *)&local_138[40];
                                v111 = ((char *)(v107)) + v109 * 56;
                                *(uint32_u *)(((char *)(v111)) + 16) = v11;
                                *(uint32_u *)(((char *)(v111)) + 20) = 3;
                                *(ptr_u *)(((char *)(v111)) + 24) = local_a8;
                                *(uint64_u *)(((char *)(v111)) + 32) = v93;
                                *(uint64_u *)(((char *)(v111)) + 40) = v110;
                                *(uint64_u *)(((char *)(v111)) + 48) = v96;
                                goto L_b15;
                            }
                        }
                        v109 = v106->f0x0_64;
                        if (v109 == -1) break;
                        v106 = ((struct s_14538eb20_33 *)(((char *)(v107)) + v109 * 56));
                        v108 = *(uint64_u *)(((char *)((void *)v106)) + 8);
                    }
                }
            }
            v103 = v97->f0x0_64;
            if (__builtin_expect(!!(v103 * 5 > (v101 << 2) + 4), 0)) {
                v112 = (v101 + 1) << 1;
                sub_14072c7b0(((char *)((void *)a1)) + 96, ((char *)((void *)a1)) + 96, ((void *)(v112)));
                v97 = (struct s_14538eb20_32 *)a1->f0x60_64;
                v101 = v97->f0x8_64;
                v102 = v99 & v101;
                v103 = v97->f0x0_64;
                v104 = *(uint64_u *)(((char *)((void *)v97)) + v102 * 56 + 16);
            }
        }
        v97->f0x0_64 = v103 + 1;
        v113 = ((char *)((void *)v97)) + v102 * 56;
        v114 = ((char *)(v113)) + 16;
        if (v104 == -2) {
            v115 = *(uint64_u *)&local_138[40];
            *(uint64_u *)v114 = 0xffffffffffffffff;
            *(uint32_u *)(((char *)(v113)) + 32) = v11;
            *(uint32_u *)(((char *)(v113)) + 36) = 3;
            *(ptr_u *)(((char *)(v113)) + 40) = local_a8;
            *(uint64_u *)(((char *)(v113)) + 48) = v93;
            *(uint64_u *)(((char *)(v113)) + 56) = v115;
            *(uint64_u *)(((char *)(v113)) + 64) = v96;
        } else {
            v116 = ((char *)((void *)v97)) + 16;
            v117 = v102;
            do {
                v117 = (v117 + 1) & v101;
                v118 = ((char *)(v116)) + v117 * 56;
            } while (*(uint64_u *)v118 != -2);
            v119 = *(uint64_u *)(((char *)(v113)) + 24);
            if (v119 != (uint64_t)v102) {
                v120 = v119;
                do {
                    v121 = ((char *)(v116)) + v120 * 56;
                    v120 = *(uint64_u *)v121;
                } while (v120 != (uint64_t)v102);
                *(uint64_u *)v118 = v104;
                *(uint64_u *)(((char *)(v118)) + 8) = v119;
                *(uint128_u *)(((char *)(v118)) + 16) = *(uint128_u *)(((char *)(v113)) + 32);
                *(uint128_u *)(((char *)(v118)) + 32) = *(uint128_u *)(((char *)(v113)) + 48);
                *(uint64_u *)(((char *)(v118)) + 48) = *(uint64_u *)(((char *)(v113)) + 64);
                *(uint64_u *)v121 = v117;
                v117 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v118 = v104;
                *(uint64_u *)(((char *)(v118)) + 8) = v102;
                *(uint128_u *)(((char *)(v118)) + 16) = *(uint128_u *)(((char *)(v113)) + 32);
                *(uint128_u *)(((char *)(v118)) + 32) = *(uint128_u *)(((char *)(v113)) + 48);
                *(uint64_u *)(((char *)(v118)) + 48) = *(uint64_u *)(((char *)(v113)) + 64);
            }
            v122 = *(uint64_u *)&local_138[40];
            *(uint32_u *)(((char *)(v113)) + 32) = v11;
            *(uint32_u *)(((char *)(v113)) + 36) = 3;
            *(ptr_u *)(((char *)(v113)) + 40) = local_a8;
            *(uint64_u *)(((char *)(v113)) + 48) = v93;
            *(uint64_u *)(((char *)(v113)) + 56) = v122;
            *(uint64_u *)(((char *)(v113)) + 64) = v96;
            *(uint64_u *)v114 = v117;
        }
        *(uint64_u *)(((char *)(v113)) + 24) = v102;
        goto L_b15;
    }
L_b50:
    *(uint64_u *)a6 = 0;
    *(uint64_u *)a4 = 0;
    *(uint64_u *)v9 = 0;
L_b15:
    v123 = ((struct class_146568df0 *)(*(ptr_u *)&local_a8[16]));
    if (v123 != NULL) {
        sub_14503e5c0(v123);
    }
    return;
}

int8_t class_1466315c0__vf4(struct class_1466315c0 *self, struct s_14538f570_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v4, *v6, *v9, *v12, *v15, *v20, *v24, *v31, *v42, *v49, *v50, *v51, *v52, *v54, *v55, *v64,
        *v66, *v68, *v69, *v74;
    uint64_t v2, v3, v5, v7, v8, v16, v18, v22, v23, v25, v27, v29, v30, v32, v41, v43, v46, v47, v67,
        v72;
    struct s_14503e5c0_0 *v10;
    struct class_14663bde0 *v11;
    struct s_14503e5c0_0 *v13;
    struct s_14538f570_32 *v14;
    uint32_t v17, v48;
    struct s_14503e5c0_0 *v19;
    struct class_14663bde0 *v21;
    struct class_14663bde0 *v26;
    struct class_14663bde0 *v28;
    v256_t v33, v34, v35, v36, v37, v38, v39, v53;
    struct s_14503e5b0_0 *v40;
    struct s_144582d30_0 *v44;
    struct s_144582d30_1 *v45;
    struct class_146631d90 *v56, *v61, *v62, *v65;
    uint8_t v57, v58;
    uint128_t v59, v60, v63;
    struct s_14503e5c0_0 *v70;
    struct class_14663bde0 *v71;
    struct s_14503e5c0_0 *v73;
    uint64_t local_3a8;
    uint64_t local_3a0;
    uint64_t local_398;
    uint8_t local_38c[12];
    uint8_t local_378[804];

    if (__builtin_expect(!!((uint8_t)sub_14538a1f0(self, 1) == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t)a3 & 0x10) == 0), 0)) {
        v1 = (void *)self->vt->vf35(self, 1);
        VCALL(v1, 1)(v1, 11, "HAL::PushRenderTarget");
    }
    if (a2 == NULL) {
        return 0;
    }
    local_398 = a4;
    *(uint64_u *)&local_38c[4] = 0;
    ((struct class_146631d90 *)((struct class_146631d90 *)local_378))->ctor();
    *(v256_u *)&local_378[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_378[736] = 0x100000001;
    *(uint32_u *)&local_378[760] = 0;
    *(uint128_u *)&local_378[744] = 0;
    *(uint128_u *)&local_378[776] = 0;
    *(uint64_u *)&local_378[792] = 0;
    v2 = self->f0x1b0_64;
    v3 = v2 + 1;
    if (v2 != -1) {
        if (self->f0x1b8_64 < v3) {
            sub_1456d2ce0(((struct s_140014c50_0 *)(((char *)((void *)self)) + 424)), ((char *)((void *)self)) + 424, (v3 >> 2) + v3);
        }
    } else {
        v4 = (void *)(self->f0x1a8_64 - 832);
        local_3a0 = (uint64_t)&self->f0x1a8_64;
        v5 = 0;
        for (;;) {
            v6 = ((char *)(v4)) - 40;
            v7 = *(uint64_u *)v6;
            v8 = *(uint64_u *)(((char *)(v4)) - 32);
            if (v8 != 0) {
                local_3a8 = v7 + v8 * 40 - 32;
                do {
                    v9 = *(ptr_u *)local_3a8;
                    if (v9 != NULL) {
                        VCALL(v9, 2)(v9);
                    }
                    v10 = ((struct class_146568df0 *)(*(ptr_u *)(local_3a8 - 8)));
                    if (v10 != NULL) {
                        sub_14503e5c0(v10);
                    }
                    local_3a8 = local_3a8 - 40;
                    v8 = v8 - 1;
                } while (v8 != 0);
                v7 = *(uint64_u *)v6;
            }
            v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v11->vt->vf12__purecall(v11, v7);
            v12 = ((char *)(v4)) - 816;
            *(ptr_u *)v12 = (void *)&g_146631d90;
            v13 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v4)) - 168)));
            if (v13 != NULL) {
                sub_14503e5c0(v13);
            }
            v4 = ((char *)(v4)) - 832;
            ((struct class_146639ac0 *)((struct class_146639ac0 *)v12))->dtor();
            v14 = ((struct s_14538e2d0_35 *)(*(ptr_u *)v4));
            if (v14 != NULL) {
                v15 = (void *)v14->f0x0_64;
                v16 = *(uint64_u *)(((char *)(v15)) + 16);
                if (v16 != (uint64_t)sub_14529bf60) {
                    ((fn_t)v16)(v14);
                } else {
                    v17 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
                    if (v17 == 1) {
                        v18 = *(uint64_u *)v15;
                        if (v18 != (uint64_t)class_146632ec0__deleting_dtor) {
                            ((fn_t)v18)(v14, 1);
                        } else {
                            v14->f0x0_64 = (uint64_t)&g_146632ec0;
                            v19 = (struct s_14503e5c0_0 *)v14->f0x30_64;
                            if (v19 != NULL) {
                                sub_14503e5c0(v19);
                            }
                            v14->f0x0_64 = (uint64_t)&g_146632e80;
                            v20 = (void *)v14->f0x20_64;
                            if (v20 != NULL) {
                                VCALL(v20, 0)(v20, 1);
                                v14->f0x20_64 = 0;
                            }
                            ((struct class_146639ac0 *)((struct class_146639ac0 *)v14))->dtor();
                            v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                            v21->vt->vf12__purecall(v21, v14);
                        }
                    }
                }
            }
            v22 = v5 + 1;
            if (v5 == -2) break;
            v5 = v22;
        }
        v23 = self->f0x1b8_64;
        v24 = (void *)local_3a0;
        if (__builtin_expect(!!(((v23 >= v3) | (v23 >> 1 <= v3)) == 0), 0)) {
            v25 = *(uint64_u *)v24;
            if (__builtin_expect(!!(v25 != 0), 0)) {
                v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v27 = v26->vt->vf11__purecall(v26, v25, 0);
            } else {
                v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v29 = local_3a0;
                *(uint32_u *)local_38c = 2;
                v27 = v28->vt->vf14__purecall(v28, v29, 0, local_38c);
            }
            self->f0x1a8_64 = v27;
            self->f0x1b8_64 = 0;
        }
    }
    self->f0x1b0_64 = v3;
    v30 = v3 * 832 + self->f0x1a8_64;
    v31 = *(ptr_u *)&local_38c[4];
    if (__builtin_expect(!!(v31 != NULL), 0)) {
        VCALL(v31, 1)(v31);
        v32 = *(uint64_u *)&local_38c[4];
    } else {
        v32 = 0;
    }
    *(uint64_u *)(v30 - 832) = v32;
    *(uint32_u *)(v30 - 808) = 1;
    *(ptr_u *)(v30 - 816) = (void *)&g_146631d90;
    *(uint32_u *)(v30 - 800) = *(uint32_u *)&local_378[16];
    *(uint32_u *)(v30 - 796) = *(uint32_u *)&local_378[20];
    *(uint32_u *)(v30 - 792) = *(uint32_u *)&local_378[24];
    *(uint32_u *)(v30 - 788) = *(uint32_u *)&local_378[28];
    *(uint32_u *)(v30 - 784) = *(uint32_u *)&local_378[32];
    *(uint32_u *)(v30 - 780) = *(uint32_u *)&local_378[36];
    *(uint32_u *)(v30 - 776) = *(uint32_u *)&local_378[40];
    *(uint32_u *)(v30 - 772) = *(uint32_u *)&local_378[44];
    v33 = *(v256_u *)&local_378[48];
    *(v256_u *)(v30 - 752) = *(v256_u *)&local_378[64];
    *(v256_u *)(v30 - 768) = v33;
    v34 = *(v256_u *)&local_378[96];
    *(v256_u *)(v30 - 688) = *(v256_u *)&local_378[128];
    *(v256_u *)(v30 - 720) = v34;
    v35 = *(v256_u *)&local_378[160];
    *(v256_u *)(v30 - 624) = *(v256_u *)&local_378[192];
    *(v256_u *)(v30 - 656) = v35;
    v36 = *(v256_u *)&local_378[224];
    *(v256_u *)(v30 - 560) = *(v256_u *)&local_378[256];
    *(v256_u *)(v30 - 592) = v36;
    *(uint32_u *)(v30 - 528) = *(uint32_u *)&local_378[288];
    *(uint32_u *)(v30 - 524) = *(uint32_u *)&local_378[292];
    *(uint32_u *)(v30 - 520) = *(uint32_u *)&local_378[296];
    *(uint32_u *)(v30 - 516) = *(uint32_u *)&local_378[300];
    *(uint32_u *)(v30 - 512) = *(uint32_u *)&local_378[304];
    *(uint32_u *)(v30 - 508) = *(uint32_u *)&local_378[308];
    *(uint32_u *)(v30 - 504) = *(uint32_u *)&local_378[312];
    *(uint32_u *)(v30 - 500) = *(uint32_u *)&local_378[316];
    *(uint32_u *)(v30 - 496) = *(uint32_u *)&local_378[320];
    *(uint32_u *)(v30 - 492) = *(uint32_u *)&local_378[324];
    *(uint32_u *)(v30 - 488) = *(uint32_u *)&local_378[328];
    *(uint32_u *)(v30 - 484) = *(uint32_u *)&local_378[332];
    *(uint32_u *)(v30 - 480) = *(uint32_u *)&local_378[336];
    *(uint32_u *)(v30 - 476) = *(uint32_u *)&local_378[340];
    *(uint32_u *)(v30 - 472) = *(uint32_u *)&local_378[344];
    *(uint32_u *)(v30 - 468) = *(uint32_u *)&local_378[348];
    *(uint32_u *)(v30 - 464) = *(uint32_u *)&local_378[352];
    *(uint32_u *)(v30 - 460) = *(uint32_u *)&local_378[356];
    *(uint32_u *)(v30 - 456) = *(uint32_u *)&local_378[360];
    *(uint32_u *)(v30 - 452) = *(uint32_u *)&local_378[364];
    *(uint32_u *)(v30 - 448) = *(uint32_u *)&local_378[368];
    *(uint32_u *)(v30 - 444) = *(uint32_u *)&local_378[372];
    *(uint32_u *)(v30 - 440) = *(uint32_u *)&local_378[376];
    *(uint32_u *)(v30 - 436) = *(uint32_u *)&local_378[380];
    v37 = *(v256_u *)&local_378[416];
    *(v256_u *)(v30 - 432) = *(v256_u *)&local_378[384];
    *(v256_u *)(v30 - 400) = v37;
    *(uint128_t *)(v30 - 368) = *(uint128_t *)&local_378[448];
    *(uint128_t *)(v30 - 352) = *(uint128_t *)&local_378[464];
    *(uint32_u *)(v30 - 336) = *(uint32_u *)&local_378[480];
    *(uint32_u *)(v30 - 332) = *(uint32_u *)&local_378[484];
    *(uint32_u *)(v30 - 328) = *(uint32_u *)&local_378[488];
    *(uint32_u *)(v30 - 324) = *(uint32_u *)&local_378[492];
    *(uint32_u *)(v30 - 320) = *(uint32_u *)&local_378[496];
    *(uint32_u *)(v30 - 316) = *(uint32_u *)&local_378[500];
    *(uint32_u *)(v30 - 312) = *(uint32_u *)&local_378[504];
    *(uint32_u *)(v30 - 308) = *(uint32_u *)&local_378[508];
    v38 = *(v256_u *)&local_378[512];
    *(v256_u *)(v30 - 272) = *(v256_u *)&local_378[544];
    *(v256_u *)(v30 - 304) = v38;
    v39 = *(v256_u *)&local_378[608];
    *(v256_u *)(v30 - 240) = *(v256_u *)&local_378[576];
    *(v256_u *)(v30 - 208) = v39;
    *(uint64_u *)(v30 - 176) = *(uint64_u *)&local_378[640];
    v40 = ((struct class_146568df0 *)(*(ptr_u *)&local_378[648]));
    if (__builtin_expect(!!(v40 != NULL), 0)) {
        sub_14503e5b0(v40);
        v41 = *(uint64_u *)&local_378[648];
    } else {
        v41 = 0;
    }
    *(uint64_u *)(v30 - 168) = v41;
    *(uint64_u *)(v30 - 160) = *(uint64_u *)&local_378[656];
    *(uint32_u *)(v30 - 144) = *(uint32_u *)&local_378[672];
    *(uint32_u *)(v30 - 140) = *(uint32_u *)&local_378[676];
    *(uint32_u *)(v30 - 136) = *(uint32_u *)&local_378[680];
    *(uint32_u *)(v30 - 132) = *(uint32_u *)&local_378[684];
    *(uint32_u *)(v30 - 128) = *(uint32_u *)&local_378[688];
    *(uint32_u *)(v30 - 124) = *(uint32_u *)&local_378[692];
    *(uint32_u *)(v30 - 120) = *(uint32_u *)&local_378[696];
    *(uint32_u *)(v30 - 116) = *(uint32_u *)&local_378[700];
    *(uint128_t *)(v30 - 112) = *(uint128_t *)&local_378[704];
    *(uint32_u *)(v30 - 56) = *(uint32_u *)&local_378[760];
    *(v256_u *)(v30 - 96) = *(v256_u *)&local_378[720];
    *(uint64_u *)(v30 - 64) = *(uint64_u *)&local_378[752];
    *(uint32_u *)(v30 - 52) = *(uint32_u *)&local_378[764];
    *(uint32_u *)(v30 - 48) = *(uint32_u *)&local_378[768];
    *(uint32_u *)(v30 - 44) = *(uint32_u *)&local_378[772];
    v42 = (void *)(v30 - 40);
    *(uint128_u *)v42 = 0;
    *(uint64_u *)(v30 - 24) = 0;
    v43 = *(uint64_u *)&local_378[784];
    if (__builtin_expect(!!(v43 != 0), 0)) {
        local_3a0 = *(uint64_u *)&local_378[776];
        sub_145590ed0(((struct s_1401ca7b0_38 *)(v42)), v42, v43);
        v44 = ((struct s_140d6b210_32 *)(*(ptr_u *)v42));
        do {
            v45 = (struct s_144582d30_1 *)local_3a0;
            local_3a8 = (uint64_t)v45 + 40;
            sub_144582d30(v44, v45);
            local_3a0 = local_3a8;
            v44 = ((struct s_140d6b210_32 *)(((char *)((void *)v44)) + 40));
            v43 = v43 - 1;
        } while (v43 != 0);
    }
    *(uint32_u *)(v30 - 16) = *(uint32_u *)&local_378[800];
    v46 = self->f0x1b0_64 * 832 + self->f0x1a8_64;
    v47 = *(uint64_u *)(a2->f0x0_64 + 8);
    if (v47 != (uint64_t)sub_14503e5b0) {
        ((fn_t)v47)(a2);
    } else {
        v48 = atomic_add32((uint64_t)&a2->f0x8_32, 1);
    }
    v49 = (void *)a5;
    v50 = (void *)(v46 - 832);
    v51 = *(ptr_u *)v50;
    if (__builtin_expect(!!(v51 != NULL), 0)) {
        VCALL(v51, 2)(v51);
    }
    *(ptr_u *)v50 = a2;
    *(uint32_u *)(v46 - 52) = a3;
    *(uint32_u *)(v46 - 48) = *(uint32_u *)v49;
    *(uint32_u *)(v46 - 16) = 0;
    v52 = ((char *)((void *)self)) + 4452;
    v53 = *(v256_u *)(((char *)((void *)self)) + 4464);
    *(v256_u *)(v46 - 96) = *(v256_u *)v52;
    *(v256_u *)(v46 - 84) = v53;
    v54 = ((char *)((void *)self)) + 4496;
    v55 = (void *)(v46 - 112);
    *(uint128_t *)v55 = *(uint128_t *)v54;
    v56 = (struct class_146631d90 *)self->f0x258_64;
    if (v56 != NULL) {
        class_146631d90__vf6((struct class_146631d90 *)(v46 - 816), v56);
    }
    *(uint32_u *)(v46 - 44) = 0;
    self->f0x5c_32 = self->f0x5c_32 & 0xffffffef;
    v57 = self->f0x5c_32;
    v58 = (uint8_t)a3 & 8;
    if (v58 != 0) {
        self->f0x5c_32 = self->f0x5c_32 | 0x10;
        *(uint128_t *)v54 = *(uint128_t *)local_398;
        v59 = *(uint128_u *)(((char *)((void *)a2)) + 40);
        v60 = v_sub32x4((uint128_t)a2->f0x38_64, (uint128_t)a2->f0x30_64);
        *(uint128_u *)v52 = v59;
        self->f0x1174_64 = v60;
        self->f0x118c_32 = 0;
        *(uint128_u *)(((char *)((void *)self)) + 4476) = 0;
        v61 = (struct class_146631d90 *)self->f0x258_64;
        v61->vt->vf10(v61, &g_14abcc2f0, v59);
        v62 = (struct class_146631d90 *)self->f0x258_64;
        if ((v57 & 0x10) == 0) {
            v63 = *(uint64_u *)v55;
            v64 = ((char *)((void *)v62)) + 448;
            *(uint128_t *)v64 = v_fsub32x4(*(uint128_t *)v64, v_shuffle64x2(v63, v63, 0, 0));
        }
        sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)v62)) + 352)));
        v65 = (struct class_146631d90 *)self->f0x258_64;
        *(v256_u *)&v65->f0x180_32 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v65)) + 416) = v256(0, 0, 0, 0);
        v65->f0x180_32 = 0x3f800000;
        v65->f0x194_32 = 0x3f800000;
        v65->f0x1a8_32 = 0x3f800000;
        v65->f0x1bc_32 = 0x3f800000;
        self->f0x118c_8 = self->f0x118c_8 | 1;
        *(uint8_t *)(self->f0x258_64 + 640) = 1;
    }
    self->f0x5c_32 = self->f0x5c_32 & 0xffffffdf;
    if (((uint8_t)a3 & 4) == 0) {
        self->vt->vf82__purecall(self, a2->f0x20_64, a3, v49);
        self->f0x280_32 = self->f0x280_32 + 1;
        if (v58 != 0) {
            self->f0x5c_32 = self->f0x5c_32 | 0x20;
            self->vt->vf76__purecall(self);
        }
    }
    v66 = *(ptr_u *)&local_378[776];
    v67 = *(uint64_u *)&local_378[784];
    if (__builtin_expect(!!(v67 != 0), 0)) {
        v68 = ((char *)(v66)) + v67 * 40 - 32;
        do {
            v69 = *(ptr_u *)v68;
            if (v69 != NULL) {
                VCALL(v69, 2)(v69);
            }
            v70 = ((struct class_146568df0 *)(*(ptr_u *)(((char *)(v68)) - 8)));
            if (v70 != NULL) {
                sub_14503e5c0(v70);
            }
            v68 = ((char *)(v68)) - 40;
            v67 = v67 - 1;
        } while (v67 != 0);
        v66 = *(ptr_u *)&local_378[776];
    }
    v71 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v72 = (uint64_t)v71->vt->vf12__purecall;
    if (__builtin_expect(!!(v72 != (uint64_t)class_14663bde0__vf12), 0)) {
        ((fn_t)v72)(v71, v66, class_14663bde0__vf12);
    } else {
        ((void (*)(FD_ANYARGS))class_14663bde0__vf12)((struct class_14663bde0 *)__noarg, v66, 176);
    }
    *(ptr_u *)local_378 = (void *)&g_146631d90;
    v73 = ((struct class_146568df0 *)(*(ptr_u *)&local_378[648]));
    if (__builtin_expect(!!(v73 != NULL), 0)) {
        sub_14503e5c0(v73);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)local_378))->dtor();
    v74 = *(ptr_u *)&local_38c[4];
    if (__builtin_expect(!!(v74 != NULL), 0)) {
        VCALL(v74, 2)(v74);
    }
    return 1;
}

uint64_t class_146639ac0::dtor()
{
    this->vt = ((struct class_146639ac0_vtbl *)((void *)&g_146639ac0));
    return (uint64_t)&g_146639ac0;
}

uint64_t class_146631d90__vf6(struct class_146631d90 *self, struct s_1453901a0_2 *a2)
{
    uint64_t v1;

    v1 = (uint64_t)self->vt->vf8;
    if (v1 != (uint64_t)class_146631d90__vf8) {
        return ((fn_t)v1)(self, self, a2);
    }
    return class_146631d90__vf8(((uint64_t)((struct class_146631d90 *)__noarg)), self, a2);
}

uint64_t class_146631d90__vf8(uint64_t a1, struct s_1453901a0_1 *a2, struct s_1453901a0_2 *a3)
{
    v256_t v1, v2, v3, v4, v5, v6, v7;
    struct s_1453901a0_32 *v8, *v9, *v10;
    uint64_t v11, v12;

    a2->f0x10_32 = a3->f0x10_32;
    a2->f0x14_32 = a3->f0x14_32;
    a2->f0x18_32 = a3->f0x18_32;
    a2->f0x1c_32 = a3->f0x1c_32;
    a2->f0x20_32 = a3->f0x20_32;
    a2->f0x24_32 = a3->f0x24_32;
    a2->f0x28_32 = a3->f0x28_32;
    a2->f0x2c_32 = a3->f0x2c_32;
    v1 = *(v256_u *)(((char *)((void *)a3)) + 48);
    *(v256_u *)(((char *)((void *)a2)) + 64) = *(v256_u *)(((char *)((void *)a3)) + 64);
    *(v256_u *)(((char *)((void *)a2)) + 48) = v1;
    v2 = *(v256_u *)(((char *)((void *)a3)) + 96);
    *(v256_u *)(((char *)((void *)a2)) + 128) = *(v256_u *)(((char *)((void *)a3)) + 128);
    *(v256_u *)(((char *)((void *)a2)) + 96) = v2;
    v3 = *(v256_u *)(((char *)((void *)a3)) + 160);
    *(v256_u *)(((char *)((void *)a2)) + 192) = *(v256_u *)(((char *)((void *)a3)) + 192);
    *(v256_u *)(((char *)((void *)a2)) + 160) = v3;
    v4 = *(v256_u *)(((char *)((void *)a3)) + 224);
    *(v256_u *)(((char *)((void *)a2)) + 256) = *(v256_u *)(((char *)((void *)a3)) + 256);
    *(v256_u *)(((char *)((void *)a2)) + 224) = v4;
    a2->f0x120_32 = a3->f0x120_32;
    a2->f0x124_32 = a3->f0x124_32;
    a2->f0x128_32 = a3->f0x128_32;
    a2->f0x12c_32 = a3->f0x12c_32;
    a2->f0x130_32 = a3->f0x130_32;
    a2->f0x134_32 = a3->f0x134_32;
    a2->f0x138_32 = a3->f0x138_32;
    a2->f0x13c_32 = a3->f0x13c_32;
    a2->f0x140_32 = a3->f0x140_32;
    a2->f0x144_32 = a3->f0x144_32;
    a2->f0x148_32 = a3->f0x148_32;
    a2->f0x14c_32 = a3->f0x14c_32;
    a2->f0x150_32 = a3->f0x150_32;
    a2->f0x154_32 = a3->f0x154_32;
    a2->f0x158_32 = a3->f0x158_32;
    a2->f0x15c_32 = a3->f0x15c_32;
    a2->f0x160_32 = a3->f0x160_32;
    a2->f0x164_32 = a3->f0x164_32;
    a2->f0x168_32 = a3->f0x168_32;
    a2->f0x16c_32 = a3->f0x16c_32;
    a2->f0x170_32 = a3->f0x170_32;
    a2->f0x174_32 = a3->f0x174_32;
    a2->f0x178_32 = a3->f0x178_32;
    a2->f0x17c_32 = a3->f0x17c_32;
    v5 = *(v256_u *)(((char *)((void *)a3)) + 416);
    *(v256_u *)(((char *)((void *)a2)) + 384) = *(v256_u *)(((char *)((void *)a3)) + 384);
    *(v256_u *)(((char *)((void *)a2)) + 416) = v5;
    *(uint128_t *)(((char *)((void *)a2)) + 448) = *(uint128_t *)(((char *)((void *)a3)) + 448);
    *(uint128_t *)(((char *)((void *)a2)) + 464) = *(uint128_t *)(((char *)((void *)a3)) + 464);
    a2->f0x1e0_32 = a3->f0x1e0_32;
    a2->f0x1e4_32 = a3->f0x1e4_32;
    a2->f0x1e8_32 = a3->f0x1e8_32;
    a2->f0x1ec_32 = a3->f0x1ec_32;
    a2->f0x1f0_32 = a3->f0x1f0_32;
    a2->f0x1f4_32 = a3->f0x1f4_32;
    a2->f0x1f8_32 = a3->f0x1f8_32;
    a2->f0x1fc_32 = a3->f0x1fc_32;
    v6 = *(v256_u *)(((char *)((void *)a3)) + 544);
    *(v256_u *)(((char *)((void *)a2)) + 512) = *(v256_u *)(((char *)((void *)a3)) + 512);
    *(v256_u *)(((char *)((void *)a2)) + 544) = v6;
    v7 = *(v256_u *)(((char *)((void *)a3)) + 608);
    *(v256_u *)(((char *)((void *)a2)) + 576) = *(v256_u *)(((char *)((void *)a3)) + 576);
    *(v256_u *)(((char *)((void *)a2)) + 608) = v7;
    a2->f0x280_8 = 1;
    a2->f0x281_8 = a3->f0x281_8;
    v8 = (struct s_1453901a0_32 *)a3->f0x288_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_14503e5b0(v8);
        v9 = (struct s_1453901a0_32 *)a2->f0x288_64;
        if (v9 != NULL) {
            sub_14503e5c0(v9);
        }
        v10 = (struct s_1453901a0_32 *)a3->f0x288_64;
        a2->f0x288_64 = (uint64_t)v10;
        v11 = VCALL(v10, 2)(v10);
        VCALL(v10, 1)(v10, v11);
    }
    a2->f0x284_32 = a3->f0x284_32;
    v12 = a3->f0x290_64;
    a2->f0x290_64 = v12;
    return v12;
}

uint64_t class_146590010__vf50(struct class_146590010 *self, struct s_1453905c0_1 *a2, struct s_1453905c0_2 *a3, void *a4)
{
    uint128_t xmm9;
    uint64_t v1, v3, v10, v14, v17, v20, v21, v28, v29, v33, v37, v38, v39, v41, v42, v50, v51, v53, v54,
        v56, v57, v60, v61, v69, v79, v80, v81, v87, v89, v101, v102, v103, v104, v116, v117, v118, v121,
        v122, v123, v124, v126, v127, v134, v141, v142, v143, v144, v147, v148, v149, v150, v152, v153,
        v160, v161, v162, v165, v166, v167, v168, v170, v176, v178, v179, v180, v182, v183, v184, v186,
        v187, v199, v200, v201, v203, v204, v205, v211, v213, v214, v218;
    void *v2, *v13, *v19, *v31, *v32, *v36, *v68, *v78, *v82, *v86, *v88, *v91, *v97, *v105, *v111, *v114,
        *v128, *v131, *v133, *v136, *v139, *v155, *v158, *v175, *v177, *v185, *v188, *v190;
    uint32_t v4, v6, v7, v8, v18, v22, v23, v25, v27, v35, v48, v58, v62, v63, v64, v65, v66, v70, v71,
        v72, v77, v125, v151, v169, v171, v172, v173, v194, v195, v198, v202;
    struct s_1453905c0_32 *v5;
    uint8_t v9, v92, v98, v107;
    struct s_1453905c0_34 *v11;
    struct s_1453905c0_35 *v12;
    struct s_1453905c0_36 *v15;
    struct s_1453905c0_37 *v16;
    struct s_1453905c0_39 *v24, *v40, *v43, *v44, *v45, *v46, *v85;
    struct s_1453905c0_50 *v26;
    struct s_1453905c0_38 *v30;
    int32_t v34, v47, v67, v174;
    struct s_1453905c0_58 *v49;
    struct s_1453905c0_54 *v52;
    struct s_1453905c0_56 *v55;
    struct s_1453905c0_52 *v59;
    uint128_t v73, v74, v75, v76, v84, v109, v130, v192;
    struct s_145392750_1 *v83;
    struct s_1453905c0_40 *v90, *v110, *v135, *v154;
    struct s_1453905c0_41 *v93, *v119, *v145, *v163;
    int16_t v94, v100;
    uint16_t v95;
    struct s_1453905c0_42 *v96, *v113, *v138, *v157;
    struct s_1453905c0_43 *v99, *v120, *v146, *v164;
    struct s_1453905c0_44 *v106;
    struct s_1445574d0_1 *v108;
    uint8_t v112, v115, v137, v140, v156, v159;
    struct s_145392750_1 *v129;
    struct s_1453905c0_45 *v132;
    struct s_1453905c0_48 *v181;
    struct s_1453905c0_49 *v189;
    v256_t v191, v193;
    struct s_1406fedf0_0 *v196;
    struct s_145392750_1 *v197;
    struct s_145391fd0_0 *v206, *v207, *v208;
    struct s_1453905c0_46 *v209;
    struct s_1453905c0_47 *v210, *v212;
    struct s_14538b810_0 *v215, *v216, *v217;
    uint32_t local_1f8;
    uint32_t local_1f0;
    uint32_t local_1e8;
    uint32_t local_1dc;
    uint64_t local_1d8;
    uint8_t local_1d0[8];
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint8_t local_1a8[176];
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[32];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (uint64_t)self->vt->vf35;
    if (v1 != (uint64_t)class_146568df0__vf35) {
        v2 = (void *)((fn_t)v1)(self);
    } else {
        v2 = ((char *)((void *)self)) + 0x9e98;
    }
    v3 = *(uint64_u *)(*(uint64_u *)v2 + 8);
    if (v3 != (uint64_t)sub_140004380) {
        ((fn_t)v3)(v2, 9, "HAL::DrawProcessedPrimitive");
    }
    if (__builtin_expect(!!((uint8_t)sub_14538a1f0(((struct class_1466315c0 *)(self)), 8) != 0), 0)) {
        if (__builtin_expect(!!(a2->f0x40_32 != 0), 0)) {
            *(ptr_u *)&local_1a8[112] = v2;
            if (a3 == NULL) {
                a3 = (struct s_1453905c0_2 *)a2->f0x28_64;
            }
            if (__builtin_expect(!!(a3 != a4), 0)) {
                *(ptr_u *)&local_1a8[88] = a2;
                *(ptr_u *)&local_1a8[168] = a4;
                local_1c8 = (uint64_t)self + 4688;
                *(ptr_u *)&local_1a8[104] = ((char *)((void *)self)) + 4712;
                *(ptr_u *)&local_1a8[160] = ((char *)((void *)self)) + 4752;
                *(ptr_u *)&local_1a8[152] = ((char *)((void *)self)) + 656;
                *(ptr_u *)&local_1a8[128] = ((char *)((void *)self)) + 0x9de0;
                local_1c0 = (uint64_t)self + 9584;
                local_1d8 = (uint64_t)self + 4792;
                v4 = 0;
                do {
                    v5 = (struct s_1453905c0_32 *)a3->f0x20_64;
                    if (v5 == NULL) goto continue_b135;
                    v6 = a3->f0x48_32;
                    v7 = self->f0x214_32;
                    *(uint32_u *)&local_1a8[84] = v4;
                    if (v6 == 0) {
                        v8 = v7;
                    } else {
                        v8 = v7 | ((uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_u *)a2->f0x38_64 + 15) & 0x10);
                    }
                    v9 = self->f0x12b0_8;
                    v10 = a3->f0x4c_32;
                    v11 = (struct s_1453905c0_34 *)local_1c8;
                    *(ptr_u *)&local_1a8[144] = a3;
                    if (v9 == 0) {
                        v12 = ((struct s_14276fe50_16 *)(*(ptr_u *)&local_1a8[104]));
                        v13 = *(ptr_u *)&local_1a8[160];
                        self->f0x12b0_8 = 1;
                        self->f0x12b4_32 = v6;
                        *(v256_u *)v12 = v256(0, 0, 0, 0);
                        v12->f0x1e_64 = 0;
                        *(v256_u *)v13 = v256(0, 0, 0, 0);
                    }
                    v14 = (v10 << 4) + a2->f0x38_64;
                    v15 = (struct s_1453905c0_36 *)a2->f0x18_64;
                    *(uint64_u *)&local_1a8[136] = self->f0x258_64;
                    v16 = ((struct s_1414bfb00_32 *)(*(ptr_u *)&local_1a8[144]));
                    v17 = v15->f0x10_32;
                    *(uint64_u *)&local_1a8[72] = v14;
                    v18 = v16->f0x28_32;
                    *(uint64_u *)&local_1a8[96] = v16->f0x30_64;
                    v19 = (void *)self->f0x1208_64;
                    local_1dc = v18;
                    v20 = *(uint64_u *)(*(uint64_u *)v19 + 72);
                    if (v20 != (uint64_t)sub_1423c8020) {
                        v17 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v20))(v19, v17);
                    }
                    *(uint64_u *)local_1d0 = v6;
                    local_1b8 = (uint64_t)v15;
                    *(uint64_u *)local_1b0 = v17;
                    if (((uint8_t)v8 & 0x20) != 0) {
                        v21 = v6;
                    } else {
                        v22 = v15->f0x10_32;
                        if (__builtin_expect(!!(v22 > 11), 0)) {
                            v21 = v6;
                            v8 = v8 | 0x20;
                        } else {
                            v23 = v22 & 0x1f;
                            if (lshr32(2592, v23) & 1) {
                                v24 = (struct s_1453905c0_39 *)v15->f0x20_64;
                                if (v24 != NULL) {
                                    v25 = ((uint32_t (*)(FD_ANYARGS))VCALL(v24, 4))(v24);
                                    if (v25 <= 63) {
                                        if (((uint64_t)0x8140000000000018 >> ((uint64_t)v25 & 0x3f)) & 1) goto L_b226;
                                    }
                                    if (v25 != 200) {
                                        v21 = v6;
                                        v8 = v8 | 0x20;
                                        goto L_b20;
                                    }
                                }
                            L_b226:
                                v26 = (struct s_1453905c0_50 *)v15->f0x28_64;
                                if (v26 == NULL) {
                                    v21 = *(uint64_u *)local_1d0;
                                    v17 = *(uint64_u *)local_1b0;
                                    v15 = (struct s_1453905c0_36 *)local_1b8;
                                    v11 = (struct s_1453905c0_34 *)local_1c8;
                                } else {
                                    v27 = ((uint32_t (*)(FD_ANYARGS))VCALL(v26, 4))(v26);
                                    if (!(v27 > 63 || !(((uint64_t)0x8140000000000018 >> ((uint64_t)v27 & 0x3f)) & 1))) {
                                        v21 = *(uint64_u *)local_1d0;
                                        v17 = *(uint64_u *)local_1b0;
                                        v15 = (struct s_1453905c0_36 *)local_1b8;
                                        v11 = (struct s_1453905c0_34 *)local_1c8;
                                    } else {
                                        v11 = (struct s_1453905c0_34 *)local_1c8;
                                        v21 = *(uint64_u *)local_1d0;
                                        v15 = (struct s_1453905c0_36 *)local_1b8;
                                        v17 = *(uint64_u *)local_1b0;
                                        if (v27 != 200) {
                                            v8 = v8 | 0x20;
                                        }
                                    }
                                }
                            } else if (lshr32(3, v23) & 1) {
                                v21 = v6;
                            } else if (v22 == 2) {
                                if (__builtin_expect(!!(v15->f0x17_8 != 255), 0)) {
                                    v21 = v6;
                                    v8 = v8 | 0x20;
                                } else {
                                    v21 = v6;
                                }
                            } else {
                                v21 = v6;
                                v8 = v8 | 0x20;
                            }
                        }
                    }
                L_b20:
                    if (__builtin_expect(!!(((uint8_t)~v8 & 0x28) != 0 && (uint32_t)v21 != 0), 1)) {
                        v28 = v21 << 4;
                        v29 = 0;
                        for (;;) {
                            v30 = ((struct s_1400f62e0_34 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)&local_1a8[72] + v29)));
                            if ((v30->f0xf_8 & 1) == 0) {
                                v31 = (void *)&g_149e305c0;
                            } else {
                                v31 = ((char *)((void *)v30)) + 16;
                            }
                            v32 = (void *)self->f0x1208_64;
                            v33 = *(uint64_u *)(*(uint64_u *)v32 + 96);
                            if (v33 != (uint64_t)sub_144581b90) {
                                ((fn_t)v33)(v32, local_1a8, v31);
                            } else {
                                *(v256_u *)local_1a8 = *(v256_u *)v31;
                            }
                            if ((uint8_t)sub_145391fb0(((struct s_140185bc0_1 *)(local_1a8)), ((struct s_140185bc0_1 *)(&g_149e305c0))) != 0) {
                                v8 = ((uint32_t)(1.0f > *(float_u *)&local_1a8[12]) << 5) | v8 | 8;
                                break;
                            }
                            v29 = v29 + 16;
                            if (v28 == v29) break;
                        }
                        v17 = *(uint64_u *)local_1b0;
                    }
                    if (v15->f0x38_8 == 1 && (uint32_t)v17 == 6) {
                        v34 = v15->f0x10_32;
                        if (__builtin_expect(!!(v34 >= 5 && (uint32_t)(v34 - 11) <= 0xfffffffd), 1)) {
                            v8 = ((v8 & 0x93) | local_1dc) == 0 ? v8 | 0x100 : v8;
                        }
                    }
                    if (((uint8_t)v8 & 0x40) != 0) {
                        v35 = 0xc00000;
                    } else {
                        v36 = (void *)self->f0x1208_64;
                        v37 = v15->f0x10_32;
                        v38 = *(uint64_u *)(*(uint64_u *)v36 + 72);
                        if (v38 != (uint64_t)sub_1423c8020) {
                            v39 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v38))(v36, v37, sub_1423c8020);
                            v37 = v15->f0x10_32;
                        } else {
                            v39 = v37;
                        }
                        if (__builtin_expect(!!((int32_t)v37 >= 5), 0)) {
                            v40 = (struct s_1453905c0_39 *)v15->f0x20_64;
                            v41 = VCALL(v40, 4)(v40, v37);
                            v42 = sub_1406fedb0((uint32_t)v41);
                            if (((v40->f0x46_8 & 2) != 0 ? 1 : (uint32_t)v40->f0x44_8) * (uint32_t)v42 > 1) {
                                v43 = (struct s_1453905c0_39 *)v15->f0x20_64;
                                if (((int32_t (*)(FD_ANYARGS))VCALL(v43, 4))(v43, 1)   >= 200) {
                                    v44 = (struct s_1453905c0_39 *)v15->f0x20_64;
                                    if (((int32_t (*)(FD_ANYARGS))VCALL(v44, 4))(v44)   < 203) goto L_b235;
                                }
                                v45 = (struct s_1453905c0_39 *)v15->f0x20_64;
                                if (((uint32_t (*)(FD_ANYARGS))VCALL(v45, 4))(v45)   != 66) goto L_b36;
                            L_b235:
                                v46 = (struct s_1453905c0_39 *)v15->f0x20_64;
                                v47 = ((uint32_t (*)(FD_ANYARGS))VCALL(v46, 4))(v46);
                                if (v47 > 200) {
                                    if (v47 == 201) {
                                        if (*(uint8_t *)&g_14999ac01 != 0) {
                                            v48 = 0x1200000;
                                        } else {
                                            v49 = ((struct s_1453905c0_52 *)(*(ptr_u *)(local_1b8 + 32)));
                                            v50 = VCALL(v49, 4)(v49);
                                            v51 = sub_1406fedb0((uint32_t)v50);
                                            *(uint8_t *)&g_14999ac01 = (((uint8_t)v49->f0x46_16 & 2) == 0 ? (uint32_t)v49->f0x44_8 : 1) * (uint32_t)v51 != 4;
                                            v48 = 0x1200000;
                                        }
                                    } else if (v47 != 202) {
                                        v48 = 0x1000000;
                                    } else if (*(uint8_t *)&g_14999ac02 != 0) {
                                        v48 = 0x1100000;
                                    } else {
                                        v52 = ((struct s_1453905c0_52 *)(*(ptr_u *)(local_1b8 + 32)));
                                        v53 = VCALL(v52, 4)(v52);
                                        v54 = sub_1406fedb0((uint32_t)v53);
                                        *(uint8_t *)&g_14999ac02 = (((uint8_t)v52->f0x46_16 & 2) == 0 ? (uint32_t)v52->f0x44_8 : 1) * (uint32_t)v54 != 1;
                                        v48 = 0x1100000;
                                    }
                                } else if (v47 == 66) {
                                    if (*(uint8_t *)&g_14999ac03 == 0) {
                                        v55 = ((struct s_1453905c0_52 *)(*(ptr_u *)(local_1b8 + 32)));
                                        v56 = VCALL(v55, 4)(v55);
                                        v57 = sub_1406fedb0((uint32_t)v56);
                                        *(uint8_t *)&g_14999ac03 = (((uint8_t)v55->f0x46_16 & 2) == 0 ? (uint32_t)v55->f0x44_8 : 1) * (uint32_t)v57 != 2;
                                    }
                                    v58 = v39 - 7;
                                    if (v58 > 4) {
                                        v48 = 0x8001;
                                    } else {
                                        v48 = *(uint32_u *)(g_14659d210 + ((uint64_t)v58 << 2));
                                    }
                                } else if (v47 != 200) {
                                    v48 = 0x1000000;
                                } else if (*(uint8_t *)&g_14999ac00 != 0) {
                                    v48 = 0x1000000;
                                } else {
                                    v59 = ((struct s_1453905c0_52 *)(*(ptr_u *)(local_1b8 + 32)));
                                    v60 = VCALL(v59, 4)(v59);
                                    v61 = sub_1406fedb0((uint32_t)v60);
                                    *(uint8_t *)&g_14999ac00 = (((uint8_t)v59->f0x46_16 & 2) == 0 ? (uint32_t)v59->f0x44_8 : 1) * (uint32_t)v61 != 3;
                                    v48 = 0x1000000;
                                }
                                v62 = (uint32_t)v39 != 6 ? v48 : v48 | 4;
                                v63 = ((uint8_t)~v8 & 0xc) == 0 ? v62 | 0x200 : v62 + ((v8 >> 3) & 1);
                                if (local_1dc == 2) {
                                    v64 = v63 | 0x40;
                                } else if (local_1dc != 1) {
                                    v64 = v63;
                                } else {
                                    v64 = v63 | 8;
                                }
                                v65 = ((v8 & 1) << 1) + ((uint64_t)(v8 & 0x10) << 3);
                                v11 = (struct s_1453905c0_34 *)local_1c8;
                                v15 = (struct s_1453905c0_36 *)local_1b8;
                                v35 = v65 + v64;
                                goto L_b52;
                            }
                        }
                    L_b36:
                        v66 = v39 - 3;
                        if (__builtin_expect(!!(v66 > 9), 0)) {
                            *(uint32_u *)local_1a8 = 0x800000;
                            v8 = v8 & 0xffffffb7;
                            v35 = 0x800000;
                        } else {
                            switch ((uint64_t)v66) {
                            case 0:
                                *(uint32_u *)local_1a8 = 4097;
                                v35 = 4097;
                                break;
                            case 1:
                                *(uint32_u *)local_1a8 = 4101;
                                v35 = 4101;
                                break;
                            case 2:
                                *(uint32_u *)local_1a8 = 1;
                                v35 = 1;
                                break;
                            case 3:
                                *(uint32_u *)local_1a8 = 5;
                                v35 = 5;
                                break;
                            case 4:
                                *(uint32_u *)local_1a8 = 8193;
                                v35 = 8193;
                                break;
                            case 5:
                                *(uint32_u *)local_1a8 = 8197;
                                v35 = 8197;
                                break;
                            case 6:
                                *(uint32_u *)local_1a8 = 257;
                                v35 = 257;
                                break;
                            case 7:
                                *(uint32_u *)local_1a8 = 261;
                                v35 = 261;
                                break;
                            case 8:
                                *(uint32_u *)local_1a8 = 0x900000;
                                v35 = 0x900000;
                                break;
                            case 9:
                                *(uint32_u *)local_1a8 = 0x880000;
                                v8 = v8 | 8;
                                v35 = 0x880000;
                                break;
                            default:
                                __unreachable();
                            }
                        }
                        v67 = self->f0x1228_32;
                        if (v67 >= 0) {
                            v68 = *(ptr_u *)(self->f0x1210_64 + ((int64_t)v67 << 3));
                            if (v68 != NULL) {
                                v69 = VCALL(v68, 1)(v68, (uint32_t)v39, v8, local_1dc, local_1a8);
                                v35 = *(uint32_u *)local_1a8;
                                if ((uint8_t)v69 != 0) goto L_b52;
                            }
                        }
                        v70 = local_1dc;
                        if (v35 == 0x880000) {
                            v71 = 0x880000;
                        } else {
                            if (((uint8_t)~v8 & 0xc) != 0) {
                                v72 = v35 + ((v8 >> 3) & 1);
                            } else {
                                v72 = v35 + 512;
                            }
                            v71 = v72;
                        }
                        if (v70 == 2) {
                            v71 = v71 + 64;
                        } else if (v70 == 1) {
                            v71 = v71 + 8;
                        }
                        v73 = v8;
                        v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
                        v75 = v_shuffle32x4(v_shlv32x4(v74, u128(0x300000003, 0x900000001)), v_lshrv32x4(v74, u128(0x300000003, 0x900000001)), 0, 1, 2, 7) & u128(0x1000000080, 0x40000000002);
                        v76 = v_add32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                        v77 = (uint32_t)v_add32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)) | ((v8 << 10) & 0x40000);
                        v35 = v77 + v71;
                    }
                L_b52:
                    v78 = (void *)self->f0x1208_64;
                    v79 = *(uint64_u *)local_1b0;
                    v80 = *(uint64_u *)(*(uint64_u *)v78 + 104);
                    if (__builtin_expect(!!(v80 != (uint64_t)sub_140004380), 0)) {
                        ((fn_t)v80)(v78, v8);
                    }
                    v81 = *(uint64_u *)(v11->f0x0_64 + 24);
                    if (__builtin_expect(!!(v81 != (uint64_t)class_14656b7a0__vf3), 0)) {
                        ((fn_t)v81)(v11, v35, *(uint64_u *)&local_1a8[96]);
                    } else {
                        class_14656b7a0__vf3((struct class_14656b7a0 *)v11, v35, ((struct s_145392a00_2 *)(*(uint64_u *)&local_1a8[96])));
                    }
                    if ((uint8_t)sub_145391f90((uint32_t)v79) != 0) {
                        v82 = (void *)self->f0x1208_64;
                        local_f0 = v15->f0x14_32;
                        VCALL(v82, 10)(v82, &local_ec, &local_f0);
                        v83 = (struct s_145392750_1 *)local_1c0;
                        v84 = v_sitof32x4(v_zext8to32x4(local_ec));
                        *(uint128_t *)local_1a8 = v_fmul32x4(v_shuffle32x4(v84, v84, 2, 1, 4, 7), u128(0x3b8080813b808081, 0x3b8080813b808081));
                        sub_145392750(v11, v83, 8, local_1a8, 4, 0, 0);
                    } else {
                        if ((int32_t)v79 <= 4) goto L_b57;
                        v85 = (struct s_1453905c0_39 *)v15->f0x20_64;
                        sub_1406fedf0(((struct s_1406fedf0_0 *)(v11)), 31, v85, v15->f0x18_16, 0);
                        v79 = *(uint64_u *)local_1b0;
                        if (__builtin_expect(!!((uint32_t)(v79 - 9) < 2), 0)) {
                            sub_1406fedf0(((struct s_1406fedf0_0 *)(v11)), 31, ((struct s_1406fedf0_2 *)(v15->f0x28_64)), v15->f0x1a_16, v85->f0x45_8);
                            goto L_b57;
                        }
                    }
                    if ((uint32_t)v79 == 13 && *(uint32_u *)local_1d0 != 0) {
                        v86 = *(ptr_u *)&local_1a8[72];
                        v87 = 0;
                        do {
                            sub_144041650(v11, ((struct s_1406ff280_3 *)(local_1c0)), ((struct s_1400f62e0_34 *)(*(uint64_u *)*(uint64_u *)v86)), (uint32_t)v87);
                            v87 = v87 + 1;
                            v86 = ((char *)(v86)) + 16;
                        } while (*(uint64_u *)local_1d0 != v87);
                    }
                L_b57:
                    v88 = (void *)local_1c0;
                    v89 = *(uint64_u *)local_1d0;
                    v90 = ((struct s_1453905c0_40 *)(*(ptr_u *)v88));
                    v91 = (void *)v90->f0x18_64;
                    if (*(int8_t *)(((char *)(v91)) + 103) > -1) {
                        v92 = *(uint8_t *)(((char *)(v91)) + 104);
                        local_1dc = v92;
                        if (v92 != 0) goto L_145390b46;
                    }
                    v93 = (struct s_1453905c0_41 *)v90->f0x10_64;
                    if (__builtin_expect(!!((int16_t)v93->f0x154_16 > -1), 0)) {
                        v94 = v93->f0x15a_16;
                        if (v94 >= 1) {
                            v95 = v94;
                            goto L_b66;
                        }
                    }
                    v96 = (struct s_1453905c0_42 *)self->f0x2578_64;
                    v97 = (void *)v96->f0x18_64;
                    if (__builtin_expect(!!(*(int8_t *)(((char *)(v97)) + 103) > -1), 0)) {
                        v98 = *(uint8_t *)(((char *)(v97)) + 104);
                        local_1dc = v98;
                        if (v98 != 0) goto L_145390b46;
                    }
                    v99 = (struct s_1453905c0_43 *)v96->f0x10_64;
                    local_1dc = 0;
                    if ((int16_t)v99->f0x154_16 >= 0) {
                        v100 = v99->f0x15a_16;
                        if (v100 <= 0) goto L_145390b46;
                        v95 = v100;
                    L_b66:
                        local_1dc = v95 / (uint16_t)v93->f0x158_8;
                    }
                L_145390b46:
                    if ((uint32_t)v89 != 0) {
                        v101 = *(uint64_u *)&local_1a8[136];
                        *(uint32_u *)&local_1a8[124] = local_1dc >> 1;
                        *(uint64_u *)&local_1a8[96] = v101 + 480;
                        v102 = 0;
                        do {
                            v103 = v102 << 4;
                            v104 = *(uint64_u *)&local_1a8[72] + v103;
                            v105 = *(ptr_u *)(v104 + 8);
                            v106 = ((struct s_1402b8c50_32 *)(*(ptr_u *)*(uint64_u *)v104));
                            v107 = v106->f0xf_8;
                            if ((v107 & 0x10) != 0) {
                                v108 = (struct s_1445574d0_1 *)sub_1445574a0(v106);
                                v109 = *(uint128_t *)(((char *)(v105)) + 176);
                                local_b8 = *(uint128_t *)(((char *)(v105)) + 192);
                                local_a8 = v109;
                                sub_1445574d0(local_e8, v108, &local_a8, &local_b8);
                                sub_145183cc0(local_1a8, ((struct s_14029a420_1 *)(sub_144585170(((void *)(*(uint64_u *)&local_1a8[136]))))), local_e8);
                                v88 = (void *)local_1c0;
                                sub_145392750(v11, ((struct s_1406ff280_3 *)(local_1c0)), 22, local_1a8, 16, 0, (uint32_t)v102);
                            } else {
                                sub_145392140(local_1a8, ((char *)(v105)) + 176, ((char *)((void *)v106)) + ((uint32_t)*(uint8_t *)(g_146631d34 + (uint64_t)((uint32_t)v107 & 0xf) * 5) << 4) + 16, ((struct s_1451825c0_2 *)(*(uint64_u *)&local_1a8[96])));
                                v110 = ((struct s_1453905c0_40 *)(*(ptr_u *)v88));
                                v111 = (void *)v110->f0x18_64;
                                v112 = *(uint8_t *)(((char *)(v111)) + 67);
                                if (v112 < 0) {
                                    v113 = (struct s_1453905c0_42 *)self->f0x2578_64;
                                    v114 = (void *)v113->f0x18_64;
                                    v115 = *(uint8_t *)(((char *)(v114)) + 67);
                                    if (v115 > -1) {
                                        v116 = (uint32_t)*(int8_t *)(((char *)(v114)) + 66);
                                        VCALL(v11, 2)(v11, v88, v116, local_1a8, 8, *(uint8_t *)(v113->f0x10_64 + v116 * 10 + 9) * (uint32_t)v102 + v115, 0);
                                    } else {
                                        v117 = *(uint64_u *)(v11->f0x0_64 + 16);
                                        if (v117 != (uint64_t)class_14656b7a0__vf2) {
                                            local_1e8 = v102;
                                            local_1f0 = 0;
                                            local_1f8 = 8;
                                            v118 = 22;
                                            ((fn_t)v117)(v11, v88, v118, local_1a8);
                                        } else {
                                            v119 = (struct s_1453905c0_41 *)v110->f0x10_64;
                                            if (v119->f0xe2_16 != 0) {
                                                *(v256_u *)(local_1d8 + ((int64_t)(int16_t)v119->f0xde_16 << 2)) = *(v256_u *)local_1a8;
                                                v113 = (struct s_1453905c0_42 *)self->f0x2578_64;
                                            }
                                            v120 = (struct s_1453905c0_43 *)v113->f0x10_64;
                                            if (v120->f0xe2_16 != 0) {
                                                *(v256_u *)(local_1d8 + ((int64_t)(int16_t)v120->f0xde_16 << 2)) = *(v256_u *)local_1a8;
                                            }
                                            self->f0x127e_8 = 1;
                                        }
                                    }
                                } else {
                                    v121 = (uint32_t)*(int8_t *)(((char *)(v111)) + 66);
                                    v122 = *(uint64_u *)(v11->f0x0_64 + 16);
                                    v123 = v121 * 10;
                                    v124 = v110->f0x10_64 + v123;
                                    v125 = *(uint8_t *)(v124 + 9) * (uint32_t)v102 + v112;
                                    if (v122 != (uint64_t)class_14656b7a0__vf2) {
                                        local_1f0 = v125;
                                        local_1e8 = 0;
                                        local_1f8 = 8;
                                        ((fn_t)v122)(v11, v88, v121, local_1a8);
                                    } else {
                                        if (*(uint16_u *)(v124 + 6) != 0) {
                                            *(v256_u *)(local_1d8 + ((int64_t)*(int16_u *)(v124 + 2) << 2) + ((uint64_t)(*(uint8_t *)(v124 + 4) * v125) << 2)) = *(v256_u *)local_1a8;
                                        }
                                        v126 = *(uint64_u *)(self->f0x2578_64 + 16) + v123;
                                        if (*(uint16_u *)(v126 + 6) != 0) {
                                            *(v256_u *)(local_1d8 + ((int64_t)*(int16_u *)(v126 + 2) << 2) + ((uint64_t)(v125 * *(uint8_t *)(v126 + 4)) << 2)) = *(v256_u *)local_1a8;
                                        }
                                        *(uint8_t *)(*(uint64_u *)&local_1a8[104] + v121) = 1;
                                    }
                                }
                            }
                            v127 = v103 + *(uint64_u *)&local_1a8[72];
                            if (*(uint32_u *)local_1b0 == 1) {
                                v128 = (void *)self->f0x1208_64;
                                local_f8 = 0x80800000;
                                VCALL(v128, 10)(v128, &local_f4, &local_f8);
                                v129 = (struct s_145392750_1 *)local_1c0;
                                v130 = v_sitof32x4(v_zext8to32x4(local_f4));
                                *(uint128_t *)local_1a8 = v_fmul32x4(v_shuffle32x4(v130, v130, 2, 1, 4, 7), u128(0x3b8080813b808081, 0x3b8080813b808081));
                                sub_145392750(v11, v129, 8, local_1a8, 4, 0, 0);
                            } else if (((uint8_t)v8 & 8) != 0) {
                                v131 = (void *)self->f0x1208_64;
                                v132 = ((struct s_1400f62e0_34 *)(*(ptr_u *)*(uint64_u *)v127));
                                v133 = (void *)((v132->f0xf_8 & 1) == 0 ? (uint64_t)&g_149e305c0 : (uint64_t)v132 + 16);
                                v134 = *(uint64_u *)(*(uint64_u *)v131 + 96);
                                if (v134 != (uint64_t)sub_144581b90) {
                                    ((fn_t)v134)(v131, local_1a8, v133);
                                } else {
                                    *(v256_u *)local_1a8 = *(v256_u *)v133;
                                }
                                v135 = ((struct s_1453905c0_40 *)(*(ptr_u *)v88));
                                v136 = (void *)v135->f0x18_64;
                                v137 = *(uint8_t *)(((char *)(v136)) + 25);
                                if (v137 < 0) {
                                    v138 = (struct s_1453905c0_42 *)self->f0x2578_64;
                                    v139 = (void *)v138->f0x18_64;
                                    v140 = *(uint8_t *)(((char *)(v139)) + 25);
                                    if (v140 > -1) {
                                        v141 = (uint32_t)*(int8_t *)(((char *)(v139)) + 24);
                                        VCALL(v11, 2)(v11, v88, v141, local_1a8, 4, *(uint8_t *)(v138->f0x10_64 + v141 * 10 + 9) * (uint32_t)v102 + v140, 0);
                                    } else {
                                        v142 = *(uint64_u *)(v11->f0x0_64 + 16);
                                        if (v142 != (uint64_t)class_14656b7a0__vf2) {
                                            local_1e8 = v102;
                                            local_1f0 = 0;
                                            local_1f8 = 4;
                                            v143 = 8;
                                            v144 = (uint64_t)local_1a8;
                                            ((fn_t)v142)(v11, v88, v143, v144);
                                        } else {
                                            v145 = (struct s_1453905c0_41 *)v135->f0x10_64;
                                            if (v145->f0x56_16 != 0) {
                                                *(uint128_u *)(local_1d8 + ((int64_t)(int16_t)v145->f0x52_16 << 2)) = *(uint128_t *)local_1a8;
                                                v138 = (struct s_1453905c0_42 *)self->f0x2578_64;
                                            }
                                            v146 = (struct s_1453905c0_43 *)v138->f0x10_64;
                                            if (v146->f0x56_16 != 0) {
                                                *(uint128_u *)(local_1d8 + ((int64_t)(int16_t)v146->f0x52_16 << 2)) = *(uint128_t *)local_1a8;
                                            }
                                            self->f0x1270_8 = 1;
                                        }
                                    }
                                } else {
                                    v147 = (uint32_t)*(int8_t *)(((char *)(v136)) + 24);
                                    v148 = *(uint64_u *)(v11->f0x0_64 + 16);
                                    v149 = v147 * 10;
                                    v150 = v135->f0x10_64 + v149;
                                    v151 = *(uint8_t *)(v150 + 9) * (uint32_t)v102 + v137;
                                    if (v148 != (uint64_t)class_14656b7a0__vf2) {
                                        local_1f0 = v151;
                                        local_1e8 = 0;
                                        local_1f8 = 4;
                                        v152 = (uint64_t)local_1a8;
                                        ((fn_t)v148)(v11, v88, v147, v152);
                                    } else {
                                        if (*(uint16_u *)(v150 + 6) != 0) {
                                            *(uint128_u *)(local_1d8 + ((int64_t)*(int16_u *)(v150 + 2) << 2) + ((uint64_t)(*(uint8_t *)(v150 + 4) * v151) << 2)) = *(uint128_t *)local_1a8;
                                        }
                                        v153 = *(uint64_u *)(self->f0x2578_64 + 16) + v149;
                                        if (*(uint16_u *)(v153 + 6) != 0) {
                                            *(uint128_u *)(local_1d8 + ((int64_t)*(int16_u *)(v153 + 2) << 2) + ((uint64_t)(v151 * *(uint8_t *)(v153 + 4)) << 2)) = *(uint128_t *)local_1a8;
                                        }
                                        *(uint8_t *)(*(uint64_u *)&local_1a8[104] + v147) = 1;
                                    }
                                }
                                v154 = ((struct s_1453905c0_40 *)(*(ptr_u *)v88));
                                v155 = (void *)v154->f0x18_64;
                                v156 = *(uint8_t *)(((char *)(v155)) + 22);
                                if (v156 < 0) {
                                    v157 = (struct s_1453905c0_42 *)self->f0x2578_64;
                                    v158 = (void *)v157->f0x18_64;
                                    v159 = *(uint8_t *)(((char *)(v158)) + 22);
                                    if (v159 > -1) {
                                        v160 = (uint32_t)*(int8_t *)(((char *)(v158)) + 21);
                                        VCALL(v11, 2)(v11, v88, v160, &local_1a8[16], 4, *(uint8_t *)(v157->f0x10_64 + v160 * 10 + 9) * (uint32_t)v102 + v159, 0);
                                    } else {
                                        v161 = *(uint64_u *)(v11->f0x0_64 + 16);
                                        if (v161 != (uint64_t)class_14656b7a0__vf2) {
                                            local_1e8 = v102;
                                            local_1f0 = 0;
                                            local_1f8 = 4;
                                            v162 = 7;
                                            ((fn_t)v161)(v11, v88, v162, &local_1a8[16]);
                                        } else {
                                            v163 = (struct s_1453905c0_41 *)v154->f0x10_64;
                                            if (v163->f0x4c_16 != 0) {
                                                *(uint128_u *)(local_1d8 + ((int64_t)(int16_t)v163->f0x48_16 << 2)) = *(uint128_u *)&local_1a8[16];
                                                v157 = (struct s_1453905c0_42 *)self->f0x2578_64;
                                            }
                                            v164 = (struct s_1453905c0_43 *)v157->f0x10_64;
                                            if (v164->f0x4c_16 != 0) {
                                                *(uint128_u *)(local_1d8 + ((int64_t)(int16_t)v164->f0x48_16 << 2)) = *(uint128_u *)&local_1a8[16];
                                            }
                                            self->f0x126f_8 = 1;
                                        }
                                    }
                                } else {
                                    v165 = (uint32_t)*(int8_t *)(((char *)(v155)) + 21);
                                    v166 = *(uint64_u *)(v11->f0x0_64 + 16);
                                    v167 = v165 * 10;
                                    v168 = v154->f0x10_64 + v167;
                                    v169 = *(uint8_t *)(v168 + 9) * (uint32_t)v102 + v156;
                                    if (v166 != (uint64_t)class_14656b7a0__vf2) {
                                        local_1f0 = v169;
                                        local_1e8 = 0;
                                        local_1f8 = 4;
                                        ((fn_t)v166)(v11, v88, v165, &local_1a8[16]);
                                    } else {
                                        if (*(uint16_u *)(v168 + 6) != 0) {
                                            *(uint128_u *)(local_1d8 + ((int64_t)*(int16_u *)(v168 + 2) << 2) + ((uint64_t)(*(uint8_t *)(v168 + 4) * v169) << 2)) = *(uint128_u *)&local_1a8[16];
                                        }
                                        v170 = *(uint64_u *)(self->f0x2578_64 + 16) + v167;
                                        if (*(uint16_u *)(v170 + 6) != 0) {
                                            *(uint128_u *)(local_1d8 + ((int64_t)*(int16_u *)(v170 + 2) << 2) + ((uint64_t)(v169 * *(uint8_t *)(v170 + 4)) << 2)) = *(uint128_u *)&local_1a8[16];
                                        }
                                        *(uint8_t *)(*(uint64_u *)&local_1a8[104] + v165) = 1;
                                    }
                                }
                            }
                            if (local_1dc <= 1) goto continue_b93;
                            v171 = 0;
                            v172 = 0;
                            for (;;) {
                                *(v256_u *)local_1a8 = *(v256_u *)(*(uint64_u *)(v127 + 8) + 176);
                                sub_14503e1d0(local_1a8, ((struct s_140184d90_1 *)(sub_1406fecf0(((struct s_1400f62e0_34 *)(*(uint64_u *)*(uint64_u *)v127)), v171))));
                                sub_145392750(((void *)(local_1c8)), ((struct s_1406ff280_3 *)(local_1c0)), 34, local_1a8, 8, v172, (uint32_t)v102);
                                v173 = v171 + 1;
                                v172 = v172 + 2;
                                if (*(uint32_u *)&local_1a8[124] == v173) break;
                                v171 = v173;
                            }
                        continue_b93:
                            v89 = *(uint64_u *)local_1d0;
                            v11 = (struct s_1453905c0_34 *)local_1c8;
                            v88 = (void *)local_1c0;
                            v102 = v102 + 1;
                        } while (v102 != v89);
                    }
                    v174 = self->f0x1228_32;
                    if (__builtin_expect(!!(v174 > -1), 0)) {
                        v175 = *(ptr_u *)(self->f0x1210_64 + ((int64_t)v174 << 3));
                        if (v175 != NULL) {
                            VCALL(v175, 2)(v175, local_1b8, v11, v88, (uint32_t)v89, *(uint64_u *)&local_1a8[72]);
                        }
                    }
                    a2 = ((struct s_1406feaf0_0 *)(*(ptr_u *)&local_1a8[88]));
                    v176 = (uint64_t)self->vt->vf23;
                    if (v176 != (uint64_t)sub_140abbdb0) {
                        v177 = (void *)((fn_t)v176)(self);
                    } else {
                        v177 = *(ptr_u *)&local_1a8[152];
                    }
                    a4 = *(ptr_u *)&local_1a8[168];
                    a3 = ((struct s_1453905c0_2 *)(*(ptr_u *)&local_1a8[144]));
                    v178 = *(uint64_u *)(*(uint64_u *)v177 + 120);
                    if (v178 != (uint64_t)sub_140004380) {
                        ((fn_t)v178)(v177, self, a2, *(uint32_u *)&local_1a8[84]);
                    }
                    if (a3->f0x28_32 == 2) {
                        self->vt->vf106(self, a3->f0x48_32, v5->f0x5c_32);
                    } else {
                        v179 = (uint64_t)self->vt->vf105;
                        if (v179 != (uint64_t)sub_145955790) {
                            ((fn_t)v179)(self);
                        }
                    }
                    if ((int8_t)v8 < 0) {
                        v180 = self->f0x1b0_64;
                        if (v180 == 0) {
                            v181 = NULL;
                            v182 = 0x100000001;
                        } else {
                            v183 = self->f0x1a8_64 + (v180 == 1 ? 0 : v180 - 2) * 832;
                            v184 = *(uint64_u *)(v183 + 800);
                            if (v184 == 0) {
                                v181 = NULL;
                                v182 = 0x100000001;
                            } else {
                                v185 = (void *)(v183 + 792);
                                v186 = v184 * 40 - 32;
                                v181 = NULL;
                                do {
                                    v187 = *(uint64_u *)v185 + v186;
                                    v188 = *(ptr_u *)v187;
                                    if (v188 == NULL) goto continue_b174;
                                    v189 = ((struct s_14003d350_38 *)(*(ptr_u *)(v187 - 8)));
                                    if (v189->f0x30_8 == 1) {
                                        v181 = (struct s_1453905c0_48 *)VCALL(v188, 3)(v188, v189);
                                    }
                                continue_b174:
                                    v186 = v186 - 40;
                                    v184 = v184 - 1;
                                } while (v184 != 0);
                                if (v181 == NULL) {
                                    v182 = 0x100000001;
                                } else {
                                    v182 = v181->f0x38_64;
                                }
                            }
                            v89 = *(uint64_u *)local_1d0;
                            a2 = ((struct s_1406feaf0_0 *)(*(ptr_u *)&local_1a8[88]));
                        }
                        sub_1406fedf0(((struct s_1406fedf0_0 *)(local_1c8)), 16, v181, 257, 0);
                        v190 = (void *)self->f0x258_64;
                        *(uint32_u *)local_1a8 = v182;
                        *(uint32_u *)&local_1a8[4] = (uint32_t)(v182 >> 32);
                        v191 = *(v256_u *)VCALL(v190, 1)(v190, local_1a8);
                        *(v256_u *)local_1a8 = v191;
                        *(v256_u *)local_e8 = v191;
                        sub_140283d50(((struct s_140185980_3 *)(local_e8)), ((struct s_140283d50_1 *)(local_1a8)));
                        v192 = v_fdiv32x4(v_sitof32x4((uint128_t)self->f0x1174_64), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v182) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))));
                        v193 = zext256_128(v_shuffle32x4(v192, v192, 0, 0, 5, 5));
                        *(v256_u *)local_e8 = v_fmul32x8(v_shuffle64x4(v193, v193, 0, 0, 1, 1), *(v256_u *)local_e8);
                        if ((uint32_t)v89 != 0) {
                            v194 = 0;
                            do {
                                sub_145392750(((void *)(local_1c8)), ((struct s_1406ff280_3 *)(local_1c0)), 20, local_e8, 8, 0, v194);
                                v195 = v194 + 1;
                                v194 = v195;
                            } while ((uint32_t)*(uint64_u *)local_1d0 != v194);
                        }
                    }
                    if ((v8 >> 8) & 1) {
                        v196 = (struct s_1406fedf0_0 *)local_1c8;
                        sub_1406fedf0(v196, 23, ((struct s_1406fedf0_2 *)(self->f0x9ba0_64)), *(uint16_u *)(a2->f0x18_64 + 24), 0);
                        v197 = (struct s_145392750_1 *)local_1c0;
                        *(float_u *)local_1a8 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a9437ac;
                        sub_145392750(v196, v197, 14, local_1a8, 1, 0, 0);
                    }
                    sub_1453924a0(((struct s_1406fedf0_0 *)(local_1c8)));
                    if (((uint8_t)self->f0x5c_32 & 0x20) != 0) {
                        if ((uint8_t)sub_145392dd0(self->f0x2580_64, self->f0x2588_64) != 0) {
                            v198 = (v8 & 0x20) >> 5;
                            v199 = (uint64_t)self->vt->vf84;
                            if (v199 != (uint64_t)class_1466315c0__vf84) {
                                ((fn_t)v199)(self, v198);
                            } else {
                                class_1466315c0__vf84((struct class_1466315c0 *)self, v198);
                            }
                            v200 = (uint64_t)self->vt->vf102__purecall;
                            if (v200 != (uint64_t)class_146568df0__vf102) {
                                v201 = ((fn_t)v200)(self, a3, v5);
                            } else {
                                v201 = class_146568df0__vf102((struct class_146568df0 *)self, ((struct s_140014250_35 *)(a3)), v5);
                            }
                            if (a3->f0x28_32 == 2) {
                                self->vt->vf109__purecall(self, v5->f0x5c_32, v5->f0x58_32, a3->f0x48_32, v201, 0);
                            } else {
                                v202 = v5->f0x5c_32;
                                v203 = (uint64_t)self->vt->vf108__purecall;
                                if (v203 != (uint64_t)class_146568df0__vf108) {
                                    ((fn_t)v203)(self, v202, v5->f0x58_32, v5->f0x4c_32, v201, 0);
                                } else {
                                    class_146568df0__vf108((struct class_146568df0 *)self, v202, __noarg, __noarg, v201, 0);
                                }
                            }
                        }
                    }
                    v204 = (uint64_t)self->vt->vf26;
                    if (v204 != (uint64_t)class_146568df0__vf26) {
                        if (((fn_t)v204)(self, class_146568df0__vf26)   != 0) {
                            v205 = (uint64_t)self->vt->vf26;
                            if (v205 == (uint64_t)class_146568df0__vf26) {
                                v206 = ((struct class_146568df0 *)(*(ptr_u *)&local_1a8[128]));
                                sub_145391fa0(v206, ((char *)((void *)v5)) + 24);
                            } else {
                                v207 = (struct s_145391fd0_0 *)((fn_t)v205)(self, class_146568df0__vf26);
                                sub_145391fa0(v207, ((char *)((void *)v5)) + 24);
                            }
                        }
                    } else {
                        v208 = ((struct class_146568df0 *)(*(ptr_u *)&local_1a8[128]));
                        sub_145391fa0(v208, ((char *)((void *)v5)) + 24);
                    }
                    v209 = (struct s_1453905c0_46 *)v5->f0x10_64;
                    v210 = (struct s_1453905c0_47 *)v5->f0x38_64;
                    *(ptr_u *)(v5->f0x8_64 + 16) = v209;
                    v209->f0x8_64 = v5->f0x8_64;
                    *(uint128_u *)&v5->f0x8_64 = v_eq32x4(xmm9, xmm9);
                    v211 = (uint64_t)v210 + (int64_t)(int32_t)v5->f0x48_32 * 24 + 24;
                    *(uint64_u *)v211 = *(uint64_u *)v211 - v5->f0x50_64;
                    v212 = (struct s_1453905c0_47 *)v5->f0x38_64;
                    v5->f0x48_32 = 2;
                    v5->f0x10_64 = v212->f0x40_64;
                    v5->f0x8_64 = (uint64_t)v212 + 48;
                    *(ptr_u *)(v212->f0x40_64 + 8) = v5;
                    v212->f0x40_64 = (uint64_t)v5;
                    v212->f0x48_64 = v212->f0x48_64 + v5->f0x50_64;
                    v4 = *(uint32_u *)&local_1a8[84];
                continue_b135:
                    a3 = (struct s_1453905c0_2 *)a3->f0x8_64;
                    v4 = v4 + 1;
                } while (a3 != a4);
            }
            v213 = (uint64_t)self->vt->vf26;
            if (v213 != (uint64_t)class_146568df0__vf26) {
                if (((fn_t)v213)(self)   == 0) {
                    v2 = *(ptr_u *)&local_1a8[112];
                } else {
                    v214 = (uint64_t)self->vt->vf26;
                    if (v214 == (uint64_t)class_146568df0__vf26) {
                        v215 = ((struct s_14538b810_0 *)(((char *)((void *)self)) + 0x9de0));
                        v2 = *(ptr_u *)&local_1a8[112];
                        sub_14538b810(v215, 1);
                    } else {
                        v216 = (struct s_14538b810_0 *)((fn_t)v214)(self);
                        v2 = *(ptr_u *)&local_1a8[112];
                        sub_14538b810(v216, 1);
                    }
                }
            } else {
                v217 = ((struct s_14538b810_0 *)(((char *)((void *)self)) + 0x9de0));
                v2 = *(ptr_u *)&local_1a8[112];
                sub_14538b810(v217, 1);
            }
        }
    }
    v218 = *(uint64_u *)(*(uint64_u *)v2 + 16);
    if (v218 != (uint64_t)sub_140004380) {
        v218 = ((fn_t)v218)(v2, 9);
    }
    return v218;
}

int8_t sub_145391f90(uint32_t a1)
{
    return a1 < 3;
}

void sub_145391fa0(struct s_145391fd0_0 *a1, void *a2)
{
    if (a2 != NULL) {
        sub_145391fd0(a1, a2); return;
    }
    return;
}

int8_t sub_145391fb0(struct s_1453920c0_1 *a1, struct s_1453920c0_0 *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1453920c0(a2, a1) ^ 1;
    return v1;
}

void sub_145391fd0(struct s_145391fd0_0 *a1, void *a2)
{
    struct s_145391fd0_32 *v1, *v2;
    uint64_t v3, v5;
    struct s_145391fd0_33 *v4;

    v1 = (struct s_145391fd0_32 *)a1->f0x60_64;
    if (__builtin_expect(!!(v1 == NULL && a1->f0x80_64 != 0), 0)) {
        v1 = (struct s_145391fd0_32 *)VCALL(a1, 6)(a1);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            VCALL(v1, 1)(v1);
        }
        v2 = (struct s_145391fd0_32 *)a1->f0x60_64;
        if (v2 != NULL) {
            VCALL(v2, 2)(v2);
        }
        a1->f0x60_64 = (uint64_t)v1;
    }
    if (v1 != NULL) {
        v3 = *(uint64_u *)(v1->f0x0_64 + 8);
        if (v3 != (uint64_t)class_14658da10__vf1) {
            ((fn_t)v3)(v1, class_14658da10__vf1);
        } else {
            ((void (*)(FD_ANYARGS))class_14658da10__vf1)((struct class_14658da10 *)v1, 144);
        }
    }
    v4 = ((struct class_14658da10 *)(*(ptr_u *)a2));
    if (v4 != NULL) {
        v5 = *(uint64_u *)(v4->f0x0_64 + 16);
        if (v5 != (uint64_t)class_14658da10__vf2) {
            ((fn_t)v5)(v4, class_14658da10__vf2);
        } else {
            ((void (*)(FD_ANYARGS))class_14658da10__vf2)((struct class_14658da10 *)v4, 160);
        }
    }
    *(uint64_u *)a2 = a1->f0x60_64;
    return;
}

void class_14658da10__vf1(struct class_14658da10 *self)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&self->f0x10_32, 1);
    return;
}

void class_14658da10__vf2(struct class_14658da10 *self)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&self->f0x10_32, 0xffffffff);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        sub_1406ff120(((struct class_14658da40 *)(self->f0x18_64)), self); return;
    }
    return;
}

int32_t sub_1453920c0(struct s_1453920c0_0 *a1, struct s_1453920c0_1 *a2)
{
    float v1, v2, v4, v5, v7, v8, v10, v11, v13, v14, v15, v16, v18, v19;
    bool v3, v6, v9, v12, v17, v20;

    v1 = a1->f0x0_f32;
    v2 = a2->f0x0_f32;
    v3 = f32_unordered(v1, v2);
    if (f32_lessgreater(v1, v2) || v3) {
        return 0;
    }
    v4 = a1->f0x4_f32;
    v5 = a2->f0x4_f32;
    v6 = f32_unordered(v4, v5);
    if (f32_lessgreater(v4, v5) || v6) {
        return 0;
    }
    v7 = a1->f0x8_f32;
    v8 = a2->f0x8_f32;
    v9 = f32_unordered(v7, v8);
    if (f32_lessgreater(v7, v8) || v9) {
        return 0;
    }
    v10 = a1->f0xc_f32;
    v11 = a2->f0xc_f32;
    v12 = f32_unordered(v10, v11);
    if (f32_lessgreater(v10, v11) || v12) {
        return 0;
    }
    v13 = a1->f0x10_f32;
    v14 = a2->f0x10_f32;
    if (v13 != v14) {
        return 0;
    }
    v15 = a1->f0x14_f32;
    v16 = a2->f0x14_f32;
    v17 = f32_unordered(v15, v16);
    if (!f32_lessgreater(v15, v16) && !v17) {
        v18 = a1->f0x18_f32;
        v19 = a2->f0x18_f32;
        v20 = f32_unordered(v18, v19);
        if (!f32_lessgreater(v18, v19) && !v20) {
            return (uint32_t)(a2->f0x1c_f32 == a1->f0x1c_f32);
        }
    }
    return 0;
}

void sub_145392140(void *a1, void *a2, void *a3, struct s_145392140_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    if (__builtin_expect(!!(*(int32_u *)&g_149e30480 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e30480);
        if (*(uint32_u *)&g_149e30480 == -1) {
            *(uint64_u *)&g_149e30470 = 0;
            *(uint64_u *)(((char *)((void *)&g_149e30470)) + 8) = 0xffffffff00000000;
            sub_1455db934(&g_149e30480);
        }
    }
    v1 = *(uint128_t *)&g_149e30470;
    if (__builtin_expect(!!(*(int32_u *)&g_149e304a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_149e304a0);
        if (*(uint32_u *)&g_149e304a0 == -1) {
            *(uint64_u *)&g_149e30490 = 0xffffffffffffffff;
            *(uint64_u *)(((char *)((void *)&g_149e30490)) + 8) = 0xffffffff00000000;
            sub_1455db934(&g_149e304a0);
        }
    }
    v2 = *(uint128_t *)a3;
    v3 = a4->f0x0_32;
    v4 = a4->f0x10_32;
    v5 = *(uint128_t *)(((char *)(a3)) + 16);
    v6 = a4->f0x4_32;
    v7 = *(uint128_t *)a2;
    v8 = *(uint128_t *)(((char *)(a2)) + 16);
    v9 = *(uint128_t *)&g_149e30490;
    v10 = a4->f0x14_32;
    v11 = v_fmuladd32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v1 & *(uint128_u *)a4));
    v12 = v_fmuladd32x4(v5, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v1 & *(uint128_u *)&a4->f0x10_32));
    v13 = (uint32_t)v11;
    v14 = (uint32_t)v12;
    *(uint128_t *)a1 = v9 & v_fmuladd32x4(v8, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmuladd32x4(v7, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v11 & v1));
    *(uint128_t *)(((char *)(a1)) + 16) = v9 & v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmuladd32x4(v7, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v12 & v1));
    return;
}

uint64_t class_146568df0__vf102(struct class_146568df0 *self, struct s_145392340_1 *a2, void *a3)
{
    uint64_t v1, v2, v5, v6, v7, v8, v10;
    struct s_145391fd0_0 *v3, *v4;
    struct s_145392340_34 *v9;

    v1 = (uint64_t)self->vt->vf26;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146568df0__vf26), 0)) {
        if (((fn_t)v1)(self)   == 0) goto L_b3;
        v2 = (uint64_t)self->vt->vf26;
        if (v2 != (uint64_t)class_146568df0__vf26) {
            v3 = (struct s_145391fd0_0 *)((fn_t)v2)(self);
            sub_145391fa0(v3, ((void *)(a3 == NULL ? (uint64_t)a3 : (uint64_t)a3 + 24)));
            goto L_b3;
        }
        v4 = ((struct class_146568df0 *)(((char *)((void *)self)) + 0x9de0));
    } else {
        v4 = ((struct class_146568df0 *)(((char *)((void *)self)) + 0x9de0));
    }
    sub_145391fa0(v4, ((void *)(a3 == NULL ? (uint64_t)a3 : (uint64_t)a3 + 24)));
L_b3:
    v5 = *(uint64_u *)(*(uint64_u *)(((char *)(a3)) + 96) + 96);
    if (v5 == 0) {
        return 0;
    }
    v6 = *(uint64_u *)(*(uint64_u *)(((char *)(a3)) + 104) + 96);
    if (v6 == 0) {
        return 0;
    }
    v7 = *(uint64_u *)(((char *)(a3)) + 112);
    v8 = *(uint32_u *)a2->f0x30_64;
    v9 = (struct s_145392340_34 *)self->f0x9bb0_64;
    if (v9->f0x12638_64 != v6) {
        v9->f0x12638_64 = v6;
        v9->f0x12523_8 = v9->f0x12523_8 | 1;
    }
    v10 = (v7 << 32) | v8;
    if (v9->f0x12420_64 != v5 || v9->f0x12538_64 != v10) {
        v9->f0x12420_64 = v5;
        v9->f0x12538_64 = v10;
        v9->f0x12523_8 = v9->f0x12523_8 | 0x20;
    }
    v9->f0x12530_32 = 1;
    return *(uint64_u *)(((char *)(a3)) + 128) >> 1;
}

struct class_14658db60 *class_146568df0::vf37()
{
    return (struct class_14658db60 *)this->f0x9e90_64;
}

void *sub_145392460(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
}

void sub_1453924a0(struct s_1453924a0_0 *a1)
{
    void *v1, *v4, *v21;
    struct s_1453924a0_32 *v2;
    struct s_1453924a0_33 *v3;
    uint64_t v5, v12, v16, v28, v32, v35, v37;
    int32_t v6, v7, v8, v9, v10, v11, v15, v19, v23, v31;
    uint16_t v13, v17;
    uint32_t v14, v18, v22, v27, v34;
    struct s_1453924a0_35 *v20;
    struct s_1453924a0_36 *v24;
    uint16_t v25, v29, v30, v33;
    bool v26;
    struct s_1453924a0_38 *v36;

    a1->f0x60_8 = 0;
    a1->f0x64_32 = 0;
    v1 = ((char *)((void *)a1)) + 24;
    v2 = (struct s_1453924a0_32 *)a1->f0x1320_64;
    v3 = (struct s_1453924a0_33 *)a1->f0x1328_64;
    v4 = v1;
    v5 = 6;
    v6 = 0xffffffff;
    v7 = 0x7fffffff;
    v8 = 0xffffffff;
    v9 = 0x7fffffff;
    v10 = 0;
    v11 = 0;
    do {
        if (*(uint8_t *)v4 != 1) goto continue_b2;
        v12 = v3->f0x10_64 + v5;
        v13 = *(uint16_u *)(v12 - 6);
        if (v13 > -1) {
            v14 = (int32_t)v13 << 2;
            if (v8 < 0) {
                v11 = *(int16_u *)(v12 - 4) - v14;
            }
            v15 = (int32_t)((uint32_t)*(int16_u *)v12 + (uint64_t)v14 + 3) >> 2;
            v8 = v15 > v8 ? v15 : v8;
            v9 = v9 < v13 ? v9 : (int32_t)v13;
        } else {
            v16 = v2->f0x10_64 + v5;
            v17 = *(uint16_u *)(v16 - 6);
            if (v17 < 0) goto continue_b2;
            v18 = (int32_t)v17 << 2;
            if (v6 <= -1) {
                v10 = *(int16_u *)(v16 - 4) - v18;
            }
            v19 = (int32_t)((uint32_t)*(int16_u *)v16 + (uint64_t)v18 + 3) >> 2;
            v6 = v19 > v6 ? v19 : v6;
            v7 = v7 < v17 ? v7 : (int32_t)v17;
        }
    continue_b2:
        v4 = ((char *)(v4)) + 1;
        v5 = v5 + 10;
    } while (v5 != 386);
    v20 = (struct s_1453924a0_35 *)a1->f0x1338_64;
    v21 = ((char *)((void *)a1)) + 104;
    v22 = v8 - v9;
    v23 = (v6 - v7) << 4;
    v24 = ((struct s_140004430_0 *)(*(ptr_u *)(a1->f0x1318_64 + 0x9bb0)));
    v25 = v20->f0xa_16;
    v26 = v23 == 0;
    if (!v26) {
        v27 = v22 << 4;
        if (v27 != 0) {
            if (v25 != 0) {
                v28 = (uint32_t)v25 >> 2;
                sub_144da8e20(v24, v25, sub_144e3d460(v24, v25, ((char *)(v21)) + ((int64_t)v10 << 2), (int64_t)v23));
                *(uint16_u *)(((char *)((void *)v24)) + (v28 << 1) + 0x70c0) = 0;
                v20 = (struct s_1453924a0_35 *)a1->f0x1338_64;
            }
            v29 = v20->f0xc_16;
            if (v29 == 0) goto L_145392659;
            v30 = v29;
            v31 = v27;
            goto L_b15;
        }
    }
    if (v25 != 0 && !v26) {
        v32 = (uint32_t)v25 >> 2;
        sub_144da8e20(v24, v25, sub_144e3d460(v24, v25, ((char *)(v21)) + ((int64_t)v10 << 2), (int64_t)v23));
        *(uint16_u *)(((char *)((void *)v24)) + (v32 << 1) + 0x70c0) = 0;
        v20 = (struct s_1453924a0_35 *)a1->f0x1338_64;
    }
    v33 = v20->f0xc_16;
    if (v33 != 0) {
        v34 = v22 << 4;
        if (v34 == 0) goto L_145392659;
        v30 = v33;
        v31 = v34;
    L_b15:
        v35 = (uint32_t)v30 >> 2;
        sub_144da8e20(v24, v30, sub_144e3d460(v24, v30, ((char *)(v21)) + ((int64_t)v11 << 2), (int64_t)v31));
        *(uint16_u *)(((char *)((void *)v24)) + (v35 << 1) + 0x70c0) = 0;
    }
L_145392659:
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    a1->f0x36_64 = 0;
    v36 = ((struct s_140001830_35 *)(*(ptr_u *)(a1->f0x1330_64 + 16)));
    if (v36 != NULL) {
        v37 = v36->f0x10_64;
        if (a1->f0x1340_64 != v37) {
            if (v24->f0x12320_64 != v37) {
                v24->f0x12320_64 = v37;
                v24->f0x12522_8 = v24->f0x12522_8 | 0x80;
            }
            a1->f0x1340_64 = v37;
        }
    }
    sub_144da1210(((struct s_14005d3e0_34 *)(v24)), ((struct s_140121c70_1 *)(((char *)((void *)a1)) + 0x8908)), a1->f0x8918_32, 0);
    v24->f0x12748_64 = 0;
    return;
}

uint64_t sub_145392750(void *a1, struct s_145392750_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3, v21;
    struct s_145392750_32 *v4;
    uint64_t v5, v6, v7, v10, v12, v14, v15, v16, v19, v20, v22;
    uint8_t v8, v11;
    struct s_145392750_33 *v9;
    void *v13, *v17, *v18, *v23, *v24;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (struct s_145392750_32 *)a2->f0x0_64;
    v5 = (uint32_t)a3;
    v6 = v5 * 3;
    v7 = v4->f0x18_64 + v6;
    v8 = *(uint8_t *)(v7 + 1);
    if (v8 < 0) {
        v9 = (struct s_145392750_33 *)a2->f0x8_64;
        v10 = v9->f0x18_64 + v6;
        v11 = *(uint8_t *)(v10 + 1);
        if (v11 > -1) {
            v12 = (uint32_t)*(int8_t *)v10;
            v13 = (void *)VCALL(a1, 2)(a1, a2, v12, a4, v1, v11 + v2 + *(uint8_t *)(v9->f0x10_64 + v12 * 10 + 9) * v3, 0);
            return (uint64_t)v13;
        }
        v14 = *(uint64_u *)(*(uint64_u *)a1 + 16);
        if (v14 != (uint64_t)class_14656b7a0__vf2) {
            return ((fn_t)v14)(a1, a2, a3, a4);
        }
        v15 = v5 * 10;
        v16 = v4->f0x10_64 + v15;
        if (*(uint16_u *)(v16 + 6) != 0) {
            v17 = ((char *)(a1)) + ((int64_t)*(int16_u *)(v16 + 2) << 2) + ((uint64_t)(*(uint8_t *)(v16 + 4) * v2) << 2) + 104;
            if (v1 != 4) {
                if (v1 != 8) {
                    memcpy(v17, a4, (uint64_t)v1 << 2);
                } else {
                    *(v256_u *)v17 = *(v256_u *)a4;
                }
            } else {
                *(uint128_u *)v17 = *(uint128_u *)a4;
            }
        }
        v13 = *(ptr_u *)(a2->f0x8_64 + 16);
        v18 = ((char *)(v13)) + v15;
        if (*(uint16_u *)(((char *)(v18)) + 6) == 0) {
            *(uint8_t *)(((char *)(a1)) + v5 + 24) = 1;
            return (uint64_t)v13;
        }
        v13 = ((char *)(a1)) + ((int64_t)*(int16_u *)(((char *)(v18)) + 2) << 2) + ((uint64_t)(*(uint8_t *)(((char *)(v18)) + 4) * v2) << 2) + 104;
    } else {
        v5 = (uint32_t)*(int8_t *)v7;
        v19 = v5 * 10;
        v20 = v4->f0x10_64 + v19;
        v21 = v8 + v2 + *(uint8_t *)(v20 + 9) * v3;
        v22 = *(uint64_u *)(*(uint64_u *)a1 + 16);
        if (__builtin_expect(!!(v22 != (uint64_t)class_14656b7a0__vf2), 0)) {
            v13 = (void *)((fn_t)v22)(a1, a2, v5, a4, v1, v21, 0);
            return (uint64_t)v13;
        }
        if (*(uint16_u *)(v20 + 6) != 0) {
            v23 = ((char *)(a1)) + ((int64_t)*(int16_u *)(v20 + 2) << 2) + ((uint64_t)(*(uint8_t *)(v20 + 4) * v21) << 2) + 104;
            if (__builtin_expect(!!(v1 != 4), 0)) {
                if (v1 != 8) {
                    memcpy(v23, a4, (uint64_t)v1 << 2);
                } else {
                    *(v256_u *)v23 = *(v256_u *)a4;
                }
            } else {
                *(uint128_u *)v23 = *(uint128_u *)a4;
            }
        }
        v13 = *(ptr_u *)(a2->f0x8_64 + 16);
        v24 = ((char *)(v13)) + v19;
        if (__builtin_expect(!!(*(uint16_u *)(((char *)(v24)) + 6) == 0), 1)) {
            *(uint8_t *)(((char *)(a1)) + v5 + 24) = 1;
            return (uint64_t)v13;
        }
        v13 = ((char *)(a1)) + ((int64_t)*(int16_u *)(((char *)(v24)) + 2) << 2) + ((uint64_t)(v21 * *(uint8_t *)(((char *)(v24)) + 4)) << 2) + 104;
    }
    if (__builtin_expect(!!(v1 == 4), 0)) {
        *(uint128_u *)v13 = *(uint128_u *)a4;
        *(uint8_t *)(((char *)(a1)) + v5 + 24) = 1;
        return (uint64_t)v13;
    }
    if (__builtin_expect(!!(v1 != 1), 0)) {
        v13 = (void *)memcpy(v13, a4, (uint64_t)v1 << 2);
        *(uint8_t *)(((char *)(a1)) + v5 + 24) = 1;
        return (uint64_t)v13;
    }
    *(uint32_u *)v13 = *(uint32_u *)a4;
    *(uint8_t *)(((char *)(a1)) + v5 + 24) = 1;
    return (uint64_t)v13;
}

int8_t class_14656b7a0__vf3(struct class_14656b7a0 *self, uint32_t a2, struct s_145392a00_2 *a3)
{
    uint64_t v1, v2, v3, v7, v11, v15, v17, v24, v26;
    struct s_145392a00_32 *v4;
    void *v5, *v16, *v18, *v19, *v20, *v21, *v22, *v23, *v25;
    struct s_145392a00_33 *v6;
    struct class_14663bde0 *v8;
    struct class_14656a6c0 *v9, *v10;
    struct s_145392a00_34 *v12;
    struct s_145392a00_35 *v13, *v14;
    uint8_t v27, v28;
    uint16_t v29, v31;
    uint32_t v30;

    v1 = sub_145393330(a2);
    v2 = sub_145392de0(a2);
    v3 = sub_145392e00(a2);
    self->f0x1330_64 = (uint64_t)a3;
    self->f0x1320_64 = *(uint64_u *)(g_14656a6d0 + ((int64_t)(int32_t)v2 << 3));
    self->f0x1328_64 = *(uint64_u *)(g_1465691b0 + ((int64_t)(int32_t)v3 << 3));
    v4 = (struct s_145392a00_32 *)sub_145392e20(((struct class_14656b7d0 *)(self->f0x1318_64 + 4560)), (uint32_t)v1);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return sub_145392dd0(self->f0x1330_64, self->f0x1338_64);
    }
    v5 = ((char *)((void *)self)) + ((uint64_t)(uint32_t)v1 << 5);
    v6 = ((struct s_140b5b430_0 *)(((char *)(v5)) + 4936));
    if (__builtin_expect(!!((uint8_t)sub_145392dc0(*(uint8_t *)(((char *)(v5)) + 4944)) == 0), 0)) {
        v7 = sub_140b5ae90((uint32_t)v1);
        if ((uint8_t)sub_140b5b430(v6, ((struct s_14036b6e0_35 *)(v4)), (uint32_t)v7, ((struct s_14006e770_32 *)(self->f0x1320_64)), self->f0x1328_64) == 0) {
            return sub_145392dd0(self->f0x1330_64, self->f0x1338_64);
        }
    }
    self->f0x1338_64 = (uint64_t)v6;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        if (a3->f0x10_64 == 0) {
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v9 = (struct class_14656a6c0 *)v8->vt->vf10__purecall(v8, 48, 0);
            ((struct class_14656a6c0 *)(v9))->ctor(((struct s_14002dec0_2 *)(self->f0x1320_64)));
            v10 = (struct class_14656a6c0 *)a3->f0x10_64;
            if (v10 != NULL) {
                sub_14503e5c0(((struct class_146568df0 *)(v10)));
            }
            a3->f0x10_64 = (uint64_t)v9;
            v6 = (struct s_145392a00_33 *)self->f0x1338_64;
        }
    }
    v11 = (*(uint32_u *)(v4->f0xc68_64 + ((uint64_t)v6->f0x8_8 << 2)) >> 15) & 0x1ff;
    v12 = ((struct s_140b5b430_0 *)(*(ptr_u *)(self->f0x1318_64 + 0x9bb0)));
    v13 = (struct s_145392a00_35 *)v12->f0x12328_64;
    v14 = ((struct s_145392a00_35 *)(*(ptr_u *)(v4->f0xc78_64 + (v11 << 3))));
    if (v13 != v14) {
        if (v13 == NULL) {
            v15 = 0x700001f0ff;
        } else {
            v16 = (void *)v13->f0x30_64;
            if (v16 == NULL) {
                v17 = 4113;
            } else {
                v18 = (void *)v14->f0x30_64;
                if (v18 == NULL) {
                    v17 = 4113;
                } else if (*(uint64_u *)v16 != *(uint64_u *)v18) {
                    v17 = 4113;
                } else if (v14->f0x50_8 != v13->f0x50_8) {
                    v17 = 4113;
                } else {
                    v17 = 0;
                }
            }
            v19 = (void *)v13->f0x38_64;
            if (v19 == NULL) {
                v17 = v17 | 0x2022;
            } else {
                v20 = (void *)v14->f0x38_64;
                if (v20 == NULL) {
                    v17 = v17 | 0x2022;
                } else if (*(uint64_u *)v19 != *(uint64_u *)v20) {
                    v17 = v17 | 0x2022;
                } else if (v14->f0x51_8 != v13->f0x51_8) {
                    v17 = v17 | 0x2022;
                }
            }
            v21 = (void *)v13->f0x40_64;
            if (v21 == NULL) {
                v17 = v17 | 0x4044;
            } else {
                v22 = (void *)v14->f0x40_64;
                if (v22 == NULL) {
                    v17 = v17 | 0x4044;
                } else if (*(uint64_u *)v21 != *(uint64_u *)v22) {
                    v17 = v17 | 0x4044;
                } else if (v14->f0x52_8 != v13->f0x52_8) {
                    v17 = v17 | 0x4044;
                }
            }
            v23 = (void *)v13->f0x48_64;
            if (v23 == NULL) {
                v24 = v17 | 0x8088;
                v15 = v24 | 0x10000;
            } else {
                v25 = (void *)v14->f0x48_64;
                if (v25 == NULL) {
                    v17 = v17 | 0x8088;
                } else if (*(uint64_u *)v23 != *(uint64_u *)v25) {
                    v17 = v17 | 0x8088;
                } else if (v14->f0x53_8 != v13->f0x53_8) {
                    v17 = v17 | 0x8088;
                }
                v15 = v17 | 0x10000;
            }
        }
        v12->f0x12328_64 = (uint64_t)v14;
        v12->f0x12520_64 = v12->f0x12520_64 | v15;
    }
    v26 = v4->f0xc70_64 + v11 * 24;
    v12->f0x12748_64 = v26;
    v27 = *(uint8_t *)(v26 + 10);
    if (__builtin_expect(!!((v27 & 0xf) == 0), 1)) {
        self->f0x8918_32 = 0;
        return sub_145392dd0(self->f0x1330_64, self->f0x1338_64);
    }
    if ((v27 & 1) != 0) {
        v28 = *(uint8_t *)(v26 + 6);
        if (v12->f0x1236c_8 != v28) {
            v12->f0x1236c_8 = v28;
            v12->f0x12520_64 = ((uint32_t)(v12->f0x123ec_8 != v28) << 19) | (v12->f0x12520_64 & 0xfffffffffff7ffff);
        }
    }
    if ((v27 & 2) != 0) {
        v29 = *(uint8_t *)(v26 + 7) + ((uint64_t)((uint32_t)v27 & 0x40) << 2);
        if (v12->f0x1236e_16 != v29) {
            v12->f0x1236e_16 = v29;
            v12->f0x12520_64 = ((uint32_t)(v12->f0x123ee_16 != v29) << 20) | (v12->f0x12520_64 & 0xffffffffffefffff);
        }
    }
    if ((v27 & 8) != 0) {
        v30 = *(uint8_t *)(v26 + 9);
        if (v12->f0x12368_32 != v30) {
            v12->f0x12368_32 = v30;
            v12->f0x12520_64 = ((uint32_t)(v12->f0x123e8_32 != v30) << 25) | (v12->f0x12520_64 & 0xfffffffffdffffff);
        }
    }
    if ((v27 & 4) != 0) {
        v31 = *(uint8_t *)(v26 + 8) + ((uint64_t)((uint32_t)v27 & 0xffffff80) << 1);
        if (v12->f0x12378_16 != v31) {
            v12->f0x12378_16 = v31;
            v12->f0x12522_8 = v12->f0x12522_8 | 0x20;
        }
    }
    self->f0x8918_32 = 0;
    return sub_145392dd0(self->f0x1330_64, self->f0x1338_64);
}

int8_t sub_145392dc0(uint8_t a1)
{
    return a1 != 255;
}

int8_t sub_145392dd0(uint64_t a1, uint64_t a2)
{
    return (a2 != 0) & (a1 != 0);
}

int32_t sub_145392de0(int32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(g_146582890 + ((int64_t)(int32_t)sub_145395d90((uint32_t)a1) << 3));
    return v1;
}

int32_t sub_145392e00(int32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(g_146582894 + ((int64_t)(int32_t)sub_145395d90((uint32_t)a1) << 3));
    return v1;
}

void *sub_145392e20(struct s_145392e20_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v8, v9, v10, v11, v13, v16, v18, v20;
    uint32_t v4, v5, v7, v12;
    bool v6;
    void *v14, *v19;
    struct s_140715f40_0 *v15;
    uint8_t v17;
    uint8_t local_158[32];
    uint8_t local_138[22];
    uint8_t local_122[242];

    v1 = sub_145392f90(a2);
    v2 = a1->f0x70_64;
    v3 = (uint32_t)v1;
    v4 = (uint32_t)v1 + 1;
    if (__builtin_expect(!!((v2 <= v3 || v4 == (uint32_t)v2) && v2 <= v3), 0)) {
        v5 = v4 - (uint32_t)v2;
        v6 = v4 == (uint32_t)v2;
        if (!v6) {
            v7 = v5 + v6;
            v8 = v2 + 1;
            for (;;) {
                v9 = a1->f0x78_64;
                if (v8 == 0) {
                    if (v9 >> 1 > v8) {
                        v10 = 0;
                        sub_145de0bd0(((struct s_140014c50_0 *)(((char *)((void *)a1)) + 104)), v10);
                    }
                } else if (v9 < v8) {
                    v11 = (v8 >> 2) + v8;
                    sub_145de0bd0(((struct s_140014c50_0 *)(((char *)((void *)a1)) + 104)), v11);
                }
                a1->f0x70_64 = v8;
                *(uint64_u *)(a1->f0x68_64 + (v8 << 3) - 8) = 0;
                v8 = v8 + 1;
                v12 = v7 - 1;
                if (v7 == 1) break;
                v7 = v12;
            }
        }
    }
    v13 = v3 << 3;
    v14 = *(ptr_u *)(a1->f0x68_64 + v13);
    if (__builtin_expect(!!(v14 != NULL), 1)) {
        return v14;
    }
    v15 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_138 = 0x686c685e6b576164;
    *(uint64_u *)&local_138[8] = 0x7567656167712c36;
    *(uint64_u *)&local_138[13] = 0x8397c3477756765;
    *(uint8_t *)&local_138[21] = 1;
    v16 = 0;
    v17 = 12;
    do {
        v18 = (uint64_t)local_158 + v16;
        *(uint8_t *)(v18 + 54) = *(uint8_t *)(v18 + 32) + v17;
        v16 = v16 + 1;
        v17 = v17 - 1;
    } while (v16 != 21);
    v19 = (void *)sub_140b5a4c0(a2);
    sub_140715f40(v15, local_122);
    if (*(uint8_t *)&local_138[21] == 1) {
        v20 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_158 + v20 + 75) = 0;
            v20 = v20 + 1;
        } while (v20 != 0);
    }
    sub_140715730(local_138, 256);
    v14 = (void *)sub_141adcc20(v19, 0);
    if (v14 != NULL) {
        *(ptr_u *)(a1->f0x68_64 + v13) = v14;
    }
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    return v14;
}

int32_t sub_145392f90(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 100;
    if (v1 > 841) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_14659c4e8 + ((uint64_t)v1 << 2));
    }
    return v2;
}

uint64_t sub_145392fb0(struct s_145392fe0_0 *a1, struct s_145392fc0_1 *a2, uint32_t a3)
{
    return sub_145392fc0(a1, a2, a3);
}

uint64_t sub_145392fc0(struct s_145392fe0_0 *a1, struct s_145392fc0_1 *a2, uint32_t a3)
{
    a2->f0x8_32 = a3 == 0 ? a3 : *(uint32_u *)&g_14abbef40 + a3;
    return sub_145392fe0(a1, a2);
}

uint64_t sub_145392fe0(struct s_145392fe0_0 *a1, struct s_145392fe0_1 *a2)
{
    uint64_t v1, v7, v22, v28, v29;
    int32_t v2, v17, v18, v20, v21, v24;
    float v3, v4, v8, v10, v12, v13;
    struct s_145392fe0_33 *v5, *v6, *v23;
    bool v9, v11, v14;
    int32_t v15, v16;
    void *v19, *v25, *v26, *v27, *v30;

    v1 = sub_145393250(a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    v2 = a1->f0x4_32;
    if ((int32_t)v2 >= 1) {
        v3 = a2->f0x0_f32;
        v5 = (struct s_145392fe0_33 *)a1->f0x8_64;
        v4 = a2->f0x4_f32;
        v6 = v5;
        v7 = 0;
        do {
            if ((uint8_t)sub_145393250(v6) == 0) goto continue_b3;
            v8 = v6->f0x0_f32;
            v9 = f32_unordered(v8, v3);
            if (f32_lessgreater(v8, v3) || v9) goto continue_b3;
            v10 = v6->f0x4_f32;
            v11 = f32_unordered(v10, v4);
            if (f32_lessgreater(v10, v4) || v11 || ((v6->f0x20_32 ^ a2->f0x20_32) | (v6->f0x18_64 ^ a2->f0x18_64)) != 0 || ((v6->f0x2c_32 ^ a2->f0x2c_32) | (v6->f0x24_64 ^ a2->f0x24_64)) != 0 || v6->f0xc_32 != a2->f0xc_32) goto continue_b3;
            v12 = v6->f0x30_f32;
            v13 = a2->f0x30_f32;
            v14 = f32_unordered(v12, v13);
            if (f32_lessgreater(v12, v13) || v14) goto continue_b3;
            v15 = a2->f0x14_32;
            v16 = v6->f0x14_32;
            if (__builtin_expect(!!(v15 > v16), 0)) {
                v17 = a2->f0x8_32;
            } else {
                if (v15 != v16) {
                    return (uint32_t)v15;
                }
                v18 = a2->f0x8_32;
                if (v18 <= v6->f0x8_32) {
                    return (uint32_t)v15;
                }
                v17 = v18;
            }
            v19 = ((char *)((void *)v5)) + v7 * 52;
            *(uint32_u *)(((char *)(v19)) + 20) = v15;
            v20 = a2->f0x10_32;
            *(uint32_u *)(((char *)(v19)) + 16) = v20;
            *(uint32_u *)(((char *)(v19)) + 8) = v17;
            return v20;
        continue_b3:
            v7 = v7 + 1;
            v6 = ((struct s_140420370_0 *)(((char *)((void *)v6)) + 52));
        } while ((uint64_t)(int32_t)v2 != v7);
    }
    if (v2 > 29) {
        sub_14525fc80(a1);
        v21 = a1->f0x4_32;
        if (v21 >= 30) {
            __trap("bp");
        }
        v22 = v21;
    } else {
        v22 = (int32_t)v2;
    }
    if (__builtin_expect(!!((uint32_t)v22 == a1->f0x0_32), 0)) {
        sub_140704d20(a1, ((uint32_t)v22 > 1 ? (uint32_t)v22 >> 1 : 1) + (uint32_t)v22);
        v22 = a1->f0x4_32;
    }
    v23 = (struct s_145392fe0_33 *)a1->f0x8_64;
    v24 = v22 + 1;
    a1->f0x4_32 = v24;
    if (v23 == NULL) {
        return v24;
    }
    v25 = ((char *)((void *)v23)) + (uint64_t)(uint32_t)v22 * 52;
    *(uint64_u *)(((char *)(v25)) + 16) = a2->f0x10_64;
    *(uint128_u *)v25 = *(uint128_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = ((char *)(v25)) + 24;
    v27 = ((char *)((void *)a2)) + 24;
    v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v29 = *(uint64_u *)v28;
    if (v29 == 0) {
        *(uint32_u *)(((char *)(v25)) + 32) = 0;
        *(uint64_u *)v26 = 0;
    }
    *(uint32_u *)(((char *)(v25)) + 32) = a2->f0x20_32;
    *(uint64_u *)v26 = *(uint64_u *)v27;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = *(uint64_u *)v28;
    }
    v30 = ((char *)(v25)) + 36;
    if (v29 == 0) {
        *(uint32_u *)(((char *)(v25)) + 44) = 0;
        *(uint64_u *)v30 = 0;
    }
    *(uint32_u *)(((char *)(v25)) + 44) = a2->f0x2c_32;
    v1 = a2->f0x24_64;
    *(uint64_u *)v30 = v1;
    *(uint32_u *)(((char *)(v25)) + 48) = a2->f0x30_32;
    return v1;
}

int32_t sub_145393250(struct s_145393250_0 *a1)
{
    float v1, v2;
    uint32_t v3, v4;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    if (__builtin_expect(!!(v1 >= v2), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(v2 > 6.2831855f || -6.2831855f > v2), 1)) {
        return 0;
    }
    if (as_f32((uint32_t)((uint128_t)as_u32(v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 6.2831855f) {
        return 0;
    }
    if (*(uint128_u *)(((char *)((void *)a1)) + 24) == 0) {
        if (a1->f0x28_32 == 0 && a1->f0x2c_32 == 0) {
            return 0;
        }
    }
    v3 = a1->f0x8_32;
    if (v3 == 0) {
        v4 = 1;
    } else {
        v4 = v3 >= *(uint32_u *)&g_14abbef40;
    }
    return v4;
}

uint64_t sub_1453932c0(struct s_1453932c0_0 *a1)
{
    struct s_1453932c0_32 *v1;
    int32_t v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = (struct s_1453932c0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL || (v1->f0x3c3_8 & 4) == 0) {
        return 0;
    }
    v2 = v1->f0x3b8_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v3 << 2) + 850) << 16 == 0x1a0000) break;
        v3 = v3 + 1;
        if ((uint64_t)v2 == v3) {
            return 0;
        }
    }
    return sub_144f3ea40(((struct class_146628a10 *)(v1->f0x660_64)), 26);
}

uint64_t sub_145393330(uint64_t a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    uint64_t v2;

    if (__builtin_expect(!!((int32_t)a1 < 4097), 1)) {
        if ((int32_t)a1 > 512) {
            if ((int32_t)a1 > 768) {
                if ((int32_t)a1 > 896) {
                    v1 = a1 - 897;
                    if (v1 < 31) {
                        switch ((uint64_t)v1) {
                        case 0:
                            return 164;
                        case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                            v2 = 0;
                            break;
                        case 2:
                            return 166;
                        case 4:
                            return 168;
                        case 6:
                            return 170;
                        case 8:
                            return 356;
                        case 10:
                            return 358;
                        case 12:
                            return 360;
                        case 14:
                            return 362;
                        case 16:
                            return 165;
                        case 18:
                            return 167;
                        case 20:
                            return 169;
                        case 22:
                            return 171;
                        case 24:
                            return 357;
                        case 26:
                            return 359;
                        case 28:
                            return 361;
                        case 30:
                            return 363;
                        default:
                            __unreachable();
                        }
                    } else {
                        v3 = a1 - 961;
                        if (v3 < 7) {
                            switch ((uint64_t)v3) {
                            case 0:
                                return 548;
                            case 1: case 3: case 5:
                                v2 = 0;
                                break;
                            case 2:
                                return 550;
                            case 4:
                                return 552;
                            case 6:
                                return 554;
                            default:
                                __unreachable();
                            }
                        } else {
                            v4 = (uint32_t)a1 - 977;
                            if (v4 > 6) {
                                return 0;
                            }
                            switch ((uint64_t)v4) {
                            case 0:
                                return 549;
                            case 1: case 3: case 5:
                                v2 = 0;
                                break;
                            case 2:
                                return 551;
                            case 4:
                                return 553;
                            case 6:
                                return 555;
                            default:
                                __unreachable();
                            }
                        }
                    }
                } else {
                    v5 = a1 - 769;
                    if (v5 < 31) {
                        switch ((uint64_t)v5) {
                        case 0:
                            return 68;
                        case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                            v2 = 0;
                            break;
                        case 2:
                            return 70;
                        case 4:
                            return 72;
                        case 6:
                            return 74;
                        case 8:
                            return 260;
                        case 10:
                            return 262;
                        case 12:
                            return 264;
                        case 14:
                            return 266;
                        case 16:
                            return 69;
                        case 18:
                            return 71;
                        case 20:
                            return 73;
                        case 22:
                            return 75;
                        case 24:
                            return 261;
                        case 26:
                            return 263;
                        case 28:
                            return 265;
                        case 30:
                            return 267;
                        default:
                            __unreachable();
                        }
                    } else {
                        v6 = a1 - 833;
                        if (v6 < 7) {
                            switch ((uint64_t)v6) {
                            case 0:
                                return 452;
                            case 1: case 3: case 5:
                                v2 = 0;
                                break;
                            case 2:
                                return 454;
                            case 4:
                                return 456;
                            case 6:
                                return 458;
                            default:
                                __unreachable();
                            }
                        } else {
                            v7 = (uint32_t)a1 - 849;
                            if (v7 > 6) {
                                return 0;
                            }
                            switch ((uint64_t)v7) {
                            case 0:
                                return 453;
                            case 1: case 3: case 5:
                                v2 = 0;
                                break;
                            case 2:
                                return 455;
                            case 4:
                                return 457;
                            case 6:
                                return 459;
                            default:
                                __unreachable();
                            }
                        }
                    }
                }
            } else if ((int32_t)a1 > 640) {
                v8 = a1 - 641;
                if (v8 < 31) {
                    switch ((uint64_t)v8) {
                    case 0:
                        return 116;
                    case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                        v2 = 0;
                        break;
                    case 2:
                        return 118;
                    case 4:
                        return 120;
                    case 6:
                        return 122;
                    case 8:
                        return 308;
                    case 10:
                        return 310;
                    case 12:
                        return 312;
                    case 14:
                        return 314;
                    case 16:
                        return 117;
                    case 18:
                        return 119;
                    case 20:
                        return 121;
                    case 22:
                        return 123;
                    case 24:
                        return 309;
                    case 26:
                        return 311;
                    case 28:
                        return 313;
                    case 30:
                        return 315;
                    default:
                        __unreachable();
                    }
                } else {
                    v9 = a1 - 705;
                    if (v9 < 7) {
                        switch ((uint64_t)v9) {
                        case 0:
                            return 500;
                        case 1: case 3: case 5:
                            v2 = 0;
                            break;
                        case 2:
                            return 502;
                        case 4:
                            return 504;
                        case 6:
                            return 506;
                        default:
                            __unreachable();
                        }
                    } else {
                        v10 = (uint32_t)a1 - 721;
                        if (v10 > 6) {
                            return 0;
                        }
                        switch ((uint64_t)v10) {
                        case 0:
                            return 501;
                        case 1: case 3: case 5:
                            v2 = 0;
                            break;
                        case 2:
                            return 503;
                        case 4:
                            return 505;
                        case 6:
                            return 507;
                        default:
                            __unreachable();
                        }
                    }
                }
            } else {
                v11 = a1 - 513;
                if (v11 < 31) {
                    switch ((uint64_t)v11) {
                    case 0:
                        return 20;
                    case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                        v2 = 0;
                        break;
                    case 2:
                        return 22;
                    case 4:
                        return 24;
                    case 6:
                        return 26;
                    case 8:
                        return 212;
                    case 10:
                        return 214;
                    case 12:
                        return 216;
                    case 14:
                        return 218;
                    case 16:
                        return 21;
                    case 18:
                        return 23;
                    case 20:
                        return 25;
                    case 22:
                        return 27;
                    case 24:
                        return 213;
                    case 26:
                        return 215;
                    case 28:
                        return 217;
                    case 30:
                        return 219;
                    default:
                        __unreachable();
                    }
                } else {
                    v12 = a1 - 577;
                    if (v12 < 7) {
                        switch ((uint64_t)v12) {
                        case 0:
                            return 404;
                        case 1: case 3: case 5:
                            v2 = 0;
                            break;
                        case 2:
                            return 406;
                        case 4:
                            return 408;
                        case 6:
                            return 410;
                        default:
                            __unreachable();
                        }
                    } else {
                        v13 = (uint32_t)a1 - 593;
                        if (v13 > 6) {
                            return 0;
                        }
                        switch ((uint64_t)v13) {
                        case 0:
                            return 405;
                        case 1: case 3: case 5:
                            v2 = 0;
                            break;
                        case 2:
                            return 407;
                        case 4:
                            return 409;
                        case 6:
                            return 411;
                        default:
                            __unreachable();
                        }
                    }
                }
            }
        } else {
            v14 = a1 - 2;
            if (__builtin_expect(!!(v14 > 470), 0)) {
                return 0;
            }
            switch ((uint64_t)v14) {
            case 0:
                return 10;
            case 1: case 3:
                return (uint32_t)a1;
            case 2:
                return 13;
            case 4:
                return 15;
            case 5:
                return 8;
            case 6:
                return 18;
            case 7:
                return 196;
            case 8:
                return 204;
            case 9:
                return 198;
            case 10:
                return 206;
            case 11:
                return 200;
            case 12:
                return 208;
            case 13:
                return 202;
            case 14:
                return 210;
            case 15:
                return 2;
            case 16:
                return 12;
            case 17:
                return 4;
            case 18:
                return 14;
            case 19:
                return 7;
            case 20:
                return 17;
            case 21:
                return 9;
            case 22:
                return 19;
            case 23:
                return 197;
            case 24:
                return 205;
            case 25:
                return 199;
            case 26:
                return 207;
            case 27:
                return 201;
            case 28:
                return 209;
            case 29:
                return 203;
            case 30:
                return 211;
            case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 199: case 200: case 201: case 202: case 203: case 204: case 205: case 206: case 215: case 216: case 217: case 218: case 219: case 220: case 221: case 222: case 223: case 224: case 225: case 226: case 227: case 228: case 229: case 230: case 231: case 232: case 233: case 234: case 235: case 236: case 237: case 238: case 239: case 240: case 241: case 242: case 243: case 244: case 245: case 246: case 247: case 248: case 249: case 250: case 251: case 252: case 253: case 254: case 287: case 288: case 289: case 290: case 291: case 292: case 293: case 294: case 295: case 296: case 297: case 298: case 299: case 300: case 301: case 302: case 303: case 304: case 305: case 306: case 307: case 308: case 309: case 310: case 311: case 312: case 313: case 314: case 315: case 316: case 317: case 318: case 327: case 328: case 329: case 330: case 331: case 332: case 333: case 334: case 343: case 344: case 345: case 346: case 347: case 348: case 349: case 350: case 351: case 352: case 353: case 354: case 355: case 356: case 357: case 358: case 359: case 360: case 361: case 362: case 363: case 364: case 365: case 366: case 367: case 368: case 369: case 370: case 371: case 372: case 373: case 374: case 375: case 376: case 377: case 378: case 379: case 380: case 381: case 382: case 415: case 416: case 417: case 418: case 419: case 420: case 421: case 422: case 423: case 424: case 425: case 426: case 427: case 428: case 429: case 430: case 431: case 432: case 433: case 434: case 435: case 436: case 437: case 438: case 439: case 440: case 441: case 442: case 443: case 444: case 445: case 446: case 455: case 456: case 457: case 458: case 459: case 460: case 461: case 462:
                v2 = 0;
                break;
            case 63:
                return 388;
            case 64:
                return 396;
            case 65:
                return 390;
            case 66:
                return 398;
            case 67:
                return 392;
            case 68:
                return 400;
            case 69:
                return 394;
            case 70:
                return 402;
            case 79:
                return 389;
            case 80:
                return 397;
            case 81:
                return 391;
            case 82:
                return 399;
            case 83:
                return 393;
            case 84:
                return 401;
            case 85:
                return 395;
            case 86:
                return 403;
            case 127:
                return 100;
            case 128:
                return 108;
            case 129:
                return 102;
            case 130:
                return 110;
            case 131:
                return 104;
            case 132:
                return 112;
            case 133:
                return 106;
            case 134:
                return 114;
            case 135:
                return 292;
            case 136:
                return 300;
            case 137:
                return 294;
            case 138:
                return 302;
            case 139:
                return 296;
            case 140:
                return 304;
            case 141:
                return 298;
            case 142:
                return 306;
            case 143:
                return 101;
            case 144:
                return 109;
            case 145:
                return 103;
            case 146:
                return 111;
            case 147:
                return 105;
            case 148:
                return 113;
            case 149:
                return 107;
            case 150:
                return 115;
            case 151:
                return 293;
            case 152:
                return 301;
            case 153:
                return 295;
            case 154:
                return 303;
            case 155:
                return 297;
            case 156:
                return 305;
            case 157:
                return 299;
            case 158:
                return 307;
            case 191:
                return 484;
            case 192:
                return 492;
            case 193:
                return 486;
            case 194:
                return 494;
            case 195:
                return 488;
            case 196:
                return 496;
            case 197:
                return 490;
            case 198:
                return 498;
            case 207:
                return 485;
            case 208:
                return 493;
            case 209:
                return 487;
            case 210:
                return 495;
            case 211:
                return 489;
            case 212:
                return 497;
            case 213:
                return 491;
            case 214:
                return 499;
            case 255:
                return 52;
            case 256:
                return 60;
            case 257:
                return 54;
            case 258:
                return 62;
            case 259:
                return 56;
            case 260:
                return 64;
            case 261:
                return 58;
            case 262:
                return 66;
            case 263:
                return 244;
            case 264:
                return 252;
            case 265:
                return 246;
            case 266:
                return 254;
            case 267:
                return 248;
            case 268:
                return 256;
            case 269:
                return 250;
            case 270:
                return 258;
            case 271:
                return 53;
            case 272:
                return 61;
            case 273:
                return 55;
            case 274:
                return 63;
            case 275:
                return 57;
            case 276:
                return 65;
            case 277:
                return 59;
            case 278:
                return 67;
            case 279:
                return 245;
            case 280:
                return 253;
            case 281:
                return 247;
            case 282:
                return 255;
            case 283:
                return 249;
            case 284:
                return 257;
            case 285:
                return 251;
            case 286:
                return 259;
            case 319:
                return 436;
            case 320:
                return 444;
            case 321:
                return 438;
            case 322:
                return 446;
            case 323:
                return 440;
            case 324:
                return 448;
            case 325:
                return 442;
            case 326:
                return 450;
            case 335:
                return 437;
            case 336:
                return 445;
            case 337:
                return 439;
            case 338:
                return 447;
            case 339:
                return 441;
            case 340:
                return 449;
            case 341:
                return 443;
            case 342:
                return 451;
            case 383:
                return 148;
            case 384:
                return 156;
            case 385:
                return 150;
            case 386:
                return 158;
            case 387:
                return 152;
            case 388:
                return 160;
            case 389:
                return 154;
            case 390:
                return 162;
            case 391:
                return 340;
            case 392:
                return 348;
            case 393:
                return 342;
            case 394:
                return 350;
            case 395:
                return 344;
            case 396:
                return 352;
            case 397:
                return 346;
            case 398:
                return 354;
            case 399:
                return 149;
            case 400:
                return 157;
            case 401:
                return 151;
            case 402:
                return 159;
            case 403:
                return 153;
            case 404:
                return 161;
            case 405:
                return 155;
            case 406:
                return 163;
            case 407:
                return 341;
            case 408:
                return 349;
            case 409:
                return 343;
            case 410:
                return 351;
            case 411:
                return 345;
            case 412:
                return 353;
            case 413:
                return 347;
            case 414:
                return 355;
            case 447:
                return 532;
            case 448:
                return 540;
            case 449:
                return 534;
            case 450:
                return 542;
            case 451:
                return 536;
            case 452:
                return 544;
            case 453:
                return 538;
            case 454:
                return 546;
            case 463:
                return 533;
            case 464:
                return 541;
            case 465:
                return 535;
            case 466:
                return 543;
            case 467:
                return 537;
            case 468:
                return 545;
            case 469:
                return 539;
            case 470:
                return 547;
            default:
                __unreachable();
            }
        }
    } else if ((int32_t)a1 > 4688) {
        if (__builtin_expect(!!((int32_t)a1 < 8388616), 0)) {
            if (__builtin_expect(!!((int32_t)a1 > 4210943), 0)) {
                if ((int32_t)a1 > 4215295) {
                    if ((int32_t)a1 > 4219391) {
                        if ((int32_t)a1 > 4219403) {
                            if ((uint32_t)a1 == 0x40620c) {
                                return 675;
                            }
                            if ((uint32_t)a1 == 0x800000) {
                                return 676;
                            }
                            if ((uint32_t)a1 == 0x800002) {
                                return 678;
                            }
                            v2 = 0;
                        } else {
                            if ((uint32_t)a1 == 0x406200) {
                                return 625;
                            }
                            if ((uint32_t)a1 == 0x406204) {
                                return 627;
                            }
                            if ((uint32_t)a1 == 0x406208) {
                                return 673;
                            }
                            v2 = 0;
                        }
                    } else if ((int32_t)a1 > 4215303) {
                        if ((uint32_t)a1 == 0x405208) {
                            return 649;
                        }
                        if ((uint32_t)a1 == 0x40520c) {
                            return 651;
                        }
                        v15 = (uint32_t)a1 + 0xffbfa000;
                        if (v15 > 13) {
                            return 0;
                        }
                        switch ((uint64_t)v15) {
                        case 0:
                            return 617;
                        case 1:
                            return 621;
                        case 2: case 3: case 6: case 7: case 10: case 11:
                            v2 = 0;
                            break;
                        case 4:
                            return 619;
                        case 5:
                            return 623;
                        case 8:
                            return 665;
                        case 9:
                            return 669;
                        case 12:
                            return 667;
                        case 13:
                            return 671;
                        default:
                            __unreachable();
                        }
                    } else {
                        if ((uint32_t)a1 == 0x405200) {
                            return 601;
                        }
                        if ((uint32_t)a1 == 0x405204) {
                            return 603;
                        }
                        v2 = 0;
                    }
                } else if ((int32_t)a1 < 4211464) {
                    if ((int32_t)a1 > 4211207) {
                        if ((int32_t)a1 > 4211455) {
                            if ((uint32_t)a1 == 0x404300) {
                                return 613;
                            }
                            if ((uint32_t)a1 == 0x404304) {
                                return 615;
                            }
                            v2 = 0;
                        } else {
                            if ((uint32_t)a1 == 0x404208) {
                                return 637;
                            }
                            if ((uint32_t)a1 == 0x40420c) {
                                return 639;
                            }
                            v2 = 0;
                        }
                    } else {
                        v16 = a1 + 0xffffffffffbfbf00;
                        if (v16 < 14) {
                            switch ((uint64_t)v16) {
                            case 0:
                                return 605;
                            case 1:
                                return 609;
                            case 2: case 3: case 6: case 7: case 10: case 11:
                                v2 = 0;
                                break;
                            case 4:
                                return 607;
                            case 5:
                                return 611;
                            case 8:
                                return 653;
                            case 9:
                                return 657;
                            case 12:
                                return 655;
                            case 13:
                                return 659;
                            default:
                                __unreachable();
                            }
                        } else {
                            if ((uint32_t)a1 == 0x404200) {
                                return 589;
                            }
                            if ((uint32_t)a1 == 0x404204) {
                                return 591;
                            }
                            v2 = 0;
                        }
                    }
                } else {
                    v17 = a1 + 0xffffffffffbfb000;
                    if (v17 > 13) {
                        if ((uint32_t)a1 == 0x404308) {
                            return 661;
                        }
                        if ((uint32_t)a1 == 0x40430c) {
                            return 663;
                        }
                        v2 = 0;
                    } else {
                        switch ((uint64_t)v17) {
                        case 0:
                            return 593;
                        case 1:
                            return 597;
                        case 2: case 3: case 6: case 7: case 10: case 11:
                            v2 = 0;
                            break;
                        case 4:
                            return 595;
                        case 5:
                            return 599;
                        case 8:
                            return 641;
                        case 9:
                            return 645;
                        case 12:
                            return 643;
                        case 13:
                            return 647;
                        default:
                            __unreachable();
                        }
                    }
                }
            } else if ((int32_t)a1 < 4203048) {
                if (__builtin_expect(!!((int32_t)a1 > 4194335), 0)) {
                    if ((int32_t)a1 > 4195115) {
                        if ((int32_t)a1 > 4198951) {
                            if ((int32_t)a1 > 4202527) {
                                v18 = a1 + 0xffffffffffbfdfe0;
                                if (v18 < 14) {
                                    switch ((uint64_t)v18) {
                                    case 0:
                                        return 616;
                                    case 1:
                                        return 620;
                                    case 2: case 3: case 6: case 7: case 10: case 11:
                                        v2 = 0;
                                        break;
                                    case 4:
                                        return 618;
                                    case 5:
                                        return 622;
                                    case 8:
                                        return 664;
                                    case 9:
                                        return 668;
                                    case 12:
                                        return 666;
                                    case 13:
                                        return 670;
                                    default:
                                        __unreachable();
                                    }
                                } else {
                                    if (__builtin_expect(!!((uint32_t)a1 == 0x402220), 1)) {
                                        return 624;
                                    }
                                    if ((uint32_t)a1 == 0x402224) {
                                        return 626;
                                    }
                                    v2 = 0;
                                }
                            } else {
                                if (__builtin_expect(!!((uint32_t)a1 == 0x401228), 1)) {
                                    return 648;
                                }
                                if ((uint32_t)a1 == 0x40122c) {
                                    return 650;
                                }
                                v2 = 0;
                            }
                        } else if ((int32_t)a1 > 4198943) {
                            if (__builtin_expect(!!((uint32_t)a1 == 0x401220), 1)) {
                                return 600;
                            }
                            if ((uint32_t)a1 == 0x401224) {
                                return 602;
                            }
                            v2 = 0;
                        } else {
                            if ((uint32_t)a1 == 0x40032c) {
                                return 662;
                            }
                            v19 = (uint32_t)a1 + 0xffbfefe0;
                            if (v19 > 13) {
                                return 0;
                            }
                            switch ((uint64_t)v19) {
                            case 0:
                                return 592;
                            case 1:
                                return 596;
                            case 2: case 3: case 6: case 7: case 10: case 11:
                                v2 = 0;
                                break;
                            case 4:
                                return 594;
                            case 5:
                                return 598;
                            case 8:
                                return 640;
                            case 9:
                                return 644;
                            case 12:
                                return 642;
                            case 13:
                                return 646;
                            default:
                                __unreachable();
                            }
                        }
                    } else if ((int32_t)a1 > 4194855) {
                        if ((int32_t)a1 > 4195103) {
                            if (__builtin_expect(!!((uint32_t)a1 == 0x400320), 1)) {
                                return 612;
                            }
                            if ((uint32_t)a1 == 0x400324) {
                                return 614;
                            }
                            if ((uint32_t)a1 == 0x400328) {
                                return 660;
                            }
                            v2 = 0;
                        } else {
                            if (__builtin_expect(!!((uint32_t)a1 == 0x400228), 1)) {
                                return 636;
                            }
                            if ((uint32_t)a1 == 0x40022c) {
                                return 638;
                            }
                            v2 = 0;
                        }
                    } else if ((int32_t)a1 > 4194847) {
                        if (__builtin_expect(!!((uint32_t)a1 == 0x400220), 1)) {
                            return 588;
                        }
                        if ((uint32_t)a1 == 0x400224) {
                            return 590;
                        }
                        v2 = 0;
                    } else {
                        v20 = a1 + 0xffffffffffbfffe0;
                        if (v20 < 14) {
                            switch ((uint64_t)v20) {
                            case 0:
                                return 580;
                            case 1:
                                return 584;
                            case 2: case 3: case 6: case 7: case 10: case 11:
                                v2 = 0;
                                break;
                            case 4:
                                return 582;
                            case 5:
                                return 586;
                            case 8:
                                return 628;
                            case 9:
                                return 632;
                            case 12:
                                return 630;
                            case 13:
                                return 634;
                            default:
                                __unreachable();
                            }
                        } else {
                            v21 = (uint32_t)a1 + 0xffbffee0;
                            if (v21 > 13) {
                                return 0;
                            }
                            switch ((uint64_t)v21) {
                            case 0:
                                return 604;
                            case 1:
                                return 608;
                            case 2: case 3: case 6: case 7: case 10: case 11:
                                v2 = 0;
                                break;
                            case 4:
                                return 606;
                            case 5:
                                return 610;
                            case 8:
                                return 652;
                            case 9:
                                return 656;
                            case 12:
                                return 654;
                            case 13:
                                return 658;
                            default:
                                __unreachable();
                            }
                        }
                    }
                } else if ((int32_t)a1 < 8897) {
                    if ((int32_t)a1 > 8192) {
                        if ((int32_t)a1 > 8768) {
                            v22 = a1 - 8769;
                            if (v22 < 7) {
                                switch ((uint64_t)v22) {
                                case 0:
                                    return 476;
                                case 1: case 3: case 5:
                                    v2 = 0;
                                    break;
                                case 2:
                                    return 478;
                                case 4:
                                    return 480;
                                case 6:
                                    return 482;
                                default:
                                    __unreachable();
                                }
                            } else {
                                v23 = a1 - 8785;
                                if (v23 < 7) {
                                    switch ((uint64_t)v23) {
                                    case 0:
                                        return 477;
                                    case 1: case 3: case 5:
                                        v2 = 0;
                                        break;
                                    case 2:
                                        return 479;
                                    case 4:
                                        return 481;
                                    case 6:
                                        return 483;
                                    default:
                                        __unreachable();
                                    }
                                } else {
                                    v24 = (uint32_t)a1 - 8833;
                                    if (v24 > 30) {
                                        return 0;
                                    }
                                    switch ((uint64_t)v24) {
                                    case 0:
                                        return 188;
                                    case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                                        v2 = 0;
                                        break;
                                    case 2:
                                        return 190;
                                    case 4:
                                        return 192;
                                    case 6:
                                        return 194;
                                    case 8:
                                        return 380;
                                    case 10:
                                        return 382;
                                    case 12:
                                        return 384;
                                    case 14:
                                        return 386;
                                    case 16:
                                        return 189;
                                    case 18:
                                        return 191;
                                    case 20:
                                        return 193;
                                    case 22:
                                        return 195;
                                    case 24:
                                        return 381;
                                    case 26:
                                        return 383;
                                    case 28:
                                        return 385;
                                    case 30:
                                        return 387;
                                    default:
                                        __unreachable();
                                    }
                                }
                            }
                        } else {
                            v25 = a1 - 8193;
                            if (v25 < 216) {
                                switch ((uint64_t)v25) {
                                case 0:
                                    return 76;
                                case 1:
                                    return 84;
                                case 2:
                                    return 78;
                                case 3:
                                    return 86;
                                case 4:
                                    return 80;
                                case 5:
                                    return 88;
                                case 6:
                                    return 82;
                                case 7:
                                    return 90;
                                case 8:
                                    return 268;
                                case 9:
                                    return 276;
                                case 10:
                                    return 270;
                                case 11:
                                    return 278;
                                case 12:
                                    return 272;
                                case 13:
                                    return 280;
                                case 14:
                                    return 274;
                                case 15:
                                    return 282;
                                case 16:
                                    return 77;
                                case 17:
                                    return 85;
                                case 18:
                                    return 79;
                                case 19:
                                    return 87;
                                case 20:
                                    return 81;
                                case 21:
                                    return 89;
                                case 22:
                                    return 83;
                                case 23:
                                    return 91;
                                case 24:
                                    return 269;
                                case 25:
                                    return 277;
                                case 26:
                                    return 271;
                                case 27:
                                    return 279;
                                case 28:
                                    return 273;
                                case 29:
                                    return 281;
                                case 30:
                                    return 275;
                                case 31:
                                    return 283;
                                case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 200: case 201: case 202: case 203: case 204: case 205: case 206: case 207:
                                    v2 = 0;
                                    break;
                                case 64:
                                    return 460;
                                case 65:
                                    return 468;
                                case 66:
                                    return 462;
                                case 67:
                                    return 470;
                                case 68:
                                    return 464;
                                case 69:
                                    return 472;
                                case 70:
                                    return 466;
                                case 71:
                                    return 474;
                                case 80:
                                    return 461;
                                case 81:
                                    return 469;
                                case 82:
                                    return 463;
                                case 83:
                                    return 471;
                                case 84:
                                    return 465;
                                case 85:
                                    return 473;
                                case 86:
                                    return 467;
                                case 87:
                                    return 475;
                                case 128:
                                    return 172;
                                case 129:
                                    return 180;
                                case 130:
                                    return 174;
                                case 131:
                                    return 182;
                                case 132:
                                    return 176;
                                case 133:
                                    return 184;
                                case 134:
                                    return 178;
                                case 135:
                                    return 186;
                                case 136:
                                    return 364;
                                case 137:
                                    return 372;
                                case 138:
                                    return 366;
                                case 139:
                                    return 374;
                                case 140:
                                    return 368;
                                case 141:
                                    return 376;
                                case 142:
                                    return 370;
                                case 143:
                                    return 378;
                                case 144:
                                    return 173;
                                case 145:
                                    return 181;
                                case 146:
                                    return 175;
                                case 147:
                                    return 183;
                                case 148:
                                    return 177;
                                case 149:
                                    return 185;
                                case 150:
                                    return 179;
                                case 151:
                                    return 187;
                                case 152:
                                    return 365;
                                case 153:
                                    return 373;
                                case 154:
                                    return 367;
                                case 155:
                                    return 375;
                                case 156:
                                    return 369;
                                case 157:
                                    return 377;
                                case 158:
                                    return 371;
                                case 159:
                                    return 379;
                                case 192:
                                    return 556;
                                case 193:
                                    return 564;
                                case 194:
                                    return 558;
                                case 195:
                                    return 566;
                                case 196:
                                    return 560;
                                case 197:
                                    return 568;
                                case 198:
                                    return 562;
                                case 199:
                                    return 570;
                                case 208:
                                    return 557;
                                case 209:
                                    return 565;
                                case 210:
                                    return 559;
                                case 211:
                                    return 567;
                                case 212:
                                    return 561;
                                case 213:
                                    return 569;
                                case 214:
                                    return 563;
                                case 215:
                                    return 571;
                                default:
                                    __unreachable();
                                }
                            } else {
                                v26 = (uint32_t)a1 - 8705;
                                if (v26 > 30) {
                                    return 0;
                                }
                                switch ((uint64_t)v26) {
                                case 0:
                                    return 92;
                                case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                                    v2 = 0;
                                    break;
                                case 2:
                                    return 94;
                                case 4:
                                    return 96;
                                case 6:
                                    return 98;
                                case 8:
                                    return 284;
                                case 10:
                                    return 286;
                                case 12:
                                    return 288;
                                case 14:
                                    return 290;
                                case 16:
                                    return 93;
                                case 18:
                                    return 95;
                                case 20:
                                    return 97;
                                case 22:
                                    return 99;
                                case 24:
                                    return 285;
                                case 26:
                                    return 287;
                                case 28:
                                    return 289;
                                case 30:
                                    return 291;
                                default:
                                    __unreachable();
                                }
                            }
                        }
                    } else if ((int32_t)a1 > 4800) {
                        v27 = a1 - 4801;
                        if (v27 < 7) {
                            switch ((uint64_t)v27) {
                            case 0:
                                return 524;
                            case 1: case 3: case 5:
                                v2 = 0;
                                break;
                            case 2:
                                return 526;
                            case 4:
                                return 528;
                            case 6:
                                return 530;
                            default:
                                __unreachable();
                            }
                        } else {
                            v28 = (uint32_t)a1 - 4817;
                            if (v28 > 6) {
                                return 0;
                            }
                            switch ((uint64_t)v28) {
                            case 0:
                                return 525;
                            case 1: case 3: case 5:
                                v2 = 0;
                                break;
                            case 2:
                                return 527;
                            case 4:
                                return 529;
                            case 6:
                                return 531;
                            default:
                                __unreachable();
                            }
                        }
                    } else {
                        v29 = a1 - 4689;
                        if (__builtin_expect(!!(v29 < 7), 0)) {
                            switch ((uint64_t)v29) {
                            case 0:
                                return 429;
                            case 1: case 3: case 5:
                                v2 = 0;
                                break;
                            case 2:
                                return 431;
                            case 4:
                                return 433;
                            case 6:
                                return 435;
                            default:
                                __unreachable();
                            }
                        } else {
                            v30 = (uint32_t)a1 - 4737;
                            if (v30 > 30) {
                                return 0;
                            }
                            switch ((uint64_t)v30) {
                            case 0:
                                return 140;
                            case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                                v2 = 0;
                                break;
                            case 2:
                                return 142;
                            case 4:
                                return 144;
                            case 6:
                                return 146;
                            case 8:
                                return 332;
                            case 10:
                                return 334;
                            case 12:
                                return 336;
                            case 14:
                                return 338;
                            case 16:
                                return 141;
                            case 18:
                                return 143;
                            case 20:
                                return 145;
                            case 22:
                                return 147;
                            case 24:
                                return 333;
                            case 26:
                                return 335;
                            case 28:
                                return 337;
                            case 30:
                                return 339;
                            default:
                                __unreachable();
                            }
                        }
                    }
                } else {
                    v31 = a1 + 0xfffffffffffbffff;
                    if (v31 > 5) {
                        v32 = a1 - 8897;
                        if (v32 < 7) {
                            switch ((uint64_t)v32) {
                            case 0:
                                return 572;
                            case 1: case 3: case 5:
                                v2 = 0;
                                break;
                            case 2:
                                return 574;
                            case 4:
                                return 576;
                            case 6:
                                return 578;
                            default:
                                __unreachable();
                            }
                        } else {
                            v33 = (uint32_t)a1 - 8913;
                            if (v33 > 6) {
                                return 0;
                            }
                            switch ((uint64_t)v33) {
                            case 0:
                                return 573;
                            case 1: case 3: case 5:
                                v2 = 0;
                                break;
                            case 2:
                                return 575;
                            case 4:
                                return 577;
                            case 6:
                                return 579;
                            default:
                                __unreachable();
                            }
                        }
                    } else {
                        switch ((uint64_t)v31) {
                        case 0:
                            return 1;
                        case 1:
                            return 11;
                        case 2: case 3:
                            v2 = 0;
                            break;
                        case 4:
                            return 6;
                        case 5:
                            return 16;
                        default:
                            __unreachable();
                        }
                    }
                }
            } else {
                v34 = a1 + 0xffffffffffbfc000;
                if (v34 > 13) {
                    if ((uint32_t)a1 == 0x402228) {
                        return 672;
                    }
                    if (__builtin_expect(!!((uint32_t)a1 == 0x40222c), 0)) {
                        return 674;
                    }
                    v2 = 0;
                } else {
                    switch ((uint64_t)v34) {
                    case 0:
                        return 581;
                    case 1:
                        return 585;
                    case 2: case 3: case 6: case 7: case 10: case 11:
                        v2 = 0;
                        break;
                    case 4:
                        return 583;
                    case 5:
                        return 587;
                    case 8:
                        return 629;
                    case 9:
                        return 633;
                    case 12:
                        return 631;
                    case 13:
                        return 635;
                    default:
                        __unreachable();
                    }
                }
            }
        } else if ((int32_t)a1 > 8388623) {
            if (__builtin_expect(!!((int32_t)a1 > 8912897), 1)) {
                if ((int32_t)a1 > 29442081) {
                    if ((int32_t)a1 > 29755423) {
                        if ((int32_t)a1 > 33554463) {
                            if ((int32_t)a1 > 54526223) {
                                if ((int32_t)a1 > 54542591) {
                                    if ((int32_t)a1 > 62914559) {
                                        if ((uint32_t)a1 == 0x3c00000) {
                                            return 939;
                                        }
                                        if ((uint32_t)a1 != 0x3c00001) {
                                            if ((uint32_t)a1 == 0x4000000) {
                                                return 941;
                                            }
                                            v2 = 0;
                                        } else {
                                            v2 = 940;
                                        }
                                    } else {
                                        v35 = a1 + 0xfffffffffcbfbf00;
                                        if (v35 < 6) {
                                            switch ((uint64_t)v35) {
                                            case 0:
                                                return 917;
                                            case 1:
                                                return 923;
                                            case 2: case 3:
                                                v2 = 0;
                                                break;
                                            case 4:
                                                return 920;
                                            case 5:
                                                return 926;
                                            default:
                                                __unreachable();
                                            }
                                        } else {
                                            v36 = (uint32_t)a1 + 0xfcbfbef0;
                                            if (v36 > 5) {
                                                return 0;
                                            }
                                            switch ((uint64_t)v36) {
                                            case 0:
                                                return 929;
                                            case 1:
                                                return 935;
                                            case 2: case 3:
                                                v2 = 0;
                                                break;
                                            case 4:
                                                return 932;
                                            case 5:
                                                return 938;
                                            default:
                                                __unreachable();
                                            }
                                        }
                                    }
                                } else if ((int32_t)a1 > 54526255) {
                                    v37 = a1 + 0xfffffffffcbffed0;
                                    if (v37 < 6) {
                                        switch ((uint64_t)v37) {
                                        case 0:
                                            return 928;
                                        case 1:
                                            return 934;
                                        case 2: case 3:
                                            v2 = 0;
                                            break;
                                        case 4:
                                            return 931;
                                        case 5:
                                            return 937;
                                        default:
                                            __unreachable();
                                        }
                                    } else {
                                        v38 = a1 + 0xfffffffffcbfc000;
                                        if (v38 < 6) {
                                            switch ((uint64_t)v38) {
                                            case 0:
                                                return 893;
                                            case 1:
                                                return 899;
                                            case 2: case 3:
                                                v2 = 0;
                                                break;
                                            case 4:
                                                return 896;
                                            case 5:
                                                return 902;
                                            default:
                                                __unreachable();
                                            }
                                        } else {
                                            v39 = (uint32_t)a1 + 0xfcbfbff0;
                                            if (__builtin_expect(!!(v39 > 5), 1)) {
                                                return 0;
                                            }
                                            switch ((uint64_t)v39) {
                                            case 0:
                                                return 905;
                                            case 1:
                                                return 911;
                                            case 2: case 3:
                                                v2 = 0;
                                                break;
                                            case 4:
                                                return 908;
                                            case 5:
                                                return 914;
                                            default:
                                                __unreachable();
                                            }
                                        }
                                    }
                                } else {
                                    v40 = a1 + 0xfffffffffcbffef0;
                                    if (v40 < 6) {
                                        switch ((uint64_t)v40) {
                                        case 0:
                                            return 927;
                                        case 1:
                                            return 933;
                                        case 2: case 3:
                                            v2 = 0;
                                            break;
                                        case 4:
                                            return 930;
                                        case 5:
                                            return 936;
                                        default:
                                            __unreachable();
                                        }
                                    } else {
                                        v41 = (uint32_t)a1 + 0xfcbffee0;
                                        if (v41 > 5) {
                                            return 0;
                                        }
                                        switch ((uint64_t)v41) {
                                        case 0:
                                            return 916;
                                        case 1:
                                            return 922;
                                        case 2: case 3:
                                            v2 = 0;
                                            break;
                                        case 4:
                                            return 919;
                                        case 5:
                                            return 925;
                                        default:
                                            __unreachable();
                                        }
                                    }
                                }
                            } else if ((int32_t)a1 > 54525951) {
                                if ((int32_t)a1 > 54525983) {
                                    v42 = a1 + 0xfffffffffcbfffe0;
                                    if (v42 < 6) {
                                        switch ((uint64_t)v42) {
                                        case 0:
                                            return 892;
                                        case 1:
                                            return 898;
                                        case 2: case 3:
                                            v2 = 0;
                                            break;
                                        case 4:
                                            return 895;
                                        case 5:
                                            return 901;
                                        default:
                                            __unreachable();
                                        }
                                    } else {
                                        v43 = a1 + 0xfffffffffcbfffd0;
                                        if (__builtin_expect(!!(v43 < 6), 1)) {
                                            switch ((uint64_t)v43) {
                                            case 0:
                                                return 904;
                                            case 1:
                                                return 910;
                                            case 2: case 3:
                                                v2 = 0;
                                                break;
                                            case 4:
                                                return 907;
                                            case 5:
                                                return 913;
                                            default:
                                                __unreachable();
                                            }
                                        } else {
                                            v44 = (uint32_t)a1 + 0xfcbfff00;
                                            if (v44 > 5) {
                                                return 0;
                                            }
                                            switch ((uint64_t)v44) {
                                            case 0:
                                                return 915;
                                            case 1:
                                                return 921;
                                            case 2: case 3:
                                                v2 = 0;
                                                break;
                                            case 4:
                                                return 918;
                                            case 5:
                                                return 924;
                                            default:
                                                __unreachable();
                                            }
                                        }
                                    }
                                } else {
                                    v45 = a1 + 0xfffffffffcc00000;
                                    if (v45 < 6) {
                                        switch ((uint64_t)v45) {
                                        case 0:
                                            return 891;
                                        case 1:
                                            return 897;
                                        case 2: case 3:
                                            v2 = 0;
                                            break;
                                        case 4:
                                            return 894;
                                        case 5:
                                            return 900;
                                        default:
                                            __unreachable();
                                        }
                                    } else {
                                        v46 = (uint32_t)a1 + 0xfcbffff0;
                                        if (v46 > 5) {
                                            return 0;
                                        }
                                        switch ((uint64_t)v46) {
                                        case 0:
                                            return 903;
                                        case 1:
                                            return 909;
                                        case 2: case 3:
                                            v2 = 0;
                                            break;
                                        case 4:
                                            return 906;
                                        case 5:
                                            return 912;
                                        default:
                                            __unreachable();
                                        }
                                    }
                                }
                            } else if ((int32_t)a1 > 33554975) {
                                if ((uint32_t)a1 == 0x2000220) {
                                    return 890;
                                }
                                if ((uint32_t)a1 == 0x2000400) {
                                    return 887;
                                }
                                if ((uint32_t)a1 == 0x2000420) {
                                    return 888;
                                }
                                v2 = 0;
                            } else {
                                if ((uint32_t)a1 == 0x2000020) {
                                    return 886;
                                }
                                if ((uint32_t)a1 == 0x2000200) {
                                    return 889;
                                }
                                v2 = 0;
                            }
                        } else if ((int32_t)a1 > 29769761) {
                            if (__builtin_expect(!!((int32_t)a1 > 29777919), 0)) {
                                if ((int32_t)a1 > 29777951) {
                                    if (__builtin_expect(!!((uint32_t)a1 == 0x1c66020), 1)) {
                                        return 854;
                                    }
                                    if ((uint32_t)a1 == 0x1c66022) {
                                        return 856;
                                    }
                                    if ((uint32_t)a1 == 0x2000000) {
                                        return 885;
                                    }
                                    v2 = 0;
                                } else {
                                    if (__builtin_expect(!!((uint32_t)a1 == 0x1c66000), 1)) {
                                        return 853;
                                    }
                                    if ((uint32_t)a1 == 0x1c66002) {
                                        return 855;
                                    }
                                    v2 = 0;
                                }
                            } else if ((int32_t)a1 > 29771777) {
                                if ((uint32_t)a1 == 0x1c64802) {
                                    return 859;
                                }
                                if ((uint32_t)a1 == 0x1c64820) {
                                    return 858;
                                }
                                if ((uint32_t)a1 == 0x1c64822) {
                                    return 860;
                                }
                                v2 = 0;
                            } else {
                                if ((uint32_t)a1 == 0x1c64022) {
                                    return 852;
                                }
                                if ((uint32_t)a1 == 0x1c64800) {
                                    return 857;
                                }
                                v2 = 0;
                            }
                        } else if ((int32_t)a1 > 29761567) {
                            if ((int32_t)a1 > 29769727) {
                                if ((uint32_t)a1 == 0x1c64000) {
                                    return 849;
                                }
                                if ((uint32_t)a1 == 0x1c64002) {
                                    return 851;
                                }
                                if ((uint32_t)a1 == 0x1c64020) {
                                    return 850;
                                }
                                v2 = 0;
                            } else {
                                if ((uint32_t)a1 == 0x1c62020) {
                                    return 842;
                                }
                                if ((uint32_t)a1 == 0x1c62022) {
                                    return 844;
                                }
                                v2 = 0;
                            }
                        } else if ((int32_t)a1 > 29761535) {
                            if ((uint32_t)a1 == 0x1c62000) {
                                return 841;
                            }
                            if ((uint32_t)a1 == 0x1c62002) {
                                return 843;
                            }
                            v2 = 0;
                        } else {
                            if ((uint32_t)a1 == 0x1c60820) {
                                return 846;
                            }
                            if ((uint32_t)a1 == 0x1c60822) {
                                return 848;
                            }
                            v2 = 0;
                        }
                    } else if ((int32_t)a1 > 29663263) {
                        if ((int32_t)a1 > 29679615) {
                            if ((int32_t)a1 > 29753345) {
                                if ((int32_t)a1 > 29753377) {
                                    if ((uint32_t)a1 == 0x1c60022) {
                                        return 840;
                                    }
                                    if ((uint32_t)a1 == 0x1c60800) {
                                        return 845;
                                    }
                                    if ((uint32_t)a1 == 0x1c60802) {
                                        return 847;
                                    }
                                    v2 = 0;
                                } else {
                                    if ((uint32_t)a1 == 0x1c60002) {
                                        return 839;
                                    }
                                    if ((uint32_t)a1 == 0x1c60020) {
                                        return 838;
                                    }
                                    v2 = 0;
                                }
                            } else if ((int32_t)a1 > 29679647) {
                                if ((uint32_t)a1 == 0x1c4e020) {
                                    return 878;
                                }
                                if ((uint32_t)a1 == 0x1c4e022) {
                                    return 880;
                                }
                                if ((uint32_t)a1 == 0x1c60000) {
                                    return 837;
                                }
                                v2 = 0;
                            } else {
                                if ((uint32_t)a1 == 0x1c4e000) {
                                    return 877;
                                }
                                if ((uint32_t)a1 == 0x1c4e002) {
                                    return 879;
                                }
                                v2 = 0;
                            }
                        } else if ((int32_t)a1 > 29671457) {
                            if ((int32_t)a1 > 29673473) {
                                if ((uint32_t)a1 == 0x1c4c802) {
                                    return 883;
                                }
                                if ((uint32_t)a1 == 0x1c4c820) {
                                    return 882;
                                }
                                if ((uint32_t)a1 == 0x1c4c822) {
                                    return 884;
                                }
                                v2 = 0;
                            } else {
                                if ((uint32_t)a1 == 0x1c4c022) {
                                    return 876;
                                }
                                if ((uint32_t)a1 == 0x1c4c800) {
                                    return 881;
                                }
                                v2 = 0;
                            }
                        } else if ((int32_t)a1 > 29671423) {
                            if ((uint32_t)a1 == 0x1c4c000) {
                                return 873;
                            }
                            if ((uint32_t)a1 == 0x1c4c002) {
                                return 875;
                            }
                            if ((uint32_t)a1 == 0x1c4c020) {
                                return 874;
                            }
                            v2 = 0;
                        } else {
                            if ((uint32_t)a1 == 0x1c4a020) {
                                return 866;
                            }
                            if ((uint32_t)a1 == 0x1c4a022) {
                                return 868;
                            }
                            v2 = 0;
                        }
                    } else if ((int32_t)a1 > 29655039) {
                        if ((int32_t)a1 > 29657089) {
                            if ((int32_t)a1 > 29657121) {
                                if ((uint32_t)a1 == 0x1c48822) {
                                    return 872;
                                }
                                if ((uint32_t)a1 == 0x1c4a000) {
                                    return 865;
                                }
                                if ((uint32_t)a1 == 0x1c4a002) {
                                    return 867;
                                }
                                v2 = 0;
                            } else {
                                if ((uint32_t)a1 == 0x1c48802) {
                                    return 871;
                                }
                                if ((uint32_t)a1 == 0x1c48820) {
                                    return 870;
                                }
                                v2 = 0;
                            }
                        } else if ((int32_t)a1 > 29655071) {
                            if ((uint32_t)a1 == 0x1c48020) {
                                return 862;
                            }
                            if ((uint32_t)a1 == 0x1c48022) {
                                return 864;
                            }
                            if ((uint32_t)a1 == 0x1c48800) {
                                return 869;
                            }
                            v2 = 0;
                        } else {
                            if ((uint32_t)a1 == 0x1c48000) {
                                return 861;
                            }
                            if ((uint32_t)a1 == 0x1c48002) {
                                return 863;
                            }
                            v2 = 0;
                        }
                    } else if ((int32_t)a1 > 29444129) {
                        if ((int32_t)a1 > 29450241) {
                            if ((uint32_t)a1 == 0x1c16002) {
                                return 831;
                            }
                            if ((uint32_t)a1 == 0x1c16020) {
                                return 830;
                            }
                            if ((uint32_t)a1 == 0x1c16022) {
                                return 832;
                            }
                            v2 = 0;
                        } else {
                            if ((uint32_t)a1 == 0x1c14822) {
                                return 836;
                            }
                            if ((uint32_t)a1 == 0x1c16000) {
                                return 829;
                            }
                            v2 = 0;
                        }
                    } else if ((int32_t)a1 > 29444097) {
                        if ((uint32_t)a1 == 0x1c14802) {
                            return 835;
                        }
                        if ((uint32_t)a1 == 0x1c14820) {
                            return 834;
                        }
                        v2 = 0;
                    } else {
                        if ((uint32_t)a1 == 0x1c14022) {
                            return 828;
                        }
                        if ((uint32_t)a1 == 0x1c14800) {
                            return 833;
                        }
                        v2 = 0;
                    }
                } else if ((int32_t)a1 > 29360127) {
                    if ((int32_t)a1 > 29378593) {
                        if ((int32_t)a1 > 29427713) {
                            if ((int32_t)a1 > 29433887) {
                                if ((int32_t)a1 > 29442047) {
                                    if ((uint32_t)a1 == 0x1c14000) {
                                        return 825;
                                    }
                                    if ((uint32_t)a1 == 0x1c14002) {
                                        return 827;
                                    }
                                    if ((uint32_t)a1 == 0x1c14020) {
                                        return 826;
                                    }
                                    v2 = 0;
                                } else {
                                    if ((uint32_t)a1 == 0x1c12020) {
                                        return 818;
                                    }
                                    if ((uint32_t)a1 == 0x1c12022) {
                                        return 820;
                                    }
                                    v2 = 0;
                                }
                            } else if ((int32_t)a1 > 29427745) {
                                if ((uint32_t)a1 == 0x1c10822) {
                                    return 824;
                                }
                                if ((uint32_t)a1 == 0x1c12000) {
                                    return 817;
                                }
                                if ((uint32_t)a1 == 0x1c12002) {
                                    return 819;
                                }
                                v2 = 0;
                            } else {
                                if ((uint32_t)a1 == 0x1c10802) {
                                    return 823;
                                }
                                if ((uint32_t)a1 == 0x1c10820) {
                                    return 822;
                                }
                                v2 = 0;
                            }
                        } else if ((int32_t)a1 > 29425663) {
                            if ((int32_t)a1 > 29425695) {
                                if ((uint32_t)a1 == 0x1c10020) {
                                    return 814;
                                }
                                if ((uint32_t)a1 == 0x1c10022) {
                                    return 816;
                                }
                                if ((uint32_t)a1 == 0x1c10800) {
                                    return 821;
                                }
                                v2 = 0;
                            } else {
                                if ((uint32_t)a1 == 0x1c10000) {
                                    return 813;
                                }
                                if ((uint32_t)a1 == 0x1c10002) {
                                    return 815;
                                }
                                v2 = 0;
                            }
                        } else if ((int32_t)a1 > 29380609) {
                            if ((uint32_t)a1 == 0x1c05002) {
                                return 807;
                            }
                            if ((uint32_t)a1 == 0x1c05020) {
                                return 806;
                            }
                            if ((uint32_t)a1 == 0x1c05022) {
                                return 808;
                            }
                            v2 = 0;
                        } else {
                            if ((uint32_t)a1 == 0x1c04822) {
                                return 812;
                            }
                            if ((uint32_t)a1 == 0x1c05000) {
                                return 805;
                            }
                            v2 = 0;
                        }
                    } else if ((int32_t)a1 > 29364225) {
                        if ((int32_t)a1 > 29376543) {
                            if ((int32_t)a1 > 29378559) {
                                if ((uint32_t)a1 == 0x1c04800) {
                                    return 809;
                                }
                                if ((uint32_t)a1 == 0x1c04802) {
                                    return 811;
                                }
                                if ((uint32_t)a1 == 0x1c04820) {
                                    return 810;
                                }
                                v2 = 0;
                            } else {
                                if ((uint32_t)a1 == 0x1c04020) {
                                    return 802;
                                }
                                if ((uint32_t)a1 == 0x1c04022) {
                                    return 804;
                                }
                                v2 = 0;
                            }
                        } else if ((int32_t)a1 > 29364257) {
                            if ((uint32_t)a1 == 0x1c01022) {
                                return 796;
                            }
                            if ((uint32_t)a1 == 0x1c04000) {
                                return 801;
                            }
                            if ((uint32_t)a1 == 0x1c04002) {
                                return 803;
                            }
                            v2 = 0;
                        } else {
                            if ((uint32_t)a1 == 0x1c01002) {
                                return 795;
                            }
                            if ((uint32_t)a1 == 0x1c01020) {
                                return 794;
                            }
                            v2 = 0;
                        }
                    } else if ((int32_t)a1 > 29362175) {
                        if ((int32_t)a1 > 29362207) {
                            if ((uint32_t)a1 == 0x1c00820) {
                                return 798;
                            }
                            if ((uint32_t)a1 == 0x1c00822) {
                                return 800;
                            }
                            if ((uint32_t)a1 == 0x1c01000) {
                                return 793;
                            }
                            v2 = 0;
                        } else {
                            if ((uint32_t)a1 == 0x1c00800) {
                                return 797;
                            }
                            if ((uint32_t)a1 == 0x1c00802) {
                                return 799;
                            }
                            v2 = 0;
                        }
                    } else if ((int32_t)a1 > 29360159) {
                        if ((uint32_t)a1 == 0x1c00020) {
                            return 790;
                        }
                        if ((uint32_t)a1 == 0x1c00022) {
                            return 792;
                        }
                        v2 = 0;
                    } else {
                        if ((uint32_t)a1 == 0x1c00000) {
                            return 789;
                        }
                        if ((uint32_t)a1 == 0x1c00002) {
                            return 791;
                        }
                        v2 = 0;
                    }
                } else if ((int32_t)a1 > 8913087) {
                    if ((int32_t)a1 > 20971519) {
                        if ((int32_t)a1 > 25165857) {
                            if ((int32_t)a1 > 25690113) {
                                if ((uint32_t)a1 == 0x1880002) {
                                    return 787;
                                }
                                if ((uint32_t)a1 == 0x1880020) {
                                    return 786;
                                }
                                if ((uint32_t)a1 == 0x1880022) {
                                    return 788;
                                }
                                v2 = 0;
                            } else {
                                if ((uint32_t)a1 == 0x1800022) {
                                    return 784;
                                }
                                if ((uint32_t)a1 == 0x1880000) {
                                    return 785;
                                }
                                v2 = 0;
                            }
                        } else if ((int32_t)a1 > 25165823) {
                            if ((uint32_t)a1 == 0x1800000) {
                                return 781;
                            }
                            if ((uint32_t)a1 == 0x1800002) {
                                return 783;
                            }
                            if ((uint32_t)a1 == 0x1800020) {
                                return 782;
                            }
                            v2 = 0;
                        } else {
                            v47 = a1 + 0xfffffffffec00000;
                            if (v47 < 7) {
                                switch ((uint64_t)v47) {
                                case 0:
                                    return 773;
                                case 1: case 3: case 5:
                                    v2 = 0;
                                    break;
                                case 2:
                                    return 775;
                                case 4:
                                    return 777;
                                case 6:
                                    return 779;
                                default:
                                    __unreachable();
                                }
                            } else {
                                v48 = (uint32_t)a1 + 0xfebfffe0;
                                if (v48 > 6) {
                                    return 0;
                                }
                                switch ((uint64_t)v48) {
                                case 0:
                                    return 774;
                                case 1: case 3: case 5:
                                    v2 = 0;
                                    break;
                                case 2:
                                    return 776;
                                case 4:
                                    return 778;
                                case 6:
                                    return 780;
                                default:
                                    __unreachable();
                                }
                            }
                        }
                    } else if ((int32_t)a1 > 9437183) {
                        if ((int32_t)a1 > 9437311) {
                            v49 = a1 + 0xffffffffff6fff80;
                            if (v49 < 28) {
                                switch ((uint64_t)v49) {
                                case 0:
                                    return 700;
                                case 1:
                                    return 704;
                                case 2:
                                    return 702;
                                case 3:
                                    return 706;
                                case 4: case 5: case 6: case 7: case 12: case 13: case 14: case 15: case 20: case 21: case 22: case 23:
                                    v2 = 0;
                                    break;
                                case 8:
                                    return 732;
                                case 9:
                                    return 736;
                                case 10:
                                    return 734;
                                case 11:
                                    return 738;
                                case 16:
                                    return 701;
                                case 17:
                                    return 705;
                                case 18:
                                    return 703;
                                case 19:
                                    return 707;
                                case 24:
                                    return 733;
                                case 25:
                                    return 737;
                                case 26:
                                    return 735;
                                case 27:
                                    return 739;
                                default:
                                    __unreachable();
                                }
                            } else {
                                v50 = a1 + 0xffffffffff6fff40;
                                if (v50 < 20) {
                                    switch ((uint64_t)v50) {
                                    case 0:
                                        return 764;
                                    case 1:
                                        return 768;
                                    case 2:
                                        return 766;
                                    case 3:
                                        return 770;
                                    case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
                                        v2 = 0;
                                        break;
                                    case 16:
                                        return 765;
                                    case 17:
                                        return 769;
                                    case 18:
                                        return 767;
                                    case 19:
                                        return 771;
                                    default:
                                        __unreachable();
                                    }
                                } else {
                                    if ((uint32_t)a1 == 0xc00000) {
                                        return 772;
                                    }
                                    v2 = 0;
                                }
                            }
                        } else {
                            v51 = a1 + 0xffffffffff700000;
                            if (v51 < 28) {
                                switch ((uint64_t)v51) {
                                case 0:
                                    return 684;
                                case 1:
                                    return 688;
                                case 2:
                                    return 686;
                                case 3:
                                    return 690;
                                case 4: case 5: case 6: case 7: case 12: case 13: case 14: case 15: case 20: case 21: case 22: case 23:
                                    v2 = 0;
                                    break;
                                case 8:
                                    return 716;
                                case 9:
                                    return 720;
                                case 10:
                                    return 718;
                                case 11:
                                    return 722;
                                case 16:
                                    return 685;
                                case 17:
                                    return 689;
                                case 18:
                                    return 687;
                                case 19:
                                    return 691;
                                case 24:
                                    return 717;
                                case 25:
                                    return 721;
                                case 26:
                                    return 719;
                                case 27:
                                    return 723;
                                default:
                                    __unreachable();
                                }
                            } else {
                                v52 = (uint32_t)a1 + 0xff6fffc0;
                                if (v52 > 19) {
                                    return 0;
                                }
                                switch ((uint64_t)v52) {
                                case 0:
                                    return 748;
                                case 1:
                                    return 752;
                                case 2:
                                    return 750;
                                case 3:
                                    return 754;
                                case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
                                    v2 = 0;
                                    break;
                                case 16:
                                    return 749;
                                case 17:
                                    return 753;
                                case 18:
                                    return 751;
                                case 19:
                                    return 755;
                                default:
                                    __unreachable();
                                }
                            }
                        }
                    } else if ((int32_t)a1 > 8913103) {
                        if ((uint32_t)a1 == 0x8800d0) {
                            return 761;
                        }
                        if ((uint32_t)a1 == 0x8800d2) {
                            return 763;
                        }
                        v2 = 0;
                    } else {
                        if ((uint32_t)a1 == 0x8800c0) {
                            return 760;
                        }
                        if ((uint32_t)a1 == 0x8800c2) {
                            return 762;
                        }
                        v2 = 0;
                    }
                } else if ((int32_t)a1 > 8912975) {
                    if ((int32_t)a1 > 8913033) {
                        if ((int32_t)a1 > 8913041) {
                            if ((uint32_t)a1 == 0x880092) {
                                return 699;
                            }
                            if ((uint32_t)a1 == 0x880098) {
                                return 729;
                            }
                            if ((uint32_t)a1 == 0x88009a) {
                                return 731;
                            }
                            v2 = 0;
                        } else {
                            if ((uint32_t)a1 == 0x88008a) {
                                return 730;
                            }
                            if ((uint32_t)a1 == 0x880090) {
                                return 697;
                            }
                            v2 = 0;
                        }
                    } else if ((int32_t)a1 > 8913023) {
                        if ((uint32_t)a1 == 0x880080) {
                            return 696;
                        }
                        if ((uint32_t)a1 == 0x880082) {
                            return 698;
                        }
                        if ((uint32_t)a1 == 0x880088) {
                            return 728;
                        }
                        v2 = 0;
                    } else {
                        if ((uint32_t)a1 == 0x880050) {
                            return 745;
                        }
                        if ((uint32_t)a1 == 0x880052) {
                            return 747;
                        }
                        v2 = 0;
                    }
                } else if ((int32_t)a1 > 8912913) {
                    if ((int32_t)a1 > 8912921) {
                        if ((uint32_t)a1 == 0x88001a) {
                            return 715;
                        }
                        if ((uint32_t)a1 == 0x880040) {
                            return 744;
                        }
                        if ((uint32_t)a1 == 0x880042) {
                            return 746;
                        }
                        v2 = 0;
                    } else {
                        if ((uint32_t)a1 == 0x880012) {
                            return 683;
                        }
                        if ((uint32_t)a1 == 0x880018) {
                            return 713;
                        }
                        v2 = 0;
                    }
                } else if ((int32_t)a1 > 8912905) {
                    if ((uint32_t)a1 == 0x88000a) {
                        return 714;
                    }
                    if ((uint32_t)a1 == 0x880010) {
                        return 681;
                    }
                    v2 = 0;
                } else {
                    if ((uint32_t)a1 == 0x880002) {
                        return 682;
                    }
                    if ((uint32_t)a1 == 0x880008) {
                        return 712;
                    }
                    v2 = 0;
                }
            } else if ((int32_t)a1 < 8388816) {
                if ((int32_t)a1 > 8388737) {
                    if ((int32_t)a1 > 8388753) {
                        if ((int32_t)a1 > 8388761) {
                            if ((uint32_t)a1 == 0x80009a) {
                                return 727;
                            }
                            if ((uint32_t)a1 == 0x8000c0) {
                                return 756;
                            }
                            if ((uint32_t)a1 == 0x8000c2) {
                                return 758;
                            }
                            v2 = 0;
                        } else {
                            if ((uint32_t)a1 == 0x800092) {
                                return 695;
                            }
                            if ((uint32_t)a1 == 0x800098) {
                                return 725;
                            }
                            v2 = 0;
                        }
                    } else if ((int32_t)a1 > 8388745) {
                        if ((uint32_t)a1 == 0x80008a) {
                            return 726;
                        }
                        if ((uint32_t)a1 == 0x800090) {
                            return 693;
                        }
                        v2 = 0;
                    } else {
                        if ((uint32_t)a1 == 0x800082) {
                            return 694;
                        }
                        if ((uint32_t)a1 == 0x800088) {
                            return 724;
                        }
                        v2 = 0;
                    }
                } else if ((int32_t)a1 > 8388671) {
                    if ((int32_t)a1 > 8388687) {
                        if ((uint32_t)a1 == 0x800050) {
                            return 741;
                        }
                        if ((uint32_t)a1 == 0x800052) {
                            return 743;
                        }
                        if ((uint32_t)a1 == 0x800080) {
                            return 692;
                        }
                        v2 = 0;
                    } else {
                        if ((uint32_t)a1 == 0x800040) {
                            return 740;
                        }
                        if ((uint32_t)a1 == 0x800042) {
                            return 742;
                        }
                        v2 = 0;
                    }
                } else if ((int32_t)a1 > 8388631) {
                    if ((uint32_t)a1 == 0x800018) {
                        return 709;
                    }
                    if ((uint32_t)a1 == 0x80001a) {
                        return 711;
                    }
                    v2 = 0;
                } else {
                    if ((uint32_t)a1 == 0x800010) {
                        return 677;
                    }
                    if ((uint32_t)a1 == 0x800012) {
                        return 679;
                    }
                    v2 = 0;
                }
            } else {
                if ((uint32_t)a1 == 0x880000) {
                    return 680;
                }
                if ((uint32_t)a1 == 0x8000d0) {
                    return 757;
                }
                if ((uint32_t)a1 == 0x8000d2) {
                    return 759;
                }
                v2 = 0;
            }
        } else {
            if ((uint32_t)a1 == 0x800008) {
                return 708;
            }
            if ((uint32_t)a1 == 0x80000a) {
                return 710;
            }
            v2 = 0;
        }
    } else {
        v53 = a1 - 4097;
        if (v53 > 215) {
            v54 = a1 - 4609;
            if (v54 < 31) {
                switch ((uint64_t)v54) {
                case 0:
                    return 44;
                case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                    v2 = 0;
                    break;
                case 2:
                    return 46;
                case 4:
                    return 48;
                case 6:
                    return 50;
                case 8:
                    return 236;
                case 10:
                    return 238;
                case 12:
                    return 240;
                case 14:
                    return 242;
                case 16:
                    return 45;
                case 18:
                    return 47;
                case 20:
                    return 49;
                case 22:
                    return 51;
                case 24:
                    return 237;
                case 26:
                    return 239;
                case 28:
                    return 241;
                case 30:
                    return 243;
                default:
                    __unreachable();
                }
            } else {
                v55 = (uint32_t)a1 - 4673;
                if (v55 >= 7) {
                    return 0;
                }
                switch ((uint64_t)v55) {
                case 0:
                    return 428;
                case 1: case 3: case 5:
                    v2 = 0;
                    break;
                case 2:
                    return 430;
                case 4:
                    return 432;
                case 6:
                    return 434;
                default:
                    __unreachable();
                }
            }
        } else {
            switch ((uint64_t)v53) {
            case 0:
                return 28;
            case 1:
                return 36;
            case 2:
                return 30;
            case 3:
                return 38;
            case 4:
                return 32;
            case 5:
                return 40;
            case 6:
                return 34;
            case 7:
                return 42;
            case 8:
                return 220;
            case 9:
                return 228;
            case 10:
                return 222;
            case 11:
                return 230;
            case 12:
                return 224;
            case 13:
                return 232;
            case 14:
                return 226;
            case 15:
                return 234;
            case 16:
                return 29;
            case 17:
                return 37;
            case 18:
                return 31;
            case 19:
                return 39;
            case 20:
                return 33;
            case 21:
                return 41;
            case 22:
                return 35;
            case 23:
                return 43;
            case 24:
                return 221;
            case 25:
                return 229;
            case 26:
                return 223;
            case 27:
                return 231;
            case 28:
                return 225;
            case 29:
                return 233;
            case 30:
                return 227;
            case 31:
                return 235;
            case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 200: case 201: case 202: case 203: case 204: case 205: case 206: case 207:
                v2 = 0;
                break;
            case 64:
                return 412;
            case 65:
                return 420;
            case 66:
                return 414;
            case 67:
                return 422;
            case 68:
                return 416;
            case 69:
                return 424;
            case 70:
                return 418;
            case 71:
                return 426;
            case 80:
                return 413;
            case 81:
                return 421;
            case 82:
                return 415;
            case 83:
                return 423;
            case 84:
                return 417;
            case 85:
                return 425;
            case 86:
                return 419;
            case 87:
                return 427;
            case 128:
                return 124;
            case 129:
                return 132;
            case 130:
                return 126;
            case 131:
                return 134;
            case 132:
                return 128;
            case 133:
                return 136;
            case 134:
                return 130;
            case 135:
                return 138;
            case 136:
                return 316;
            case 137:
                return 324;
            case 138:
                return 318;
            case 139:
                return 326;
            case 140:
                return 320;
            case 141:
                return 328;
            case 142:
                return 322;
            case 143:
                return 330;
            case 144:
                return 125;
            case 145:
                return 133;
            case 146:
                return 127;
            case 147:
                return 135;
            case 148:
                return 129;
            case 149:
                return 137;
            case 150:
                return 131;
            case 151:
                return 139;
            case 152:
                return 317;
            case 153:
                return 325;
            case 154:
                return 319;
            case 155:
                return 327;
            case 156:
                return 321;
            case 157:
                return 329;
            case 158:
                return 323;
            case 159:
                return 331;
            case 192:
                return 508;
            case 193:
                return 516;
            case 194:
                return 510;
            case 195:
                return 518;
            case 196:
                return 512;
            case 197:
                return 520;
            case 198:
                return 514;
            case 199:
                return 522;
            case 208:
                return 509;
            case 209:
                return 517;
            case 210:
                return 511;
            case 211:
                return 519;
            case 212:
                return 513;
            case 213:
                return 521;
            case 214:
                return 515;
            case 215:
                return 523;
            default:
                __unreachable();
            }
        }
    }
    return v2;
}

uint64_t sub_145395d90(int32_t a1)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159;

    v1 = (uint32_t)a1;
    if (__builtin_expect(!!(a1 < 4097), 1)) {
        if (__builtin_expect(!!(a1 <= 512), 0)) {
            v2 = a1 - 1;
            if (__builtin_expect(!!(v2 > 471), 1)) {
                return 0;
            }
            switch ((uint64_t)v2) {
            case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31:
                return v1;
            case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 200: case 201: case 202: case 203: case 204: case 205: case 206: case 207: case 216: case 217: case 218: case 219: case 220: case 221: case 222: case 223: case 224: case 225: case 226: case 227: case 228: case 229: case 230: case 231: case 232: case 233: case 234: case 235: case 236: case 237: case 238: case 239: case 240: case 241: case 242: case 243: case 244: case 245: case 246: case 247: case 248: case 249: case 250: case 251: case 252: case 253: case 254: case 255: case 288: case 289: case 290: case 291: case 292: case 293: case 294: case 295: case 296: case 297: case 298: case 299: case 300: case 301: case 302: case 303: case 304: case 305: case 306: case 307: case 308: case 309: case 310: case 311: case 312: case 313: case 314: case 315: case 316: case 317: case 318: case 319: case 328: case 329: case 330: case 331: case 332: case 333: case 334: case 335: case 344: case 345: case 346: case 347: case 348: case 349: case 350: case 351: case 352: case 353: case 354: case 355: case 356: case 357: case 358: case 359: case 360: case 361: case 362: case 363: case 364: case 365: case 366: case 367: case 368: case 369: case 370: case 371: case 372: case 373: case 374: case 375: case 376: case 377: case 378: case 379: case 380: case 381: case 382: case 383: case 416: case 417: case 418: case 419: case 420: case 421: case 422: case 423: case 424: case 425: case 426: case 427: case 428: case 429: case 430: case 431: case 432: case 433: case 434: case 435: case 436: case 437: case 438: case 439: case 440: case 441: case 442: case 443: case 444: case 445: case 446: case 447: case 456: case 457: case 458: case 459: case 460: case 461: case 462: case 463:
                return 0;
            case 64:
                return 33;
            case 65:
                return 34;
            case 66:
                return 35;
            case 67:
                return 36;
            case 68:
                return 37;
            case 69:
                return 38;
            case 70:
                return 39;
            case 71:
                return 40;
            case 80:
                return 41;
            case 81:
                return 42;
            case 82:
                return 43;
            case 83:
                return 44;
            case 84:
                return 45;
            case 85:
                return 46;
            case 86:
                return 47;
            case 87:
                return 48;
            case 128:
                return 49;
            case 129:
                return 50;
            case 130:
                return 51;
            case 131:
                return 52;
            case 132:
                return 53;
            case 133:
                return 54;
            case 134:
                return 55;
            case 135:
                return 56;
            case 136:
                return 57;
            case 137:
                return 58;
            case 138:
                return 59;
            case 139:
                return 60;
            case 140:
                return 61;
            case 141:
                return 62;
            case 142:
                return 63;
            case 143:
                return 64;
            case 144:
                return 65;
            case 145:
                return 66;
            case 146:
                return 67;
            case 147:
                return 68;
            case 148:
                return 69;
            case 149:
                return 70;
            case 150:
                return 71;
            case 151:
                return 72;
            case 152:
                return 73;
            case 153:
                return 74;
            case 154:
                return 75;
            case 155:
                return 76;
            case 156:
                return 77;
            case 157:
                return 78;
            case 158:
                return 79;
            case 159:
                return 80;
            case 192:
                return 81;
            case 193:
                return 82;
            case 194:
                return 83;
            case 195:
                return 84;
            case 196:
                return 85;
            case 197:
                return 86;
            case 198:
                return 87;
            case 199:
                return 88;
            case 208:
                return 89;
            case 209:
                return 90;
            case 210:
                return 91;
            case 211:
                return 92;
            case 212:
                return 93;
            case 213:
                return 94;
            case 214:
                return 95;
            case 215:
                return 96;
            case 256:
                return 97;
            case 257:
                return 98;
            case 258:
                return 99;
            case 259:
                return 100;
            case 260:
                return 101;
            case 261:
                return 102;
            case 262:
                return 103;
            case 263:
                return 104;
            case 264:
                return 105;
            case 265:
                return 106;
            case 266:
                return 107;
            case 267:
                return 108;
            case 268:
                return 109;
            case 269:
                return 110;
            case 270:
                return 111;
            case 271:
                return 112;
            case 272:
                return 113;
            case 273:
                return 114;
            case 274:
                return 115;
            case 275:
                return 116;
            case 276:
                return 117;
            case 277:
                return 118;
            case 278:
                return 119;
            case 279:
                return 120;
            case 280:
                return 121;
            case 281:
                return 122;
            case 282:
                return 123;
            case 283:
                return 124;
            case 284:
                return 125;
            case 285:
                return 126;
            case 286:
                return 127;
            case 287:
                return 128;
            case 320:
                return 129;
            case 321:
                return 130;
            case 322:
                return 131;
            case 323:
                return 132;
            case 324:
                return 133;
            case 325:
                return 134;
            case 326:
                return 135;
            case 327:
                return 136;
            case 336:
                return 137;
            case 337:
                return 138;
            case 338:
                return 139;
            case 339:
                return 140;
            case 340:
                return 141;
            case 341:
                return 142;
            case 342:
                return 143;
            case 343:
                return 144;
            case 384:
                return 145;
            case 385:
                return 146;
            case 386:
                return 147;
            case 387:
                return 148;
            case 388:
                return 149;
            case 389:
                return 150;
            case 390:
                return 151;
            case 391:
                return 152;
            case 392:
                return 153;
            case 393:
                return 154;
            case 394:
                return 155;
            case 395:
                return 156;
            case 396:
                return 157;
            case 397:
                return 158;
            case 398:
                return 159;
            case 399:
                return 160;
            case 400:
                return 161;
            case 401:
                return 162;
            case 402:
                return 163;
            case 403:
                return 164;
            case 404:
                return 165;
            case 405:
                return 166;
            case 406:
                return 167;
            case 407:
                return 168;
            case 408:
                return 169;
            case 409:
                return 170;
            case 410:
                return 171;
            case 411:
                return 172;
            case 412:
                return 173;
            case 413:
                return 174;
            case 414:
                return 175;
            case 415:
                return 176;
            case 448:
                return 177;
            case 449:
                return 178;
            case 450:
                return 179;
            case 451:
                return 180;
            case 452:
                return 181;
            case 453:
                return 182;
            case 454:
                return 183;
            case 455:
                return 184;
            case 464:
                return 185;
            case 465:
                return 186;
            case 466:
                return 187;
            case 467:
                return 188;
            case 468:
                return 189;
            case 469:
                return 190;
            case 470:
                return 191;
            case 471:
                return 192;
            default:
                __unreachable();
            }
        }
        if (__builtin_expect(!!(a1 > 1920), 1)) {
            if (a1 > 2200) {
                if (a1 > 2372) {
                    if (a1 <= 2448) {
                        if (a1 <= 2432) {
                            if (a1 == 2373) {
                                return 466;
                            }
                            if (a1 == 2385) {
                                return 467;
                            }
                            if (a1 != 2389) {
                                return 0;
                            }
                            return 468;
                        }
                        if (a1 > 2440) {
                            if (a1 == 2441) {
                                return 471;
                            }
                            if (a1 != 2445) {
                                return 0;
                            }
                            return 472;
                        }
                        if (a1 == 2433) {
                            return 469;
                        }
                        if (a1 != 2437) {
                            return 0;
                        }
                        return 470;
                    }
                    if (a1 > 2496) {
                        if (a1 > 2512) {
                            if (a1 == 2513) {
                                return 479;
                            }
                            if (a1 != 2517) {
                                return 0;
                            }
                            return 480;
                        }
                        if (a1 == 2497) {
                            return 477;
                        }
                        if (a1 != 2501) {
                            return 0;
                        }
                        return 478;
                    }
                    if (a1 > 2456) {
                        if (a1 == 2457) {
                            return 475;
                        }
                        if (a1 != 2461) {
                            return 0;
                        }
                        return 476;
                    }
                    if (a1 == 2449) {
                        return 473;
                    }
                    if (a1 != 2453) {
                        return 0;
                    }
                    return 474;
                }
                if (a1 <= 2308) {
                    if (a1 <= 2244) {
                        if (a1 == 2201) {
                            return 451;
                        }
                        if (a1 == 2205) {
                            return 452;
                        }
                        if (a1 != 2241) {
                            return 0;
                        }
                        return 453;
                    }
                    if (a1 > 2260) {
                        if (a1 == 2261) {
                            return 456;
                        }
                        if (a1 != 2305) {
                            return 0;
                        }
                        return 457;
                    }
                    if (a1 == 2245) {
                        return 454;
                    }
                    if (a1 != 2257) {
                        return 0;
                    }
                    return 455;
                }
                if (a1 > 2324) {
                    if (a1 > 2332) {
                        if (a1 == 2333) {
                            return 464;
                        }
                        if (a1 != 2369) {
                            return 0;
                        }
                        return 465;
                    }
                    if (a1 == 2325) {
                        return 462;
                    }
                    if (a1 != 2329) {
                        return 0;
                    }
                    return 463;
                }
                if (a1 > 2316) {
                    if (a1 == 2317) {
                        return 460;
                    }
                    if (a1 != 2321) {
                        return 0;
                    }
                    return 461;
                }
                if (a1 == 2309) {
                    return 458;
                }
                if (a1 != 2313) {
                    return 0;
                }
                return 459;
            }
            if (a1 > 2060) {
                if (a1 <= 2128) {
                    if (a1 <= 2072) {
                        if (a1 == 2061) {
                            return 436;
                        }
                        if (a1 == 2065) {
                            return 437;
                        }
                        if (a1 != 2069) {
                            return 0;
                        }
                        return 438;
                    }
                    if (a1 > 2112) {
                        if (a1 == 2113) {
                            return 441;
                        }
                        if (a1 != 2117) {
                            return 0;
                        }
                        return 442;
                    }
                    if (a1 == 2073) {
                        return 439;
                    }
                    if (a1 != 2077) {
                        return 0;
                    }
                    return 440;
                }
                if (a1 > 2184) {
                    if (a1 > 2192) {
                        if (a1 == 2193) {
                            return 449;
                        }
                        if (a1 != 2197) {
                            return 0;
                        }
                        return 450;
                    }
                    if (a1 == 2185) {
                        return 447;
                    }
                    if (a1 != 2189) {
                        return 0;
                    }
                    return 448;
                }
                if (a1 > 2176) {
                    if (a1 == 2177) {
                        return 445;
                    }
                    if (a1 != 2181) {
                        return 0;
                    }
                    return 446;
                }
                if (a1 == 2129) {
                    return 443;
                }
                if (a1 != 2133) {
                    return 0;
                }
                return 444;
            }
            if (a1 <= 1948) {
                if (a1 <= 1932) {
                    if (a1 == 1921) {
                        return 421;
                    }
                    if (a1 == 1925) {
                        return 422;
                    }
                    if (a1 != 1929) {
                        return 0;
                    }
                    return 423;
                }
                if (a1 > 1940) {
                    if (a1 == 1941) {
                        return 426;
                    }
                    if (a1 != 1945) {
                        return 0;
                    }
                    return 427;
                }
                if (a1 == 1933) {
                    return 424;
                }
                if (a1 != 1937) {
                    return 0;
                }
                return 425;
            }
            if (a1 > 2004) {
                if (a1 > 2052) {
                    if (a1 == 2053) {
                        return 434;
                    }
                    if (a1 != 2057) {
                        return 0;
                    }
                    return 435;
                }
                if (a1 == 2005) {
                    return 432;
                }
                if (a1 != 2049) {
                    return 0;
                }
                return 433;
            }
            if (a1 > 1988) {
                if (a1 == 1989) {
                    return 430;
                }
                if (a1 != 2001) {
                    return 0;
                }
                return 431;
            }
            if (a1 == 1949) {
                return 428;
            }
            if (a1 != 1985) {
                return 0;
            }
            return 429;
        }
        if (a1 > 1560) {
            if (a1 > 1732) {
                if (a1 <= 1808) {
                    if (a1 <= 1792) {
                        if (a1 == 1733) {
                            return 406;
                        }
                        if (a1 == 1745) {
                            return 407;
                        }
                        if (a1 != 1749) {
                            return 0;
                        }
                        return 408;
                    }
                    if (a1 > 1800) {
                        if (a1 == 1801) {
                            return 411;
                        }
                        if (a1 != 1805) {
                            return 0;
                        }
                        return 412;
                    }
                    if (a1 == 1793) {
                        return 409;
                    }
                    if (a1 != 1797) {
                        return 0;
                    }
                    return 410;
                }
                if (a1 > 1856) {
                    if (a1 > 1872) {
                        if (a1 == 1873) {
                            return 419;
                        }
                        if (a1 != 1877) {
                            return 0;
                        }
                        return 420;
                    }
                    if (a1 == 1857) {
                        return 417;
                    }
                    if (a1 != 1861) {
                        return 0;
                    }
                    return 418;
                }
                if (a1 > 1816) {
                    if (a1 == 1817) {
                        return 415;
                    }
                    if (a1 != 1821) {
                        return 0;
                    }
                    return 416;
                }
                if (a1 == 1809) {
                    return 413;
                }
                if (a1 != 1813) {
                    return 0;
                }
                return 414;
            }
            if (a1 <= 1668) {
                if (a1 <= 1604) {
                    if (a1 == 1561) {
                        return 391;
                    }
                    if (a1 == 1565) {
                        return 392;
                    }
                    if (a1 != 1601) {
                        return 0;
                    }
                    return 393;
                }
                if (a1 > 1620) {
                    if (a1 == 1621) {
                        return 396;
                    }
                    if (a1 != 1665) {
                        return 0;
                    }
                    return 397;
                }
                if (a1 == 1605) {
                    return 394;
                }
                if (a1 != 1617) {
                    return 0;
                }
                return 395;
            }
            if (a1 > 1684) {
                if (a1 > 1692) {
                    if (a1 == 1693) {
                        return 404;
                    }
                    if (a1 != 1729) {
                        return 0;
                    }
                    return 405;
                }
                if (a1 == 1685) {
                    return 402;
                }
                if (a1 != 1689) {
                    return 0;
                }
                return 403;
            }
            if (a1 > 1676) {
                if (a1 == 1677) {
                    return 400;
                }
                if (a1 != 1681) {
                    return 0;
                }
                return 401;
            }
            if (a1 == 1669) {
                return 398;
            }
            if (a1 != 1673) {
                return 0;
            }
            return 399;
        }
        if (a1 > 1152) {
            if (a1 > 1472) {
                if (a1 > 1544) {
                    if (a1 > 1552) {
                        if (a1 == 1553) {
                            return 389;
                        }
                        if (a1 != 1557) {
                            return 0;
                        }
                        return 390;
                    }
                    if (a1 == 1545) {
                        return 387;
                    }
                    if (a1 != 1549) {
                        return 0;
                    }
                    return 388;
                }
                if (a1 > 1536) {
                    if (a1 == 1537) {
                        return 385;
                    }
                    if (a1 != 1541) {
                        return 0;
                    }
                    return 386;
                }
                v3 = a1 - 1473;
                if (v3 < 6) {
                    switch ((uint64_t)v3) {
                    case 0:
                        return 377;
                    case 1:
                        return 378;
                    case 2: case 3:
                        return 0;
                    case 4:
                        return 379;
                    case 5:
                        return 380;
                    default:
                        __unreachable();
                    }
                }
                v4 = a1 - 1489;
                if (v4 > 5) {
                    return 0;
                }
                switch ((uint64_t)v4) {
                case 0:
                    return 381;
                case 1:
                    return 382;
                case 2: case 3:
                    return 0;
                case 4:
                    return 383;
                case 5:
                    return 384;
                default:
                    __unreachable();
                }
            }
            if (a1 <= 1280) {
                v5 = a1 - 1153;
                if (v5 >= 30) {
                    v6 = a1 - 1217;
                    if (v6 < 6) {
                        switch ((uint64_t)v6) {
                        case 0:
                            return 329;
                        case 1:
                            return 330;
                        case 2: case 3:
                            return 0;
                        case 4:
                            return 331;
                        case 5:
                            return 332;
                        default:
                            __unreachable();
                        }
                    }
                    v7 = a1 - 1233;
                    if (v7 > 5) {
                        return 0;
                    }
                    switch ((uint64_t)v7) {
                    case 0:
                        return 333;
                    case 1:
                        return 334;
                    case 2: case 3:
                        return 0;
                    case 4:
                        return 335;
                    case 5:
                        return 336;
                    default:
                        __unreachable();
                    }
                }
                switch ((uint64_t)v5) {
                case 0:
                    return 313;
                case 1:
                    return 314;
                case 2: case 3: case 6: case 7: case 10: case 11: case 14: case 15: case 18: case 19: case 22: case 23: case 26: case 27:
                    return 0;
                case 4:
                    return 315;
                case 5:
                    return 316;
                case 8:
                    return 317;
                case 9:
                    return 318;
                case 12:
                    return 319;
                case 13:
                    return 320;
                case 16:
                    return 321;
                case 17:
                    return 322;
                case 20:
                    return 323;
                case 21:
                    return 324;
                case 24:
                    return 325;
                case 25:
                    return 326;
                case 28:
                    return 327;
                case 29:
                    return 328;
                default:
                    __unreachable();
                }
            }
            if (a1 > 1360) {
                v8 = a1 - 1361;
                if (v8 < 6) {
                    switch ((uint64_t)v8) {
                    case 0:
                        return 357;
                    case 1:
                        return 358;
                    case 2: case 3:
                        return 0;
                    case 4:
                        return 359;
                    case 5:
                        return 360;
                    default:
                        __unreachable();
                    }
                }
                v9 = a1 - 1409;
                if (v9 > 29) {
                    return 0;
                }
                switch ((uint64_t)v9) {
                case 0:
                    return 361;
                case 1:
                    return 362;
                case 2: case 3: case 6: case 7: case 10: case 11: case 14: case 15: case 18: case 19: case 22: case 23: case 26: case 27:
                    return 0;
                case 4:
                    return 363;
                case 5:
                    return 364;
                case 8:
                    return 365;
                case 9:
                    return 366;
                case 12:
                    return 367;
                case 13:
                    return 368;
                case 16:
                    return 369;
                case 17:
                    return 370;
                case 20:
                    return 371;
                case 21:
                    return 372;
                case 24:
                    return 373;
                case 25:
                    return 374;
                case 28:
                    return 375;
                case 29:
                    return 376;
                default:
                    __unreachable();
                }
            }
            v10 = a1 - 1281;
            if (v10 >= 30) {
                v11 = a1 - 1345;
                if (v11 > 5) {
                    return 0;
                }
                switch ((uint64_t)v11) {
                case 0:
                    return 353;
                case 1:
                    return 354;
                case 2: case 3:
                    return 0;
                case 4:
                    return 355;
                case 5:
                    return 356;
                default:
                    __unreachable();
                }
            }
            switch ((uint64_t)v10) {
            case 0:
                return 337;
            case 1:
                return 338;
            case 2: case 3: case 6: case 7: case 10: case 11: case 14: case 15: case 18: case 19: case 22: case 23: case 26: case 27:
                return 0;
            case 4:
                return 339;
            case 5:
                return 340;
            case 8:
                return 341;
            case 9:
                return 342;
            case 12:
                return 343;
            case 13:
                return 344;
            case 16:
                return 345;
            case 17:
                return 346;
            case 20:
                return 347;
            case 21:
                return 348;
            case 24:
                return 349;
            case 25:
                return 350;
            case 28:
                return 351;
            case 29:
                return 352;
            default:
                __unreachable();
            }
        }
        if (a1 > 832) {
            if (a1 > 976) {
                if (a1 > 1088) {
                    v12 = a1 - 1089;
                    if (v12 < 6) {
                        switch ((uint64_t)v12) {
                        case 0:
                            return 305;
                        case 1:
                            return 306;
                        case 2: case 3:
                            return 0;
                        case 4:
                            return 307;
                        case 5:
                            return 308;
                        default:
                            __unreachable();
                        }
                    }
                    v13 = a1 - 1105;
                    if (v13 > 5) {
                        return 0;
                    }
                    switch ((uint64_t)v13) {
                    case 0:
                        return 309;
                    case 1:
                        return 310;
                    case 2: case 3:
                        return 0;
                    case 4:
                        return 311;
                    case 5:
                        return 312;
                    default:
                        __unreachable();
                    }
                }
                v14 = a1 - 977;
                if (v14 < 7) {
                    switch ((uint64_t)v14) {
                    case 0:
                        return 285;
                    case 1: case 3: case 5:
                        return 0;
                    case 2:
                        return 286;
                    case 4:
                        return 287;
                    case 6:
                        return 288;
                    default:
                        __unreachable();
                    }
                }
                v15 = a1 - 1025;
                if (v15 > 29) {
                    return 0;
                }
                switch ((uint64_t)v15) {
                case 0:
                    return 289;
                case 1:
                    return 290;
                case 2: case 3: case 6: case 7: case 10: case 11: case 14: case 15: case 18: case 19: case 22: case 23: case 26: case 27:
                    return 0;
                case 4:
                    return 291;
                case 5:
                    return 292;
                case 8:
                    return 293;
                case 9:
                    return 294;
                case 12:
                    return 295;
                case 13:
                    return 296;
                case 16:
                    return 297;
                case 17:
                    return 298;
                case 20:
                    return 299;
                case 21:
                    return 300;
                case 24:
                    return 301;
                case 25:
                    return 302;
                case 28:
                    return 303;
                case 29:
                    return 304;
                default:
                    __unreachable();
                }
            }
            if (a1 <= 896) {
                v16 = a1 - 833;
                if (v16 < 7) {
                    switch ((uint64_t)v16) {
                    case 0:
                        return 257;
                    case 1: case 3: case 5:
                        return 0;
                    case 2:
                        return 258;
                    case 4:
                        return 259;
                    case 6:
                        return 260;
                    default:
                        __unreachable();
                    }
                }
                v17 = a1 - 849;
                if (v17 > 6) {
                    return 0;
                }
                switch ((uint64_t)v17) {
                case 0:
                    return 261;
                case 1: case 3: case 5:
                    return 0;
                case 2:
                    return 262;
                case 4:
                    return 263;
                case 6:
                    return 264;
                default:
                    __unreachable();
                }
            }
            v18 = a1 - 897;
            if (v18 >= 31) {
                v19 = a1 - 961;
                if (v19 > 6) {
                    return 0;
                }
                switch ((uint64_t)v19) {
                case 0:
                    return 281;
                case 1: case 3: case 5:
                    return 0;
                case 2:
                    return 282;
                case 4:
                    return 283;
                case 6:
                    return 284;
                default:
                    __unreachable();
                }
            }
            switch ((uint64_t)v18) {
            case 0:
                return 265;
            case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                return 0;
            case 2:
                return 266;
            case 4:
                return 267;
            case 6:
                return 268;
            case 8:
                return 269;
            case 10:
                return 270;
            case 12:
                return 271;
            case 14:
                return 272;
            case 16:
                return 273;
            case 18:
                return 274;
            case 20:
                return 275;
            case 22:
                return 276;
            case 24:
                return 277;
            case 26:
                return 278;
            case 28:
                return 279;
            case 30:
                return 280;
            default:
                __unreachable();
            }
        }
        if (a1 <= 640) {
            v20 = a1 - 513;
            if (v20 >= 31) {
                v21 = a1 - 577;
                if (v21 < 7) {
                    switch ((uint64_t)v21) {
                    case 0:
                        return 209;
                    case 1: case 3: case 5:
                        return 0;
                    case 2:
                        return 210;
                    case 4:
                        return 211;
                    case 6:
                        return 212;
                    default:
                        __unreachable();
                    }
                }
                v22 = a1 - 593;
                if (v22 > 6) {
                    return 0;
                }
                switch ((uint64_t)v22) {
                case 0:
                    return 213;
                case 1: case 3: case 5:
                    return 0;
                case 2:
                    return 214;
                case 4:
                    return 215;
                case 6:
                    return 216;
                default:
                    __unreachable();
                }
            }
            switch ((uint64_t)v20) {
            case 0:
                return 193;
            case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                return 0;
            case 2:
                return 194;
            case 4:
                return 195;
            case 6:
                return 196;
            case 8:
                return 197;
            case 10:
                return 198;
            case 12:
                return 199;
            case 14:
                return 200;
            case 16:
                return 201;
            case 18:
                return 202;
            case 20:
                return 203;
            case 22:
                return 204;
            case 24:
                return 205;
            case 26:
                return 206;
            case 28:
                return 207;
            case 30:
                return 208;
            default:
                __unreachable();
            }
        }
        if (a1 > 720) {
            v23 = a1 - 721;
            if (v23 < 7) {
                switch ((uint64_t)v23) {
                case 0:
                    return 237;
                case 1: case 3: case 5:
                    return 0;
                case 2:
                    return 238;
                case 4:
                    return 239;
                case 6:
                    return 240;
                default:
                    __unreachable();
                }
            }
            v24 = a1 - 769;
            if (v24 > 30) {
                return 0;
            }
            switch ((uint64_t)v24) {
            case 0:
                return 241;
            case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                return 0;
            case 2:
                return 242;
            case 4:
                return 243;
            case 6:
                return 244;
            case 8:
                return 245;
            case 10:
                return 246;
            case 12:
                return 247;
            case 14:
                return 248;
            case 16:
                return 249;
            case 18:
                return 250;
            case 20:
                return 251;
            case 22:
                return 252;
            case 24:
                return 253;
            case 26:
                return 254;
            case 28:
                return 255;
            case 30:
                return 256;
            default:
                __unreachable();
            }
        }
        v25 = a1 - 641;
        if (v25 >= 31) {
            v26 = a1 - 705;
            if (v26 > 6) {
                return 0;
            }
            switch ((uint64_t)v26) {
            case 0:
                return 233;
            case 1: case 3: case 5:
                return 0;
            case 2:
                return 234;
            case 4:
                return 235;
            case 6:
                return 236;
            default:
                __unreachable();
            }
        }
        switch ((uint64_t)v25) {
        case 0:
            return 217;
        case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
            return 0;
        case 2:
            return 218;
        case 4:
            return 219;
        case 6:
            return 220;
        case 8:
            return 221;
        case 10:
            return 222;
        case 12:
            return 223;
        case 14:
            return 224;
        case 16:
            return 225;
        case 18:
            return 226;
        case 20:
            return 227;
        case 22:
            return 228;
        case 24:
            return 229;
        case 26:
            return 230;
        case 28:
            return 231;
        case 30:
            return 232;
        default:
            __unreachable();
        }
    }
    if (a1 <= 4688) {
        v27 = a1 - 4097;
        if (v27 > 215) {
            v28 = a1 - 4609;
            if (v28 >= 31) {
                v29 = a1 - 4673;
                if (v29 >= 7) {
                    return 0;
                }
                switch ((uint64_t)v29) {
                case 0:
                    return 593;
                case 1: case 3: case 5:
                    return 0;
                case 2:
                    return 594;
                case 4:
                    return 595;
                case 6:
                    return 596;
                default:
                    __unreachable();
                }
            }
            switch ((uint64_t)v28) {
            case 0:
                return 577;
            case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                return 0;
            case 2:
                return 578;
            case 4:
                return 579;
            case 6:
                return 580;
            case 8:
                return 581;
            case 10:
                return 582;
            case 12:
                return 583;
            case 14:
                return 584;
            case 16:
                return 585;
            case 18:
                return 586;
            case 20:
                return 587;
            case 22:
                return 588;
            case 24:
                return 589;
            case 26:
                return 590;
            case 28:
                return 591;
            case 30:
                return 592;
            default:
                __unreachable();
            }
        }
        switch ((uint64_t)v27) {
        case 0:
            return 481;
        case 1:
            return 482;
        case 2:
            return 483;
        case 3:
            return 484;
        case 4:
            return 485;
        case 5:
            return 486;
        case 6:
            return 487;
        case 7:
            return 488;
        case 8:
            return 489;
        case 9:
            return 490;
        case 10:
            return 491;
        case 11:
            return 492;
        case 12:
            return 493;
        case 13:
            return 494;
        case 14:
            return 495;
        case 15:
            return 496;
        case 16:
            return 497;
        case 17:
            return 498;
        case 18:
            return 499;
        case 19:
            return 500;
        case 20:
            return 501;
        case 21:
            return 502;
        case 22:
            return 503;
        case 23:
            return 504;
        case 24:
            return 505;
        case 25:
            return 506;
        case 26:
            return 507;
        case 27:
            return 508;
        case 28:
            return 509;
        case 29:
            return 510;
        case 30:
            return 511;
        case 31:
            return 512;
        case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 200: case 201: case 202: case 203: case 204: case 205: case 206: case 207:
            return 0;
        case 64:
            return 513;
        case 65:
            return 514;
        case 66:
            return 515;
        case 67:
            return 516;
        case 68:
            return 517;
        case 69:
            return 518;
        case 70:
            return 519;
        case 71:
            return 520;
        case 80:
            return 521;
        case 81:
            return 522;
        case 82:
            return 523;
        case 83:
            return 524;
        case 84:
            return 525;
        case 85:
            return 526;
        case 86:
            return 527;
        case 87:
            return 528;
        case 128:
            return 529;
        case 129:
            return 530;
        case 130:
            return 531;
        case 131:
            return 532;
        case 132:
            return 533;
        case 133:
            return 534;
        case 134:
            return 535;
        case 135:
            return 536;
        case 136:
            return 537;
        case 137:
            return 538;
        case 138:
            return 539;
        case 139:
            return 540;
        case 140:
            return 541;
        case 141:
            return 542;
        case 142:
            return 543;
        case 143:
            return 544;
        case 144:
            return 545;
        case 145:
            return 546;
        case 146:
            return 547;
        case 147:
            return 548;
        case 148:
            return 549;
        case 149:
            return 550;
        case 150:
            return 551;
        case 151:
            return 552;
        case 152:
            return 553;
        case 153:
            return 554;
        case 154:
            return 555;
        case 155:
            return 556;
        case 156:
            return 557;
        case 157:
            return 558;
        case 158:
            return 559;
        case 159:
            return 560;
        case 192:
            return 561;
        case 193:
            return 562;
        case 194:
            return 563;
        case 195:
            return 564;
        case 196:
            return 565;
        case 197:
            return 566;
        case 198:
            return 567;
        case 199:
            return 568;
        case 208:
            return 569;
        case 209:
            return 570;
        case 210:
            return 571;
        case 211:
            return 572;
        case 212:
            return 573;
        case 213:
            return 574;
        case 214:
            return 575;
        case 215:
            return 576;
        default:
            __unreachable();
        }
    }
    if (a1 >= 8388616) {
        if (a1 <= 8388623) {
            if (a1 == 8388616) {
                return 1763;
            }
            if (a1 != 8388618) {
                return 0;
            }
            return 1764;
        }
        if (a1 <= 8912897) {
            if (a1 >= 8389824) {
                if (a1 == 8912896) {
                    return 1797;
                }
                if (a1 == 8389824) {
                    return 1795;
                }
                if (a1 != 8389840) {
                    return 0;
                }
                return 1796;
            }
            if (a1 > 8388761) {
                if (a1 <= 8389647) {
                    if (a1 <= 8388815) {
                        if (a1 == 8388762) {
                            return 1780;
                        }
                        if (a1 == 8388800) {
                            return 1781;
                        }
                        if (a1 != 8388802) {
                            return 0;
                        }
                        return 1782;
                    }
                    if (a1 > 8389631) {
                        if (a1 == 8389632) {
                            return 1785;
                        }
                        if (a1 != 8389640) {
                            return 0;
                        }
                        return 1786;
                    }
                    if (a1 == 8388816) {
                        return 1783;
                    }
                    if (a1 != 8388818) {
                        return 0;
                    }
                    return 1784;
                }
                if (a1 > 8389759) {
                    if (a1 > 8389775) {
                        if (a1 == 8389776) {
                            return 1793;
                        }
                        if (a1 != 8389784) {
                            return 0;
                        }
                        return 1794;
                    }
                    if (a1 == 8389760) {
                        return 1791;
                    }
                    if (a1 != 8389768) {
                        return 0;
                    }
                    return 1792;
                }
                if (a1 > 8389695) {
                    if (a1 == 8389696) {
                        return 1789;
                    }
                    if (a1 != 8389712) {
                        return 0;
                    }
                    return 1790;
                }
                if (a1 == 8389648) {
                    return 1787;
                }
                if (a1 != 8389656) {
                    return 0;
                }
                return 1788;
            }
            if (a1 <= 8388689) {
                if (a1 <= 8388633) {
                    if (a1 == 8388624) {
                        return 1765;
                    }
                    if (a1 == 8388626) {
                        return 1766;
                    }
                    if (a1 != 8388632) {
                        return 0;
                    }
                    return 1767;
                }
                if (a1 > 8388673) {
                    if (a1 == 8388674) {
                        return 1770;
                    }
                    if (a1 != 8388688) {
                        return 0;
                    }
                    return 1771;
                }
                if (a1 == 8388634) {
                    return 1768;
                }
                if (a1 != 8388672) {
                    return 0;
                }
                return 1769;
            }
            if (a1 > 8388745) {
                if (a1 > 8388753) {
                    if (a1 == 8388754) {
                        return 1778;
                    }
                    if (a1 != 8388760) {
                        return 0;
                    }
                    return 1779;
                }
                if (a1 == 8388746) {
                    return 1776;
                }
                if (a1 != 8388752) {
                    return 0;
                }
                return 1777;
            }
            if (a1 > 8388737) {
                if (a1 == 8388738) {
                    return 1774;
                }
                if (a1 != 8388744) {
                    return 0;
                }
                return 1775;
            }
            if (a1 == 8388690) {
                return 1772;
            }
            if (a1 != 8388736) {
                return 0;
            }
            return 1773;
        }
        if (a1 > 18875915) {
            if (a1 > 29442047) {
                if (a1 <= 29761567) {
                    if (a1 > 29663265) {
                        if (a1 <= 29679647) {
                            if (a1 <= 29673471) {
                                if (a1 <= 29671425) {
                                    if (a1 == 29663266) {
                                        return 2665;
                                    }
                                    if (a1 != 29671424) {
                                        return 0;
                                    }
                                    return 2666;
                                }
                                if (a1 == 29671426) {
                                    return 2667;
                                }
                                if (a1 == 29671456) {
                                    return 2668;
                                }
                                if (a1 != 29671458) {
                                    return 0;
                                }
                                return 2669;
                            }
                            if (a1 > 29673505) {
                                if (a1 == 29673506) {
                                    return 2673;
                                }
                                if (a1 == 29679616) {
                                    return 2674;
                                }
                                if (a1 != 29679618) {
                                    return 0;
                                }
                                return 2675;
                            }
                            if (a1 == 29673472) {
                                return 2670;
                            }
                            if (a1 == 29673474) {
                                return 2671;
                            }
                            if (a1 != 29673504) {
                                return 0;
                            }
                            return 2672;
                        }
                        if (a1 > 29755391) {
                            if (a1 > 29755425) {
                                if (a1 == 29755426) {
                                    return 2685;
                                }
                                if (a1 == 29761536) {
                                    return 2686;
                                }
                                if (a1 != 29761538) {
                                    return 0;
                                }
                                return 2687;
                            }
                            if (a1 == 29755392) {
                                return 2682;
                            }
                            if (a1 == 29755394) {
                                return 2683;
                            }
                            if (a1 != 29755424) {
                                return 0;
                            }
                            return 2684;
                        }
                        if (a1 > 29753345) {
                            if (a1 == 29753346) {
                                return 2679;
                            }
                            if (a1 == 29753376) {
                                return 2680;
                            }
                            if (a1 != 29753378) {
                                return 0;
                            }
                            return 2681;
                        }
                        if (a1 == 29679648) {
                            return 2676;
                        }
                        if (a1 == 29679650) {
                            return 2677;
                        }
                        if (a1 != 29753344) {
                            return 0;
                        }
                        return 2678;
                    }
                    if (a1 > 29450273) {
                        if (a1 > 29657089) {
                            if (a1 > 29663231) {
                                if (a1 == 29663232) {
                                    return 2662;
                                }
                                if (a1 == 29663234) {
                                    return 2663;
                                }
                                if (a1 != 29663264) {
                                    return 0;
                                }
                                return 2664;
                            }
                            if (a1 == 29657090) {
                                return 2659;
                            }
                            if (a1 == 29657120) {
                                return 2660;
                            }
                            if (a1 != 29657122) {
                                return 0;
                            }
                            return 2661;
                        }
                        if (a1 > 29655071) {
                            if (a1 == 29655072) {
                                return 2656;
                            }
                            if (a1 == 29655074) {
                                return 2657;
                            }
                            if (a1 != 29657088) {
                                return 0;
                            }
                            return 2658;
                        }
                        if (a1 == 29450274) {
                            return 2653;
                        }
                        if (a1 == 29655040) {
                            return 2654;
                        }
                        if (a1 != 29655042) {
                            return 0;
                        }
                        return 2655;
                    }
                    if (a1 <= 29444097) {
                        if (a1 <= 29442079) {
                            if (a1 == 29442048) {
                                return 2642;
                            }
                            if (a1 != 29442050) {
                                return 0;
                            }
                            return 2643;
                        }
                        if (a1 == 29442080) {
                            return 2644;
                        }
                        if (a1 == 29442082) {
                            return 2645;
                        }
                        if (a1 != 29444096) {
                            return 0;
                        }
                        return 2646;
                    }
                    if (a1 > 29450239) {
                        if (a1 == 29450240) {
                            return 2650;
                        }
                        if (a1 == 29450242) {
                            return 2651;
                        }
                        if (a1 != 29450272) {
                            return 0;
                        }
                        return 2652;
                    }
                    if (a1 == 29444098) {
                        return 2647;
                    }
                    if (a1 == 29444128) {
                        return 2648;
                    }
                    if (a1 != 29444130) {
                        return 0;
                    }
                    return 2649;
                }
                if (a1 <= 37748991) {
                    if (a1 <= 29777921) {
                        if (a1 <= 29769761) {
                            if (a1 <= 29769727) {
                                if (a1 == 29761568) {
                                    return 2688;
                                }
                                if (a1 != 29761570) {
                                    return 0;
                                }
                                return 2689;
                            }
                            if (a1 == 29769728) {
                                return 2690;
                            }
                            if (a1 == 29769730) {
                                return 2691;
                            }
                            if (a1 != 29769760) {
                                return 0;
                            }
                            return 2692;
                        }
                        if (a1 > 29771807) {
                            if (a1 == 29771808) {
                                return 2696;
                            }
                            if (a1 == 29771810) {
                                return 2697;
                            }
                            if (a1 != 29777920) {
                                return 0;
                            }
                            return 2698;
                        }
                        if (a1 == 29769762) {
                            return 2693;
                        }
                        if (a1 == 29771776) {
                            return 2694;
                        }
                        if (a1 != 29771778) {
                            return 0;
                        }
                        return 2695;
                    }
                    if (a1 > 33554975) {
                        if (a1 > 37748735) {
                            if (a1 == 37748736) {
                                return 2708;
                            }
                            if (a1 == 37748800) {
                                return 2709;
                            }
                            if (a1 != 37748864) {
                                return 0;
                            }
                            return 2710;
                        }
                        if (a1 == 33554976) {
                            return 2705;
                        }
                        if (a1 == 33555456) {
                            return 2706;
                        }
                        if (a1 != 33555488) {
                            return 0;
                        }
                        return 2707;
                    }
                    if (a1 > 33554431) {
                        if (a1 == 33554432) {
                            return 2702;
                        }
                        if (a1 == 33554464) {
                            return 2703;
                        }
                        if (a1 != 33554944) {
                            return 0;
                        }
                        return 2704;
                    }
                    if (a1 == 29777922) {
                        return 2699;
                    }
                    if (a1 == 29777952) {
                        return 2700;
                    }
                    if (a1 != 29777954) {
                        return 0;
                    }
                    return 2701;
                }
                if (a1 > 54526223) {
                    if (a1 > 54542607) {
                        if (a1 > 62914559) {
                            if (a1 == 62914560) {
                                return 2771;
                            }
                            if (a1 == 62914561) {
                                return 2772;
                            }
                            if (a1 != 67108864) {
                                return 0;
                            }
                            return 2773;
                        }
                        v30 = a1 + -54542608;
                        if (v30 < 6) {
                            switch ((uint64_t)v30) {
                            case 0:
                                return 2761;
                            case 1:
                                return 2762;
                            case 2: case 3:
                                return 0;
                            case 4:
                                return 2763;
                            case 5:
                                return 2764;
                            default:
                                __unreachable();
                            }
                        }
                        v31 = a1 + -58720256;
                        if (v31 >= 9) {
                            if (a1 != 58720272) {
                                return 0;
                            }
                            return 2770;
                        }
                        switch ((uint64_t)v31) {
                        case 0:
                            return 2765;
                        case 1:
                            return 2766;
                        case 2:
                            return 2767;
                        case 3: case 5: case 6: case 7:
                            return 0;
                        case 4:
                            return 2768;
                        case 8:
                            return 2769;
                        default:
                            __unreachable();
                        }
                    } else {
                        if (a1 > 54542335) {
                            v32 = a1 + -54542336;
                            if (v32 < 6) {
                                switch ((uint64_t)v32) {
                                case 0:
                                    return 2749;
                                case 1:
                                    return 2750;
                                case 2: case 3:
                                    return 0;
                                case 4:
                                    return 2751;
                                case 5:
                                    return 2752;
                                default:
                                    __unreachable();
                                }
                            }
                            v33 = a1 + -54542352;
                            if (v33 < 6) {
                                switch ((uint64_t)v33) {
                                case 0:
                                    return 2753;
                                case 1:
                                    return 2754;
                                case 2: case 3:
                                    return 0;
                                case 4:
                                    return 2755;
                                case 5:
                                    return 2756;
                                default:
                                    __unreachable();
                                }
                            }
                            v34 = a1 + -54542592;
                            if (v34 > 5) {
                                return 0;
                            }
                            switch ((uint64_t)v34) {
                            case 0:
                                return 2757;
                            case 1:
                                return 2758;
                            case 2: case 3:
                                return 0;
                            case 4:
                                return 2759;
                            case 5:
                                return 2760;
                            default:
                                __unreachable();
                            }
                        }
                        v35 = a1 + -54526224;
                        if (v35 < 6) {
                            switch ((uint64_t)v35) {
                            case 0:
                                return 2737;
                            case 1:
                                return 2738;
                            case 2: case 3:
                                return 0;
                            case 4:
                                return 2739;
                            case 5:
                                return 2740;
                            default:
                                __unreachable();
                            }
                        }
                        v36 = a1 + -54526240;
                        if (v36 < 6) {
                            switch ((uint64_t)v36) {
                            case 0:
                                return 2741;
                            case 1:
                                return 2742;
                            case 2: case 3:
                                return 0;
                            case 4:
                                return 2743;
                            case 5:
                                return 2744;
                            default:
                                __unreachable();
                            }
                        }
                        v37 = a1 + -54526256;
                        if (v37 > 5) {
                            return 0;
                        }
                        switch ((uint64_t)v37) {
                        case 0:
                            return 2745;
                        case 1:
                            return 2746;
                        case 2: case 3:
                            return 0;
                        case 4:
                            return 2747;
                        case 5:
                            return 2748;
                        default:
                            __unreachable();
                        }
                    }
                } else {
                    if (a1 <= 50331647) {
                        if (a1 <= 37749119) {
                            if (a1 == 37748992) {
                                return 2711;
                            }
                            if (a1 != 37749056) {
                                return 0;
                            }
                            return 2712;
                        }
                        if (a1 == 37749120) {
                            return 2713;
                        }
                        if (a1 == 41943040) {
                            return 2714;
                        }
                        if (a1 != 46137344) {
                            return 0;
                        }
                        return 2715;
                    }
                    if (a1 > 54525983) {
                        v38 = a1 + -54525984;
                        if (v38 < 6) {
                            switch ((uint64_t)v38) {
                            case 0:
                                return 2725;
                            case 1:
                                return 2726;
                            case 2: case 3:
                                return 0;
                            case 4:
                                return 2727;
                            case 5:
                                return 2728;
                            default:
                                __unreachable();
                            }
                        }
                        v39 = a1 + -54526000;
                        if (v39 < 6) {
                            switch ((uint64_t)v39) {
                            case 0:
                                return 2729;
                            case 1:
                                return 2730;
                            case 2: case 3:
                                return 0;
                            case 4:
                                return 2731;
                            case 5:
                                return 2732;
                            default:
                                __unreachable();
                            }
                        }
                        v40 = a1 + -54526208;
                        if (v40 > 5) {
                            return 0;
                        }
                        switch ((uint64_t)v40) {
                        case 0:
                            return 2733;
                        case 1:
                            return 2734;
                        case 2: case 3:
                            return 0;
                        case 4:
                            return 2735;
                        case 5:
                            return 2736;
                        default:
                            __unreachable();
                        }
                    }
                    if (a1 == 50331648) {
                        return 2716;
                    }
                    v41 = a1 + -54525952;
                    if (v41 < 6) {
                        switch ((uint64_t)v41) {
                        case 0:
                            return 2717;
                        case 1:
                            return 2718;
                        case 2: case 3:
                            return 0;
                        case 4:
                            return 2719;
                        case 5:
                            return 2720;
                        default:
                            __unreachable();
                        }
                    }
                    v42 = a1 + -54525968;
                    if (v42 > 5) {
                        return 0;
                    }
                    switch ((uint64_t)v42) {
                    case 0:
                        return 2721;
                    case 1:
                        return 2722;
                    case 2: case 3:
                        return 0;
                    case 4:
                        return 2723;
                    case 5:
                        return 2724;
                    default:
                        __unreachable();
                    }
                }
            } else {
                if (a1 <= 20971519) {
                    if (a1 > 18876419) {
                        if (a1 <= 18876543) {
                            if (a1 <= 18876439) {
                                if (a1 <= 18876427) {
                                    if (a1 == 18876420) {
                                        return 2567;
                                    }
                                    if (a1 != 18876424) {
                                        return 0;
                                    }
                                    return 2568;
                                }
                                if (a1 == 18876428) {
                                    return 2569;
                                }
                                if (a1 == 18876432) {
                                    return 2570;
                                }
                                if (a1 != 18876436) {
                                    return 0;
                                }
                                return 2571;
                            }
                            if (a1 > 18876483) {
                                if (a1 == 18876484) {
                                    return 2575;
                                }
                                if (a1 == 18876496) {
                                    return 2576;
                                }
                                if (a1 != 18876500) {
                                    return 0;
                                }
                                return 2577;
                            }
                            if (a1 == 18876440) {
                                return 2572;
                            }
                            if (a1 == 18876444) {
                                return 2573;
                            }
                            if (a1 != 18876480) {
                                return 0;
                            }
                            return 2574;
                        }
                        if (a1 > 18876567) {
                            if (a1 > 18876611) {
                                if (a1 == 18876612) {
                                    return 2587;
                                }
                                if (a1 == 18876624) {
                                    return 2588;
                                }
                                if (a1 != 18876628) {
                                    return 0;
                                }
                                return 2589;
                            }
                            if (a1 == 18876568) {
                                return 2584;
                            }
                            if (a1 == 18876572) {
                                return 2585;
                            }
                            if (a1 != 18876608) {
                                return 0;
                            }
                            return 2586;
                        }
                        if (a1 > 18876555) {
                            if (a1 == 18876556) {
                                return 2581;
                            }
                            if (a1 == 18876560) {
                                return 2582;
                            }
                            if (a1 != 18876564) {
                                return 0;
                            }
                            return 2583;
                        }
                        if (a1 == 18876544) {
                            return 2578;
                        }
                        if (a1 == 18876548) {
                            return 2579;
                        }
                        if (a1 != 18876552) {
                            return 0;
                        }
                        return 2580;
                    }
                    if (a1 > 18876039) {
                        if (a1 <= 18876059) {
                            if (a1 <= 18876047) {
                                if (a1 == 18876040) {
                                    return 2556;
                                }
                                if (a1 != 18876044) {
                                    return 0;
                                }
                                return 2557;
                            }
                            if (a1 == 18876048) {
                                return 2558;
                            }
                            if (a1 == 18876052) {
                                return 2559;
                            }
                            if (a1 != 18876056) {
                                return 0;
                            }
                            return 2560;
                        }
                        if (a1 > 18876111) {
                            if (a1 == 18876112) {
                                return 2564;
                            }
                            if (a1 == 18876116) {
                                return 2565;
                            }
                            if (a1 != 18876416) {
                                return 0;
                            }
                            return 2566;
                        }
                        if (a1 == 18876060) {
                            return 2561;
                        }
                        if (a1 == 18876096) {
                            return 2562;
                        }
                        if (a1 != 18876100) {
                            return 0;
                        }
                        return 2563;
                    }
                    if (a1 <= 18875967) {
                        if (a1 <= 18875923) {
                            if (a1 == 18875916) {
                                return 2545;
                            }
                            if (a1 != 18875920) {
                                return 0;
                            }
                            return 2546;
                        }
                        if (a1 == 18875924) {
                            return 2547;
                        }
                        if (a1 == 18875928) {
                            return 2548;
                        }
                        if (a1 != 18875932) {
                            return 0;
                        }
                        return 2549;
                    }
                    if (a1 > 18875987) {
                        if (a1 == 18875988) {
                            return 2553;
                        }
                        if (a1 == 18876032) {
                            return 2554;
                        }
                        if (a1 != 18876036) {
                            return 0;
                        }
                        return 2555;
                    }
                    if (a1 == 18875968) {
                        return 2550;
                    }
                    if (a1 == 18875972) {
                        return 2551;
                    }
                    if (a1 != 18875984) {
                        return 0;
                    }
                    return 2552;
                }
                if (a1 > 29376513) {
                    if (a1 <= 29425663) {
                        if (a1 <= 29378591) {
                            if (a1 <= 29376545) {
                                if (a1 == 29376514) {
                                    return 2619;
                                }
                                if (a1 != 29376544) {
                                    return 0;
                                }
                                return 2620;
                            }
                            if (a1 == 29376546) {
                                return 2621;
                            }
                            if (a1 == 29378560) {
                                return 2622;
                            }
                            if (a1 != 29378562) {
                                return 0;
                            }
                            return 2623;
                        }
                        if (a1 > 29380609) {
                            if (a1 == 29380610) {
                                return 2627;
                            }
                            if (a1 == 29380640) {
                                return 2628;
                            }
                            if (a1 != 29380642) {
                                return 0;
                            }
                            return 2629;
                        }
                        if (a1 == 29378592) {
                            return 2624;
                        }
                        if (a1 == 29378594) {
                            return 2625;
                        }
                        if (a1 != 29380608) {
                            return 0;
                        }
                        return 2626;
                    }
                    if (a1 > 29427743) {
                        if (a1 > 29433857) {
                            if (a1 == 29433858) {
                                return 2639;
                            }
                            if (a1 == 29433888) {
                                return 2640;
                            }
                            if (a1 != 29433890) {
                                return 0;
                            }
                            return 2641;
                        }
                        if (a1 == 29427744) {
                            return 2636;
                        }
                        if (a1 == 29427746) {
                            return 2637;
                        }
                        if (a1 != 29433856) {
                            return 0;
                        }
                        return 2638;
                    }
                    if (a1 > 29425697) {
                        if (a1 == 29425698) {
                            return 2633;
                        }
                        if (a1 == 29427712) {
                            return 2634;
                        }
                        if (a1 != 29427714) {
                            return 0;
                        }
                        return 2635;
                    }
                    if (a1 == 29425664) {
                        return 2630;
                    }
                    if (a1 == 29425666) {
                        return 2631;
                    }
                    if (a1 != 29425696) {
                        return 0;
                    }
                    return 2632;
                }
                if (a1 > 29360129) {
                    if (a1 > 29362209) {
                        if (a1 > 29364255) {
                            if (a1 == 29364256) {
                                return 2616;
                            }
                            if (a1 == 29364258) {
                                return 2617;
                            }
                            if (a1 != 29376512) {
                                return 0;
                            }
                            return 2618;
                        }
                        if (a1 == 29362210) {
                            return 2613;
                        }
                        if (a1 == 29364224) {
                            return 2614;
                        }
                        if (a1 != 29364226) {
                            return 0;
                        }
                        return 2615;
                    }
                    if (a1 > 29362175) {
                        if (a1 == 29362176) {
                            return 2610;
                        }
                        if (a1 == 29362178) {
                            return 2611;
                        }
                        if (a1 != 29362208) {
                            return 0;
                        }
                        return 2612;
                    }
                    if (a1 == 29360130) {
                        return 2607;
                    }
                    if (a1 == 29360160) {
                        return 2608;
                    }
                    if (a1 != 29360162) {
                        return 0;
                    }
                    return 2609;
                }
                if (a1 > 25165857) {
                    if (a1 > 25690143) {
                        if (a1 == 25690144) {
                            return 2604;
                        }
                        if (a1 == 25690146) {
                            return 2605;
                        }
                        if (a1 != 29360128) {
                            return 0;
                        }
                        return 2606;
                    }
                    if (a1 == 25165858) {
                        return 2601;
                    }
                    if (a1 == 25690112) {
                        return 2602;
                    }
                    if (a1 != 25690114) {
                        return 0;
                    }
                    return 2603;
                }
                if (a1 > 25165823) {
                    if (a1 == 25165824) {
                        return 2598;
                    }
                    if (a1 == 25165826) {
                        return 2599;
                    }
                    if (a1 != 25165856) {
                        return 0;
                    }
                    return 2600;
                }
                v43 = a1 + -20971520;
                if (v43 < 7) {
                    switch ((uint64_t)v43) {
                    case 0:
                        return 2590;
                    case 1: case 3: case 5:
                        return 0;
                    case 2:
                        return 2591;
                    case 4:
                        return 2592;
                    case 6:
                        return 2593;
                    default:
                        __unreachable();
                    }
                }
                v44 = a1 + -20971552;
                if (v44 > 6) {
                    return 0;
                }
                switch ((uint64_t)v44) {
                case 0:
                    return 2594;
                case 1: case 3: case 5:
                    return 0;
                case 2:
                    return 2595;
                case 4:
                    return 2596;
                case 6:
                    return 2597;
                default:
                    __unreachable();
                }
            }
        } else if (a1 > 10487807) {
            if (a1 > 17826303) {
                if (a1 > 17827987) {
                    if (a1 > 18875007) {
                        if (a1 > 18875519) {
                            if (a1 > 18875903) {
                                if (a1 == 18875904) {
                                    return 2542;
                                }
                                if (a1 == 18875908) {
                                    return 2543;
                                }
                                if (a1 != 18875912) {
                                    return 0;
                                }
                                return 2544;
                            }
                            v45 = a1 + -18875520;
                            if (v45 >= 30) {
                                v46 = a1 + -18875584;
                                if (v46 < 6) {
                                    switch ((uint64_t)v46) {
                                    case 0:
                                        return 2534;
                                    case 1:
                                        return 2535;
                                    case 2: case 3:
                                        return 0;
                                    case 4:
                                        return 2536;
                                    case 5:
                                        return 2537;
                                    default:
                                        __unreachable();
                                    }
                                }
                                v47 = a1 + -18875600;
                                if (v47 > 5) {
                                    return 0;
                                }
                                switch ((uint64_t)v47) {
                                case 0:
                                    return 2538;
                                case 1:
                                    return 2539;
                                case 2: case 3:
                                    return 0;
                                case 4:
                                    return 2540;
                                case 5:
                                    return 2541;
                                default:
                                    __unreachable();
                                }
                            }
                            switch ((uint64_t)v45) {
                            case 0:
                                return 2518;
                            case 1:
                                return 2519;
                            case 2: case 3: case 6: case 7: case 10: case 11: case 14: case 15: case 18: case 19: case 22: case 23: case 26: case 27:
                                return 0;
                            case 4:
                                return 2520;
                            case 5:
                                return 2521;
                            case 8:
                                return 2522;
                            case 9:
                                return 2523;
                            case 12:
                                return 2524;
                            case 13:
                                return 2525;
                            case 16:
                                return 2526;
                            case 17:
                                return 2527;
                            case 20:
                                return 2528;
                            case 21:
                                return 2529;
                            case 24:
                                return 2530;
                            case 25:
                                return 2531;
                            case 28:
                                return 2532;
                            case 29:
                                return 2533;
                            default:
                                __unreachable();
                            }
                        } else if (a1 > 18875391) {
                            v48 = a1 + -18875392;
                            if (v48 >= 30) {
                                v49 = a1 + -18875456;
                                if (v49 < 6) {
                                    switch ((uint64_t)v49) {
                                    case 0:
                                        return 2510;
                                    case 1:
                                        return 2511;
                                    case 2: case 3:
                                        return 0;
                                    case 4:
                                        return 2512;
                                    case 5:
                                        return 2513;
                                    default:
                                        __unreachable();
                                    }
                                }
                                v50 = a1 + -18875472;
                                if (v50 > 5) {
                                    return 0;
                                }
                                switch ((uint64_t)v50) {
                                case 0:
                                    return 2514;
                                case 1:
                                    return 2515;
                                case 2: case 3:
                                    return 0;
                                case 4:
                                    return 2516;
                                case 5:
                                    return 2517;
                                default:
                                    __unreachable();
                                }
                            }
                            switch ((uint64_t)v48) {
                            case 0:
                                return 2494;
                            case 1:
                                return 2495;
                            case 2: case 3: case 6: case 7: case 10: case 11: case 14: case 15: case 18: case 19: case 22: case 23: case 26: case 27:
                                return 0;
                            case 4:
                                return 2496;
                            case 5:
                                return 2497;
                            case 8:
                                return 2498;
                            case 9:
                                return 2499;
                            case 12:
                                return 2500;
                            case 13:
                                return 2501;
                            case 16:
                                return 2502;
                            case 17:
                                return 2503;
                            case 20:
                                return 2504;
                            case 21:
                                return 2505;
                            case 24:
                                return 2506;
                            case 25:
                                return 2507;
                            case 28:
                                return 2508;
                            case 29:
                                return 2509;
                            default:
                                __unreachable();
                            }
                        } else {
                            v51 = a1 + -18875008;
                            if (v51 >= 31) {
                                v52 = a1 + -18875072;
                                if (v52 < 7) {
                                    switch ((uint64_t)v52) {
                                    case 0:
                                        return 2486;
                                    case 1: case 3: case 5:
                                        return 0;
                                    case 2:
                                        return 2487;
                                    case 4:
                                        return 2488;
                                    case 6:
                                        return 2489;
                                    default:
                                        __unreachable();
                                    }
                                }
                                v53 = a1 + -18875088;
                                if (v53 > 6) {
                                    return 0;
                                }
                                switch ((uint64_t)v53) {
                                case 0:
                                    return 2490;
                                case 1: case 3: case 5:
                                    return 0;
                                case 2:
                                    return 2491;
                                case 4:
                                    return 2492;
                                case 6:
                                    return 2493;
                                default:
                                    __unreachable();
                                }
                            }
                            switch ((uint64_t)v51) {
                            case 0:
                                return 2470;
                            case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                                return 0;
                            case 2:
                                return 2471;
                            case 4:
                                return 2472;
                            case 6:
                                return 2473;
                            case 8:
                                return 2474;
                            case 10:
                                return 2475;
                            case 12:
                                return 2476;
                            case 14:
                                return 2477;
                            case 16:
                                return 2478;
                            case 18:
                                return 2479;
                            case 20:
                                return 2480;
                            case 22:
                                return 2481;
                            case 24:
                                return 2482;
                            case 26:
                                return 2483;
                            case 28:
                                return 2484;
                            case 30:
                                return 2485;
                            default:
                                __unreachable();
                            }
                        }
                    } else {
                        if (a1 <= 17828047) {
                            if (a1 <= 17827995) {
                                if (a1 == 17827988) {
                                    return 2343;
                                }
                                if (a1 != 17827992) {
                                    return 0;
                                }
                                return 2344;
                            }
                            if (a1 == 17827996) {
                                return 2345;
                            }
                            if (a1 == 17828032) {
                                return 2346;
                            }
                            if (a1 != 17828036) {
                                return 0;
                            }
                            return 2347;
                        }
                        if (a1 > 18874879) {
                            v54 = a1 + -18874880;
                            if (v54 >= 31) {
                                v55 = a1 + -18874944;
                                if (v55 < 7) {
                                    switch ((uint64_t)v55) {
                                    case 0:
                                        return 2462;
                                    case 1: case 3: case 5:
                                        return 0;
                                    case 2:
                                        return 2463;
                                    case 4:
                                        return 2464;
                                    case 6:
                                        return 2465;
                                    default:
                                        __unreachable();
                                    }
                                }
                                v56 = a1 + -18874960;
                                if (v56 > 6) {
                                    return 0;
                                }
                                switch ((uint64_t)v56) {
                                case 0:
                                    return 2466;
                                case 1: case 3: case 5:
                                    return 0;
                                case 2:
                                    return 2467;
                                case 4:
                                    return 2468;
                                case 6:
                                    return 2469;
                                default:
                                    __unreachable();
                                }
                            }
                            switch ((uint64_t)v54) {
                            case 0:
                                return 2446;
                            case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                                return 0;
                            case 2:
                                return 2447;
                            case 4:
                                return 2448;
                            case 6:
                                return 2449;
                            case 8:
                                return 2450;
                            case 10:
                                return 2451;
                            case 12:
                                return 2452;
                            case 14:
                                return 2453;
                            case 16:
                                return 2454;
                            case 18:
                                return 2455;
                            case 20:
                                return 2456;
                            case 22:
                                return 2457;
                            case 24:
                                return 2458;
                            case 26:
                                return 2459;
                            case 28:
                                return 2460;
                            case 30:
                                return 2461;
                            default:
                                __unreachable();
                            }
                        } else {
                            if (a1 == 17828048) {
                                return 2348;
                            }
                            if (a1 == 17828052) {
                                return 2349;
                            }
                            v57 = a1 + -18874368;
                            if (v57 > 215) {
                                return 0;
                            }
                            switch ((uint64_t)v57) {
                            case 0:
                                return 2350;
                            case 1:
                                return 2351;
                            case 2:
                                return 2352;
                            case 3:
                                return 2353;
                            case 4:
                                return 2354;
                            case 5:
                                return 2355;
                            case 6:
                                return 2356;
                            case 7:
                                return 2357;
                            case 8:
                                return 2358;
                            case 9:
                                return 2359;
                            case 10:
                                return 2360;
                            case 11:
                                return 2361;
                            case 12:
                                return 2362;
                            case 13:
                                return 2363;
                            case 14:
                                return 2364;
                            case 15:
                                return 2365;
                            case 16:
                                return 2366;
                            case 17:
                                return 2367;
                            case 18:
                                return 2368;
                            case 19:
                                return 2369;
                            case 20:
                                return 2370;
                            case 21:
                                return 2371;
                            case 22:
                                return 2372;
                            case 23:
                                return 2373;
                            case 24:
                                return 2374;
                            case 25:
                                return 2375;
                            case 26:
                                return 2376;
                            case 27:
                                return 2377;
                            case 28:
                                return 2378;
                            case 29:
                                return 2379;
                            case 30:
                                return 2380;
                            case 31:
                                return 2381;
                            case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 200: case 201: case 202: case 203: case 204: case 205: case 206: case 207:
                                return 0;
                            case 64:
                                return 2382;
                            case 65:
                                return 2383;
                            case 66:
                                return 2384;
                            case 67:
                                return 2385;
                            case 68:
                                return 2386;
                            case 69:
                                return 2387;
                            case 70:
                                return 2388;
                            case 71:
                                return 2389;
                            case 80:
                                return 2390;
                            case 81:
                                return 2391;
                            case 82:
                                return 2392;
                            case 83:
                                return 2393;
                            case 84:
                                return 2394;
                            case 85:
                                return 2395;
                            case 86:
                                return 2396;
                            case 87:
                                return 2397;
                            case 128:
                                return 2398;
                            case 129:
                                return 2399;
                            case 130:
                                return 2400;
                            case 131:
                                return 2401;
                            case 132:
                                return 2402;
                            case 133:
                                return 2403;
                            case 134:
                                return 2404;
                            case 135:
                                return 2405;
                            case 136:
                                return 2406;
                            case 137:
                                return 2407;
                            case 138:
                                return 2408;
                            case 139:
                                return 2409;
                            case 140:
                                return 2410;
                            case 141:
                                return 2411;
                            case 142:
                                return 2412;
                            case 143:
                                return 2413;
                            case 144:
                                return 2414;
                            case 145:
                                return 2415;
                            case 146:
                                return 2416;
                            case 147:
                                return 2417;
                            case 148:
                                return 2418;
                            case 149:
                                return 2419;
                            case 150:
                                return 2420;
                            case 151:
                                return 2421;
                            case 152:
                                return 2422;
                            case 153:
                                return 2423;
                            case 154:
                                return 2424;
                            case 155:
                                return 2425;
                            case 156:
                                return 2426;
                            case 157:
                                return 2427;
                            case 158:
                                return 2428;
                            case 159:
                                return 2429;
                            case 192:
                                return 2430;
                            case 193:
                                return 2431;
                            case 194:
                                return 2432;
                            case 195:
                                return 2433;
                            case 196:
                                return 2434;
                            case 197:
                                return 2435;
                            case 198:
                                return 2436;
                            case 199:
                                return 2437;
                            case 208:
                                return 2438;
                            case 209:
                                return 2439;
                            case 210:
                                return 2440;
                            case 211:
                                return 2441;
                            case 212:
                                return 2442;
                            case 213:
                                return 2443;
                            case 214:
                                return 2444;
                            case 215:
                                return 2445;
                            default:
                                __unreachable();
                            }
                        }
                    }
                } else {
                    if (a1 > 17827859) {
                        if (a1 > 17827923) {
                            if (a1 > 17827975) {
                                if (a1 == 17827976) {
                                    return 2340;
                                }
                                if (a1 == 17827980) {
                                    return 2341;
                                }
                                if (a1 != 17827984) {
                                    return 0;
                                }
                                return 2342;
                            }
                            if (a1 == 17827924) {
                                return 2337;
                            }
                            if (a1 == 17827968) {
                                return 2338;
                            }
                            if (a1 != 17827972) {
                                return 0;
                            }
                            return 2339;
                        }
                        if (a1 > 17827903) {
                            if (a1 == 17827904) {
                                return 2334;
                            }
                            if (a1 == 17827908) {
                                return 2335;
                            }
                            if (a1 != 17827920) {
                                return 0;
                            }
                            return 2336;
                        }
                        if (a1 == 17827860) {
                            return 2331;
                        }
                        if (a1 == 17827864) {
                            return 2332;
                        }
                        if (a1 != 17827868) {
                            return 0;
                        }
                        return 2333;
                    }
                    if (a1 > 17826511) {
                        if (a1 > 17827847) {
                            if (a1 == 17827848) {
                                return 2328;
                            }
                            if (a1 == 17827852) {
                                return 2329;
                            }
                            if (a1 != 17827856) {
                                return 0;
                            }
                            return 2330;
                        }
                        v58 = a1 + -17826512;
                        if (v58 >= 7) {
                            if (a1 == 17827840) {
                                return 2326;
                            }
                            if (a1 != 17827844) {
                                return 0;
                            }
                            return 2327;
                        }
                        switch ((uint64_t)v58) {
                        case 0:
                            return 2322;
                        case 1: case 3: case 5:
                            return 0;
                        case 2:
                            return 2323;
                        case 4:
                            return 2324;
                        case 6:
                            return 2325;
                        default:
                            __unreachable();
                        }
                    }
                    if (a1 <= 17826383) {
                        v59 = a1 + -17826304;
                        if (v59 >= 31) {
                            v60 = a1 + -17826368;
                            if (v60 > 6) {
                                return 0;
                            }
                            switch ((uint64_t)v60) {
                            case 0:
                                return 2294;
                            case 1: case 3: case 5:
                                return 0;
                            case 2:
                                return 2295;
                            case 4:
                                return 2296;
                            case 6:
                                return 2297;
                            default:
                                __unreachable();
                            }
                        }
                        switch ((uint64_t)v59) {
                        case 0:
                            return 2278;
                        case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                            return 0;
                        case 2:
                            return 2279;
                        case 4:
                            return 2280;
                        case 6:
                            return 2281;
                        case 8:
                            return 2282;
                        case 10:
                            return 2283;
                        case 12:
                            return 2284;
                        case 14:
                            return 2285;
                        case 16:
                            return 2286;
                        case 18:
                            return 2287;
                        case 20:
                            return 2288;
                        case 22:
                            return 2289;
                        case 24:
                            return 2290;
                        case 26:
                            return 2291;
                        case 28:
                            return 2292;
                        case 30:
                            return 2293;
                        default:
                            __unreachable();
                        }
                    }
                    v61 = a1 + -17826384;
                    if (v61 < 7) {
                        switch ((uint64_t)v61) {
                        case 0:
                            return 2298;
                        case 1: case 3: case 5:
                            return 0;
                        case 2:
                            return 2299;
                        case 4:
                            return 2300;
                        case 6:
                            return 2301;
                        default:
                            __unreachable();
                        }
                    }
                    v62 = a1 + -17826432;
                    if (v62 >= 31) {
                        v63 = a1 + -17826496;
                        if (v63 > 6) {
                            return 0;
                        }
                        switch ((uint64_t)v63) {
                        case 0:
                            return 2318;
                        case 1: case 3: case 5:
                            return 0;
                        case 2:
                            return 2319;
                        case 4:
                            return 2320;
                        case 6:
                            return 2321;
                        default:
                            __unreachable();
                        }
                    }
                    switch ((uint64_t)v62) {
                    case 0:
                        return 2302;
                    case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                        return 0;
                    case 2:
                        return 2303;
                    case 4:
                        return 2304;
                    case 6:
                        return 2305;
                    case 8:
                        return 2306;
                    case 10:
                        return 2307;
                    case 12:
                        return 2308;
                    case 14:
                        return 2309;
                    case 16:
                        return 2310;
                    case 18:
                        return 2311;
                    case 20:
                        return 2312;
                    case 22:
                        return 2313;
                    case 24:
                        return 2314;
                    case 26:
                        return 2315;
                    case 28:
                        return 2316;
                    case 30:
                        return 2317;
                    default:
                        __unreachable();
                    }
                }
            } else if (a1 > 16779271) {
                if (a1 <= 16779395) {
                    if (a1 <= 16779291) {
                        if (a1 <= 16779279) {
                            if (a1 == 16779272) {
                                return 2160;
                            }
                            if (a1 != 16779276) {
                                return 0;
                            }
                            return 2161;
                        }
                        if (a1 == 16779280) {
                            return 2162;
                        }
                        if (a1 == 16779284) {
                            return 2163;
                        }
                        if (a1 != 16779288) {
                            return 0;
                        }
                        return 2164;
                    }
                    if (a1 > 16779343) {
                        if (a1 == 16779344) {
                            return 2168;
                        }
                        if (a1 == 16779348) {
                            return 2169;
                        }
                        if (a1 != 16779392) {
                            return 0;
                        }
                        return 2170;
                    }
                    if (a1 == 16779292) {
                        return 2165;
                    }
                    if (a1 == 16779328) {
                        return 2166;
                    }
                    if (a1 != 16779332) {
                        return 0;
                    }
                    return 2167;
                }
                if (a1 <= 16779419) {
                    if (a1 > 16779407) {
                        if (a1 == 16779408) {
                            return 2174;
                        }
                        if (a1 == 16779412) {
                            return 2175;
                        }
                        if (a1 != 16779416) {
                            return 0;
                        }
                        return 2176;
                    }
                    if (a1 == 16779396) {
                        return 2171;
                    }
                    if (a1 == 16779400) {
                        return 2172;
                    }
                    if (a1 != 16779404) {
                        return 0;
                    }
                    return 2173;
                }
                if (a1 <= 16779471) {
                    if (a1 == 16779420) {
                        return 2177;
                    }
                    if (a1 == 16779456) {
                        return 2178;
                    }
                    if (a1 != 16779460) {
                        return 0;
                    }
                    return 2179;
                }
                if (a1 == 16779472) {
                    return 2180;
                }
                if (a1 == 16779476) {
                    return 2181;
                }
                v64 = a1 + -17825792;
                if (v64 > 215) {
                    return 0;
                }
                switch ((uint64_t)v64) {
                case 0:
                    return 2182;
                case 1:
                    return 2183;
                case 2:
                    return 2184;
                case 3:
                    return 2185;
                case 4:
                    return 2186;
                case 5:
                    return 2187;
                case 6:
                    return 2188;
                case 7:
                    return 2189;
                case 8:
                    return 2190;
                case 9:
                    return 2191;
                case 10:
                    return 2192;
                case 11:
                    return 2193;
                case 12:
                    return 2194;
                case 13:
                    return 2195;
                case 14:
                    return 2196;
                case 15:
                    return 2197;
                case 16:
                    return 2198;
                case 17:
                    return 2199;
                case 18:
                    return 2200;
                case 19:
                    return 2201;
                case 20:
                    return 2202;
                case 21:
                    return 2203;
                case 22:
                    return 2204;
                case 23:
                    return 2205;
                case 24:
                    return 2206;
                case 25:
                    return 2207;
                case 26:
                    return 2208;
                case 27:
                    return 2209;
                case 28:
                    return 2210;
                case 29:
                    return 2211;
                case 30:
                    return 2212;
                case 31:
                    return 2213;
                case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 200: case 201: case 202: case 203: case 204: case 205: case 206: case 207:
                    return 0;
                case 64:
                    return 2214;
                case 65:
                    return 2215;
                case 66:
                    return 2216;
                case 67:
                    return 2217;
                case 68:
                    return 2218;
                case 69:
                    return 2219;
                case 70:
                    return 2220;
                case 71:
                    return 2221;
                case 80:
                    return 2222;
                case 81:
                    return 2223;
                case 82:
                    return 2224;
                case 83:
                    return 2225;
                case 84:
                    return 2226;
                case 85:
                    return 2227;
                case 86:
                    return 2228;
                case 87:
                    return 2229;
                case 128:
                    return 2230;
                case 129:
                    return 2231;
                case 130:
                    return 2232;
                case 131:
                    return 2233;
                case 132:
                    return 2234;
                case 133:
                    return 2235;
                case 134:
                    return 2236;
                case 135:
                    return 2237;
                case 136:
                    return 2238;
                case 137:
                    return 2239;
                case 138:
                    return 2240;
                case 139:
                    return 2241;
                case 140:
                    return 2242;
                case 141:
                    return 2243;
                case 142:
                    return 2244;
                case 143:
                    return 2245;
                case 144:
                    return 2246;
                case 145:
                    return 2247;
                case 146:
                    return 2248;
                case 147:
                    return 2249;
                case 148:
                    return 2250;
                case 149:
                    return 2251;
                case 150:
                    return 2252;
                case 151:
                    return 2253;
                case 152:
                    return 2254;
                case 153:
                    return 2255;
                case 154:
                    return 2256;
                case 155:
                    return 2257;
                case 156:
                    return 2258;
                case 157:
                    return 2259;
                case 158:
                    return 2260;
                case 159:
                    return 2261;
                case 192:
                    return 2262;
                case 193:
                    return 2263;
                case 194:
                    return 2264;
                case 195:
                    return 2265;
                case 196:
                    return 2266;
                case 197:
                    return 2267;
                case 198:
                    return 2268;
                case 199:
                    return 2269;
                case 208:
                    return 2270;
                case 209:
                    return 2271;
                case 210:
                    return 2272;
                case 211:
                    return 2273;
                case 212:
                    return 2274;
                case 213:
                    return 2275;
                case 214:
                    return 2276;
                case 215:
                    return 2277;
                default:
                    __unreachable();
                }
            } else {
                if (a1 <= 10488015) {
                    if (a1 <= 10487887) {
                        if (a1 <= 10487823) {
                            if (a1 == 10487808) {
                                return 2001;
                            }
                            if (a1 != 10487816) {
                                return 0;
                            }
                            return 2002;
                        }
                        if (a1 == 10487824) {
                            return 2003;
                        }
                        if (a1 == 10487832) {
                            return 2004;
                        }
                        if (a1 != 10487872) {
                            return 0;
                        }
                        return 2005;
                    }
                    if (a1 > 10487951) {
                        if (a1 == 10487952) {
                            return 2009;
                        }
                        if (a1 == 10487960) {
                            return 2010;
                        }
                        if (a1 != 10488000) {
                            return 0;
                        }
                        return 2011;
                    }
                    if (a1 == 10487888) {
                        return 2006;
                    }
                    if (a1 == 10487936) {
                        return 2007;
                    }
                    if (a1 != 10487944) {
                        return 0;
                    }
                    return 2008;
                }
                if (a1 > 16777807) {
                    if (a1 > 16777935) {
                        v65 = a1 + -16777936;
                        if (v65 >= 7) {
                            if (a1 == 16779264) {
                                return 2158;
                            }
                            if (a1 != 16779268) {
                                return 0;
                            }
                            return 2159;
                        }
                        switch ((uint64_t)v65) {
                        case 0:
                            return 2154;
                        case 1: case 3: case 5:
                            return 0;
                        case 2:
                            return 2155;
                        case 4:
                            return 2156;
                        case 6:
                            return 2157;
                        default:
                            __unreachable();
                        }
                    }
                    v66 = a1 + -16777808;
                    if (v66 < 7) {
                        switch ((uint64_t)v66) {
                        case 0:
                            return 2130;
                        case 1: case 3: case 5:
                            return 0;
                        case 2:
                            return 2131;
                        case 4:
                            return 2132;
                        case 6:
                            return 2133;
                        default:
                            __unreachable();
                        }
                    }
                    v67 = a1 + -16777856;
                    if (v67 >= 31) {
                        v68 = a1 + -16777920;
                        if (v68 > 6) {
                            return 0;
                        }
                        switch ((uint64_t)v68) {
                        case 0:
                            return 2150;
                        case 1: case 3: case 5:
                            return 0;
                        case 2:
                            return 2151;
                        case 4:
                            return 2152;
                        case 6:
                            return 2153;
                        default:
                            __unreachable();
                        }
                    }
                    switch ((uint64_t)v67) {
                    case 0:
                        return 2134;
                    case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                        return 0;
                    case 2:
                        return 2135;
                    case 4:
                        return 2136;
                    case 6:
                        return 2137;
                    case 8:
                        return 2138;
                    case 10:
                        return 2139;
                    case 12:
                        return 2140;
                    case 14:
                        return 2141;
                    case 16:
                        return 2142;
                    case 18:
                        return 2143;
                    case 20:
                        return 2144;
                    case 22:
                        return 2145;
                    case 24:
                        return 2146;
                    case 26:
                        return 2147;
                    case 28:
                        return 2148;
                    case 30:
                        return 2149;
                    default:
                        __unreachable();
                    }
                } else {
                    if (a1 <= 16777215) {
                        if (a1 == 10488016) {
                            return 2012;
                        }
                        if (a1 != 12582912) {
                            return 0;
                        }
                        return 2013;
                    }
                    v69 = a1 + -16777216;
                    if (v69 < 216) {
                        switch ((uint64_t)v69) {
                        case 0:
                            return 2014;
                        case 1:
                            return 2015;
                        case 2:
                            return 2016;
                        case 3:
                            return 2017;
                        case 4:
                            return 2018;
                        case 5:
                            return 2019;
                        case 6:
                            return 2020;
                        case 7:
                            return 2021;
                        case 8:
                            return 2022;
                        case 9:
                            return 2023;
                        case 10:
                            return 2024;
                        case 11:
                            return 2025;
                        case 12:
                            return 2026;
                        case 13:
                            return 2027;
                        case 14:
                            return 2028;
                        case 15:
                            return 2029;
                        case 16:
                            return 2030;
                        case 17:
                            return 2031;
                        case 18:
                            return 2032;
                        case 19:
                            return 2033;
                        case 20:
                            return 2034;
                        case 21:
                            return 2035;
                        case 22:
                            return 2036;
                        case 23:
                            return 2037;
                        case 24:
                            return 2038;
                        case 25:
                            return 2039;
                        case 26:
                            return 2040;
                        case 27:
                            return 2041;
                        case 28:
                            return 2042;
                        case 29:
                            return 2043;
                        case 30:
                            return 2044;
                        case 31:
                            return 2045;
                        case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 200: case 201: case 202: case 203: case 204: case 205: case 206: case 207:
                            return 0;
                        case 64:
                            return 2046;
                        case 65:
                            return 2047;
                        case 66:
                            return 2048;
                        case 67:
                            return 2049;
                        case 68:
                            return 2050;
                        case 69:
                            return 2051;
                        case 70:
                            return 2052;
                        case 71:
                            return 2053;
                        case 80:
                            return 2054;
                        case 81:
                            return 2055;
                        case 82:
                            return 2056;
                        case 83:
                            return 2057;
                        case 84:
                            return 2058;
                        case 85:
                            return 2059;
                        case 86:
                            return 2060;
                        case 87:
                            return 2061;
                        case 128:
                            return 2062;
                        case 129:
                            return 2063;
                        case 130:
                            return 2064;
                        case 131:
                            return 2065;
                        case 132:
                            return 2066;
                        case 133:
                            return 2067;
                        case 134:
                            return 2068;
                        case 135:
                            return 2069;
                        case 136:
                            return 2070;
                        case 137:
                            return 2071;
                        case 138:
                            return 2072;
                        case 139:
                            return 2073;
                        case 140:
                            return 2074;
                        case 141:
                            return 2075;
                        case 142:
                            return 2076;
                        case 143:
                            return 2077;
                        case 144:
                            return 2078;
                        case 145:
                            return 2079;
                        case 146:
                            return 2080;
                        case 147:
                            return 2081;
                        case 148:
                            return 2082;
                        case 149:
                            return 2083;
                        case 150:
                            return 2084;
                        case 151:
                            return 2085;
                        case 152:
                            return 2086;
                        case 153:
                            return 2087;
                        case 154:
                            return 2088;
                        case 155:
                            return 2089;
                        case 156:
                            return 2090;
                        case 157:
                            return 2091;
                        case 158:
                            return 2092;
                        case 159:
                            return 2093;
                        case 192:
                            return 2094;
                        case 193:
                            return 2095;
                        case 194:
                            return 2096;
                        case 195:
                            return 2097;
                        case 196:
                            return 2098;
                        case 197:
                            return 2099;
                        case 198:
                            return 2100;
                        case 199:
                            return 2101;
                        case 208:
                            return 2102;
                        case 209:
                            return 2103;
                        case 210:
                            return 2104;
                        case 211:
                            return 2105;
                        case 212:
                            return 2106;
                        case 213:
                            return 2107;
                        case 214:
                            return 2108;
                        case 215:
                            return 2109;
                        default:
                            __unreachable();
                        }
                    }
                    v70 = a1 + -16777728;
                    if (v70 >= 31) {
                        v71 = a1 + -16777792;
                        if (v71 > 6) {
                            return 0;
                        }
                        switch ((uint64_t)v71) {
                        case 0:
                            return 2126;
                        case 1: case 3: case 5:
                            return 0;
                        case 2:
                            return 2127;
                        case 4:
                            return 2128;
                        case 6:
                            return 2129;
                        default:
                            __unreachable();
                        }
                    }
                    switch ((uint64_t)v70) {
                    case 0:
                        return 2110;
                    case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                        return 0;
                    case 2:
                        return 2111;
                    case 4:
                        return 2112;
                    case 6:
                        return 2113;
                    case 8:
                        return 2114;
                    case 10:
                        return 2115;
                    case 12:
                        return 2116;
                    case 14:
                        return 2117;
                    case 16:
                        return 2118;
                    case 18:
                        return 2119;
                    case 20:
                        return 2120;
                    case 22:
                        return 2121;
                    case 24:
                        return 2122;
                    case 26:
                        return 2123;
                    case 28:
                        return 2124;
                    case 30:
                        return 2125;
                    default:
                        __unreachable();
                    }
                }
            }
        } else {
            if (a1 <= 8915135) {
                if (a1 > 8913105) {
                    if (a1 <= 8914111) {
                        if (a1 <= 8913983) {
                            if (a1 <= 8913927) {
                                if (a1 == 8913106) {
                                    return 1820;
                                }
                                if (a1 != 8913920) {
                                    return 0;
                                }
                                return 1821;
                            }
                            if (a1 == 8913928) {
                                return 1822;
                            }
                            if (a1 == 8913936) {
                                return 1823;
                            }
                            if (a1 != 8913944) {
                                return 0;
                            }
                            return 1824;
                        }
                        if (a1 > 8914055) {
                            if (a1 == 8914056) {
                                return 1828;
                            }
                            if (a1 == 8914064) {
                                return 1829;
                            }
                            if (a1 != 8914072) {
                                return 0;
                            }
                            return 1830;
                        }
                        if (a1 == 8913984) {
                            return 1825;
                        }
                        if (a1 == 8914000) {
                            return 1826;
                        }
                        if (a1 != 8914048) {
                            return 0;
                        }
                        return 1827;
                    }
                    if (a1 > 8915007) {
                        if (a1 > 8915079) {
                            if (a1 == 8915080) {
                                return 1840;
                            }
                            if (a1 == 8915088) {
                                return 1841;
                            }
                            if (a1 != 8915096) {
                                return 0;
                            }
                            return 1842;
                        }
                        if (a1 == 8915008) {
                            return 1837;
                        }
                        if (a1 == 8915024) {
                            return 1838;
                        }
                        if (a1 != 8915072) {
                            return 0;
                        }
                        return 1839;
                    }
                    if (a1 > 8914951) {
                        if (a1 == 8914952) {
                            return 1834;
                        }
                        if (a1 == 8914960) {
                            return 1835;
                        }
                        if (a1 != 8914968) {
                            return 0;
                        }
                        return 1836;
                    }
                    if (a1 == 8914112) {
                        return 1831;
                    }
                    if (a1 == 8914128) {
                        return 1832;
                    }
                    if (a1 != 8914944) {
                        return 0;
                    }
                    return 1833;
                }
                if (a1 > 8913023) {
                    if (a1 <= 8913041) {
                        if (a1 <= 8913031) {
                            if (a1 == 8913024) {
                                return 1809;
                            }
                            if (a1 != 8913026) {
                                return 0;
                            }
                            return 1810;
                        }
                        if (a1 == 8913032) {
                            return 1811;
                        }
                        if (a1 == 8913034) {
                            return 1812;
                        }
                        if (a1 != 8913040) {
                            return 0;
                        }
                        return 1813;
                    }
                    if (a1 > 8913087) {
                        if (a1 == 8913088) {
                            return 1817;
                        }
                        if (a1 == 8913090) {
                            return 1818;
                        }
                        if (a1 != 8913104) {
                            return 0;
                        }
                        return 1819;
                    }
                    if (a1 == 8913042) {
                        return 1814;
                    }
                    if (a1 == 8913048) {
                        return 1815;
                    }
                    if (a1 != 8913050) {
                        return 0;
                    }
                    return 1816;
                }
                if (a1 <= 8912919) {
                    if (a1 <= 8912905) {
                        if (a1 == 8912898) {
                            return 1798;
                        }
                        if (a1 != 8912904) {
                            return 0;
                        }
                        return 1799;
                    }
                    if (a1 == 8912906) {
                        return 1800;
                    }
                    if (a1 == 8912912) {
                        return 1801;
                    }
                    if (a1 != 8912914) {
                        return 0;
                    }
                    return 1802;
                }
                if (a1 > 8912961) {
                    if (a1 == 8912962) {
                        return 1806;
                    }
                    if (a1 == 8912976) {
                        return 1807;
                    }
                    if (a1 != 8912978) {
                        return 0;
                    }
                    return 1808;
                }
                if (a1 == 8912920) {
                    return 1803;
                }
                if (a1 == 8912922) {
                    return 1804;
                }
                if (a1 != 8912960) {
                    return 0;
                }
                return 1805;
            }
            if (a1 > 9439311) {
                if (a1 > 10486783) {
                    if (a1 > 10486911) {
                        if (a1 > 10486976) {
                            if (a1 == 10486977) {
                                return 1998;
                            }
                            if (a1 == 10486992) {
                                return 1999;
                            }
                            if (a1 != 10486993) {
                                return 0;
                            }
                            return 2000;
                        }
                        v72 = a1 + -10486912;
                        if (v72 < 10) {
                            switch ((uint64_t)v72) {
                            case 0:
                                return 1989;
                            case 1:
                                return 1990;
                            case 2: case 3: case 4: case 5: case 6: case 7:
                                return 0;
                            case 8:
                                return 1991;
                            case 9:
                                return 1992;
                            default:
                                __unreachable();
                            }
                        }
                        v73 = a1 + -10486928;
                        if (v73 >= 10) {
                            if (a1 != 10486976) {
                                return 0;
                            }
                            return 1997;
                        }
                        switch ((uint64_t)v73) {
                        case 0:
                            return 1993;
                        case 1:
                            return 1994;
                        case 2: case 3: case 4: case 5: case 6: case 7:
                            return 0;
                        case 8:
                            return 1995;
                        case 9:
                            return 1996;
                        default:
                            __unreachable();
                        }
                    } else {
                        if (a1 > 10486848) {
                            if (a1 == 10486849) {
                                return 1986;
                            }
                            if (a1 == 10486864) {
                                return 1987;
                            }
                            if (a1 != 10486865) {
                                return 0;
                            }
                            return 1988;
                        }
                        v74 = a1 + -10486784;
                        if (v74 < 10) {
                            switch ((uint64_t)v74) {
                            case 0:
                                return 1977;
                            case 1:
                                return 1978;
                            case 2: case 3: case 4: case 5: case 6: case 7:
                                return 0;
                            case 8:
                                return 1979;
                            case 9:
                                return 1980;
                            default:
                                __unreachable();
                            }
                        }
                        v75 = a1 + -10486800;
                        if (v75 >= 10) {
                            if (a1 != 10486848) {
                                return 0;
                            }
                            return 1985;
                        }
                        switch ((uint64_t)v75) {
                        case 0:
                            return 1981;
                        case 1:
                            return 1982;
                        case 2: case 3: case 4: case 5: case 6: case 7:
                            return 0;
                        case 8:
                            return 1983;
                        case 9:
                            return 1984;
                        default:
                            __unreachable();
                        }
                    }
                } else {
                    if (a1 <= 9439423) {
                        if (a1 <= 9439367) {
                            if (a1 == 9439312) {
                                return 1922;
                            }
                            if (a1 != 9439360) {
                                return 0;
                            }
                            return 1923;
                        }
                        if (a1 == 9439368) {
                            return 1924;
                        }
                        if (a1 == 9439376) {
                            return 1925;
                        }
                        if (a1 != 9439384) {
                            return 0;
                        }
                        return 1926;
                    }
                    if (a1 > 10485823) {
                        v76 = a1 + -10485824;
                        if (v76 < 20) {
                            switch ((uint64_t)v76) {
                            case 0:
                                return 1945;
                            case 1:
                                return 1946;
                            case 2:
                                return 1947;
                            case 3:
                                return 1948;
                            case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
                                return 0;
                            case 16:
                                return 1949;
                            case 17:
                                return 1950;
                            case 18:
                                return 1951;
                            case 19:
                                return 1952;
                            default:
                                __unreachable();
                            }
                        }
                        v77 = a1 + -10485888;
                        if (v77 >= 28) {
                            v78 = a1 + -10485952;
                            if (v78 > 19) {
                                return 0;
                            }
                            switch ((uint64_t)v78) {
                            case 0:
                                return 1969;
                            case 1:
                                return 1970;
                            case 2:
                                return 1971;
                            case 3:
                                return 1972;
                            case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
                                return 0;
                            case 16:
                                return 1973;
                            case 17:
                                return 1974;
                            case 18:
                                return 1975;
                            case 19:
                                return 1976;
                            default:
                                __unreachable();
                            }
                        }
                        switch ((uint64_t)v77) {
                        case 0:
                            return 1953;
                        case 1:
                            return 1954;
                        case 2:
                            return 1955;
                        case 3:
                            return 1956;
                        case 4: case 5: case 6: case 7: case 12: case 13: case 14: case 15: case 20: case 21: case 22: case 23:
                            return 0;
                        case 8:
                            return 1957;
                        case 9:
                            return 1958;
                        case 10:
                            return 1959;
                        case 11:
                            return 1960;
                        case 16:
                            return 1961;
                        case 17:
                            return 1962;
                        case 18:
                            return 1963;
                        case 19:
                            return 1964;
                        case 24:
                            return 1965;
                        case 25:
                            return 1966;
                        case 26:
                            return 1967;
                        case 27:
                            return 1968;
                        default:
                            __unreachable();
                        }
                    } else {
                        if (a1 == 9439424) {
                            return 1927;
                        }
                        if (a1 == 9439440) {
                            return 1928;
                        }
                        v79 = a1 + -10485760;
                        if (v79 > 27) {
                            return 0;
                        }
                        switch ((uint64_t)v79) {
                        case 0:
                            return 1929;
                        case 1:
                            return 1930;
                        case 2:
                            return 1931;
                        case 3:
                            return 1932;
                        case 4: case 5: case 6: case 7: case 12: case 13: case 14: case 15: case 20: case 21: case 22: case 23:
                            return 0;
                        case 8:
                            return 1933;
                        case 9:
                            return 1934;
                        case 10:
                            return 1935;
                        case 11:
                            return 1936;
                        case 16:
                            return 1937;
                        case 17:
                            return 1938;
                        case 18:
                            return 1939;
                        case 19:
                            return 1940;
                        case 24:
                            return 1941;
                        case 25:
                            return 1942;
                        case 26:
                            return 1943;
                        case 27:
                            return 1944;
                        default:
                            __unreachable();
                        }
                    }
                }
            } else if (a1 > 9438288) {
                if (a1 > 9438416) {
                    if (a1 > 9439247) {
                        if (a1 == 9439248) {
                            return 1919;
                        }
                        if (a1 == 9439256) {
                            return 1920;
                        }
                        if (a1 != 9439296) {
                            return 0;
                        }
                        return 1921;
                    }
                    if (a1 == 9438417) {
                        return 1916;
                    }
                    if (a1 == 9439232) {
                        return 1917;
                    }
                    if (a1 != 9439240) {
                        return 0;
                    }
                    return 1918;
                }
                if (a1 > 9438399) {
                    if (a1 == 9438400) {
                        return 1913;
                    }
                    if (a1 == 9438401) {
                        return 1914;
                    }
                    if (a1 != 9438416) {
                        return 0;
                    }
                    return 1915;
                }
                if (a1 == 9438289) {
                    return 1904;
                }
                v80 = a1 + -9438336;
                if (v80 < 10) {
                    switch ((uint64_t)v80) {
                    case 0:
                        return 1905;
                    case 1:
                        return 1906;
                    case 2: case 3: case 4: case 5: case 6: case 7:
                        return 0;
                    case 8:
                        return 1907;
                    case 9:
                        return 1908;
                    default:
                        __unreachable();
                    }
                }
                v81 = a1 + -9438352;
                if (v81 > 9) {
                    return 0;
                }
                switch ((uint64_t)v81) {
                case 0:
                    return 1909;
                case 1:
                    return 1910;
                case 2: case 3: case 4: case 5: case 6: case 7:
                    return 0;
                case 8:
                    return 1911;
                case 9:
                    return 1912;
                default:
                    __unreachable();
                }
            } else if (a1 > 9437375) {
                if (a1 > 9438271) {
                    if (a1 == 9438272) {
                        return 1901;
                    }
                    if (a1 == 9438273) {
                        return 1902;
                    }
                    if (a1 != 9438288) {
                        return 0;
                    }
                    return 1903;
                }
                v82 = a1 + -9437376;
                if (v82 < 20) {
                    switch ((uint64_t)v82) {
                    case 0:
                        return 1885;
                    case 1:
                        return 1886;
                    case 2:
                        return 1887;
                    case 3:
                        return 1888;
                    case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
                        return 0;
                    case 16:
                        return 1889;
                    case 17:
                        return 1890;
                    case 18:
                        return 1891;
                    case 19:
                        return 1892;
                    default:
                        __unreachable();
                    }
                }
                v83 = a1 + -9438208;
                if (v83 < 10) {
                    switch ((uint64_t)v83) {
                    case 0:
                        return 1893;
                    case 1:
                        return 1894;
                    case 2: case 3: case 4: case 5: case 6: case 7:
                        return 0;
                    case 8:
                        return 1895;
                    case 9:
                        return 1896;
                    default:
                        __unreachable();
                    }
                }
                v84 = a1 + -9438224;
                if (v84 > 9) {
                    return 0;
                }
                switch ((uint64_t)v84) {
                case 0:
                    return 1897;
                case 1:
                    return 1898;
                case 2: case 3: case 4: case 5: case 6: case 7:
                    return 0;
                case 8:
                    return 1899;
                case 9:
                    return 1900;
                default:
                    __unreachable();
                }
            } else {
                if (a1 <= 9437183) {
                    if (a1 == 8915136) {
                        return 1843;
                    }
                    if (a1 != 8915152) {
                        return 0;
                    }
                    return 1844;
                }
                v85 = a1 + -9437184;
                if (v85 < 28) {
                    switch ((uint64_t)v85) {
                    case 0:
                        return 1845;
                    case 1:
                        return 1846;
                    case 2:
                        return 1847;
                    case 3:
                        return 1848;
                    case 4: case 5: case 6: case 7: case 12: case 13: case 14: case 15: case 20: case 21: case 22: case 23:
                        return 0;
                    case 8:
                        return 1849;
                    case 9:
                        return 1850;
                    case 10:
                        return 1851;
                    case 11:
                        return 1852;
                    case 16:
                        return 1853;
                    case 17:
                        return 1854;
                    case 18:
                        return 1855;
                    case 19:
                        return 1856;
                    case 24:
                        return 1857;
                    case 25:
                        return 1858;
                    case 26:
                        return 1859;
                    case 27:
                        return 1860;
                    default:
                        __unreachable();
                    }
                }
                v86 = a1 + -9437248;
                if (v86 < 20) {
                    switch ((uint64_t)v86) {
                    case 0:
                        return 1861;
                    case 1:
                        return 1862;
                    case 2:
                        return 1863;
                    case 3:
                        return 1864;
                    case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
                        return 0;
                    case 16:
                        return 1865;
                    case 17:
                        return 1866;
                    case 18:
                        return 1867;
                    case 19:
                        return 1868;
                    default:
                        __unreachable();
                    }
                }
                v87 = a1 + -9437312;
                if (v87 > 27) {
                    return 0;
                }
                switch ((uint64_t)v87) {
                case 0:
                    return 1869;
                case 1:
                    return 1870;
                case 2:
                    return 1871;
                case 3:
                    return 1872;
                case 4: case 5: case 6: case 7: case 12: case 13: case 14: case 15: case 20: case 21: case 22: case 23:
                    return 0;
                case 8:
                    return 1873;
                case 9:
                    return 1874;
                case 10:
                    return 1875;
                case 11:
                    return 1876;
                case 16:
                    return 1877;
                case 17:
                    return 1878;
                case 18:
                    return 1879;
                case 19:
                    return 1880;
                case 24:
                    return 1881;
                case 25:
                    return 1882;
                case 26:
                    return 1883;
                case 27:
                    return 1884;
                default:
                    __unreachable();
                }
            }
        }
    }
    if (a1 > 4210943) {
        if (a1 <= 4215295) {
            if (a1 >= 4211464) {
                v88 = a1 + -4214784;
                if (v88 > 13) {
                    if (a1 == 4211464) {
                        return 1735;
                    }
                    if (a1 != 4211468) {
                        return 0;
                    }
                    return 1736;
                }
                switch ((uint64_t)v88) {
                case 0:
                    return 1737;
                case 1:
                    return 1738;
                case 2: case 3: case 6: case 7: case 10: case 11:
                    return 0;
                case 4:
                    return 1739;
                case 5:
                    return 1740;
                case 8:
                    return 1741;
                case 9:
                    return 1742;
                case 12:
                    return 1743;
                case 13:
                    return 1744;
                default:
                    __unreachable();
                }
            }
            if (a1 > 4211207) {
                if (a1 > 4211455) {
                    if (a1 == 4211456) {
                        return 1733;
                    }
                    if (a1 != 4211460) {
                        return 0;
                    }
                    return 1734;
                }
                if (a1 == 4211208) {
                    return 1731;
                }
                if (a1 != 4211212) {
                    return 0;
                }
                return 1732;
            }
            v89 = a1 + -4210944;
            if (v89 >= 14) {
                if (a1 == 4211200) {
                    return 1729;
                }
                if (a1 != 4211204) {
                    return 0;
                }
                return 1730;
            }
            switch ((uint64_t)v89) {
            case 0:
                return 1721;
            case 1:
                return 1722;
            case 2: case 3: case 6: case 7: case 10: case 11:
                return 0;
            case 4:
                return 1723;
            case 5:
                return 1724;
            case 8:
                return 1725;
            case 9:
                return 1726;
            case 12:
                return 1727;
            case 13:
                return 1728;
            default:
                __unreachable();
            }
        }
        if (a1 >= 4219404) {
            if (a1 == 8388608) {
                return 1761;
            }
            if (a1 == 4219404) {
                return 1760;
            }
            if (a1 != 8388610) {
                return 0;
            }
            return 1762;
        }
        if (a1 <= 4218879) {
            if (a1 > 4215303) {
                if (a1 == 4215304) {
                    return 1747;
                }
                if (a1 != 4215308) {
                    return 0;
                }
                return 1748;
            }
            if (a1 == 4215296) {
                return 1745;
            }
            if (a1 != 4215300) {
                return 0;
            }
            return 1746;
        }
        if (a1 > 4219395) {
            if (a1 == 4219396) {
                return 1758;
            }
            if (a1 != 4219400) {
                return 0;
            }
            return 1759;
        }
        v90 = a1 + -4218880;
        if (v90 >= 14) {
            if (a1 != 4219392) {
                return 0;
            }
            return 1757;
        }
        switch ((uint64_t)v90) {
        case 0:
            return 1749;
        case 1:
            return 1750;
        case 2: case 3: case 6: case 7: case 10: case 11:
            return 0;
        case 4:
            return 1751;
        case 5:
            return 1752;
        case 8:
            return 1753;
        case 9:
            return 1754;
        case 12:
            return 1755;
        case 13:
            return 1756;
        default:
            __unreachable();
        }
    }
    if (a1 >= 4203048) {
        v91 = a1 + -4210688;
        if (v91 > 13) {
            if (a1 == 4203048) {
                return 1711;
            }
            if (a1 != 4203052) {
                return 0;
            }
            return 1712;
        }
        switch ((uint64_t)v91) {
        case 0:
            return 1713;
        case 1:
            return 1714;
        case 2: case 3: case 6: case 7: case 10: case 11:
            return 0;
        case 4:
            return 1715;
        case 5:
            return 1716;
        case 8:
            return 1717;
        case 9:
            return 1718;
        case 12:
            return 1719;
        case 13:
            return 1720;
        default:
            __unreachable();
        }
    }
    if (a1 >= 262145) {
        if (a1 <= 294912) {
            v92 = a1 + -262145;
            if (v92 > 5) {
                return 0;
            }
            switch ((uint64_t)v92) {
            case 0:
                return 1657;
            case 1:
                return 1658;
            case 2: case 3:
                return 0;
            case 4:
                return 1659;
            case 5:
                return 1660;
            default:
                __unreachable();
            }
        }
        if (a1 > 4195111) {
            if (a1 > 4198951) {
                if (a1 <= 4202527) {
                    if (a1 == 4198952) {
                        return 1699;
                    }
                    if (a1 != 4198956) {
                        return 0;
                    }
                    return 1700;
                }
                v93 = a1 + -4202528;
                if (v93 >= 14) {
                    if (a1 == 4203040) {
                        return 1709;
                    }
                    if (a1 != 4203044) {
                        return 0;
                    }
                    return 1710;
                }
                switch ((uint64_t)v93) {
                case 0:
                    return 1701;
                case 1:
                    return 1702;
                case 2: case 3: case 6: case 7: case 10: case 11:
                    return 0;
                case 4:
                    return 1703;
                case 5:
                    return 1704;
                case 8:
                    return 1705;
                case 9:
                    return 1706;
                case 12:
                    return 1707;
                case 13:
                    return 1708;
                default:
                    __unreachable();
                }
            }
            if (a1 <= 4198431) {
                if (a1 == 4195112) {
                    return 1687;
                }
                if (a1 != 4195116) {
                    return 0;
                }
                return 1688;
            }
            v94 = a1 + -4198432;
            if (v94 >= 14) {
                if (a1 == 4198944) {
                    return 1697;
                }
                if (a1 != 4198948) {
                    return 0;
                }
                return 1698;
            }
            switch ((uint64_t)v94) {
            case 0:
                return 1689;
            case 1:
                return 1690;
            case 2: case 3: case 6: case 7: case 10: case 11:
                return 0;
            case 4:
                return 1691;
            case 5:
                return 1692;
            case 8:
                return 1693;
            case 9:
                return 1694;
            case 12:
                return 1695;
            case 13:
                return 1696;
            default:
                __unreachable();
            }
        }
        if (a1 > 4194851) {
            if (a1 <= 4194859) {
                if (a1 == 4194852) {
                    return 1682;
                }
                if (a1 != 4194856) {
                    return 0;
                }
                return 1683;
            }
            if (a1 == 4194860) {
                return 1684;
            }
            if (a1 == 4195104) {
                return 1685;
            }
            if (a1 != 4195108) {
                return 0;
            }
            return 1686;
        }
        if (a1 > 4194591) {
            v95 = a1 + -4194592;
            if (v95 >= 14) {
                if (a1 != 4194848) {
                    return 0;
                }
                return 1681;
            }
            switch ((uint64_t)v95) {
            case 0:
                return 1673;
            case 1:
                return 1674;
            case 2: case 3: case 6: case 7: case 10: case 11:
                return 0;
            case 4:
                return 1675;
            case 5:
                return 1676;
            case 8:
                return 1677;
            case 9:
                return 1678;
            case 12:
                return 1679;
            case 13:
                return 1680;
            default:
                __unreachable();
            }
        }
        v96 = a1 + -294913;
        if (v96 < 6) {
            switch ((uint64_t)v96) {
            case 0:
                return 1661;
            case 1:
                return 1662;
            case 2: case 3:
                return 0;
            case 4:
                return 1663;
            case 5:
                return 1664;
            default:
                __unreachable();
            }
        }
        v97 = a1 + -4194336;
        if (v97 > 13) {
            return 0;
        }
        switch ((uint64_t)v97) {
        case 0:
            return 1665;
        case 1:
            return 1666;
        case 2: case 3: case 6: case 7: case 10: case 11:
            return 0;
        case 4:
            return 1667;
        case 5:
            return 1668;
        case 8:
            return 1669;
        case 9:
            return 1670;
        case 12:
            return 1671;
        case 13:
            return 1672;
        default:
            __unreachable();
        }
    }
    if (a1 > 34844) {
        if (a1 > 67724) {
            if (a1 > 132740) {
                if (a1 <= 133144) {
                    if (a1 <= 132804) {
                        if (a1 > 132756) {
                            if (a1 > 132764) {
                                if (a1 == 132765) {
                                    return 1628;
                                }
                                if (a1 != 132801) {
                                    return 0;
                                }
                                return 1629;
                            }
                            if (a1 == 132757) {
                                return 1626;
                            }
                            if (a1 != 132761) {
                                return 0;
                            }
                            return 1627;
                        }
                        if (a1 > 132748) {
                            if (a1 == 132749) {
                                return 1624;
                            }
                            if (a1 != 132753) {
                                return 0;
                            }
                            return 1625;
                        }
                        if (a1 == 132741) {
                            return 1622;
                        }
                        if (a1 != 132745) {
                            return 0;
                        }
                        return 1623;
                    }
                    if (a1 <= 133124) {
                        if (a1 > 132820) {
                            if (a1 == 132821) {
                                return 1632;
                            }
                            if (a1 != 133121) {
                                return 0;
                            }
                            return 1633;
                        }
                        if (a1 == 132805) {
                            return 1630;
                        }
                        if (a1 != 132817) {
                            return 0;
                        }
                        return 1631;
                    }
                    if (a1 <= 133132) {
                        if (a1 == 133125) {
                            return 1634;
                        }
                        if (a1 != 133129) {
                            return 0;
                        }
                        return 1635;
                    }
                    if (a1 == 133133) {
                        return 1636;
                    }
                    if (a1 == 133137) {
                        return 1637;
                    }
                    if (a1 != 133141) {
                        return 0;
                    }
                    return 1638;
                }
                if (a1 > 133260) {
                    if (a1 <= 133276) {
                        if (a1 > 133268) {
                            if (a1 == 133269) {
                                return 1650;
                            }
                            if (a1 != 133273) {
                                return 0;
                            }
                            return 1651;
                        }
                        if (a1 == 133261) {
                            return 1648;
                        }
                        if (a1 != 133265) {
                            return 0;
                        }
                        return 1649;
                    }
                    if (a1 <= 133316) {
                        if (a1 == 133277) {
                            return 1652;
                        }
                        if (a1 != 133313) {
                            return 0;
                        }
                        return 1653;
                    }
                    if (a1 == 133317) {
                        return 1654;
                    }
                    if (a1 == 133329) {
                        return 1655;
                    }
                    if (a1 != 133333) {
                        return 0;
                    }
                    return 1656;
                }
                if (a1 <= 133200) {
                    if (a1 > 133184) {
                        if (a1 == 133185) {
                            return 1641;
                        }
                        if (a1 != 133189) {
                            return 0;
                        }
                        return 1642;
                    }
                    if (a1 == 133145) {
                        return 1639;
                    }
                    if (a1 != 133149) {
                        return 0;
                    }
                    return 1640;
                }
                if (a1 <= 133248) {
                    if (a1 == 133201) {
                        return 1643;
                    }
                    if (a1 != 133205) {
                        return 0;
                    }
                    return 1644;
                }
                if (a1 == 133249) {
                    return 1645;
                }
                if (a1 == 133253) {
                    return 1646;
                }
                if (a1 != 133257) {
                    return 0;
                }
                return 1647;
            }
            if (a1 > 132160) {
                if (a1 > 132624) {
                    if (a1 <= 132672) {
                        if (a1 > 132632) {
                            if (a1 == 132633) {
                                return 1615;
                            }
                            if (a1 != 132637) {
                                return 0;
                            }
                            return 1616;
                        }
                        if (a1 == 132625) {
                            return 1613;
                        }
                        if (a1 != 132629) {
                            return 0;
                        }
                        return 1614;
                    }
                    if (a1 <= 132688) {
                        if (a1 == 132673) {
                            return 1617;
                        }
                        if (a1 != 132677) {
                            return 0;
                        }
                        return 1618;
                    }
                    if (a1 == 132689) {
                        return 1619;
                    }
                    if (a1 == 132693) {
                        return 1620;
                    }
                    if (a1 != 132737) {
                        return 0;
                    }
                    return 1621;
                }
                if (a1 > 132304) {
                    if (a1 > 132612) {
                        if (a1 == 132613) {
                            return 1610;
                        }
                        if (a1 == 132617) {
                            return 1611;
                        }
                        if (a1 != 132621) {
                            return 0;
                        }
                        return 1612;
                    }
                    v98 = a1 + -132305;
                    if (v98 >= 6) {
                        if (a1 != 132609) {
                            return 0;
                        }
                        return 1609;
                    }
                    switch ((uint64_t)v98) {
                    case 0:
                        return 1605;
                    case 1:
                        return 1606;
                    case 2: case 3:
                        return 0;
                    case 4:
                        return 1607;
                    case 5:
                        return 1608;
                    default:
                        __unreachable();
                    }
                } else {
                    if (a1 <= 132224) {
                        v99 = a1 + -132161;
                        if (v99 < 6) {
                            switch ((uint64_t)v99) {
                            case 0:
                                return 1577;
                            case 1:
                                return 1578;
                            case 2: case 3:
                                return 0;
                            case 4:
                                return 1579;
                            case 5:
                                return 1580;
                            default:
                                __unreachable();
                            }
                        }
                        v100 = a1 + -132177;
                        if (v100 > 5) {
                            return 0;
                        }
                        switch ((uint64_t)v100) {
                        case 0:
                            return 1581;
                        case 1:
                            return 1582;
                        case 2: case 3:
                            return 0;
                        case 4:
                            return 1583;
                        case 5:
                            return 1584;
                        default:
                            __unreachable();
                        }
                    }
                    v101 = a1 + -132225;
                    if (v101 >= 30) {
                        v102 = a1 + -132289;
                        if (v102 > 5) {
                            return 0;
                        }
                        switch ((uint64_t)v102) {
                        case 0:
                            return 1601;
                        case 1:
                            return 1602;
                        case 2: case 3:
                            return 0;
                        case 4:
                            return 1603;
                        case 5:
                            return 1604;
                        default:
                            __unreachable();
                        }
                    }
                    switch ((uint64_t)v101) {
                    case 0:
                        return 1585;
                    case 1:
                        return 1586;
                    case 2: case 3: case 6: case 7: case 10: case 11: case 14: case 15: case 18: case 19: case 22: case 23: case 26: case 27:
                        return 0;
                    case 4:
                        return 1587;
                    case 5:
                        return 1588;
                    case 8:
                        return 1589;
                    case 9:
                        return 1590;
                    case 12:
                        return 1591;
                    case 13:
                        return 1592;
                    case 16:
                        return 1593;
                    case 17:
                        return 1594;
                    case 20:
                        return 1595;
                    case 21:
                        return 1596;
                    case 24:
                        return 1597;
                    case 25:
                        return 1598;
                    case 28:
                        return 1599;
                    case 29:
                        return 1600;
                    default:
                        __unreachable();
                    }
                }
            } else {
                if (a1 <= 67796) {
                    if (a1 > 67740) {
                        if (a1 > 67780) {
                            if (a1 == 67781) {
                                return 1414;
                            }
                            if (a1 != 67793) {
                                return 0;
                            }
                            return 1415;
                        }
                        if (a1 == 67741) {
                            return 1412;
                        }
                        if (a1 != 67777) {
                            return 0;
                        }
                        return 1413;
                    }
                    if (a1 > 67732) {
                        if (a1 == 67733) {
                            return 1410;
                        }
                        if (a1 != 67737) {
                            return 0;
                        }
                        return 1411;
                    }
                    if (a1 == 67725) {
                        return 1408;
                    }
                    if (a1 != 67729) {
                        return 0;
                    }
                    return 1409;
                }
                if (a1 > 131664) {
                    if (a1 > 131776) {
                        v103 = a1 + -131777;
                        if (v103 < 7) {
                            switch ((uint64_t)v103) {
                            case 0:
                                return 1553;
                            case 1: case 3: case 5:
                                return 0;
                            case 2:
                                return 1554;
                            case 4:
                                return 1555;
                            case 6:
                                return 1556;
                            default:
                                __unreachable();
                            }
                        }
                        v104 = a1 + -131793;
                        if (v104 < 7) {
                            switch ((uint64_t)v104) {
                            case 0:
                                return 1557;
                            case 1: case 3: case 5:
                                return 0;
                            case 2:
                                return 1558;
                            case 4:
                                return 1559;
                            case 6:
                                return 1560;
                            default:
                                __unreachable();
                            }
                        }
                        v105 = a1 + -132097;
                        if (v105 > 29) {
                            return 0;
                        }
                        switch ((uint64_t)v105) {
                        case 0:
                            return 1561;
                        case 1:
                            return 1562;
                        case 2: case 3: case 6: case 7: case 10: case 11: case 14: case 15: case 18: case 19: case 22: case 23: case 26: case 27:
                            return 0;
                        case 4:
                            return 1563;
                        case 5:
                            return 1564;
                        case 8:
                            return 1565;
                        case 9:
                            return 1566;
                        case 12:
                            return 1567;
                        case 13:
                            return 1568;
                        case 16:
                            return 1569;
                        case 17:
                            return 1570;
                        case 20:
                            return 1571;
                        case 21:
                            return 1572;
                        case 24:
                            return 1573;
                        case 25:
                            return 1574;
                        case 28:
                            return 1575;
                        case 29:
                            return 1576;
                        default:
                            __unreachable();
                        }
                    } else {
                        v106 = a1 + -131665;
                        if (v106 < 7) {
                            switch ((uint64_t)v106) {
                            case 0:
                                return 1533;
                            case 1: case 3: case 5:
                                return 0;
                            case 2:
                                return 1534;
                            case 4:
                                return 1535;
                            case 6:
                                return 1536;
                            default:
                                __unreachable();
                            }
                        }
                        v107 = a1 + -131713;
                        if (v107 > 30) {
                            return 0;
                        }
                        switch ((uint64_t)v107) {
                        case 0:
                            return 1537;
                        case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                            return 0;
                        case 2:
                            return 1538;
                        case 4:
                            return 1539;
                        case 6:
                            return 1540;
                        case 8:
                            return 1541;
                        case 10:
                            return 1542;
                        case 12:
                            return 1543;
                        case 14:
                            return 1544;
                        case 16:
                            return 1545;
                        case 18:
                            return 1546;
                        case 20:
                            return 1547;
                        case 22:
                            return 1548;
                        case 24:
                            return 1549;
                        case 26:
                            return 1550;
                        case 28:
                            return 1551;
                        case 30:
                            return 1552;
                        default:
                            __unreachable();
                        }
                    }
                } else if (a1 > 131584) {
                    v108 = a1 + -131585;
                    if (v108 >= 31) {
                        v109 = a1 + -131649;
                        if (v109 > 6) {
                            return 0;
                        }
                        switch ((uint64_t)v109) {
                        case 0:
                            return 1529;
                        case 1: case 3: case 5:
                            return 0;
                        case 2:
                            return 1530;
                        case 4:
                            return 1531;
                        case 6:
                            return 1532;
                        default:
                            __unreachable();
                        }
                    }
                    switch ((uint64_t)v108) {
                    case 0:
                        return 1513;
                    case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                        return 0;
                    case 2:
                        return 1514;
                    case 4:
                        return 1515;
                    case 6:
                        return 1516;
                    case 8:
                        return 1517;
                    case 10:
                        return 1518;
                    case 12:
                        return 1519;
                    case 14:
                        return 1520;
                    case 16:
                        return 1521;
                    case 18:
                        return 1522;
                    case 20:
                        return 1523;
                    case 22:
                        return 1524;
                    case 24:
                        return 1525;
                    case 26:
                        return 1526;
                    case 28:
                        return 1527;
                    case 30:
                        return 1528;
                    default:
                        __unreachable();
                    }
                } else {
                    if (a1 == 67797) {
                        return 1416;
                    }
                    v110 = a1 + -131073;
                    if (v110 > 215) {
                        return 0;
                    }
                    switch ((uint64_t)v110) {
                    case 0:
                        return 1417;
                    case 1:
                        return 1418;
                    case 2:
                        return 1419;
                    case 3:
                        return 1420;
                    case 4:
                        return 1421;
                    case 5:
                        return 1422;
                    case 6:
                        return 1423;
                    case 7:
                        return 1424;
                    case 8:
                        return 1425;
                    case 9:
                        return 1426;
                    case 10:
                        return 1427;
                    case 11:
                        return 1428;
                    case 12:
                        return 1429;
                    case 13:
                        return 1430;
                    case 14:
                        return 1431;
                    case 15:
                        return 1432;
                    case 16:
                        return 1433;
                    case 17:
                        return 1434;
                    case 18:
                        return 1435;
                    case 19:
                        return 1436;
                    case 20:
                        return 1437;
                    case 21:
                        return 1438;
                    case 22:
                        return 1439;
                    case 23:
                        return 1440;
                    case 24:
                        return 1441;
                    case 25:
                        return 1442;
                    case 26:
                        return 1443;
                    case 27:
                        return 1444;
                    case 28:
                        return 1445;
                    case 29:
                        return 1446;
                    case 30:
                        return 1447;
                    case 31:
                        return 1448;
                    case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 200: case 201: case 202: case 203: case 204: case 205: case 206: case 207:
                        return 0;
                    case 64:
                        return 1449;
                    case 65:
                        return 1450;
                    case 66:
                        return 1451;
                    case 67:
                        return 1452;
                    case 68:
                        return 1453;
                    case 69:
                        return 1454;
                    case 70:
                        return 1455;
                    case 71:
                        return 1456;
                    case 80:
                        return 1457;
                    case 81:
                        return 1458;
                    case 82:
                        return 1459;
                    case 83:
                        return 1460;
                    case 84:
                        return 1461;
                    case 85:
                        return 1462;
                    case 86:
                        return 1463;
                    case 87:
                        return 1464;
                    case 128:
                        return 1465;
                    case 129:
                        return 1466;
                    case 130:
                        return 1467;
                    case 131:
                        return 1468;
                    case 132:
                        return 1469;
                    case 133:
                        return 1470;
                    case 134:
                        return 1471;
                    case 135:
                        return 1472;
                    case 136:
                        return 1473;
                    case 137:
                        return 1474;
                    case 138:
                        return 1475;
                    case 139:
                        return 1476;
                    case 140:
                        return 1477;
                    case 141:
                        return 1478;
                    case 142:
                        return 1479;
                    case 143:
                        return 1480;
                    case 144:
                        return 1481;
                    case 145:
                        return 1482;
                    case 146:
                        return 1483;
                    case 147:
                        return 1484;
                    case 148:
                        return 1485;
                    case 149:
                        return 1486;
                    case 150:
                        return 1487;
                    case 151:
                        return 1488;
                    case 152:
                        return 1489;
                    case 153:
                        return 1490;
                    case 154:
                        return 1491;
                    case 155:
                        return 1492;
                    case 156:
                        return 1493;
                    case 157:
                        return 1494;
                    case 158:
                        return 1495;
                    case 159:
                        return 1496;
                    case 192:
                        return 1497;
                    case 193:
                        return 1498;
                    case 194:
                        return 1499;
                    case 195:
                        return 1500;
                    case 196:
                        return 1501;
                    case 197:
                        return 1502;
                    case 198:
                        return 1503;
                    case 199:
                        return 1504;
                    case 208:
                        return 1505;
                    case 209:
                        return 1506;
                    case 210:
                        return 1507;
                    case 211:
                        return 1508;
                    case 212:
                        return 1509;
                    case 213:
                        return 1510;
                    case 214:
                        return 1511;
                    case 215:
                        return 1512;
                    default:
                        __unreachable();
                    }
                }
            }
        } else {
            if (a1 > 67088) {
                if (a1 <= 67268) {
                    if (a1 <= 67200) {
                        if (a1 > 67136) {
                            if (a1 > 67152) {
                                if (a1 == 67153) {
                                    return 1379;
                                }
                                if (a1 != 67157) {
                                    return 0;
                                }
                                return 1380;
                            }
                            if (a1 == 67137) {
                                return 1377;
                            }
                            if (a1 != 67141) {
                                return 0;
                            }
                            return 1378;
                        }
                        if (a1 > 67096) {
                            if (a1 == 67097) {
                                return 1375;
                            }
                            if (a1 != 67101) {
                                return 0;
                            }
                            return 1376;
                        }
                        if (a1 == 67089) {
                            return 1373;
                        }
                        if (a1 != 67093) {
                            return 0;
                        }
                        return 1374;
                    }
                    if (a1 <= 67216) {
                        if (a1 > 67208) {
                            if (a1 == 67209) {
                                return 1383;
                            }
                            if (a1 != 67213) {
                                return 0;
                            }
                            return 1384;
                        }
                        if (a1 == 67201) {
                            return 1381;
                        }
                        if (a1 != 67205) {
                            return 0;
                        }
                        return 1382;
                    }
                    if (a1 <= 67224) {
                        if (a1 == 67217) {
                            return 1385;
                        }
                        if (a1 != 67221) {
                            return 0;
                        }
                        return 1386;
                    }
                    if (a1 == 67225) {
                        return 1387;
                    }
                    if (a1 == 67229) {
                        return 1388;
                    }
                    if (a1 != 67265) {
                        return 0;
                    }
                    return 1389;
                }
                if (a1 > 67608) {
                    if (a1 <= 67664) {
                        if (a1 > 67648) {
                            if (a1 == 67649) {
                                return 1401;
                            }
                            if (a1 != 67653) {
                                return 0;
                            }
                            return 1402;
                        }
                        if (a1 == 67609) {
                            return 1399;
                        }
                        if (a1 != 67613) {
                            return 0;
                        }
                        return 1400;
                    }
                    if (a1 <= 67712) {
                        if (a1 == 67665) {
                            return 1403;
                        }
                        if (a1 != 67669) {
                            return 0;
                        }
                        return 1404;
                    }
                    if (a1 == 67713) {
                        return 1405;
                    }
                    if (a1 == 67717) {
                        return 1406;
                    }
                    if (a1 != 67721) {
                        return 0;
                    }
                    return 1407;
                }
                if (a1 <= 67588) {
                    if (a1 > 67284) {
                        if (a1 == 67285) {
                            return 1392;
                        }
                        if (a1 != 67585) {
                            return 0;
                        }
                        return 1393;
                    }
                    if (a1 == 67269) {
                        return 1390;
                    }
                    if (a1 != 67281) {
                        return 0;
                    }
                    return 1391;
                }
                if (a1 <= 67596) {
                    if (a1 == 67589) {
                        return 1394;
                    }
                    if (a1 != 67593) {
                        return 0;
                    }
                    return 1395;
                }
                if (a1 == 67597) {
                    return 1396;
                }
                if (a1 == 67601) {
                    return 1397;
                }
                if (a1 != 67605) {
                    return 0;
                }
                return 1398;
            }
            if (a1 <= 65536) {
                if (a1 > 34956) {
                    if (a1 <= 34972) {
                        if (a1 > 34964) {
                            if (a1 == 34965) {
                                return 1170;
                            }
                            if (a1 != 34969) {
                                return 0;
                            }
                            return 1171;
                        }
                        if (a1 == 34957) {
                            return 1168;
                        }
                        if (a1 != 34961) {
                            return 0;
                        }
                        return 1169;
                    }
                    if (a1 <= 35012) {
                        if (a1 == 34973) {
                            return 1172;
                        }
                        if (a1 != 35009) {
                            return 0;
                        }
                        return 1173;
                    }
                    if (a1 == 35013) {
                        return 1174;
                    }
                    if (a1 == 35025) {
                        return 1175;
                    }
                    if (a1 != 35029) {
                        return 0;
                    }
                    return 1176;
                }
                if (a1 > 34900) {
                    if (a1 > 34948) {
                        if (a1 == 34949) {
                            return 1166;
                        }
                        if (a1 != 34953) {
                            return 0;
                        }
                        return 1167;
                    }
                    if (a1 == 34901) {
                        return 1164;
                    }
                    if (a1 != 34945) {
                        return 0;
                    }
                    return 1165;
                }
                if (a1 > 34884) {
                    if (a1 == 34885) {
                        return 1162;
                    }
                    if (a1 != 34897) {
                        return 0;
                    }
                    return 1163;
                }
                if (a1 == 34845) {
                    return 1160;
                }
                if (a1 != 34881) {
                    return 0;
                }
                return 1161;
            }
            if (a1 > 66624) {
                if (a1 > 66768) {
                    if (a1 > 67076) {
                        if (a1 == 67077) {
                            return 1370;
                        }
                        if (a1 == 67081) {
                            return 1371;
                        }
                        if (a1 != 67085) {
                            return 0;
                        }
                        return 1372;
                    }
                    v111 = a1 + -66769;
                    if (v111 >= 6) {
                        if (a1 != 67073) {
                            return 0;
                        }
                        return 1369;
                    }
                    switch ((uint64_t)v111) {
                    case 0:
                        return 1365;
                    case 1:
                        return 1366;
                    case 2: case 3:
                        return 0;
                    case 4:
                        return 1367;
                    case 5:
                        return 1368;
                    default:
                        __unreachable();
                    }
                } else {
                    if (a1 <= 66688) {
                        v112 = a1 + -66625;
                        if (v112 < 6) {
                            switch ((uint64_t)v112) {
                            case 0:
                                return 1337;
                            case 1:
                                return 1338;
                            case 2: case 3:
                                return 0;
                            case 4:
                                return 1339;
                            case 5:
                                return 1340;
                            default:
                                __unreachable();
                            }
                        }
                        v113 = a1 + -66641;
                        if (v113 > 5) {
                            return 0;
                        }
                        switch ((uint64_t)v113) {
                        case 0:
                            return 1341;
                        case 1:
                            return 1342;
                        case 2: case 3:
                            return 0;
                        case 4:
                            return 1343;
                        case 5:
                            return 1344;
                        default:
                            __unreachable();
                        }
                    }
                    v114 = a1 + -66689;
                    if (v114 >= 30) {
                        v115 = a1 + -66753;
                        if (v115 > 5) {
                            return 0;
                        }
                        switch ((uint64_t)v115) {
                        case 0:
                            return 1361;
                        case 1:
                            return 1362;
                        case 2: case 3:
                            return 0;
                        case 4:
                            return 1363;
                        case 5:
                            return 1364;
                        default:
                            __unreachable();
                        }
                    }
                    switch ((uint64_t)v114) {
                    case 0:
                        return 1345;
                    case 1:
                        return 1346;
                    case 2: case 3: case 6: case 7: case 10: case 11: case 14: case 15: case 18: case 19: case 22: case 23: case 26: case 27:
                        return 0;
                    case 4:
                        return 1347;
                    case 5:
                        return 1348;
                    case 8:
                        return 1349;
                    case 9:
                        return 1350;
                    case 12:
                        return 1351;
                    case 13:
                        return 1352;
                    case 16:
                        return 1353;
                    case 17:
                        return 1354;
                    case 20:
                        return 1355;
                    case 21:
                        return 1356;
                    case 24:
                        return 1357;
                    case 25:
                        return 1358;
                    case 28:
                        return 1359;
                    case 29:
                        return 1360;
                    default:
                        __unreachable();
                    }
                }
            } else if (a1 > 66176) {
                if (a1 > 66256) {
                    v116 = a1 + -66257;
                    if (v116 < 7) {
                        switch ((uint64_t)v116) {
                        case 0:
                            return 1317;
                        case 1: case 3: case 5:
                            return 0;
                        case 2:
                            return 1318;
                        case 4:
                            return 1319;
                        case 6:
                            return 1320;
                        default:
                            __unreachable();
                        }
                    }
                    v117 = a1 + -66561;
                    if (v117 > 29) {
                        return 0;
                    }
                    switch ((uint64_t)v117) {
                    case 0:
                        return 1321;
                    case 1:
                        return 1322;
                    case 2: case 3: case 6: case 7: case 10: case 11: case 14: case 15: case 18: case 19: case 22: case 23: case 26: case 27:
                        return 0;
                    case 4:
                        return 1323;
                    case 5:
                        return 1324;
                    case 8:
                        return 1325;
                    case 9:
                        return 1326;
                    case 12:
                        return 1327;
                    case 13:
                        return 1328;
                    case 16:
                        return 1329;
                    case 17:
                        return 1330;
                    case 20:
                        return 1331;
                    case 21:
                        return 1332;
                    case 24:
                        return 1333;
                    case 25:
                        return 1334;
                    case 28:
                        return 1335;
                    case 29:
                        return 1336;
                    default:
                        __unreachable();
                    }
                } else {
                    v118 = a1 + -66177;
                    if (v118 >= 31) {
                        v119 = a1 + -66241;
                        if (v119 > 6) {
                            return 0;
                        }
                        switch ((uint64_t)v119) {
                        case 0:
                            return 1313;
                        case 1: case 3: case 5:
                            return 0;
                        case 2:
                            return 1314;
                        case 4:
                            return 1315;
                        case 6:
                            return 1316;
                        default:
                            __unreachable();
                        }
                    }
                    switch ((uint64_t)v118) {
                    case 0:
                        return 1297;
                    case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                        return 0;
                    case 2:
                        return 1298;
                    case 4:
                        return 1299;
                    case 6:
                        return 1300;
                    case 8:
                        return 1301;
                    case 10:
                        return 1302;
                    case 12:
                        return 1303;
                    case 14:
                        return 1304;
                    case 16:
                        return 1305;
                    case 18:
                        return 1306;
                    case 20:
                        return 1307;
                    case 22:
                        return 1308;
                    case 24:
                        return 1309;
                    case 26:
                        return 1310;
                    case 28:
                        return 1311;
                    case 30:
                        return 1312;
                    default:
                        __unreachable();
                    }
                }
            } else {
                if (a1 > 66112) {
                    v120 = a1 + -66113;
                    if (v120 < 7) {
                        switch ((uint64_t)v120) {
                        case 0:
                            return 1289;
                        case 1: case 3: case 5:
                            return 0;
                        case 2:
                            return 1290;
                        case 4:
                            return 1291;
                        case 6:
                            return 1292;
                        default:
                            __unreachable();
                        }
                    }
                    v121 = a1 + -66129;
                    if (v121 > 6) {
                        return 0;
                    }
                    switch ((uint64_t)v121) {
                    case 0:
                        return 1293;
                    case 1: case 3: case 5:
                        return 0;
                    case 2:
                        return 1294;
                    case 4:
                        return 1295;
                    case 6:
                        return 1296;
                    default:
                        __unreachable();
                    }
                }
                v122 = a1 + -65537;
                if (v122 >= 216) {
                    v123 = a1 + -66049;
                    if (v123 > 30) {
                        return 0;
                    }
                    switch ((uint64_t)v123) {
                    case 0:
                        return 1273;
                    case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                        return 0;
                    case 2:
                        return 1274;
                    case 4:
                        return 1275;
                    case 6:
                        return 1276;
                    case 8:
                        return 1277;
                    case 10:
                        return 1278;
                    case 12:
                        return 1279;
                    case 14:
                        return 1280;
                    case 16:
                        return 1281;
                    case 18:
                        return 1282;
                    case 20:
                        return 1283;
                    case 22:
                        return 1284;
                    case 24:
                        return 1285;
                    case 26:
                        return 1286;
                    case 28:
                        return 1287;
                    case 30:
                        return 1288;
                    default:
                        __unreachable();
                    }
                }
                switch ((uint64_t)v122) {
                case 0:
                    return 1177;
                case 1:
                    return 1178;
                case 2:
                    return 1179;
                case 3:
                    return 1180;
                case 4:
                    return 1181;
                case 5:
                    return 1182;
                case 6:
                    return 1183;
                case 7:
                    return 1184;
                case 8:
                    return 1185;
                case 9:
                    return 1186;
                case 10:
                    return 1187;
                case 11:
                    return 1188;
                case 12:
                    return 1189;
                case 13:
                    return 1190;
                case 14:
                    return 1191;
                case 15:
                    return 1192;
                case 16:
                    return 1193;
                case 17:
                    return 1194;
                case 18:
                    return 1195;
                case 19:
                    return 1196;
                case 20:
                    return 1197;
                case 21:
                    return 1198;
                case 22:
                    return 1199;
                case 23:
                    return 1200;
                case 24:
                    return 1201;
                case 25:
                    return 1202;
                case 26:
                    return 1203;
                case 27:
                    return 1204;
                case 28:
                    return 1205;
                case 29:
                    return 1206;
                case 30:
                    return 1207;
                case 31:
                    return 1208;
                case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 200: case 201: case 202: case 203: case 204: case 205: case 206: case 207:
                    return 0;
                case 64:
                    return 1209;
                case 65:
                    return 1210;
                case 66:
                    return 1211;
                case 67:
                    return 1212;
                case 68:
                    return 1213;
                case 69:
                    return 1214;
                case 70:
                    return 1215;
                case 71:
                    return 1216;
                case 80:
                    return 1217;
                case 81:
                    return 1218;
                case 82:
                    return 1219;
                case 83:
                    return 1220;
                case 84:
                    return 1221;
                case 85:
                    return 1222;
                case 86:
                    return 1223;
                case 87:
                    return 1224;
                case 128:
                    return 1225;
                case 129:
                    return 1226;
                case 130:
                    return 1227;
                case 131:
                    return 1228;
                case 132:
                    return 1229;
                case 133:
                    return 1230;
                case 134:
                    return 1231;
                case 135:
                    return 1232;
                case 136:
                    return 1233;
                case 137:
                    return 1234;
                case 138:
                    return 1235;
                case 139:
                    return 1236;
                case 140:
                    return 1237;
                case 141:
                    return 1238;
                case 142:
                    return 1239;
                case 143:
                    return 1240;
                case 144:
                    return 1241;
                case 145:
                    return 1242;
                case 146:
                    return 1243;
                case 147:
                    return 1244;
                case 148:
                    return 1245;
                case 149:
                    return 1246;
                case 150:
                    return 1247;
                case 151:
                    return 1248;
                case 152:
                    return 1249;
                case 153:
                    return 1250;
                case 154:
                    return 1251;
                case 155:
                    return 1252;
                case 156:
                    return 1253;
                case 157:
                    return 1254;
                case 158:
                    return 1255;
                case 159:
                    return 1256;
                case 192:
                    return 1257;
                case 193:
                    return 1258;
                case 194:
                    return 1259;
                case 195:
                    return 1260;
                case 196:
                    return 1261;
                case 197:
                    return 1262;
                case 198:
                    return 1263;
                case 199:
                    return 1264;
                case 208:
                    return 1265;
                case 209:
                    return 1266;
                case 210:
                    return 1267;
                case 211:
                    return 1268;
                case 212:
                    return 1269;
                case 213:
                    return 1270;
                case 214:
                    return 1271;
                case 215:
                    return 1272;
                default:
                    __unreachable();
                }
            }
        }
    }
    if (a1 > 9936) {
        if (a1 > 33872) {
            if (a1 > 34436) {
                if (a1 > 34512) {
                    if (a1 <= 34824) {
                        if (a1 > 34816) {
                            if (a1 == 34817) {
                                return 1153;
                            }
                            if (a1 != 34821) {
                                return 0;
                            }
                            return 1154;
                        }
                        if (a1 == 34513) {
                            return 1151;
                        }
                        if (a1 != 34517) {
                            return 0;
                        }
                        return 1152;
                    }
                    if (a1 <= 34832) {
                        if (a1 == 34825) {
                            return 1155;
                        }
                        if (a1 != 34829) {
                            return 0;
                        }
                        return 1156;
                    }
                    if (a1 == 34833) {
                        return 1157;
                    }
                    if (a1 == 34837) {
                        return 1158;
                    }
                    if (a1 != 34841) {
                        return 0;
                    }
                    return 1159;
                }
                if (a1 <= 34452) {
                    if (a1 > 34444) {
                        if (a1 == 34445) {
                            return 1144;
                        }
                        if (a1 != 34449) {
                            return 0;
                        }
                        return 1145;
                    }
                    if (a1 == 34437) {
                        return 1142;
                    }
                    if (a1 != 34441) {
                        return 0;
                    }
                    return 1143;
                }
                if (a1 <= 34460) {
                    if (a1 == 34453) {
                        return 1146;
                    }
                    if (a1 != 34457) {
                        return 0;
                    }
                    return 1147;
                }
                if (a1 == 34461) {
                    return 1148;
                }
                if (a1 == 34497) {
                    return 1149;
                }
                if (a1 != 34501) {
                    return 0;
                }
                return 1150;
            }
            if (a1 > 34320) {
                if (a1 <= 34368) {
                    if (a1 > 34328) {
                        if (a1 == 34329) {
                            return 1135;
                        }
                        if (a1 != 34333) {
                            return 0;
                        }
                        return 1136;
                    }
                    if (a1 == 34321) {
                        return 1133;
                    }
                    if (a1 != 34325) {
                        return 0;
                    }
                    return 1134;
                }
                if (a1 <= 34384) {
                    if (a1 == 34369) {
                        return 1137;
                    }
                    if (a1 != 34373) {
                        return 0;
                    }
                    return 1138;
                }
                if (a1 == 34385) {
                    return 1139;
                }
                if (a1 == 34389) {
                    return 1140;
                }
                if (a1 != 34433) {
                    return 0;
                }
                return 1141;
            }
            if (a1 > 34304) {
                if (a1 > 34312) {
                    if (a1 == 34313) {
                        return 1131;
                    }
                    if (a1 != 34317) {
                        return 0;
                    }
                    return 1132;
                }
                if (a1 == 34305) {
                    return 1129;
                }
                if (a1 != 34309) {
                    return 0;
                }
                return 1130;
            }
            if (a1 > 33984) {
                v124 = a1 - 0x84c1;
                if (v124 < 6) {
                    switch ((uint64_t)v124) {
                    case 0:
                        return 1121;
                    case 1:
                        return 1122;
                    case 2: case 3:
                        return 0;
                    case 4:
                        return 1123;
                    case 5:
                        return 1124;
                    default:
                        __unreachable();
                    }
                }
                v125 = a1 - 0x84d1;
                if (v125 > 5) {
                    return 0;
                }
                switch ((uint64_t)v125) {
                case 0:
                    return 1125;
                case 1:
                    return 1126;
                case 2: case 3:
                    return 0;
                case 4:
                    return 1127;
                case 5:
                    return 1128;
                default:
                    __unreachable();
                }
            }
            v126 = a1 - 0x8451;
            if (v126 < 6) {
                switch ((uint64_t)v126) {
                case 0:
                    return 1101;
                case 1:
                    return 1102;
                case 2: case 3:
                    return 0;
                case 4:
                    return 1103;
                case 5:
                    return 1104;
                default:
                    __unreachable();
                }
            }
            v127 = a1 - 0x8481;
            if (v127 > 29) {
                return 0;
            }
            switch ((uint64_t)v127) {
            case 0:
                return 1105;
            case 1:
                return 1106;
            case 2: case 3: case 6: case 7: case 10: case 11: case 14: case 15: case 18: case 19: case 22: case 23: case 26: case 27:
                return 0;
            case 4:
                return 1107;
            case 5:
                return 1108;
            case 8:
                return 1109;
            case 9:
                return 1110;
            case 12:
                return 1111;
            case 13:
                return 1112;
            case 16:
                return 1113;
            case 17:
                return 1114;
            case 20:
                return 1115;
            case 21:
                return 1116;
            case 24:
                return 1117;
            case 25:
                return 1118;
            case 28:
                return 1119;
            case 29:
                return 1120;
            default:
                __unreachable();
            }
        } else {
            if (a1 <= 10380) {
                if (a1 > 10264) {
                    if (a1 <= 10320) {
                        if (a1 > 10304) {
                            if (a1 == 10305) {
                                return 921;
                            }
                            if (a1 != 10309) {
                                return 0;
                            }
                            return 922;
                        }
                        if (a1 == 10265) {
                            return 919;
                        }
                        if (a1 != 10269) {
                            return 0;
                        }
                        return 920;
                    }
                    if (a1 <= 10368) {
                        if (a1 == 10321) {
                            return 923;
                        }
                        if (a1 != 10325) {
                            return 0;
                        }
                        return 924;
                    }
                    if (a1 == 10369) {
                        return 925;
                    }
                    if (a1 == 10373) {
                        return 926;
                    }
                    if (a1 != 10377) {
                        return 0;
                    }
                    return 927;
                }
                if (a1 > 10248) {
                    if (a1 > 10256) {
                        if (a1 == 10257) {
                            return 917;
                        }
                        if (a1 != 10261) {
                            return 0;
                        }
                        return 918;
                    }
                    if (a1 == 10249) {
                        return 915;
                    }
                    if (a1 != 10253) {
                        return 0;
                    }
                    return 916;
                }
                if (a1 > 10240) {
                    if (a1 == 10241) {
                        return 913;
                    }
                    if (a1 != 10245) {
                        return 0;
                    }
                    return 914;
                }
                if (a1 == 9937) {
                    return 911;
                }
                if (a1 != 9941) {
                    return 0;
                }
                return 912;
            }
            if (a1 <= 32768) {
                if (a1 <= 10396) {
                    if (a1 > 10388) {
                        if (a1 == 10389) {
                            return 930;
                        }
                        if (a1 != 10393) {
                            return 0;
                        }
                        return 931;
                    }
                    if (a1 == 10381) {
                        return 928;
                    }
                    if (a1 != 10385) {
                        return 0;
                    }
                    return 929;
                }
                if (a1 <= 10436) {
                    if (a1 == 10397) {
                        return 932;
                    }
                    if (a1 != 10433) {
                        return 0;
                    }
                    return 933;
                }
                if (a1 == 10437) {
                    return 934;
                }
                if (a1 == 10449) {
                    return 935;
                }
                if (a1 != 10453) {
                    return 0;
                }
                return 936;
            }
            if (a1 > 33408) {
                if (a1 > 33488) {
                    v128 = a1 - 0x82d1;
                    if (v128 < 7) {
                        switch ((uint64_t)v128) {
                        case 0:
                            return 1077;
                        case 1: case 3: case 5:
                            return 0;
                        case 2:
                            return 1078;
                        case 4:
                            return 1079;
                        case 6:
                            return 1080;
                        default:
                            __unreachable();
                        }
                    }
                    v129 = a1 - 0x8401;
                    if (v129 >= 30) {
                        v130 = a1 - 0x8441;
                        if (v130 > 5) {
                            return 0;
                        }
                        switch ((uint64_t)v130) {
                        case 0:
                            return 1097;
                        case 1:
                            return 1098;
                        case 2: case 3:
                            return 0;
                        case 4:
                            return 1099;
                        case 5:
                            return 1100;
                        default:
                            __unreachable();
                        }
                    }
                    switch ((uint64_t)v129) {
                    case 0:
                        return 1081;
                    case 1:
                        return 1082;
                    case 2: case 3: case 6: case 7: case 10: case 11: case 14: case 15: case 18: case 19: case 22: case 23: case 26: case 27:
                        return 0;
                    case 4:
                        return 1083;
                    case 5:
                        return 1084;
                    case 8:
                        return 1085;
                    case 9:
                        return 1086;
                    case 12:
                        return 1087;
                    case 13:
                        return 1088;
                    case 16:
                        return 1089;
                    case 17:
                        return 1090;
                    case 20:
                        return 1091;
                    case 21:
                        return 1092;
                    case 24:
                        return 1093;
                    case 25:
                        return 1094;
                    case 28:
                        return 1095;
                    case 29:
                        return 1096;
                    default:
                        __unreachable();
                    }
                } else {
                    v131 = a1 - 0x8281;
                    if (v131 >= 31) {
                        v132 = a1 - 0x82c1;
                        if (v132 > 6) {
                            return 0;
                        }
                        switch ((uint64_t)v132) {
                        case 0:
                            return 1073;
                        case 1: case 3: case 5:
                            return 0;
                        case 2:
                            return 1074;
                        case 4:
                            return 1075;
                        case 6:
                            return 1076;
                        default:
                            __unreachable();
                        }
                    }
                    switch ((uint64_t)v131) {
                    case 0:
                        return 1057;
                    case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                        return 0;
                    case 2:
                        return 1058;
                    case 4:
                        return 1059;
                    case 6:
                        return 1060;
                    case 8:
                        return 1061;
                    case 10:
                        return 1062;
                    case 12:
                        return 1063;
                    case 14:
                        return 1064;
                    case 16:
                        return 1065;
                    case 18:
                        return 1066;
                    case 20:
                        return 1067;
                    case 22:
                        return 1068;
                    case 24:
                        return 1069;
                    case 26:
                        return 1070;
                    case 28:
                        return 1071;
                    case 30:
                        return 1072;
                    default:
                        __unreachable();
                    }
                }
            } else {
                if (a1 > 33344) {
                    v133 = a1 - 0x8241;
                    if (v133 < 7) {
                        switch ((uint64_t)v133) {
                        case 0:
                            return 1049;
                        case 1: case 3: case 5:
                            return 0;
                        case 2:
                            return 1050;
                        case 4:
                            return 1051;
                        case 6:
                            return 1052;
                        default:
                            __unreachable();
                        }
                    }
                    v134 = a1 - 0x8251;
                    if (v134 > 6) {
                        return 0;
                    }
                    switch ((uint64_t)v134) {
                    case 0:
                        return 1053;
                    case 1: case 3: case 5:
                        return 0;
                    case 2:
                        return 1054;
                    case 4:
                        return 1055;
                    case 6:
                        return 1056;
                    default:
                        __unreachable();
                    }
                }
                v135 = a1 - 0x8001;
                if (v135 >= 216) {
                    v136 = a1 - 0x8201;
                    if (v136 > 30) {
                        return 0;
                    }
                    switch ((uint64_t)v136) {
                    case 0:
                        return 1033;
                    case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                        return 0;
                    case 2:
                        return 1034;
                    case 4:
                        return 1035;
                    case 6:
                        return 1036;
                    case 8:
                        return 1037;
                    case 10:
                        return 1038;
                    case 12:
                        return 1039;
                    case 14:
                        return 1040;
                    case 16:
                        return 1041;
                    case 18:
                        return 1042;
                    case 20:
                        return 1043;
                    case 22:
                        return 1044;
                    case 24:
                        return 1045;
                    case 26:
                        return 1046;
                    case 28:
                        return 1047;
                    case 30:
                        return 1048;
                    default:
                        __unreachable();
                    }
                }
                switch ((uint64_t)v135) {
                case 0:
                    return 937;
                case 1:
                    return 938;
                case 2:
                    return 939;
                case 3:
                    return 940;
                case 4:
                    return 941;
                case 5:
                    return 942;
                case 6:
                    return 943;
                case 7:
                    return 944;
                case 8:
                    return 945;
                case 9:
                    return 946;
                case 10:
                    return 947;
                case 11:
                    return 948;
                case 12:
                    return 949;
                case 13:
                    return 950;
                case 14:
                    return 951;
                case 15:
                    return 952;
                case 16:
                    return 953;
                case 17:
                    return 954;
                case 18:
                    return 955;
                case 19:
                    return 956;
                case 20:
                    return 957;
                case 21:
                    return 958;
                case 22:
                    return 959;
                case 23:
                    return 960;
                case 24:
                    return 961;
                case 25:
                    return 962;
                case 26:
                    return 963;
                case 27:
                    return 964;
                case 28:
                    return 965;
                case 29:
                    return 966;
                case 30:
                    return 967;
                case 31:
                    return 968;
                case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 200: case 201: case 202: case 203: case 204: case 205: case 206: case 207:
                    return 0;
                case 64:
                    return 969;
                case 65:
                    return 970;
                case 66:
                    return 971;
                case 67:
                    return 972;
                case 68:
                    return 973;
                case 69:
                    return 974;
                case 70:
                    return 975;
                case 71:
                    return 976;
                case 80:
                    return 977;
                case 81:
                    return 978;
                case 82:
                    return 979;
                case 83:
                    return 980;
                case 84:
                    return 981;
                case 85:
                    return 982;
                case 86:
                    return 983;
                case 87:
                    return 984;
                case 128:
                    return 985;
                case 129:
                    return 986;
                case 130:
                    return 987;
                case 131:
                    return 988;
                case 132:
                    return 989;
                case 133:
                    return 990;
                case 134:
                    return 991;
                case 135:
                    return 992;
                case 136:
                    return 993;
                case 137:
                    return 994;
                case 138:
                    return 995;
                case 139:
                    return 996;
                case 140:
                    return 997;
                case 141:
                    return 998;
                case 142:
                    return 999;
                case 143:
                    return 1000;
                case 144:
                    return 1001;
                case 145:
                    return 1002;
                case 146:
                    return 1003;
                case 147:
                    return 1004;
                case 148:
                    return 1005;
                case 149:
                    return 1006;
                case 150:
                    return 1007;
                case 151:
                    return 1008;
                case 152:
                    return 1009;
                case 153:
                    return 1010;
                case 154:
                    return 1011;
                case 155:
                    return 1012;
                case 156:
                    return 1013;
                case 157:
                    return 1014;
                case 158:
                    return 1015;
                case 159:
                    return 1016;
                case 192:
                    return 1017;
                case 193:
                    return 1018;
                case 194:
                    return 1019;
                case 195:
                    return 1020;
                case 196:
                    return 1021;
                case 197:
                    return 1022;
                case 198:
                    return 1023;
                case 199:
                    return 1024;
                case 208:
                    return 1025;
                case 209:
                    return 1026;
                case 210:
                    return 1027;
                case 211:
                    return 1028;
                case 212:
                    return 1029;
                case 213:
                    return 1030;
                case 214:
                    return 1031;
                case 215:
                    return 1032;
                default:
                    __unreachable();
                }
            }
        }
    }
    if (a1 <= 8192) {
        if (a1 > 5660) {
            if (a1 <= 5772) {
                if (a1 > 5716) {
                    if (a1 > 5764) {
                        if (a1 == 5765) {
                            return 686;
                        }
                        if (a1 != 5769) {
                            return 0;
                        }
                        return 687;
                    }
                    if (a1 == 5717) {
                        return 684;
                    }
                    if (a1 != 5761) {
                        return 0;
                    }
                    return 685;
                }
                if (a1 > 5700) {
                    if (a1 == 5701) {
                        return 682;
                    }
                    if (a1 != 5713) {
                        return 0;
                    }
                    return 683;
                }
                if (a1 == 5661) {
                    return 680;
                }
                if (a1 != 5697) {
                    return 0;
                }
                return 681;
            }
            if (a1 <= 5788) {
                if (a1 > 5780) {
                    if (a1 == 5781) {
                        return 690;
                    }
                    if (a1 != 5785) {
                        return 0;
                    }
                    return 691;
                }
                if (a1 == 5773) {
                    return 688;
                }
                if (a1 != 5777) {
                    return 0;
                }
                return 689;
            }
            if (a1 <= 5828) {
                if (a1 == 5789) {
                    return 692;
                }
                if (a1 != 5825) {
                    return 0;
                }
                return 693;
            }
            if (a1 == 5829) {
                return 694;
            }
            if (a1 == 5841) {
                return 695;
            }
            if (a1 != 5845) {
                return 0;
            }
            return 696;
        }
        if (a1 > 5312) {
            if (a1 > 5640) {
                if (a1 <= 5648) {
                    if (a1 == 5641) {
                        return 675;
                    }
                    if (a1 != 5645) {
                        return 0;
                    }
                    return 676;
                }
                if (a1 == 5649) {
                    return 677;
                }
                if (a1 == 5653) {
                    return 678;
                }
                if (a1 != 5657) {
                    return 0;
                }
                return 679;
            }
            if (a1 > 5632) {
                if (a1 == 5633) {
                    return 673;
                }
                if (a1 != 5637) {
                    return 0;
                }
                return 674;
            }
            v137 = a1 - 5313;
            if (v137 < 6) {
                switch ((uint64_t)v137) {
                case 0:
                    return 665;
                case 1:
                    return 666;
                case 2: case 3:
                    return 0;
                case 4:
                    return 667;
                case 5:
                    return 668;
                default:
                    __unreachable();
                }
            }
            v138 = a1 - 5329;
            if (v138 > 5) {
                return 0;
            }
            switch ((uint64_t)v138) {
            case 0:
                return 669;
            case 1:
                return 670;
            case 2: case 3:
                return 0;
            case 4:
                return 671;
            case 5:
                return 672;
            default:
                __unreachable();
            }
        } else if (a1 > 5120) {
            if (a1 > 5200) {
                v139 = a1 - 5201;
                if (v139 < 6) {
                    switch ((uint64_t)v139) {
                    case 0:
                        return 645;
                    case 1:
                        return 646;
                    case 2: case 3:
                        return 0;
                    case 4:
                        return 647;
                    case 5:
                        return 648;
                    default:
                        __unreachable();
                    }
                }
                v140 = a1 - 5249;
                if (v140 > 29) {
                    return 0;
                }
                switch ((uint64_t)v140) {
                case 0:
                    return 649;
                case 1:
                    return 650;
                case 2: case 3: case 6: case 7: case 10: case 11: case 14: case 15: case 18: case 19: case 22: case 23: case 26: case 27:
                    return 0;
                case 4:
                    return 651;
                case 5:
                    return 652;
                case 8:
                    return 653;
                case 9:
                    return 654;
                case 12:
                    return 655;
                case 13:
                    return 656;
                case 16:
                    return 657;
                case 17:
                    return 658;
                case 20:
                    return 659;
                case 21:
                    return 660;
                case 24:
                    return 661;
                case 25:
                    return 662;
                case 28:
                    return 663;
                case 29:
                    return 664;
                default:
                    __unreachable();
                }
            } else {
                v141 = a1 - 5121;
                if (v141 >= 30) {
                    v142 = a1 - 5185;
                    if (v142 > 5) {
                        return 0;
                    }
                    switch ((uint64_t)v142) {
                    case 0:
                        return 641;
                    case 1:
                        return 642;
                    case 2: case 3:
                        return 0;
                    case 4:
                        return 643;
                    case 5:
                        return 644;
                    default:
                        __unreachable();
                    }
                }
                switch ((uint64_t)v141) {
                case 0:
                    return 625;
                case 1:
                    return 626;
                case 2: case 3: case 6: case 7: case 10: case 11: case 14: case 15: case 18: case 19: case 22: case 23: case 26: case 27:
                    return 0;
                case 4:
                    return 627;
                case 5:
                    return 628;
                case 8:
                    return 629;
                case 9:
                    return 630;
                case 12:
                    return 631;
                case 13:
                    return 632;
                case 16:
                    return 633;
                case 17:
                    return 634;
                case 20:
                    return 635;
                case 21:
                    return 636;
                case 24:
                    return 637;
                case 25:
                    return 638;
                case 28:
                    return 639;
                case 29:
                    return 640;
                default:
                    __unreachable();
                }
            }
        } else {
            if (a1 > 4800) {
                v143 = a1 - 4801;
                if (v143 < 7) {
                    switch ((uint64_t)v143) {
                    case 0:
                        return 617;
                    case 1: case 3: case 5:
                        return 0;
                    case 2:
                        return 618;
                    case 4:
                        return 619;
                    case 6:
                        return 620;
                    default:
                        __unreachable();
                    }
                }
                v144 = a1 - 4817;
                if (v144 > 6) {
                    return 0;
                }
                switch ((uint64_t)v144) {
                case 0:
                    return 621;
                case 1: case 3: case 5:
                    return 0;
                case 2:
                    return 622;
                case 4:
                    return 623;
                case 6:
                    return 624;
                default:
                    __unreachable();
                }
            }
            v145 = a1 - 4689;
            if (v145 < 7) {
                switch ((uint64_t)v145) {
                case 0:
                    return 597;
                case 1: case 3: case 5:
                    return 0;
                case 2:
                    return 598;
                case 4:
                    return 599;
                case 6:
                    return 600;
                default:
                    __unreachable();
                }
            }
            v146 = a1 - 4737;
            if (v146 > 30) {
                return 0;
            }
            switch ((uint64_t)v146) {
            case 0:
                return 601;
            case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                return 0;
            case 2:
                return 602;
            case 4:
                return 603;
            case 6:
                return 604;
            case 8:
                return 605;
            case 10:
                return 606;
            case 12:
                return 607;
            case 14:
                return 608;
            case 16:
                return 609;
            case 18:
                return 610;
            case 20:
                return 611;
            case 22:
                return 612;
            case 24:
                return 613;
            case 26:
                return 614;
            case 28:
                return 615;
            case 30:
                return 616;
            default:
                __unreachable();
            }
        }
    }
    if (a1 > 9744) {
        if (a1 > 9860) {
            if (a1 <= 9876) {
                if (a1 > 9868) {
                    if (a1 == 9869) {
                        return 904;
                    }
                    if (a1 != 9873) {
                        return 0;
                    }
                    return 905;
                }
                if (a1 == 9861) {
                    return 902;
                }
                if (a1 != 9865) {
                    return 0;
                }
                return 903;
            }
            if (a1 <= 9884) {
                if (a1 == 9877) {
                    return 906;
                }
                if (a1 != 9881) {
                    return 0;
                }
                return 907;
            }
            if (a1 == 9885) {
                return 908;
            }
            if (a1 == 9921) {
                return 909;
            }
            if (a1 != 9925) {
                return 0;
            }
            return 910;
        }
        if (a1 <= 9792) {
            if (a1 > 9752) {
                if (a1 == 9753) {
                    return 895;
                }
                if (a1 != 9757) {
                    return 0;
                }
                return 896;
            }
            if (a1 == 9745) {
                return 893;
            }
            if (a1 != 9749) {
                return 0;
            }
            return 894;
        }
        if (a1 <= 9808) {
            if (a1 == 9793) {
                return 897;
            }
            if (a1 != 9797) {
                return 0;
            }
            return 898;
        }
        if (a1 == 9809) {
            return 899;
        }
        if (a1 == 9813) {
            return 900;
        }
        if (a1 != 9857) {
            return 0;
        }
        return 901;
    }
    if (a1 > 9280) {
        if (a1 > 9424) {
            if (a1 > 9732) {
                if (a1 == 9733) {
                    return 890;
                }
                if (a1 == 9737) {
                    return 891;
                }
                if (a1 != 9741) {
                    return 0;
                }
                return 892;
            }
            v147 = a1 - 9425;
            if (v147 >= 6) {
                if (a1 != 9729) {
                    return 0;
                }
                return 889;
            }
            switch ((uint64_t)v147) {
            case 0:
                return 885;
            case 1:
                return 886;
            case 2: case 3:
                return 0;
            case 4:
                return 887;
            case 5:
                return 888;
            default:
                __unreachable();
            }
        } else {
            if (a1 <= 9344) {
                v148 = a1 - 9281;
                if (v148 < 6) {
                    switch ((uint64_t)v148) {
                    case 0:
                        return 857;
                    case 1:
                        return 858;
                    case 2: case 3:
                        return 0;
                    case 4:
                        return 859;
                    case 5:
                        return 860;
                    default:
                        __unreachable();
                    }
                }
                v149 = a1 - 9297;
                if (v149 > 5) {
                    return 0;
                }
                switch ((uint64_t)v149) {
                case 0:
                    return 861;
                case 1:
                    return 862;
                case 2: case 3:
                    return 0;
                case 4:
                    return 863;
                case 5:
                    return 864;
                default:
                    __unreachable();
                }
            }
            v150 = a1 - 9345;
            if (v150 >= 30) {
                v151 = a1 - 9409;
                if (v151 > 5) {
                    return 0;
                }
                switch ((uint64_t)v151) {
                case 0:
                    return 881;
                case 1:
                    return 882;
                case 2: case 3:
                    return 0;
                case 4:
                    return 883;
                case 5:
                    return 884;
                default:
                    __unreachable();
                }
            }
            switch ((uint64_t)v150) {
            case 0:
                return 865;
            case 1:
                return 866;
            case 2: case 3: case 6: case 7: case 10: case 11: case 14: case 15: case 18: case 19: case 22: case 23: case 26: case 27:
                return 0;
            case 4:
                return 867;
            case 5:
                return 868;
            case 8:
                return 869;
            case 9:
                return 870;
            case 12:
                return 871;
            case 13:
                return 872;
            case 16:
                return 873;
            case 17:
                return 874;
            case 20:
                return 875;
            case 21:
                return 876;
            case 24:
                return 877;
            case 25:
                return 878;
            case 28:
                return 879;
            case 29:
                return 880;
            default:
                __unreachable();
            }
        }
    }
    if (a1 > 8832) {
        if (a1 > 8912) {
            v152 = a1 - 8913;
            if (v152 < 7) {
                switch ((uint64_t)v152) {
                case 0:
                    return 837;
                case 1: case 3: case 5:
                    return 0;
                case 2:
                    return 838;
                case 4:
                    return 839;
                case 6:
                    return 840;
                default:
                    __unreachable();
                }
            }
            v153 = a1 - 9217;
            if (v153 > 29) {
                return 0;
            }
            switch ((uint64_t)v153) {
            case 0:
                return 841;
            case 1:
                return 842;
            case 2: case 3: case 6: case 7: case 10: case 11: case 14: case 15: case 18: case 19: case 22: case 23: case 26: case 27:
                return 0;
            case 4:
                return 843;
            case 5:
                return 844;
            case 8:
                return 845;
            case 9:
                return 846;
            case 12:
                return 847;
            case 13:
                return 848;
            case 16:
                return 849;
            case 17:
                return 850;
            case 20:
                return 851;
            case 21:
                return 852;
            case 24:
                return 853;
            case 25:
                return 854;
            case 28:
                return 855;
            case 29:
                return 856;
            default:
                __unreachable();
            }
        } else {
            v154 = a1 - 8833;
            if (v154 >= 31) {
                v155 = a1 - 8897;
                if (v155 > 6) {
                    return 0;
                }
                switch ((uint64_t)v155) {
                case 0:
                    return 833;
                case 1: case 3: case 5:
                    return 0;
                case 2:
                    return 834;
                case 4:
                    return 835;
                case 6:
                    return 836;
                default:
                    __unreachable();
                }
            }
            switch ((uint64_t)v154) {
            case 0:
                return 817;
            case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
                return 0;
            case 2:
                return 818;
            case 4:
                return 819;
            case 6:
                return 820;
            case 8:
                return 821;
            case 10:
                return 822;
            case 12:
                return 823;
            case 14:
                return 824;
            case 16:
                return 825;
            case 18:
                return 826;
            case 20:
                return 827;
            case 22:
                return 828;
            case 24:
                return 829;
            case 26:
                return 830;
            case 28:
                return 831;
            case 30:
                return 832;
            default:
                __unreachable();
            }
        }
    }
    if (a1 > 8768) {
        v156 = a1 - 8769;
        if (v156 < 7) {
            switch ((uint64_t)v156) {
            case 0:
                return 809;
            case 1: case 3: case 5:
                return 0;
            case 2:
                return 810;
            case 4:
                return 811;
            case 6:
                return 812;
            default:
                __unreachable();
            }
        }
        v157 = a1 - 8785;
        if (v157 > 6) {
            return 0;
        }
        switch ((uint64_t)v157) {
        case 0:
            return 813;
        case 1: case 3: case 5:
            return 0;
        case 2:
            return 814;
        case 4:
            return 815;
        case 6:
            return 816;
        default:
            __unreachable();
        }
    }
    v158 = a1 - 8193;
    if (v158 >= 216) {
        v159 = a1 - 8705;
        if (v159 > 30) {
            return 0;
        }
        switch ((uint64_t)v159) {
        case 0:
            return 793;
        case 1: case 3: case 5: case 7: case 9: case 11: case 13: case 15: case 17: case 19: case 21: case 23: case 25: case 27: case 29:
            return 0;
        case 2:
            return 794;
        case 4:
            return 795;
        case 6:
            return 796;
        case 8:
            return 797;
        case 10:
            return 798;
        case 12:
            return 799;
        case 14:
            return 800;
        case 16:
            return 801;
        case 18:
            return 802;
        case 20:
            return 803;
        case 22:
            return 804;
        case 24:
            return 805;
        case 26:
            return 806;
        case 28:
            return 807;
        case 30:
            return 808;
        default:
            __unreachable();
        }
    }
    switch ((uint64_t)v158) {
    case 0:
        return 697;
    case 1:
        return 698;
    case 2:
        return 699;
    case 3:
        return 700;
    case 4:
        return 701;
    case 5:
        return 702;
    case 6:
        return 703;
    case 7:
        return 704;
    case 8:
        return 705;
    case 9:
        return 706;
    case 10:
        return 707;
    case 11:
        return 708;
    case 12:
        return 709;
    case 13:
        return 710;
    case 14:
        return 711;
    case 15:
        return 712;
    case 16:
        return 713;
    case 17:
        return 714;
    case 18:
        return 715;
    case 19:
        return 716;
    case 20:
        return 717;
    case 21:
        return 718;
    case 22:
        return 719;
    case 23:
        return 720;
    case 24:
        return 721;
    case 25:
        return 722;
    case 26:
        return 723;
    case 27:
        return 724;
    case 28:
        return 725;
    case 29:
        return 726;
    case 30:
        return 727;
    case 31:
        return 728;
    case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 100: case 101: case 102: case 103: case 104: case 105: case 106: case 107: case 108: case 109: case 110: case 111: case 112: case 113: case 114: case 115: case 116: case 117: case 118: case 119: case 120: case 121: case 122: case 123: case 124: case 125: case 126: case 127: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 200: case 201: case 202: case 203: case 204: case 205: case 206: case 207:
        return 0;
    case 64:
        return 729;
    case 65:
        return 730;
    case 66:
        return 731;
    case 67:
        return 732;
    case 68:
        return 733;
    case 69:
        return 734;
    case 70:
        return 735;
    case 71:
        return 736;
    case 80:
        return 737;
    case 81:
        return 738;
    case 82:
        return 739;
    case 83:
        return 740;
    case 84:
        return 741;
    case 85:
        return 742;
    case 86:
        return 743;
    case 87:
        return 744;
    case 128:
        return 745;
    case 129:
        return 746;
    case 130:
        return 747;
    case 131:
        return 748;
    case 132:
        return 749;
    case 133:
        return 750;
    case 134:
        return 751;
    case 135:
        return 752;
    case 136:
        return 753;
    case 137:
        return 754;
    case 138:
        return 755;
    case 139:
        return 756;
    case 140:
        return 757;
    case 141:
        return 758;
    case 142:
        return 759;
    case 143:
        return 760;
    case 144:
        return 761;
    case 145:
        return 762;
    case 146:
        return 763;
    case 147:
        return 764;
    case 148:
        return 765;
    case 149:
        return 766;
    case 150:
        return 767;
    case 151:
        return 768;
    case 152:
        return 769;
    case 153:
        return 770;
    case 154:
        return 771;
    case 155:
        return 772;
    case 156:
        return 773;
    case 157:
        return 774;
    case 158:
        return 775;
    case 159:
        return 776;
    case 192:
        return 777;
    case 193:
        return 778;
    case 194:
        return 779;
    case 195:
        return 780;
    case 196:
        return 781;
    case 197:
        return 782;
    case 198:
        return 783;
    case 199:
        return 784;
    case 208:
        return 785;
    case 209:
        return 786;
    case 210:
        return 787;
    case 211:
        return 788;
    case 212:
        return 789;
    case 213:
        return 790;
    case 214:
        return 791;
    case 215:
        return 792;
    default:
        __unreachable();
    }
}
