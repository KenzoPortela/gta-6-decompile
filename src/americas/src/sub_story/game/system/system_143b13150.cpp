#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b13150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/animation/animation_140266630.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/network/network_140375780.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/task/ai_140acc9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1412905c0.h"
#include "americas/src/sub_story/game/stats/stats_1413cf5a0.h"
#include "americas/src/sub_story/game/peds/peds_1414314c0.h"
#include "americas/src/sub_story/game/scene/scene_14159e9d0.h"
#include "americas/src/sub_story/game/scene/scene_14159ea30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/animation/animation_1416ff9f0.h"
#include "americas/src/sub_story/game/peds/peds_141a0fab0.h"
#include "americas/src/sub_story/game/audio/audio_142076500.h"
#include "americas/src/sub_story/game/streaming/streaming_142c07260.h"
#include "americas/src/sub_story/game/scene/scene_142c07310.h"
#include "americas/src/sub_story/game/audio/audio_142c07d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142c07d80.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0b0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0b210.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0e9c0.h"
#include "americas/src/sub_story/game/network/network_142f5ab90.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/physics/physics_1440d49e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/script/script_144f62210.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/scene/scene_144f82c90.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"
#include "americas/src/sub_story/game/renderer/renderer_145270110.h"
#include "americas/src/sub_story/game/peds/peds_145314670.h"
#include "americas/src/sub_story/game/peds/peds_14531da30.h"
#include "americas/src/sub_story/game/task/ai_145362750.h"
#include "americas/src/sub_story/game/renderer/renderer_1453722e0.h"
#include "americas/src/sub_story/game/camera/camera_1453ecc10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9fb60.h"

void sub_143b13150(struct s_143b13150_0 *a1, uint128_t a2)
{
    void *r12;
    void *v1, *v2, *v6, *v13, *v17, *v41, *v43, *v45;
    float v3, v12, v38, v91;
    struct s_142c0c6a0_0 *v4, *v22;
    uint64_t v5, v9, v11, v14, v21, v25, v31, v32, v34, v42, v47, v55, v82, v87, v89, v90, v95, v96, v97,
        v98;
    uint8_t v7, v15, v36, v37, v86;
    struct s_143b13150_32 *v8;
    bool v10, v16, v29;
    uint128_t v18, v20, v26, v27, v28, v51, v52, v53, v54, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83, v84,
        v85, v92, v93, v94;
    uint32_t v19, v30, v33, v40, v44, v48, v49;
    v256_t v23, v24, v50;
    struct s_142c0b0b0_1 *v35;
    struct s_143b13150_34 *v39;
    struct s_143b13150_36 *v46;
    struct s_143b13150_37 *v88;
    uint8_t local_931;
    uint64_t local_930;
    uint8_t local_928[64];
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint8_t local_8b8[128];
    uint8_t local_838[280];
    uint8_t local_708[128];
    uint8_t local_688[128];
    uint8_t local_608[128];

    if (__builtin_expect(!!((uint8_t)sub_143af3310(a1->f0x8_64, a1->f0xc70_8) == 0), 0)) {
        return;
    }
    sub_143b13e10(a1);
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 56;
    if (__builtin_expect(!!(*(uint64_u *)v2 == 0), 1)) {
        return;
    }
    v3 = a1->f0xe58_f32;
    v4 = ((struct s_142c07d80_0 *)(((char *)((void *)a1)) + 3248));
    if (v3 != 0.0f) {
        v5 = sub_142c0dc60(v4);
        v6 = ((char *)(v1)) + 156;
        v7 = v5;
        v8 = (struct s_143b13150_32 *)sub_144faf160(*(uint32_u *)v6);
        if (__builtin_expect(!!((uint8_t)v5 != 0 && v8 == NULL), 0)) {
            v7 = 1;
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v1)), *(uint16_u *)(((char *)(v1)) + 192), 37, 1, 1, 1, 0, 5);
            v8 = (struct s_143b13150_32 *)sub_144faf160(*(uint32_u *)v6);
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                v8->f0xbb_8 = 1;
                v8->f0xc2_8 = 1;
            }
        }
    } else {
        v8 = (struct s_143b13150_32 *)sub_144faf160(*(uint32_u *)(((char *)(v1)) + 156));
        v7 = 0;
    }
    v9 = sub_145d9fb60(((struct s_1400016d0_33 *)(v1)));
    v10 = v7 == 0;
    if (!v10 && v8 != NULL && (uint8_t)v9 != 0) {
        v8->f0xd2_8 = v8->f0xd2_8 | 0x40;
    }
    if (__builtin_expect(!!(v10), 1)) {
        return;
    }
    v11 = sub_142c0ddb0(v4);
    v12 = a1->f0xe64_f32;
    if (__builtin_expect(!!((uint8_t)v11 == 0 || !(v12 > 0.06666f)), 0)) {
        v13 = ((char *)(v1)) + 156;
        if ((uint8_t)sub_144dd11b0(*(uint32_u *)v13) != 0) {
            if ((uint8_t)sub_140590f90(v12) != 0) {
                v14 = 0;
                sub_143af2590(a1, 0, v14); return;
            }
        }
        if (__builtin_expect(!!(v8 == NULL), 1)) {
            return;
        }
        if ((uint8_t)sub_140850ec0(((struct class_1462e6510 *)(v1)), 0) == 0) {
            if ((uint8_t)sub_1414314c0(((struct s_1400016d0_33 *)(v1))) == 0) {
                v8->f0xbd_8 = 1;
            }
        }
        v15 = (uint8_t)sub_143b13ef0(((struct s_1400739a0_32 *)(a1)));
        v16 = v15 == 0;
        if (v16) {
            v17 = ((char *)((void *)a1)) + 3728;
            if ((uint8_t)sub_142c0dc60(((struct s_142c07d80_0 *)(v17))) != 0) {
                ((void (*)(FD_ANYARGS))sub_142c0e850)(v1,   &v18);
                sub_142c0dc00(((struct s_142c07d80_0 *)(v17)), v18);
            }
        } else if ((a1->f0xc70_8 & 0x40) == 0) {
            sub_143b13f30(a1);
        }
        v19 = a1->f0xe64_32;
        if ((uint8_t)sub_140590f90(v19) != 0) {
            v20 = v19;
        } else {
            *(uint64_u *)local_838 = 0x3f800000;
            *(uint64_u *)&local_838[8] = 0;
            *(uint64_u *)&local_838[16] = 0x3f80000000000000;
            *(uint64_u *)&local_838[24] = 0;
            *(uint64_u *)&local_838[32] = 0;
            *(uint64_u *)&local_838[40] = 0x3f800000;
            *(uint128_t *)&local_838[48] = 0;
            if (v16) {
                *(uint64_u *)local_608 = 0;
                *(uint64_u *)&local_608[16] = 0x3f800000;
                *(uint64_u *)&local_608[24] = 0;
                *(uint64_u *)&local_608[32] = 0x3f80000000000000;
                *(uint64_u *)&local_608[40] = 0;
                *(uint64_u *)&local_608[48] = 0;
                *(uint64_u *)&local_608[56] = 0x3f800000;
                v21 = (uint64_t)local_608;
                v22 = v4;
            } else {
                *(uint64_u *)local_608 = 0;
                *(uint64_u *)&local_608[16] = 0x3f800000;
                *(uint64_u *)&local_608[24] = 0;
                *(uint64_u *)&local_608[32] = 0x3f80000000000000;
                *(uint64_u *)&local_608[40] = 0;
                *(uint64_u *)&local_608[48] = 0;
                *(uint64_u *)&local_608[56] = 0x3f800000;
                v21 = (uint64_t)local_608;
                v22 = ((struct s_142c07d80_0 *)(((char *)((void *)a1)) + 3728));
            }
            *(v256_u *)(v21 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v21 + 96) = v256(0, 0, 0, 0);
            sub_142c0bc60(((uint64_t)(v22)), 0.0, ((struct s_142c0bc60_2 *)(v21)), 0);
            v23 = *(v256_u *)(v21 + 16);
            v24 = *(v256_u *)(v21 + 48);
            *(uint32_u *)(v21 + 116) = 0;
            v25 = *(uint64_u *)(v21 + 120);
            *(v256_u *)local_838 = v23;
            *(v256_u *)&local_838[32] = v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            ((void (*)(FD_ANYARGS))sub_141a0fab0)(*(uint32_u *)v13,   &v26);
            v27 = (uint128_t)as_u32(as_f32((uint32_t)v26) + -1.0f);
            v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
            *(uint128_t *)&local_838[16] = v_shuffle32x4(v28, *(uint128_u *)&local_838[16], 4, 5, 6, 3);
            *(uint128_t *)&local_838[32] = v_shuffle32x4(v28, *(uint128_u *)&local_838[32], 4, 5, 6, 3);
            class_14633e180__vf46_off1((struct class_1462e6510 *)v1, ((struct s_140118050_0 *)(local_838)), (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
            v20 = a1->f0xe64_32;
        }
        local_931 = v15;
        *(uint64_u *)local_8b8 = 0;
        *(uint64_u *)&local_8b8[16] = 0x3f800000;
        *(uint64_u *)&local_8b8[24] = 0;
        *(uint64_u *)&local_8b8[32] = 0x3f80000000000000;
        *(uint64_u *)&local_8b8[40] = 0;
        *(uint64_u *)&local_8b8[48] = 0;
        *(uint64_u *)&local_8b8[56] = 0x3f800000;
        *(v256_u *)&local_8b8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_8b8[96] = v256(0, 0, 0, 0);
        v29 = (uint8_t)sub_142c0c6a0(v4, v20, as_f32((uint32_t)v20) + as_f32((uint32_t)a2), ((struct s_140167c10_0 *)(local_8b8))) == 0;
        if (!v29) {
            a1->f0xc54_32 = *(uint32_u *)&g_14abbef40;
            v30 = *(uint32_u *)&local_8b8[116];
            if (v30 != 0) {
                r12 = *(ptr_u *)&local_8b8[120];
                v31 = ((uint64_t)v30 << 4) + ((uint64_t)v30 << 6);
                v32 = 0;
                do {
                    v33 = *(uint32_u *)(((char *)(r12)) + v32);
                    v34 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v33 << 4);
                    if (*(uint16_u *)(v34 + 8) != (uint16_t)(v33 >> 16)) {
                        v35 = NULL;
                    } else {
                        v35 = ((struct s_14002cd70_0 *)(*(ptr_u *)v34));
                    }
                    if (__builtin_expect(!!((uint8_t)sub_142c0b0b0(((struct s_14002cd70_0 *)(*(uint64_u *)v2)), v35) != 0), 1)) {
                        a1->f0xe74_8 = 1;
                        a1->f0xe78_f32 = as_f32((uint32_t)a2) + as_f32((uint32_t)a2);
                        goto L_b49;
                    }
                    v32 = v32 + 80;
                } while (v31 != v32);
            }
        }
    L_b49:
        sub_142c0e070(v4, ((struct s_14066e510_44 *)(*(uint64_u *)v2)));
        v36 = local_931;
        v37 = v36;
        if (v36 != 0) {
            sub_142c0e070(((struct s_142c07d80_0 *)(((char *)((void *)a1)) + 3728)), ((struct s_14066e510_44 *)(*(uint64_u *)v2)));
        }
        a1->f0xc4c_32 = 0;
        if (!v29) {
            v38 = *(float_u *)&local_8b8[4] - a1->f0xe64_f32;
            if (as_f32((uint32_t)a2) > v38 && v38 > 0.0f) {
                a1->f0xc4c_f32 = as_f32((uint32_t)a2) - v38;
                a2 = (uint128_t)as_u32(v38);
            }
            v39 = (struct s_143b13150_34 *)sub_144dd11e0(*(uint32_u *)v13);
            if (__builtin_expect(!!((v39->f0x306_8 & 1) != 0), 1)) {
                v40 = *(uint32_u *)&local_8b8[116];
                if (v40 != 0) {
                    v41 = *(ptr_u *)&local_8b8[120];
                    v42 = (uint64_t)v40 * 80 + (uint64_t)v41;
                    do {
                        v43 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        for (;;) {
                            v44 = *(uint32_u *)v41;
                            v45 = ((char *)(v43)) + ((uint32_t)(uint16_t)v44 << 4);
                            if (*(uint16_u *)(((char *)(v45)) + 8) != (uint16_t)(v44 >> 16)) goto continue_b62;
                            v46 = ((struct s_1400fabc0_1 *)(*(ptr_u *)v45));
                            if (v46 != NULL) break;
                        continue_b62:
                            v41 = ((char *)(v41)) + 80;
                            if ((uint64_t)v41 == v42) {
                                v37 = local_931;
                                goto L_b69;
                            }
                        }
                        v47 = v46->f0xf8_64;
                        local_8e8 = *(uint128_t *)(((char *)(v41)) + 16);
                        local_930 = (uint64_t)v39;
                        sub_142f5b2e0(((struct s_1400016d0_33 *)(v1)), v47, &local_8e8);
                        v39 = (struct s_143b13150_34 *)local_930;
                        if ((v39->f0x306_8 & 1) != 0) goto continue_143b137f5;
                        v37 = local_931;
                        goto L_b69;
                    continue_143b137f5:
                        v41 = ((char *)(v41)) + 80;
                    } while ((uint64_t)v41 != v42);
                    v37 = local_931;
                }
            }
        }
    L_b69:
        v48 = a1->f0xc58_32;
        if (v48 != 0) {
            v49 = a1->f0xe50_32;
            if (v49 != v48 && (v49 > v48 + 1 || (int32_t)a1->f0xcc4_32 <= -1)) {
                a1->f0xc58_32 = 0;
            }
        }
        *(uint64_u *)local_708 = 0;
        *(uint64_u *)&local_708[16] = 0x3f800000;
        *(uint64_u *)&local_708[24] = 0;
        *(uint64_u *)&local_708[40] = 0;
        *(uint64_u *)&local_708[32] = 0x3f80000000000000;
        *(uint64_u *)&local_708[48] = 0;
        *(uint64_u *)&local_708[56] = 0x3f800000;
        *(v256_u *)&local_708[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_708[96] = v256(0, 0, 0, 0);
        if (__builtin_expect(!!((uint8_t)sub_142c0e8a0(v4, a2, ((struct s_142c0bc60_2 *)(local_708)), 1) != 0), 0)) {
            v50 = *(v256_u *)&local_708[16];
            v51 = *(uint128_t *)&local_708[64];
            *(v256_u *)&local_928[16] = *(v256_u *)&local_708[32];
            *(v256_u *)local_928 = v50;
            v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v53 = v_fmuladd32x4(v_shuffle64x2(v52, v52, 1, 3), 0x4200000042000000, v51);
            *(uint128_t *)&local_928[48] = v53;
            if (v37 != 0) {
                *(uint64_u *)local_608 = 0;
                *(uint64_u *)&local_608[16] = 0x3f800000;
                *(uint64_u *)&local_608[24] = 0;
                *(uint64_u *)&local_608[40] = 0;
                *(uint64_u *)&local_608[32] = 0x3f80000000000000;
                *(uint64_u *)&local_608[48] = 0;
                *(uint64_u *)&local_608[56] = 0x3f800000;
                *(v256_u *)&local_608[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_608[96] = v256(0, 0, 0, 0);
                if ((uint8_t)sub_142c0e8a0(((struct s_142c07d80_0 *)(((char *)((void *)a1)) + 3728)), a2, ((struct s_142c0bc60_2 *)(local_608)), 1) != 0) {
                    ((void (*)(FD_ANYARGS))sub_143b140e0)(a1, a2,   &v54);
                    sub_143b14140(((struct s_14001c6c0_32 *)(a1)), local_928, local_608, local_708, (uint32_t)v54);
                }
                *(uint32_u *)&local_608[116] = 0;
                v55 = *(uint64_u *)&local_608[120];
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                v53 = *(uint128_t *)&local_928[48];
            }
            v56 = *(uint128_t *)local_928;
            v57 = *(uint128_t *)&local_928[16];
            v58 = *(uint128_t *)&local_928[32];
            v59 = *(uint32_u *)&local_928[40];
            v60 = v_shuffle32x4(v59, v59, 0, 0, 0, 0);
            v61 = v_shuffle32x4(v58, v_shuffle32x4(v56, v57, 0, 5, 2, 3), 4, 5, 2, 3);
            v62 = v_shuffle32x4(v_shuffle32x4(v56, v57, 4, 5, 2, 3), v58, 0, 5, 2, 3);
            v63 = v_shuffle32x4(v62, v62, 1, 2, 4, 4);
            v64 = v_fadd32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 6), v_shuffle32x4(v61, v61, 1, 2, 4, 5));
            v65 = v_fadd32x4(v64, v_shuffle32x4(v61, v61, 0, 1, 6, 4));
            v66 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v61, v64), v65, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v67 = rsqrtps(v66);
            v68 = v_shuffle32x4(v_shuffle32x4(v57, v58, 4, 5, 2, 3), v56, 2, 0, 5, 4);
            v69 = v_fadd32x4(v68, v63);
            v70 = v_fsub32x4(v68, v63);
            v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v72 = v_shuffle32x4(v69, v70, 4, 1, 2, 3);
            v73 = v_shuffle32x4(v69, v70, 0, 5, 2, 3);
            v74 = (uint32_t)v71;
            v75 = *(uint32_u *)local_928;
            v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
            v77 = *(uint32_u *)&local_928[20];
            v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
            v79 = (uint32_t)v_fcmp_olt32x4(0, v65);
            *(uint128_t *)local_608 = v_select32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v71, v71, 3, 3, 7, 7), v_shuffle32x4(v70, v66, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v76, v60) & v_fcmp_olt32x4(v78, v60), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v69, v70, 1, 0, 6, 6), v66, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v76, v78), v_fmul32x4(v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v73, v73, 1, 2), v66, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v72, v72, 0, 2, 5, 4), v66, 4, 1, 2, 3)))));
            v80 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v81 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v80, v80), v53));
            v82 = v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
            *(uint128_t *)&local_608[16] = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), v53), 4, 5, 2, 3), ((uint128_t)v82 << 64) | v82, 0, 1, 2, 4);
            v83 = v_fmuladd32x4(v58, v58, v_fmuladd32x4(v57, v57, v_fmul32x4(v56, v56)));
            v84 = rsqrtps(v83);
            *(uint128_t *)&local_608[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83);
            sub_1402897c0(((struct s_1402897c0_0 *)(v8)), 150.0f, local_608, 0, 1, 0, 0);
            v8->f0xb2_8 = 1;
            if (!v29) {
                sub_143b142e0(a1, local_928);
            }
            if (a1->f0xc4c_f32 > 0.0f) {
                *(uint64_u *)local_688 = 0;
                *(uint64_u *)&local_688[16] = 0x3f800000;
                *(uint64_u *)&local_688[24] = 0;
                *(uint64_u *)&local_688[40] = 0;
                *(uint64_u *)&local_688[32] = 0x3f80000000000000;
                *(uint64_u *)&local_688[48] = 0;
                *(uint64_u *)&local_688[56] = 0x3f800000;
                *(v256_u *)&local_688[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_688[96] = v256(0, 0, 0, 0);
                sub_142c0bc60(((uint64_t)(v4)), a1->f0xe64_32, ((struct s_142c0bc60_2 *)(local_688)), 1);
                v85 = *(uint128_t *)&local_688[80];
                local_8c8 = *(uint128_t *)&local_688[96];
                local_8d8 = v85;
                sub_1440d49e0(v8, &local_8d8, &local_8c8);
                if ((uint8_t)sub_145d9fb60(((struct s_1400016d0_33 *)(v1))) == 0) {
                    v86 = 0;
                } else {
                    sub_1453725b0(((struct s_144ee9d60_0 *)(local_608)), ((struct class_146208640 *)(*(uint64_u *)v2)));
                    sub_140acc3f0(((struct s_140acc3f0_0 *)(local_608)), ((struct s_1404610f0_1 *)(local_838)), 0);
                    if (*(uint32_u *)&local_838[272] == 0 || *(uint32_u *)&local_838[276] == 0) {
                        v86 = 0;
                    } else {
                        v87 = sub_140acc9a0(((struct s_140acc9a0_0 *)(local_838)));
                        v88 = ((struct s_143b13150_37 *)(*(ptr_u *)&g_14a9b33c0));
                        v89 = (uint16_t)v87;
                        if (__builtin_expect(!!(v89 == v88->f0x350_64 || v89 == v88->f0x358_64 || v89 == v88->f0x360_64 || v89 == v88->f0x368_64 || v89 == v88->f0x1c8_64), 0)) {
                            v86 = 1;
                        } else {
                            v86 = 0;
                        }
                    }
                    sub_1451f5440(((struct s_1404610f0_1 *)(local_838)));
                }
                v90 = sub_140266630(((struct class_1462e6510 *)(v1)));
                if (a1->f0xe64_f32 > a1->f0xe54_f32) {
                    if (__builtin_expect(!!(v86 == 0), 1)) {
                        if ((uint8_t)sub_14159e9d0(((struct class_1462e6510 *)(v1))) != 0) {
                            v91 = 0.1f;
                        } else {
                            if (((uint8_t)sub_14159ea30(((struct class_1462e6510 *)(v1))) | (uint8_t)v90) != 1) goto L_b108;
                            v91 = 0.1f;
                        }
                    } else {
                        v91 = 0.0001f;
                    }
                    v92 = *(uint128_t *)&local_688[80];
                    v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                    if (v91 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)))) {
                        if (__builtin_expect(!!((uint8_t)v90 == 0), 0)) {
                            sub_143af2590(a1, 0, (uint8_t)v90 ^ 1);
                        } else if (0.2f > as_f32((uint32_t)((uint128_t)*(uint32_u *)(((char *)(v1)) + 72) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                            sub_143af2590(a1, 0, (uint8_t)v90 ^ 1);
                        }
                    }
                }
            L_b108:
                *(uint32_u *)&local_688[116] = 0;
                v95 = *(uint64_u *)&local_688[120];
                if (v95 != 0) {
                    sub_144d9c130(v95);
                }
            }
        }
        sub_143b14980(a1, 1);
        *(uint32_u *)&local_708[116] = 0;
        v96 = *(uint64_u *)&local_708[120];
        if (v96 != 0) {
            sub_144d9c130(v96);
        }
        *(uint32_u *)&local_8b8[116] = 0;
        v97 = *(uint64_u *)&local_8b8[120];
        if (v97 == 0) {
            return;
        }
        sub_144d9c130(v97);
        return;
    }
    v98 = sub_140266630(((struct class_1462e6510 *)(v1)));
    v14 = (uint32_t)((v98 & 0xffffffffffffff00) | ((uint8_t)v98 ^ 1));
    sub_143af2590(a1, 0, v14); return;
}

void sub_143b13e10(struct s_143b13e10_0 *a1)
{
    uint32_t v1, v2, v4;
    float v3;

    v1 = a1->f0xe50_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a1->f0x1080_32;
        if (__builtin_expect(!!((a1->f0xc70_8 & 0x14) == 16), 0)) {
            v3 = a1->f0xe58_f32;
            if (v3 != 0.0f) {
                if (v2 != 0) {
                    a1->f0x1080_32 = 0;
                    goto L_b8;
                }
                goto L_b8;
            }
        }
        if (((v2 == 0) | ((uint32_t)sub_142c0e9c0(v2, v1) < 2)) == 0) {
            a1->f0x1080_32 = 0;
        }
        if ((uint32_t)sub_142c0e9c0(a1->f0xc44_32, v1) >= 2) {
            a1->f0xc44_32 = 0;
        }
        v4 = a1->f0x878_32;
        if (((v4 == 0) | ((uint32_t)sub_142c0e9c0(v4, v1) < 2)) == 0) {
            a1->f0x878_32 = 0;
            return;
        }
        return;
    }
    if (a1->f0x1080_32 != 0) {
        a1->f0x1080_32 = 0;
    }
L_b8:
    a1->f0xc44_32 = 0;
    if (a1->f0x878_32 == 0) {
        return;
    }
    a1->f0x878_32 = 0;
    return;
}

int8_t sub_143b13ef0(struct s_143b13ef0_0 *a1)
{
    uint128_t v1;

    if ((uint8_t)sub_142c0dc60(((struct s_142c07d80_0 *)(((char *)((void *)a1)) + 3728))) != 0) {
        v1 = sub_143b149b0(((struct s_143b149b0_0 *)(a1)));
        if (as_f32((uint32_t)v1) > 0.0f) {
            if (as_f32((uint32_t)v1) > a1->f0x34_f32) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_143b13f30(struct s_143b13f30_0 *a1)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8;
    uint64_t v9, v10;
    uint8_t local_158[128];
    uint8_t local_d8[128];

    v1 = ((char *)((void *)a1)) + 3248;
    if ((uint8_t)sub_142c0dc60(((struct s_142c07d80_0 *)(v1))) == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 3728;
    if ((uint8_t)sub_142c0dc60(((struct s_142c07d80_0 *)(v2))) == 0) {
        return;
    }
    v3 = a1->f0x1044_32;
    *(uint64_u *)local_158 = 0;
    *(uint64_u *)&local_158[16] = 0x3f800000;
    *(uint64_u *)&local_158[24] = 0;
    *(uint64_u *)&local_158[32] = 0x3f80000000000000;
    *(uint64_u *)&local_158[40] = 0;
    *(uint64_u *)&local_158[48] = 0;
    *(uint64_u *)&local_158[56] = 0x3f800000;
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[96] = v256(0, 0, 0, 0);
    sub_142c0bc60(((uint64_t)(v2)), v3, ((struct s_142c0bc60_2 *)(local_158)), 0);
    v4 = a1->f0xe64_32;
    *(uint64_u *)local_d8 = 0;
    *(uint64_u *)&local_d8[16] = 0x3f800000;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[32] = 0x3f80000000000000;
    *(uint64_u *)&local_d8[40] = 0;
    *(uint64_u *)&local_d8[48] = 0;
    *(uint64_u *)&local_d8[56] = 0x3f800000;
    *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[96] = v256(0, 0, 0, 0);
    sub_142c0bc60(((uint64_t)(v1)), v4, ((struct s_142c0bc60_2 *)(local_d8)), 0);
    v5 = *(uint128_t *)&local_158[64];
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = *(uint128_t *)&local_d8[64];
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v6, v6, 1, 3), v5), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v8, v8, 1, 3), v_fneg32x4(v7)));
    a1->f0xc70_8 = a1->f0xc70_8 | 0x40;
    *(uint32_u *)&local_d8[116] = 0;
    v9 = *(uint64_u *)&local_d8[120];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&local_158[116] = 0;
    v10 = *(uint64_u *)&local_158[120];
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    return;
}

void sub_143b140e0(struct s_143b140e0_0 *a1, uint128_t a2)
{
    float v1;

    if (0.0f >= as_f32((uint32_t)sub_143b149b0(((struct s_143b149b0_0 *)(a1))))) {
        return;
    }
    v1 = as_f32((uint32_t)a2) + a1->f0x34_f32;
    a1->f0x34_f32 = v1;
    sub_143b14a00(((struct s_143b149b0_0 *)(a1)), insert128(a2, as_u32(v1), 0, 32)); return;
}

void sub_143b14140(struct s_143b14140_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    float v1;
    uint128_t v2, v5, v6, v7, v10, v11, v12, v13, v14, v17, v18, v19;
    v256_t v3, v9, v15;
    void *v4, *v8, *v16;
    uint8_t local_c8[64];
    uint8_t local_88[64];

    v1 = as_f32(a5);
    v2 = ~(uint128_t)(uint32_t)-(int32_t)(v1 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
    v3 = *(v256_u *)(((char *)(a4)) + 16);
    v4 = ((char *)(a2)) + 16;
    *(v256_u *)v4 = *(v256_u *)(((char *)(a4)) + 32);
    *(v256_u *)a2 = v3;
    v5 = *(uint128_t *)(((char *)(a4)) + 64);
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    v8 = ((char *)(a2)) + 48;
    *(uint128_t *)v8 = v7;
    if (1.0f > as_f32((uint32_t)v2)) {
        v9 = *(v256_u *)(((char *)(a3)) + 16);
        *(v256_u *)&local_88[16] = *(v256_u *)(((char *)(a3)) + 32);
        *(v256_u *)local_88 = v9;
        v10 = *(uint128_t *)(((char *)(a3)) + 64);
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10);
        ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(1, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v2)), 0, 32),   &v12);
        v13 = (uint32_t)v12;
        v14 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v2) * as_f32((uint32_t)v2), as_f32((uint32_t)v2) + -2.0f, as_f32((uint32_t)v2)) * a1->f0x30_f32);
        *(uint128_t *)v8 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)(a3)) + 80), *(uint128_u *)(((char *)(a4)) + 80)), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 64), v7));
        v15 = *(v256_u *)a2;
        v16 = ((char *)(a2)) + 32;
        v17 = *(uint128_u *)v8;
        *(uint128_u *)&local_c8[32] = *(uint128_u *)v16;
        *(uint128_u *)&local_c8[48] = v17;
        *(v256_u *)local_c8 = v15;
        sub_145314670(local_c8, ((struct s_140118050_0 *)(local_88)), ((struct s_140118050_0 *)(local_c8)), v2);
        v18 = *(uint128_t *)&local_c8[16];
        v19 = *(uint128_t *)&local_c8[32];
        *(uint128_t *)a2 = *(uint128_t *)local_c8;
        *(uint128_t *)v4 = v18;
        *(uint128_t *)v16 = v19;
    }
    return;
}

void sub_143b142e0(struct s_143b142e0_0 *a1, void *a2)
{
    float v1;
    void *v2, *v3, *v4, *v14, *v16;
    uint128_t v5, v17, v20, v21, v22, v23, v26, v27, v28, v29, v30, v32, v33, v35, v36, v37, v38, v39,
        v40, v41, v43, v45, v46, v50;
    int32_t v6, v7;
    uint64_t v8, v9, v15, v31, v44, v47, v48, v49, v51, v52;
    v256_t v10, v11, v12, v42;
    uint32_t v13, v18, v25;
    uint8_t v19, v24;
    struct s_144fe4920_0 *v34;
    uint64_t local_398;
    uint64_t local_390;
    uint8_t local_388[128];
    uint8_t local_308[128];
    uint8_t local_288[128];
    uint8_t local_208[292];

    if (__builtin_expect(!!(a1->f0xc58_32 == 0), 1)) {
        return;
    }
    a1->f0xc58_32 = 0;
    v1 = a1->f0xe58_f32;
    if (v1 == 0.0f) {
        return;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v2 == NULL) {
        return;
    }
    v3 = ((char *)((void *)a1)) + 3248;
    v4 = ((char *)((void *)a1)) + 3728;
    ((void (*)(FD_ANYARGS))sub_142c0e850)(v2,   &v5);
    sub_142c0dc00(((struct s_142c07d80_0 *)(v4)), v5);
    *(uint64_u *)local_388 = 0;
    *(uint64_u *)&local_388[16] = 0x3f800000;
    *(uint64_u *)&local_388[24] = 0;
    *(uint64_u *)&local_388[40] = 0;
    *(uint64_u *)&local_388[32] = 0x3f80000000000000;
    *(uint64_u *)&local_388[48] = 0;
    *(uint64_u *)&local_388[56] = 0x3f800000;
    *(v256_u *)&local_388[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_388[96] = v256(0, 0, 0, 0);
    if ((uint8_t)sub_142c0bc60(((uint64_t)(v3)), a1->f0xe64_32, ((struct s_142c0bc60_2 *)(local_388)), 2) != 0) {
        v6 = a1->f0xcc8_32;
        v7 = *(uint32_u *)local_388 + 1;
        if (v6 > v7) {
            v8 = sub_142c07d60((uint32_t)v6, v7 + a1->f0xcc0_32);
            v9 = a1->f0xcb8_64 + ((int64_t)(int32_t)v8 << 7);
            v10 = *(v256_u *)v9;
            v11 = *(v256_u *)(v9 + 32);
            v12 = *(v256_u *)(v9 + 80);
            *(v256_u *)&local_388[64] = *(v256_u *)(v9 + 64);
            *(v256_u *)local_388 = v10;
            *(v256_u *)&local_388[32] = v11;
            *(v256_u *)&local_388[80] = v12;
            if (v9 != (uint64_t)local_388) {
                *(uint32_u *)&local_388[116] = 0;
                v13 = *(uint32_u *)(v9 + 116);
                if (v13 != 0) {
                    v14 = *(ptr_u *)(v9 + 120);
                    v15 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 6);
                    v16 = *(ptr_u *)&local_388[120];
                    if (*(uint32_u *)&local_388[112] < v13) {
                        if (v16 != NULL) {
                            sub_144d9c130(((uint64_t)(v16)));
                        }
                        *(uint64_u *)&local_388[120] = 0;
                        *(uint32_u *)&local_388[112] = 0;
                        v16 = (void *)sub_144d9c140(16, v15);
                        *(ptr_u *)&local_388[120] = v16;
                        if (v16 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)&local_388[112] = v13;
                    }
                    memcpy(v16, v14, v15);
                    *(uint32_u *)&local_388[116] = v13;
                }
            }
        }
        v17 = *(uint128_t *)&local_388[80];
        v18 = a1->f0xe58_32;
        local_390 = 0;
        v19 = a1->f0xe7c_8;
        v20 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        if (v19 == 1) {
            local_390 = a1->f0xe88_64;
        }
        local_398 = 0;
        v24 = a1->f0xe7d_8;
        if (v24 == 1) {
            local_398 = a1->f0xe88_64;
        }
        v25 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22);
        *(uint64_u *)local_308 = 0;
        *(v256_u *)&local_308[80] = v256(0, 0, 0, 0);
        *(v256_u *)&local_308[96] = v256(0, 0, 0, 0);
        v26 = *(uint128_t *)(((char *)(a2)) + 48);
        v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v28 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27);
        v29 = v_fround_rtz32x4(v_fmul32x4(v28, v26));
        v30 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a2)) + 16), 4, 5, 6, 3);
        v31 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
        v32 = v_shuffle32x4(v_shuffle32x4(v26, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), ((uint128_t)v31 << 64) | v31, 0, 1, 2, 4);
        v33 = v_shuffle32x4(0, *(uint128_u *)(((char *)(a2)) + 32), 4, 5, 6, 3);
        *(uint128_t *)&local_308[32] = v30;
        *(uint128_t *)&local_308[16] = *(uint128_t *)a2;
        *(uint128_t *)&local_308[48] = v33;
        *(uint128_t *)&local_308[64] = v32;
        v34 = (struct s_144fe4920_0 *)sub_144dd11e0(*(uint32_u *)(((char *)(v2)) + 156));
        if (v34 != NULL) {
            sub_144fe4920(v34, &local_308[96]);
            v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v36 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v35, v35, 1, 3)), 0x4200000042000000, v_fneg32x4(v32)), *(uint128_u *)(((char *)((void *)a1)) + 3168));
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = v25;
            *(uint128_t *)&local_308[80] = v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36), v_shuffle32x4(v41, v41, 0, 0, 0, 0));
        }
        if (a1->f0xce0_8 == 1) {
            *(uint64_u *)&local_288[88] = 0;
            v42 = *(v256_u *)&local_308[48];
            *(uint8_t *)&local_288[104] = 0;
            *(uint64_u *)&local_288[112] = 0x3f800000;
            *(uint64_u *)&local_288[120] = 0;
            v43 = v_fround_rtz32x4(v_fmul32x4(v28, 0));
            *(v256_u *)&local_288[32] = v42;
            v44 = v_truncsats32to16x4(v_ftosi_rtz32x4(v43));
            *(v256_u *)local_288 = *(v256_u *)&local_308[16];
            v45 = *(uint128_t *)(((char *)((void *)a1)) + 3168);
            *(uint8_t *)local_208 = 0;
            *(uint64_u *)&local_208[16] = 0x3f800000;
            *(uint64_u *)&local_208[24] = 0;
            *(uint64_u *)&local_208[40] = 0;
            *(uint64_u *)&local_208[32] = 0x3f80000000000000;
            *(uint64_u *)&local_208[48] = 0;
            *(uint64_u *)&local_208[56] = 0x3f800000;
            *(uint128_t *)&local_208[64] = 0;
            *(uint128_t *)&local_208[80] = v_shuffle32x4(v_fmul32x4(v43, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v44 << 64) | v44, 0, 1, -1, 4);
            *(uint32_u *)&local_208[96] = 0x3f800000;
            *(uint128_u *)&local_208[100] = 0;
            *(uint32_u *)&local_208[116] = 0x42c80000;
            *(uint8_t *)&local_208[120] = 0;
            *(uint64_u *)&local_208[128] = 0x3f800000;
            *(uint64_u *)&local_208[136] = 0;
            *(uint32_u *)&local_208[144] = 0;
            v46 = v_fround_rtz32x4(v_fmul32x4(v28, v45));
            v47 = v_truncsats32to16x4(v_ftosi_rtz32x4(v46));
            *(v256_u *)&local_208[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_208[172] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_208[204] = 0x7f7fffff;
            *(uint64_u *)&local_208[208] = 0;
            *(uint64_u *)&local_208[216] = 0x3f800000;
            *(uint64_u *)&local_208[224] = 0x3f80000000000000;
            *(uint64_u *)&local_208[232] = 0;
            *(v256_u *)&local_208[240] = v256(0, 0, 0, 0);
            *(v256_u *)&local_208[260] = v256(0, 0, 0, 0);
            *(uint128_t *)&local_288[64] = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v46, u128(0xc2000000c2000000, 0xc2000000c2000000), v45), 4, 5, 2, 3), ((uint128_t)v47 << 64) | v47, 0, 1, 2, 4);
            *(uint32_u *)&local_288[96] = v25;
            *(uint32_u *)&local_288[100] = v25;
            *(uint64_u *)&local_288[80] = 0x140000000;
            sub_142c07260(((struct s_142c07260_0 *)(local_208)), ((struct s_1400016d0_33 *)(v2)));
            sub_142c074e0(((struct s_142c074e0_0 *)(local_208)), local_288, local_308);
            sub_142c0de10(((struct s_142c07d80_0 *)(v3)), local_208);
        }
        v49 = v19 == 0 ? 0 : (uint64_t)&local_390;
        v48 = v24 == 0 ? 0 : (uint64_t)&local_398;
        ((void (*)(FD_ANYARGS))sub_142c0e850)(v2,   &v50);
        sub_142c0de50(((struct s_142c07d80_0 *)(v3)), ((struct s_1401b6250_0 *)(local_308)), ((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(v2)) + 56))), v50, v49, v48, 0xbf800000);
        sub_142c0dcb0(((struct s_142c07d80_0 *)(v3)), v18);
        *(uint32_u *)&local_308[116] = 0;
        v51 = *(uint64_u *)&local_308[120];
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
    }
    *(uint32_u *)&local_388[116] = 0;
    v52 = *(uint64_u *)&local_388[120];
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    return;
}

void sub_143b14980(struct s_143b14980_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = a1->f0xc70_8;
    a1->f0xc70_8 = a2 != 0 ? (uint32_t)((v1 & 0xea) | a2) : (uint32_t)(v1 & 0xfe);
    return;
}

float sub_143b149b0(struct s_143b149b0_0 *a1)
{
    int32_t v1;
    float v2;
    uint64_t v3;

    v1 = a1->f0xea8_32;
    if (v1 < 1) {
        v2 = 0.0f;
    } else {
        v3 = sub_142c07d60((uint32_t)v1, (uint32_t)((uint32_t)v1 + (uint64_t)a1->f0xea0_32 - 1));
        v2 = *(float_u *)(a1->f0xe98_64 + ((int64_t)(int32_t)v3 << 7) + 4);
    }
    return f32_min_x86(a1->f0x30_f32, v2);
}

uint128_t sub_143b14a00(struct s_143b149b0_0 *a1, uint128_t a2)
{
    float v1, v3;
    uint128_t v2;

    v1 = as_f32((uint32_t)sub_143b149b0(a1));
    if (0.0f >= v1) {
        v2 = 0x3f800000;
    } else {
        v3 = as_f32((uint32_t)a2) / v1;
        v2 = ~insert128(a2, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    return v2;
}

void sub_143b14a50(struct s_143b14a50_0 *a1, float a2)
{
    a1->f0x30_32 = as_u32(a2);
    sub_143b13f30(((struct s_142076500_32 *)(a1))); return;
}

void sub_143b14a60(struct s_143b14a60_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_143b14a60_32 *v3;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_143af3310(v1, a1->f0xc70_8) == 0) {
        return;
    }
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (v2 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f662d0(((struct s_1400016d0_33 *)(v2))) == 0), 1)) {
        v3 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v2)) + 56)));
        if (v3 != NULL && v3->f0x10_32 != 0) {
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_143b14af0;
            *(ptr_u *)local_40 = a1;
            *(ptr_u *)&local_40[8] = v2;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        }
    }
    return;
}

void sub_143b14af0(struct s_143b14af0_0 *a1)
{
    struct s_143b14af0_32 *v1;
    float v2, v4, v39, v47;
    struct s_142c0dc60_0 *v3;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v40, v41, v42, v43, v44, v45, v78;
    uint64_t v12, v35, v38, v46, v56, v66, v70, v80;
    struct s_1402897c0_0 *v13;
    uint32_t v48, v53, v57, v60;
    struct s_143b14af0_34 *v49, *v73, *v79;
    uint8_t v50, v63, v71;
    struct s_143b14af0_35 *v51;
    struct s_143b14af0_36 *v52;
    void *v54, *v55, *v58, *v61, *v65;
    struct s_142c0b0b0_0 *v59;
    struct s_143b14af0_38 *v62;
    int32_t v64, v74;
    v256_t v67, v68, v69, v75;
    struct s_143b14af0_33 *v72, *v77;
    struct s_144e40a00_0 *v76;
    uint8_t local_2048[128];
    uint8_t local_1fc8[16];
    uint128_t local_1fb8;
    uint8_t local_1fa8[128];
    uint8_t local_1e78[304];
    uint8_t local_1d48[304];
    uint8_t local_1c18[304];
    uint8_t local_1ae8[304];
    uint8_t local_19b8[304];
    uint8_t local_1888[304];
    uint8_t local_1758[304];
    uint8_t local_1628[304];
    uint8_t local_14f8[304];
    uint8_t local_13c8[304];
    uint8_t local_1298[304];
    uint8_t local_1168[304];
    uint8_t local_1038[304];
    uint8_t local_f08[304];
    uint8_t local_dd8[308];
    uint8_t local_c98[64];
    uint8_t local_778[128];

    __chkstk();
    v1 = (struct s_143b14af0_32 *)a1->f0x0_64;
    v2 = v1->f0xc4c_f32;
    v3 = ((struct s_142c07d80_0 *)(((char *)((void *)v1)) + 3248));
    v1->f0xe68_f32 = v2;
    v4 = v1->f0xe58_f32;
    if (__builtin_expect(!!(v4 != 0.0f && v2 > 0.0f), 1)) {
        *(uint64_u *)local_1fa8 = 0;
        *(uint64_u *)&local_1fa8[16] = 0x3f800000;
        *(uint64_u *)&local_1fa8[24] = 0;
        *(uint64_u *)&local_1fa8[32] = 0x3f80000000000000;
        *(uint64_u *)&local_1fa8[40] = 0;
        *(uint64_u *)&local_1fa8[48] = 0;
        *(uint64_u *)&local_1fa8[56] = 0x3f800000;
        *(v256_u *)&local_1fa8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_1fa8[96] = v256(0, 0, 0, 0);
        sub_142c0e8a0(v3, v2, ((struct s_142c0bc60_2 *)(local_1fa8)), 0);
        v5 = *(uint128_t *)&local_1fa8[64];
        v6 = *(uint128_t *)&local_1fa8[16];
        v7 = *(uint128_t *)&local_1fa8[32];
        v8 = *(uint128_t *)&local_1fa8[48];
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v5);
        if (__builtin_expect(!!((uint8_t)sub_143b13ef0(((struct s_1400739a0_32 *)(v1))) != 0), 1)) {
            *(uint64_u *)local_778 = 0;
            *(uint64_u *)&local_778[16] = 0x3f800000;
            *(uint64_u *)&local_778[24] = 0;
            *(uint64_u *)&local_778[40] = 0;
            *(uint64_u *)&local_778[32] = 0x3f80000000000000;
            *(uint64_u *)&local_778[48] = 0;
            *(uint64_u *)&local_778[56] = 0x3f800000;
            *(v256_u *)&local_778[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_778[96] = v256(0, 0, 0, 0);
            if ((uint8_t)sub_142c0e8a0(((struct s_142c07d80_0 *)(((char *)((void *)v1)) + 3728)), v1->f0xc4c_32, ((struct s_142c0bc60_2 *)(local_778)), 0) != 0) {
                ((void (*)(FD_ANYARGS))sub_143b140e0)(v1, v1->f0xc4c_32,   &v11);
                sub_143b14140(((struct s_14001c6c0_32 *)(v1)), local_c98, local_778, local_1fa8, (uint32_t)v11);
                v6 = *(uint128_t *)local_c98;
                v7 = *(uint128_t *)&local_c98[16];
                v10 = *(uint128_t *)&local_c98[48];
                v8 = *(uint128_t *)&local_c98[32];
            }
            *(uint32_u *)&local_778[116] = 0;
            v12 = *(uint64_u *)&local_778[120];
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
        }
        v13 = (struct s_1402897c0_0 *)sub_144faf160(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v13 != NULL) {
            sub_1453ecc10(v13);
            v14 = v_shuffle32x4(v8, v8, 2, 2, 6, 6);
            v15 = v_shuffle32x4(v8, v_shuffle32x4(v6, v7, 0, 5, 2, 3), 4, 5, 2, 3);
            v16 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v8, 0, 5, 2, 3);
            v17 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
            v18 = v_fadd32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 6), v_shuffle32x4(v15, v15, 1, 2, 4, 5));
            v19 = v_fadd32x4(v18, v_shuffle32x4(v15, v15, 0, 1, 6, 4));
            v20 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v15, v18), v19, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v21 = rsqrtps(v20);
            v22 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v6, 2, 0, 5, 4);
            v23 = v_fadd32x4(v17, v22);
            v24 = v_fsub32x4(v22, v17);
            v25 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v26 = v_shuffle32x4(v23, v24, 4, 1, 2, 3);
            v27 = v_shuffle32x4(v23, v24, 0, 5, 2, 3);
            v28 = (uint32_t)v25;
            v29 = (uint32_t)v6;
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = v_shuffle32x4(v7, v7, 1, 1, 5, 5);
            v32 = (uint32_t)v_fcmp_olt32x4(0, v19);
            *(uint128_t *)local_778 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v_shuffle32x4(v24, v20, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v31, v14) & v_fcmp_olt32x4(v30, v14), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v23, v24, 1, 0, 6, 6), v20, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v30, v31), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v20, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 4), v20, 4, 1, 2, 3), v_shuffle32x4(v28, v28, 0, 0, 0, 0)))));
            v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v34 = v_fround_rtz32x4(v_fmul32x4(v10, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33)));
            v35 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
            *(uint128_t *)&local_778[16] = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v35 << 64) | v35, 0, 1, 2, 4);
            v36 = v_fmuladd32x4(v8, v8, v_fmuladd32x4(v7, v7, v_fmul32x4(v6, v6)));
            v37 = rsqrtps(v36);
            *(uint128_t *)&local_778[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
            sub_1402897c0(v13, 150.0f, local_778, 0, 1, 1, 0);
        }
        *(uint32_u *)&local_1fa8[116] = 0;
        v38 = *(uint64_u *)&local_1fa8[120];
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
        v39 = v1->f0xe58_f32;
    } else {
        v39 = v4;
    }
    if (v39 != 0.0f) {
        if ((uint8_t)sub_142c0dc60(v3) != 0) {
            v40 = (uint128_t)as_u32(*(float_u *)&g_14abbef4c + v1->f0xe64_f32);
            *(uint64_u *)local_1fa8 = 0;
            *(uint64_u *)&local_1fa8[16] = 0x3f800000;
            *(uint64_u *)&local_1fa8[24] = 0;
            *(uint64_u *)&local_1fa8[40] = 0;
            *(uint64_u *)&local_1fa8[32] = 0x3f80000000000000;
            *(uint64_u *)&local_1fa8[48] = 0;
            *(uint64_u *)&local_1fa8[56] = 0x3f800000;
            *(v256_u *)&local_1fa8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1fa8[96] = v256(0, 0, 0, 0);
            sub_142c0bc60(((uint64_t)(v3)), v40, ((struct s_142c0bc60_2 *)(local_1fa8)), 0);
            *(uint32_u *)local_c98 = 0;
            sub_145362750(local_778);
            v41 = *(uint128_t *)&local_1fa8[64];
            v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_1fb8 = v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v41);
            *(uint128_u *)&local_2048[32] = 0;
            if ((uint32_t)sub_144f413e0(&local_1fb8, local_c98, 1, 0, *(uint64_u *)&local_2048[32], *(uint64_u *)&local_2048[40], 1, ((uint64_t)(local_778)), 0) != 0) {
                v43 = *(uint128_t *)&local_1fa8[64];
                v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v45 = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v43);
                if (*(float_u *)local_c98 >= as_f32((uint32_t)v_shuffle64x2(v45, v45, 1, 2))) {
                    if ((uint8_t)sub_1414314c0(((struct s_1400016d0_33 *)(a1->f0x8_64))) == 0) {
                        sub_143af2590(v1, 0, 0);
                    } else if (v1->f0xe64_f32 >= 0.5f) {
                        sub_143af2590(v1, 0, 0);
                    }
                }
            }
            *(uint32_u *)&local_1fa8[116] = 0;
            v46 = *(uint64_u *)&local_1fa8[120];
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
        }
    }
    if ((v1->f0xc70_8 & 2) != 0) {
        sub_143b157e0(v1);
        v1->f0xc70_8 = v1->f0xc70_8 & 0xfd;
    }
    v47 = v1->f0xe58_f32;
    if (v47 != 0.0f) {
        v48 = (uint32_t)sub_142c0dc60(v3);
    } else {
        v48 = 0;
    }
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1fa8)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1e78)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1d48)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1c18)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1ae8)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_19b8)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1888)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1758)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1628)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_14f8)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_13c8)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1298)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1168)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_1038)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_f08)));
    sub_1451f5530(((struct s_1404610f0_1 *)(local_dd8)));
    *(uint32_u *)&local_dd8[304] = 0;
    v49 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
    v50 = v49->f0x156_8;
    if (v50 == 1 || (v49->f0x1d_8 & 2) != 0) {
        *(uint32_u *)&local_2048[100] = v48;
        *(ptr_u *)&local_2048[112] = a1;
        *(ptr_u *)&local_2048[120] = v3;
        sub_1453725b0(((struct s_144ee9d60_0 *)(local_c98)), ((struct class_146208640 *)(v49)));
        sub_1451f54f0(((struct s_1451f54f0_0 *)(local_778)), ((struct class_1461bf888 *)(local_c98)), 0);
        *(ptr_u *)local_1fc8 = local_778;
        *(uint64_u *)&local_1fc8[8] = 0;
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_1fc8)));
        v51 = ((struct s_143b14af0_35 *)(*(ptr_u *)local_1fc8));
        if (v51 == NULL) {
            *(uint64_u *)&local_2048[88] = 0;
        } else {
            *(uint8_t *)&local_2048[87] = v50;
            *(uint64_u *)&local_2048[88] = 0;
            do {
                v52 = (struct s_143b14af0_36 *)sub_1451f53e0(v51->f0x664_32);
                if (v52 == NULL) goto continue_b59;
                if (!(((uint32_t)28 >> (v52->f0x30_32 & 0x1f)) & 1)) goto continue_b59;
                if ((uint8_t)sub_144e67180(v52->f0x9c_32) == 0) goto continue_b59;
                sub_144e3ba40(v51->f0x650_64, local_c98);
                v53 = *(uint32_u *)local_c98;
                v54 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v55 = ((char *)(v54)) + ((uint32_t)(uint16_t)v53 << 4);
                if (*(uint16_u *)(((char *)(v55)) + 8) != (uint16_t)(v53 >> 16) || *(uint64_u *)v55 == 0) goto continue_b59;
                v56 = v51->f0x650_64;
                *(ptr_u *)&local_2048[104] = ((char *)((void *)v51)) + 1616;
                sub_144e3ba40(v56, local_c98);
                v57 = *(uint32_u *)local_c98;
                v58 = ((char *)(v54)) + ((uint32_t)(uint16_t)v57 << 4);
                if (*(uint16_u *)(((char *)(v58)) + 8) != (uint16_t)(v57 >> 16)) {
                    v59 = NULL;
                } else {
                    v59 = ((struct s_14002cd70_0 *)(*(ptr_u *)v58));
                }
                sub_144e3ba40(v51->f0x658_64, local_c98);
                v60 = *(uint32_u *)local_c98;
                v61 = ((char *)(v54)) + ((uint32_t)(uint16_t)v60 << 4);
                if (*(uint16_u *)(((char *)(v61)) + 8) != (uint16_t)(v60 >> 16)) {
                    v62 = (struct s_143b14af0_38 *)v52->f0x38_64;
                } else {
                    v62 = ((struct s_14002cd70_0 *)(*(ptr_u *)v61));
                    if (v62 == NULL) {
                        v62 = (struct s_143b14af0_38 *)v52->f0x38_64;
                    }
                }
                if ((uint8_t)sub_143af3520(v1, v59, v62) == 0) {
                    if (*(uint8_t *)&local_2048[87] != 1) {
                        if (v62 != NULL) {
                            if (v62->f0x156_8 != 1) {
                                sub_144e3ba40(v51->f0x658_64, &local_c98[8]);
                                *(ptr_u *)local_c98 = v59;
                                *(uint16_u *)&local_c98[16] = 1;
                                v63 = v62->f0x156_8;
                                if (v63 == 3) goto continue_b59;
                                if ((v62->f0x18_8 & 0x20) != 0) goto continue_b59;
                                if (v63 != 1) {
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v62, 97))(v62, local_c98)   == 0) goto continue_b59;
                                }
                            }
                            v64 = *(uint32_u *)&local_dd8[304];
                            if (v64 != 16) {
                                *(uint32_u *)&local_dd8[304] = v64 + 1;
                                v65 = *(ptr_u *)&local_2048[104];
                                v66 = (uint64_t)local_2048 + (int64_t)v64 * 304;
                                *(uint128_t *)(v66 + 160) = *(uint128_t *)(((char *)((void *)v51)) + 1360);
                                *(uint128_t *)(v66 + 176) = *(uint128_t *)(((char *)((void *)v51)) + 1376);
                                *(uint128_t *)(v66 + 192) = *(uint128_t *)(((char *)((void *)v51)) + 1392);
                                *(uint128_t *)(v66 + 208) = *(uint128_t *)(((char *)((void *)v51)) + 1408);
                                v67 = *(v256_u *)(((char *)((void *)v51)) + 1424);
                                v68 = *(v256_u *)(((char *)((void *)v51)) + 1456);
                                *(v256_u *)(v66 + 272) = *(v256_u *)(((char *)((void *)v51)) + 1472);
                                *(v256_u *)(v66 + 224) = v67;
                                *(v256_u *)(v66 + 256) = v68;
                                *(uint64_u *)(v66 + 304) = v51->f0x5e0_64;
                                *(uint64_u *)(v66 + 312) = v51->f0x5e8_64;
                                *(uint128_t *)(v66 + 320) = *(uint128_t *)(((char *)((void *)v51)) + 1520);
                                *(uint128_t *)(v66 + 336) = *(uint128_t *)(((char *)((void *)v51)) + 1536);
                                *(uint64_u *)(v66 + 352) = v51->f0x610_64;
                                *(uint64_u *)(v66 + 360) = v51->f0x618_64;
                                *(uint32_u *)(v66 + 368) = v51->f0x620_32;
                                *(uint32_u *)(v66 + 372) = v51->f0x624_32;
                                *(uint32_u *)(v66 + 376) = v51->f0x628_32;
                                *(uint32_u *)(v66 + 380) = v51->f0x62c_32;
                                *(uint128_t *)(v66 + 384) = *(uint128_t *)(((char *)((void *)v51)) + 1584);
                                *(uint16_u *)(v66 + 400) = v51->f0x640_16;
                                *(uint16_u *)(v66 + 402) = v51->f0x642_16;
                                *(uint16_u *)(v66 + 404) = v51->f0x644_16;
                                *(uint16_u *)(v66 + 406) = v51->f0x646_16;
                                *(uint16_u *)(v66 + 408) = v51->f0x648_16;
                                *(uint16_u *)(v66 + 410) = v51->f0x64a_16;
                                *(uint8_t *)(v66 + 412) = v51->f0x64c_8;
                                *(uint8_t *)(v66 + 413) = v51->f0x64d_8;
                                *(uint8_t *)(v66 + 414) = v51->f0x64e_8;
                                *(uint8_t *)(v66 + 415) = v51->f0x64f_8;
                                v69 = *(v256_u *)(((char *)(v65)) + 16);
                                *(v256_u *)(v66 + 416) = *(v256_u *)v65;
                                *(v256_u *)(v66 + 432) = v69;
                            }
                        }
                    }
                } else {
                    v70 = *(uint64_u *)&local_2048[88];
                    *(uint64_u *)&local_2048[88] = (v70 & 0xffffffffffffff00) | ((uint8_t)v70 | (v52->f0x30_8 != 4));
                }
            continue_b59:
                sub_14033c5e0(((struct s_14033c5e0_0 *)(local_1fc8)));
                v51 = ((struct s_143b14af0_35 *)(*(ptr_u *)local_1fc8));
            } while (v51 != NULL);
        }
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_778)));
        v48 = *(uint32_u *)&local_2048[100];
        v71 = *(uint64_u *)&local_2048[88];
        a1 = ((struct s_143b14af0_0 *)(*(ptr_u *)&local_2048[112]));
        v3 = ((struct s_142c07d80_0 *)(*(ptr_u *)&local_2048[120]));
    } else {
        v71 = 0;
    }
    if ((v1->f0xc70_8 & 4) == 0 || (((uint8_t)v48 | v71) & 1) != 0) {
        return;
    }
    v72 = (struct s_143b14af0_33 *)a1->f0x8_64;
    v73 = (struct s_143b14af0_34 *)v72->f0x38_64;
    if (v73->f0x156_8 != 1) {
        return;
    }
    if (v73->f0x38_64 != 0) {
        return;
    }
    v74 = v1->f0xc50_32;
    if (v74 < 6) {
        v1->f0xc50_32 = v74 + 1;
    } else {
        *(uint64_u *)local_778 = 0;
        *(v256_u *)&local_778[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_778[80] = v256(0, 0, 0, 0);
        v75 = *(v256_u *)(((char *)((void *)v72)) + 96);
        *(v256_u *)&local_778[16] = *(v256_u *)(((char *)((void *)v72)) + 64);
        *(v256_u *)&local_778[48] = v75;
        v76 = (struct s_144e40a00_0 *)sub_144dd11e0(v72->f0x9c_32);
        sub_144e40a00(v76, &local_778[80]);
        sub_144fe4920(v76, local_c98);
        *(uint128_t *)&local_778[96] = *(uint128_t *)local_c98;
        v77 = (struct s_143b14af0_33 *)a1->f0x8_64;
        ((void (*)(FD_ANYARGS))sub_142c0e850)(v77,   &v78);
        v79 = (struct s_143b14af0_34 *)v77->f0x38_64;
        *(uint128_u *)&local_2048[32] = 0;
        sub_142c0de50(v3, ((struct s_1401b6250_0 *)(local_778)), v79, v78, *(uint64_u *)&local_2048[32], *(uint64_u *)&local_2048[40], 0xbf800000);
        sub_142c0dcb0(v3, v1->f0xc48_32);
        *(uint32_u *)&local_778[116] = 0;
        v80 = *(uint64_u *)&local_778[120];
        if (v80 != 0) {
            sub_144d9c130(v80);
        }
    }
    return;
}

void sub_143b157e0(struct s_143b157e0_0 *a1)
{
    struct s_143b157e0_34 *v1, *v2;
    uint32_t v3;
    struct s_144f82c90_0 *v4;
    struct s_143b157e0_35 *v5;
    void *v6, *v7, *v39;
    uint128_t v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27,
        v28, v29, v32, v33, v34, v35, v36, v37, v40;
    struct s_143b157e0_36 *v11;
    uint64_t v23, v38, v41, v42;
    uint8_t v30, v31;
    uint128_t local_208;
    uint64_t local_1f8;
    uint8_t local_1e8[112];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[128];
    uint8_t local_b8[64];

    v1 = (struct s_143b157e0_34 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v2 = v1;
    } else {
        sub_1455db994();
        v2 = (struct s_143b157e0_34 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_144f82c90_0 *)sub_144faf160(v3);
    v5 = (struct s_143b157e0_35 *)sub_144dd11e0(v2->f0x9c_32);
    if (v4 != NULL) {
        if ((uint8_t)sub_144f82c90(v4) != 0 && (a1->f0xc70_8 & 1) != 0) {
            sub_140156410(v3);
            sub_14531dd40(v1, 0, 0, 0);
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->vf104();
        }
    }
    v6 = ((char *)((void *)a1)) + 3248;
    a1->f0xc48_32 = a1->f0xe58_32;
    a1->f0xc50_32 = 0;
    sub_143b14a50(((struct s_140052c00_37 *)(a1)), 0.0f);
    a1->f0x34_32 = 0;
    a1->f0xca8_32 = (uint32_t)sub_144fd53c0();
    v7 = ((char *)((void *)a1)) + 3728;
    ((void (*)(FD_ANYARGS))sub_142c0e850)(v1,   &v8);
    sub_142c0dc00(((struct s_142c07d80_0 *)(v7)), v8);
    a1->f0xe58_32 = 0;
    sub_142c0e890(v6);
    a1->f0xc58_32 = 0;
    v9 = a1->f0xe64_32;
    local_1f8 = 0;
    *(uint64_u *)local_1e8 = 0x3f800000;
    *(uint64_u *)&local_1e8[8] = 0;
    *(uint64_u *)&local_1e8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_1e8[24] = 0;
    *(uint64_u *)&local_1e8[32] = 0;
    *(uint64_u *)&local_1e8[40] = 0x3f800000;
    *(v256_u *)&local_1e8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1e8[80] = v256(0, 0, 0, 0);
    sub_142c0bc60(((uint64_t)(v6)), v9, ((struct s_142c0bc60_2 *)(&local_1f8)), 0);
    *(uint64_u *)local_138 = 0;
    *(uint64_u *)&local_138[16] = 0x3f800000;
    *(uint64_u *)&local_138[24] = 0;
    *(uint64_u *)&local_138[40] = 0;
    *(uint64_u *)&local_138[32] = 0x3f80000000000000;
    *(uint64_u *)&local_138[48] = 0;
    *(uint64_u *)&local_138[56] = 0x3f800000;
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    sub_142c0bc60(((uint64_t)(v6)), v9, ((struct s_142c0bc60_2 *)(local_138)), 1);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_1e8[64])) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_1e8[80])) & 7) == 0) goto L_b18;
    }
    if ((a1->f0xc70_8 & 8) == 0) {
        v10 = *(uint128_t *)local_1e8;
        v11 = ((struct s_14002cd70_0 *)(*(ptr_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 56)));
        v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v13 = *(uint128_t *)(((char *)((void *)v11)) + 80);
        v14 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v13, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v10) & v_fcmp_ole32x4(v10, v_fadd32x4(v13, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
            sub_140375780(v11, ((struct s_140066da0_32 *)(local_1e8)));
        } else {
            v15 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v11)) + 96), 4, 5, 6, 3);
            v16 = *(uint128_t *)&local_1e8[16];
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v16) & v_fcmp_ole32x4(v16, v_fadd32x4(v15, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                sub_140375780(v11, ((struct s_140066da0_32 *)(local_1e8)));
            } else {
                v17 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v11)) + 112), 4, 5, 6, 3);
                v18 = *(uint128_t *)&local_1e8[32];
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v17, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v18) & v_fcmp_ole32x4(v18, v_fadd32x4(v17, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                    sub_140375780(v11, ((struct s_140066da0_32 *)(local_1e8)));
                } else {
                    v19 = *(uint128_t *)(((char *)((void *)v11)) + 128);
                    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v19);
                    v22 = v_fround_rtz32x4(v_fmul32x4(v21, v14));
                    v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
                    v24 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v21), 4, 5, 2, 3), ((uint128_t)v23 << 64) | v23, 0, 1, 2, 4);
                    v25 = *(uint128_t *)&local_1e8[48];
                    local_208 = v_sub16x8(v24, v25);
                    v26 = v_shuffle32x4(v_fsub32x4(v24, v25), local_208, 0, 1, 2, 7);
                    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v28 = v_fmuladd32x4(v_shuffle64x2(v27, v27, 1, 3), 0x4200000042000000, v26);
                    v29 = v_fcmp_ole32x4(0, v_fadd32x4(v28, u128(0x358637bd358637bd, 0x358637bd358637bd)));
                    if ((~(v_fcmp_ole32x4(v_fadd32x4(v28, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v29) & v_eq32x4(v29, v29)) != 0) {
                        sub_140375780(v11, ((struct s_140066da0_32 *)(local_1e8)));
                    }
                }
            }
        }
        v11->f0x18_8 = v11->f0x18_8 & 0xdf;
        sub_1415a7a10(v5->f0x8_64, ((struct s_140003c30_33 *)(&g_14ab440c8)));
        local_148 = *(uint128_t *)&local_1e8[64];
        sub_1401e3b80(v5, &local_148);
        local_158 = *(uint128_t *)&local_1e8[80];
        sub_1416ff9f0(v5, &local_158);
        v30 = v11->f0x19_8;
        if ((v30 & 1) != 0) {
            v31 = v30;
        } else {
            sub_1401e3f50(v11);
            v31 = v11->f0x19_8;
        }
        if ((v31 & 1) == 0) goto L_b20;
        v32 = *(uint128_t *)&local_138[64];
        *(uint128_t *)local_b8 = *(uint128_t *)&local_138[16];
        v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v34 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
        v35 = v_shuffle32x4(0, *(uint128_u *)&local_138[32], 4, 5, 6, 3);
        v36 = v_shuffle32x4(0, *(uint128_u *)&local_138[48], 4, 5, 6, 3);
        v37 = v_fround_rtz32x4(v_fmul32x4(v34, v14));
        v38 = v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
        *(uint128_t *)&local_b8[48] = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v37, u128(0xc2000000c2000000, 0xc2000000c2000000), v34), 4, 5, 2, 3), ((uint128_t)v38 << 64) | v38, 0, 1, 2, 4);
        *(uint128_t *)&local_b8[16] = v35;
        *(uint128_t *)&local_b8[32] = v36;
        sub_1413cf5a0(v11, ((struct s_140066da0_32 *)(local_b8)));
        goto L_b20;
    }
L_b18:
    if ((uint8_t)sub_1414314c0(v1) == 0) {
        ((struct class_146535450 *)((struct class_146535450 *)v5))->vf48(*(uint8_t *)&g_149fedda8);
    }
L_b20:
    if ((int8_t)a1->f0xc70_8 <= -1) {
        v39 = ((char *)((void *)a1)) + 3200;
        v40 = *(uint128_t *)v39;
        sub_144e40a00(v5, &local_178);
        local_168 = v_fmul32x4(v40, local_178);
        sub_1401e3b80(v5, &local_168);
        *(uint64_u *)v39 = 0x3f0000003f000000;
        *(uint64_u *)(((char *)(v39)) + 8) = 0x3f0000003f000000;
        a1->f0xc70_8 = a1->f0xc70_8 & 0x7f;
    }
    sub_143b14980(a1, 0);
    a1->f0xc70_8 = a1->f0xc70_8 | 0x10;
    *(uint32_u *)&local_138[116] = 0;
    v41 = *(uint64_u *)&local_138[120];
    if (v41 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 0);
    }
    *(uint32_u *)&local_1e8[100] = 0;
    v42 = *(uint64_u *)&local_1e8[104];
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    return;
}

void sub_143b15d60(struct s_143b15d60_0 *a1, void *a2)
{
    *(uint128_t *)(((char *)((void *)a1)) + 3168) = *(uint128_t *)a2;
    a1->f0xc58_32 = a1->f0xe50_32;
    return;
}

int32_t sub_143b15d80(struct s_143b13ef0_0 *a1, uint128_t a2, struct s_142c0bc60_2 *a3)
{
    uint64_t v1, v8, v11;
    float v2;
    uint128_t v3, v4, v5, v6, v7;
    void *v9, *v10;
    uint8_t local_108[128];
    uint8_t local_88[64];

    v1 = sub_142c0bc60(((uint64_t)(((char *)((void *)a1)) + 3248)), a2, a3, 0);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    if ((uint8_t)sub_143b13ef0(a1) == 0) {
        return v1;
    }
    v2 = as_f32((uint32_t)sub_143b14a00(((struct s_143b149b0_0 *)(a1)), a2));
    if (!(1.0f > v2)) {
        return v1;
    }
    *(uint64_u *)local_108 = 0;
    *(uint64_u *)&local_108[16] = 0x3f800000;
    *(uint64_u *)&local_108[24] = 0;
    *(uint64_u *)&local_108[40] = 0;
    *(uint64_u *)&local_108[32] = 0x3f80000000000000;
    *(uint64_u *)&local_108[48] = 0;
    *(uint64_u *)&local_108[56] = 0x3f800000;
    *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
    if ((uint8_t)sub_142c0bc60(((uint64_t)(((char *)((void *)a1)) + 3728)), a2, ((struct s_142c0bc60_2 *)(local_108)), 0) != 0) {
        sub_143b14140(((struct s_14001c6c0_32 *)(a1)), local_88, local_108, a3, v2);
        v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)(((char *)((void *)a3)) + 16) = *(uint128_t *)local_88;
        v4 = *(uint128_t *)&local_88[48];
        v5 = *(uint128_t *)&local_88[16];
        v6 = *(uint128_t *)&local_88[32];
        v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3), v4));
        v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
        *(uint128_t *)(((char *)((void *)a3)) + 64) = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
        v9 = ((char *)((void *)a3)) + 32;
        *(uint128_t *)v9 = v_shuffle32x4(v5, *(uint128_u *)v9, 0, 1, 2, 7);
        v10 = ((char *)((void *)a3)) + 48;
        *(uint128_t *)v10 = v_shuffle32x4(v6, *(uint128_u *)v10, 0, 1, 2, 7);
    }
    *(uint32_u *)&local_108[116] = 0;
    v11 = *(uint64_u *)&local_108[120];
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    return v1;
}
