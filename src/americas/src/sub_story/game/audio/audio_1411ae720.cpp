#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215620.h"
#include "americas/src/sub_story/game/peds/peds_1402156a0.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3840.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140434c00.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/audio/audio_14061ae30.h"
#include "americas/src/sub_story/game/audio/audio_14067ec80.h"
#include "americas/src/sub_story/game/audio/audio_1407a11e0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/audio/audio_140865b90.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_1408e9490.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ff940.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ffa20.h"
#include "americas/src/sub_story/game/camera/camera_14093d2e0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/audio/audio_1409e8380.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/audio/audio_140a31230.h"
#include "americas/src/sub_story/game/task/ai_140b3ec00.h"
#include "americas/src/sub_story/game/frontend/frontend_140b715d0.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/control/control_140bda890.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/audio/audio_140e1f160.h"
#include "americas/src/sub_story/game/audio/audio_140e61130.h"
#include "americas/src/sub_story/game/audio/audio_140e61470.h"
#include "americas/src/sub_story/game/audio/audio_140e614e0.h"
#include "americas/src/sub_story/game/audio/audio_140e61580.h"
#include "americas/src/sub_story/game/camera/camera_140e9d580.h"
#include "americas/src/sub_story/game/camera/camera_140e9d5f0.h"
#include "americas/src/sub_story/game/camera/camera_140f2f4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411adf70.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abb60.h"
#include "americas/src/sub_story/game/peds/peds_1418eb520.h"
#include "americas/src/sub_story/game/stats/stats_141caab10.h"
#include "americas/src/sub_story/game/audio/audio_141ff4890.h"
#include "americas/src/sub_story/game/audio/audio_142005b20.h"
#include "americas/src/sub_story/game/audio/audio_142005b50.h"
#include "americas/src/sub_story/game/audio/audio_142006930.h"
#include "americas/src/sub_story/game/camera/camera_142bcbfc0.h"
#include "americas/src/sub_story/game/camera/camera_142bcc010.h"
#include "americas/src/sub_story/game/peds/peds_1430a4800.h"
#include "americas/src/sub_story/game/peds/peds_1430a53d0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/audio/audio_143625590.h"
#include "americas/src/sub_story/game/audio/audio_1436257b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/physics/physics_144da60a0.h"
#include "americas/src/sub_story/game/physics/physics_144db7670.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_14516e4e0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_145250f70.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"
#include "americas/src/sub_story/game/audio/audio_14534af80.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"
#include "americas/src/sub_story/game/audio/audio_145403d10.h"
#include "americas/src/sub_story/game/physics/physics_145451e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d6b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb9b80.h"
#include "americas/src/sub_story/game/audio/audio_145d29640.h"

int32_t sub_1411ae720(struct s_1411ae720_0 *a1, struct s_1411ae720_1 *a2, struct s_1411ae720_2 *a3, struct s_1411ae720_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    uint64_t v1, v2, v20, v21, v23, v24, v25, v26, v43, v46, v47, v48, v49, v54, v55, v56, v58, v59, v60,
        v62, v63, v67, v68, v70, v72, v93, v100, v102, v104, v106, v107, v113, v120, v121, v123;
    struct s_1411ae720_0 *v3, *v57, *v61, *v73, *v108, *v116, *v124;
    uint32_t v4, v7, v9, v11, v12, v15, v17, v18, v19, v27, v30, v32, v34, v35, v38, v40, v41, v45, v51,
        v76, v79, v81, v83, v84, v87, v89, v90, v94, v96, v98, v101, v109, v110, v115, v117;
    struct s_144e4e3b0_3 *v5;
    struct s_1411ae720_35 *v6;
    void *v8, *v13, *v16, *v31, *v36, *v39, *v44, *v71, *v80, *v85, *v88, *v122;
    uint128_t v10, v14, v22, v33, v37, v82, v86;
    struct s_144e4e3b0_3 *v28;
    struct s_1411ae720_40 *v29;
    bool v42;
    struct s_1411ae720_36 *v50;
    struct s_1409e83a0_3 *v52;
    struct s_140c05810_0 *v53;
    struct s_1411ae720_32 *v64;
    struct s_1409e83a0_3 *v65;
    struct s_14025cea0_0 *v66, *v92, *v105, *v112;
    struct s_144e4e3b0_3 *v69;
    struct s_14046c730_0 *v74;
    struct s_1411ae720_33 *v75;
    struct s_144e4e3b0_3 *v77, *v91, *v95;
    struct s_1411ae720_39 *v78;
    struct s_1411ae720_34 *v97;
    struct s_140c05810_0 *v99;
    struct s_144e4e3b0_3 *v103;
    struct s_1411ae720_37 *v111, *v114;
    struct s_1409e83a0_3 *v118;
    struct s_140c05810_0 *v119;
    uint32_t local_20c;
    uint8_t local_208[152];

    v1 = VCALL(a1, 1)(a1, 0xdc3d8de4);
    v2 = *(uint64_u *)(a1->f0x0_64 + 8);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v3 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(a1, 0xdc3d8de4)   != 0 ? a1 : NULL;
        v4 = v3->f0xc_32;
        if (v4 == 0) {
            v5 = NULL;
        } else {
            v6 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v7 = v6->f0x20_32;
            if (__builtin_expect(!!(v7 == 0), 0)) {
                v5 = NULL;
            } else {
                v8 = (void *)v6->f0x28_64;
                v9 = v7 - 1;
                v10 = (uint8_t)v4 & 0x7f;
                v11 = v4 >> 7;
                for (;;) {
                    v12 = v11 & v9;
                    v13 = ((char *)(v8)) + (uint64_t)v12 * 272;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 == 0) {
                        rbp = v15;
                    } else {
                        v16 = ((char *)(v13)) + 16;
                        rbp = (uint16_t)v15;
                        for (;;) {
                            v17 = ctz32((uint32_t)rbp);
                            if (*(uint32_u *)(((char *)(v16)) + (v17 << 4)) != v4) goto continue_1411ae9c0;
                            v18 = (v12 << 4) | v17;
                            if (__builtin_expect(!!(v18 == -1), 0)) {
                                v5 = NULL;
                                goto break_b32;
                            }
                            v5 = (struct s_144e4e3b0_3 *)((void * (*)(FD_ANYARGS))sub_1403854c0)(((char *)(v8)) + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 20, ((char *)((void *)v3)) + 8, 0);
                            goto break_b32;
                        continue_1411ae9c0:
                            v19 = ((uint32_t)rbp - 1) & (uint32_t)rbp;
                            if (v19 != 0) {
                                rbp = v19;
                            } else {
                                rbp = v19;
                                break;
                            }
                        }
                    }
                    if (__builtin_expect(!!(movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0), 1)) {
                        v5 = NULL;
                        break;
                    }
                    v11 = v12 + 1;
                }
            }
        }
    break_b32:
        sub_140b9df60(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x4_32, v5);
        v20 = (rbp & 0xffffffffffffff00) | 1;
        sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x18_32, 1);
        v21 = VCALL(a1, 1)(a1, 0xdc3d8de4);
        sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x28_32, *(uint32_u *)(((uint8_t)v21 != 0 ? (uint64_t)a1 : 0) + 16));
        v22 = *(uint32_u *)((((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xdc3d8de4)   != 0 ? (uint64_t)a1 : 0) + 20);
    } else {
        v23 = ((fn_t)v2)(a1, 0x21437ee7);
        v24 = *(uint64_u *)(a1->f0x0_64 + 8);
        if ((uint8_t)v23 == 0) {
            v25 = ((fn_t)v24)(a1, 0x5d11879f);
            v26 = *(uint64_u *)(a1->f0x0_64 + 8);
            if ((uint8_t)v25 != 0) {
                v27 = *(uint32_u *)((((uint8_t (*)(FD_ANYARGS))((fn_t)v26))(a1, 0x5d11879f)   != 0 ? (uint64_t)a1 : 0) + 8);
                if (__builtin_expect(!!(v27 == 0), 0)) {
                    v28 = NULL;
                } else {
                    v29 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
                    v30 = v29->f0x20_32;
                    if (__builtin_expect(!!(v30 == 0), 0)) {
                        v28 = NULL;
                    } else {
                        v31 = (void *)v29->f0x28_64;
                        v32 = v30 - 1;
                        v33 = (uint8_t)v27 & 0x7f;
                        v34 = v27 >> 7;
                        for (;;) {
                            v35 = v34 & v32;
                            v36 = ((char *)(v31)) + (uint64_t)v35 * 272;
                            v37 = *(uint128_t *)v36;
                            v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v38 != 0) {
                                v39 = ((char *)(v36)) + 16;
                                rbp = (uint16_t)v38;
                                for (;;) {
                                    v40 = ctz32((uint32_t)rbp);
                                    if (*(uint32_u *)(((char *)(v39)) + (v40 << 4)) != v27) goto continue_1411aeeba;
                                    v41 = (v35 << 4) | v40;
                                    v42 = v41 == -1;
                                    v43 = v42 ? 0 : ((v40 & 0xf) << 4) + ((uint64_t)v31 + (uint64_t)(v41 >> 4) * 272) + 16;
                                    if (v42) {
                                        v28 = NULL;
                                        goto break_b77;
                                    }
                                    v44 = (void *)(v43 + 4);
                                    *(uint32_u *)local_208 = 0;
                                    if (__builtin_expect(!!((uint8_t)sub_140434c00(((struct s_140018d40_32 *)(v44)), local_208, 1) == 0), 1)) {
                                        v28 = NULL;
                                        goto break_b77;
                                    }
                                    v28 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(v44)), local_208);
                                    goto break_b77;
                                continue_1411aeeba:
                                    v45 = ((uint32_t)rbp - 1) & (uint32_t)rbp;
                                    if (v45 != 0) {
                                        rbp = v45;
                                    } else {
                                        rbp = v45;
                                        break;
                                    }
                                }
                            }
                            if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) {
                                v28 = NULL;
                                break;
                            }
                            v34 = v35 + 1;
                        }
                    }
                }
            break_b77:
                sub_140b9df60(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x4_32, v28);
                v20 = (rbp & 0xffffffffffffff00) | 1;
                sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x18_32, 1);
                v22 = *(uint32_u *)((((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x5d11879f)   != 0 ? (uint64_t)a1 : 0) + 12);
            } else {
                v46 = ((fn_t)v26)(a1, 0x1b1e222);
                v47 = *(uint64_u *)(a1->f0x0_64 + 8);
                if (__builtin_expect(!!((uint8_t)v46 == 0), 1)) {
                    v48 = ((fn_t)v47)(a1, 0xcf6f6c08);
                    v49 = *(uint64_u *)(a1->f0x0_64 + 8);
                    if ((uint8_t)v48 != 0) {
                        ((fn_t)v49)(a1, 0xcf6f6c08);
                        v50 = (struct s_1411ae720_36 *)a4->f0x0_64;
                        *(uint32_u *)local_208 = 0;
                        local_20c = 0;
                        sub_1411af440(v50->f0x9c_32, local_208, &local_20c);
                        v51 = *(uint32_u *)local_208;
                        if (v51 == 0) {
                            v52 = NULL;
                        } else {
                            v53 = (struct s_140c05810_0 *)sub_140c05930(v51);
                            if (__builtin_expect(!!(v53 == NULL), 0)) {
                                v52 = NULL;
                            } else {
                                v52 = (struct s_1409e83a0_3 *)sub_140c05810(v53, local_20c, 1);
                            }
                        }
                        sub_1411af230(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x0_32, v52);
                        sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x14_32, 1);
                        sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x28_32, 1.0f);
                        return (rbp & 0xffffffffffffff00) | (uint8_t)(v52 != NULL);
                    }
                    v54 = a6;
                    v55 = ((fn_t)v49)(a1, 0xeb547ef9);
                    v56 = *(uint64_u *)(a1->f0x0_64 + 8);
                    if ((uint8_t)v55 != 0) {
                        v57 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v56))(a1, 0xeb547ef9)   != 0 ? a1 : NULL;
                        sub_140ca9a70(((struct s_14014bac0_33 *)(v57)), a3, a2->f0x8_32, 0x942f97f9, ((uint64_t)(a4)), v54);
                        v20 = (rbp & 0xffffffffffffff00) | 1;
                        sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x1c_32, 1);
                        if (__builtin_expect(!!(v57->f0x14_8 != 1), 0)) {
                            return v20;
                        }
                    } else {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v56))(a1, 0xb4704b4e)   != 0) {
                            v20 = (rbp & 0xffffffffffffff00) | 1;
                            sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x20_32, 1);
                            return v20;
                        }
                        v58 = VCALL(a1, 1)(a1, 0xccdb3307);
                        v59 = *(uint64_u *)(a1->f0x0_64 + 8);
                        if ((uint8_t)v58 != 0) {
                            v60 = ((fn_t)v59)(a1, 0xccdb3307);
                            v20 = (rbp & 0xffffffffffffff00) | 1;
                            v61 = (uint8_t)v60 != 0 ? a1 : NULL;
                            sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x1c_32, 1);
                            sub_1411af2c0(((char *)((void *)a2)) + 8, a3, a4, ((struct s_14014bac0_33 *)(v61)), v54);
                            return v20;
                        }
                        v62 = ((fn_t)v59)(a1, 0xef89b53);
                        v63 = *(uint64_u *)(a1->f0x0_64 + 8);
                        if ((uint8_t)v62 == 0) {
                            v64 = (struct s_1411ae720_32 *)a5;
                            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)v63))(a1, 0xbf264237)   != 0), 0)) {
                                if (v64 != NULL) {
                                    v65 = (struct s_1409e83a0_3 *)sub_140c05760(v64);
                                    sub_1411af230(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x0_32, v65);
                                    v20 = (rbp & 0xffffffffffffff00) | 1;
                                    sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x14_32, 1);
                                    v22 = *(uint32_u *)((((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xbf264237)   != 0 ? (uint64_t)a1 : 0) + 8);
                                    v66 = (struct s_14025cea0_0 *)a3->f0x50_64;
                                    v67 = a2->f0x28_32;
                                    sub_14042fa70(v66, v67, v22);
                                    return v20;
                                }
                            } else {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0xbbc106f1)   == 0) {
                                    v68 = VCALL(a1, 1)(a1, 0xb2d63b49);
                                    v20 = (rbp & 0xffffffffffffff00) | 1;
                                    if (v64 == NULL || (uint8_t)v68 == 0) {
                                        return v20;
                                    }
                                    v69 = (struct s_144e4e3b0_3 *)sub_1411b0920(v64);
                                    sub_140b9df60(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x4_32, v69);
                                    sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x18_32, 1);
                                    v70 = VCALL(a1, 1)(a1, 0xb2d63b49);
                                    sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x28_32, *(uint32_u *)(((uint8_t)v70 != 0 ? (uint64_t)a1 : 0) + 8));
                                    v71 = (void *)a1->f0x0_64;
                                    v72 = 0xb2d63b49;
                                    v73 = NULL;
                                    v22 = *(uint32_u *)((((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(((char *)(v71)) + 8)))(a1, v72)   != 0 ? (uint64_t)a1 : (uint64_t)v73) + 12);
                                    v66 = (struct s_14025cea0_0 *)a3->f0x50_64;
                                    v67 = a2->f0x2c_32;
                                    sub_14042fa70(v66, v67, v22);
                                    return v20;
                                }
                                if (__builtin_expect(!!(v64 == NULL), 0)) {
                                    return 0;
                                }
                                v74 = (struct s_14046c730_0 *)v64->f0x290_64;
                                if (v74 == NULL) {
                                    rbp = 0;
                                } else {
                                    rbp = (uint32_t)sub_14046c730(v74);
                                }
                                v75 = (struct s_1411ae720_33 *)sub_1411af250(((struct s_1411af250_0 *)(a4)), (uint32_t)rbp, a1);
                                if (v75 == NULL) {
                                    return 0;
                                }
                                if (v75->f0x10_8 == 1) {
                                    v76 = v75->f0x8_32;
                                    *(uint32_u *)local_208 = v75->f0xc_32;
                                    if (v76 == 0) {
                                        v77 = NULL;
                                    } else {
                                        v78 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
                                        v79 = v78->f0x20_32;
                                        if (v79 != 0) {
                                            v80 = (void *)v78->f0x28_64;
                                            v81 = v79 - 1;
                                            v82 = (uint8_t)v76 & 0x7f;
                                            v83 = v76 >> 7;
                                            for (;;) {
                                                v84 = v83 & v81;
                                                v85 = ((char *)(v80)) + (uint64_t)v84 * 272;
                                                v86 = *(uint128_t *)v85;
                                                v87 = movemask8x16(v_eq8x16(v86, v_shuffle8x16(v82, v82, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v87 != 0) {
                                                    v88 = ((char *)(v85)) + 16;
                                                    rbp = (uint16_t)v87;
                                                    for (;;) {
                                                        v89 = ctz32((uint32_t)rbp);
                                                        if (*(uint32_u *)(((char *)(v88)) + (v89 << 4)) != v76) goto continue_1411aed5f;
                                                        v90 = (v84 << 4) | v89;
                                                        if (v90 == -1) {
                                                            v77 = NULL;
                                                            goto L_b110;
                                                        }
                                                        v91 = (struct s_144e4e3b0_3 *)((void * (*)(FD_ANYARGS))sub_1403854c0)(((char *)(v80)) + (uint64_t)(v90 >> 4) * 272 + ((v89 & 0xf) << 4) + 20, local_208, 0);
                                                        sub_140b9df60(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x4_32, v91);
                                                        v92 = (struct s_14025cea0_0 *)a3->f0x50_64;
                                                        v93 = a2->f0x18_32;
                                                        goto L_b107;
                                                    continue_1411aed5f:
                                                        v94 = ((uint32_t)rbp - 1) & (uint32_t)rbp;
                                                        if (__builtin_expect(!!(v94 != 0), 0)) {
                                                            rbp = v94;
                                                        } else {
                                                            rbp = v94;
                                                            break;
                                                        }
                                                    }
                                                }
                                                if (movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0)) != 0) {
                                                    v95 = NULL;
                                                    break;
                                                }
                                                v83 = v84 + 1;
                                            }
                                            sub_140b9df60(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x4_32, v95);
                                            v92 = (struct s_14025cea0_0 *)a3->f0x50_64;
                                            v93 = a2->f0x18_32;
                                            goto L_b107;
                                        }
                                        v77 = NULL;
                                    }
                                L_b110:
                                    sub_140b9df60(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x4_32, v77);
                                    v92 = (struct s_14025cea0_0 *)a3->f0x50_64;
                                    v93 = a2->f0x18_32;
                                L_b107:
                                    sub_14025cea0(v92, v93, 1);
                                } else {
                                    v96 = v75->f0x8_32;
                                    if (v96 == 0) {
                                        v97 = NULL;
                                    } else {
                                        v98 = v75->f0xc_32;
                                        v99 = (struct s_140c05810_0 *)sub_140c05930(v96);
                                        if (v99 == NULL) {
                                            rbp = v98;
                                            v97 = NULL;
                                        } else {
                                            v97 = (struct s_1411ae720_34 *)sub_140c05810(v99, v98, 1);
                                            rbp = v98;
                                        }
                                    }
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x18ec1b01)   != 0) {
                                        ((struct class_14667eea0 *)((struct class_14667eea0 *)local_208))->ctor();
                                        sub_1411b06f0(((struct class_14667eea0 *)(local_208)), v97, ((struct s_1411b06f0_2 *)(a4)), ((struct s_1402018a0_1 *)(VCALL(v64, 62)(v64))));
                                        v100 = sub_1402648b0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a4->f0x0_64 + 156))))))), 0xd994c57e);
                                        sub_140b3f3a0(&local_20c, (uint32_t)v100);
                                        sub_140e61470(((struct class_14667eea0 *)(local_208)), 0xd161e912, local_20c);
                                        sub_1411b0860(((struct class_14667eea0 *)(local_208)), 0.0, 0, 0);
                                        v101 = *(uint32_u *)&local_208[124];
                                        v102 = sub_141256390(v101, ((void *)(*(uint64_u *)&local_208[144])));
                                        if (v97 == NULL) {
                                            v103 = NULL;
                                        } else {
                                            if (__builtin_expect(!!(v101 <= (uint32_t)v102), 0)) {
                                                v104 = 0xffffffff;
                                            } else {
                                                v104 = *(uint16_u *)(*(uint64_u *)&local_208[128] + ((int64_t)(int32_t)v102 << 1));
                                            }
                                            v103 = (struct s_144e4e3b0_3 *)VCALL(v97, 37)(v97, v104);
                                        }
                                        sub_140b9df60(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x4_32, v103);
                                        sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x18_32, 1);
                                        ((struct class_146209118 *)((struct class_146209118 *)local_208))->ctor_6();
                                        rbp = v101;
                                    } else {
                                        sub_1411af230(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x0_32, v97);
                                        v105 = (struct s_14025cea0_0 *)a3->f0x50_64;
                                        v106 = a2->f0x14_32;
                                        sub_14025cea0(v105, v106, 1);
                                    }
                                }
                                v107 = VCALL(a1, 1)(a1, 0xbbc106f1);
                                sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x28_32, *(uint32_u *)(((uint8_t)v107 != 0 ? (uint64_t)a1 : 0) + 12));
                            }
                            return (rbp & 0xffffffffffffff00) | 1;
                        }
                        v108 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v63))(a1, 0xef89b53)   != 0 ? a1 : NULL;
                        sub_1402f0770(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x8_32, ((struct s_140034e90_1 *)(v108->f0x8_64)));
                        v20 = (rbp & 0xffffffffffffff00) | 1;
                        sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x1c_32, 1);
                        v109 = a2->f0x10_32;
                        if (v109 != 0) {
                            sub_1418eb880(((struct class_14633aab0 *)(a3->f0x50_64)), v109, ((struct class_14667eb80 *)(v108->f0x10_64)));
                        }
                        if (__builtin_expect(!!(v108->f0x18_8 != 1), 0)) {
                            return v20;
                        }
                    }
                    v110 = a2->f0x24_32;
                    if (v110 == 0) {
                        return v20;
                    }
                    if (a2->f0xc_32 == 0) {
                        return v20;
                    }
                    sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), v110, 1);
                    v111 = (struct s_1411ae720_37 *)sub_144f97130(64);
                    if (v111 == NULL) {
                        v112 = (struct s_14025cea0_0 *)a3->f0x50_64;
                        v113 = a2->f0xc_32;
                        v114 = NULL;
                    } else {
                        sub_14521d3d0(v111, ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(class_1462e6510__vf36((struct class_1462e6510 *)a4->f0x0_64))) + 136))), 0, 0, 1);
                        v112 = (struct s_14025cea0_0 *)a3->f0x50_64;
                        v113 = a2->f0xc_32;
                        v114 = v111;
                    }
                    sub_1402f0770(v112, v113, v114);
                    v115 = atomic_add32((uint64_t)&v111->f0x30_32, 0xffffffff);
                    v20 = (v20 & 0xffffffffffffff00) | 1;
                    if (v115 != 1) {
                        return v20;
                    }
                    sub_144e3f350(v111);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v111, 64);
                    return v20;
                }
                v116 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v47))(a1, 0x1b1e222)   != 0 ? a1 : NULL;
                v117 = v116->f0xc_32;
                if (v117 == 0) {
                    v118 = NULL;
                } else {
                    v119 = (struct s_140c05810_0 *)sub_140c05930(v117);
                    if (v119 == NULL) {
                        v118 = NULL;
                    } else {
                        v118 = (struct s_1409e83a0_3 *)sub_140c05810(v119, v116->f0x8_32, 1);
                    }
                }
                sub_1411af230(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x0_32, v118);
                v20 = (rbp & 0xffffffffffffff00) | 1;
                sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x14_32, 1);
                v22 = *(uint32_u *)((((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x1b1e222)   != 0 ? (uint64_t)a1 : 0) + 16);
            }
            v66 = (struct s_14025cea0_0 *)a3->f0x50_64;
            v67 = a2->f0x28_32;
            sub_14042fa70(v66, v67, v22);
            return v20;
        }
        v120 = ((fn_t)v24)(a1, 0x21437ee7);
        sub_140b9df60(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x4_32, ((struct class_14667eb80 *)(*(uint64_u *)(((uint8_t)v120 != 0 ? (uint64_t)a1 : 0) + 16))));
        v20 = (rbp & 0xffffffffffffff00) | 1;
        sub_14025cea0(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x18_32, 1);
        v121 = VCALL(a1, 1)(a1, 0x21437ee7);
        sub_14042fa70(((struct class_14633aab0 *)(a3->f0x50_64)), a2->f0x28_32, *(uint32_u *)(((uint8_t)v121 != 0 ? (uint64_t)a1 : 0) + 8));
        v122 = (void *)a1->f0x0_64;
        v123 = 0x21437ee7;
        v124 = NULL;
        v22 = *(uint32_u *)((((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(((char *)(v122)) + 8)))(a1, v123)   != 0 ? (uint64_t)a1 : (uint64_t)v124) + 12);
    }
    v66 = (struct s_14025cea0_0 *)a3->f0x50_64;
    v67 = a2->f0x2c_32;
    sub_14042fa70(v66, v67, v22);
    return v20;
}

void sub_1411af230(struct s_1411af230_0 *a1, uint32_t a2, struct s_1409e83a0_3 *a3)
{
    if (a1 == NULL) {
        return;
    }
    sub_1409e8380(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), a2, a3); return;
}

void *sub_1411af250(struct s_1411af250_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v3;
    uint32_t v2, v5;
    uint64_t v4, v6;

    if (__builtin_expect(!!(a2 != 0), 1)) {
        v1 = ((char *)((void *)a1)) + (uint64_t)(a2 - 1) * 184;
        v2 = *(uint32_u *)(((char *)(v1)) + 9844);
        if (__builtin_expect(!!(v2 == 0), 1)) {
            return NULL;
        }
        v3 = *(ptr_u *)(((char *)(v1)) + 9848);
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        for (;;) {
            if (*(uint64_u *)v3 == (uint64_t)a3) {
                return v3;
            }
            if (v4 == 24) {
                return NULL;
            }
            v3 = ((char *)(v3)) + 24;
            v4 = v4 - 24;
        }
    }
    v5 = a1->f0x6fc_32;
    if (v5 == 0) {
        return NULL;
    }
    v3 = (void *)a1->f0x700_64;
    v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
    do {
        if (*(uint64_u *)v3 == (uint64_t)a3) {
            return v3;
        }
        v3 = ((char *)(v3)) + 24;
        v6 = v6 - 24;
    } while (v6 != 0);
    return NULL;
}

void sub_1411af2c0(void *a1, struct s_1411af2c0_1 *a2, struct s_1411af2c0_2 *a3, struct s_1411af2c0_3 *a4, uint64_t a5)
{
    void *v1;
    struct s_144ffb1c0_3 *v2;
    struct s_1411af2c0_34 *v3;
    struct s_1411b06f0_3 *v4;
    struct s_1411af2c0_33 *v5;
    uint64_t v6, v7;
    uint8_t local_269[1];
    uint8_t local_268[88];
    uint8_t local_208[444];

    v1 = (void *)(a5 + 4);
    *(uint64_u *)v1 = 0x33028424;
    v2 = (struct s_144ffb1c0_3 *)sub_1409e7ee0(a3, ((struct s_1409e7f00_1 *)(v1)), 0, 0, ((uint64_t)(&g_149e39bb8)));
    v3 = (struct s_1411af2c0_34 *)sub_142005b50(*(uint32_u *)(a3->f0x0_64 + 156));
    if (v3 != NULL) {
        if (sub_140c05760(v3) != 0) {
            ((struct class_14667eea0 *)((struct class_14667eea0 *)local_208))->ctor();
            v4 = (struct s_1411b06f0_3 *)VCALL(v3, 62)(v3);
            sub_1411b06f0(((struct class_14667eea0 *)(local_208)), ((struct class_14667eb80 *)(sub_140c05760(v3))), ((struct s_1411b06f0_2 *)(a3)), v4);
            sub_1411b0860(((struct class_14667eea0 *)(local_208)), a4->f0x8_32, a4->f0xc_32, a4->f0x10_32);
            *(uint64_u *)local_268 = 0;
            *(uint64_u *)&local_268[16] = 0;
            *(uint64_u *)&local_268[32] = 0;
            *(uint64_u *)&local_268[48] = 0;
            *(uint64_u *)&local_268[64] = 0;
            *(uint64_u *)&local_268[80] = 0;
            sub_14061ae30(((struct class_14667eea0 *)(local_208)), 0.0, local_268, local_269);
            v3->f0x720_32 = *(uint32_u *)&local_208[440];
            v5 = (struct s_1411af2c0_33 *)a3->f0x0_64;
            v6 = *(uint32_u *)(class_1462e6510__vf21((struct class_1462e6510 *)v5) + 20);
            v7 = class_1462e6510__vf21((struct class_1462e6510 *)v5) + 24;
            ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_268))->ctor(v2, 0);
            sub_145250f70(((struct class_14667eea0 *)(local_208)), ((struct class_14668b450 *)(local_268)), ((void *)(v7)), v6);
            ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_268))->dtor();
            sub_1402f0770(((struct class_14633aab0 *)(a2->f0x50_64)), *(uint32_u *)a1, v2);
            ((struct class_146209118 *)((struct class_146209118 *)local_208))->ctor_6();
        }
    }
    return;
}

void sub_1411af440(uint32_t a1, void *a2, void *a3)
{
    struct s_1411af440_32 *v1;
    struct s_1411af440_33 *v2;
    struct s_1411af440_34 *v3;
    struct s_1411af440_35 *v4;
    uint32_t v5, v6;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_1411af440_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1411af440_33 *)v1->f0x1eb0_64;
    if (v2 == NULL) {
        return;
    }
    local_40 = 0;
    local_30 = 0;
    local_38 = 0;
    sub_14534af80(((struct s_14031ff90_0 *)(v2)), 1, 1, &local_30, ((uint64_t)(&local_38)), ((uint64_t)(&local_40)));
    if ((local_38 | local_30) == 0) {
        return;
    }
    v3 = (struct s_1411af440_34 *)v2->f0x38_64;
    if (v3 != NULL) {
        v4 = (struct s_1411af440_35 *)v3->f0x10_64;
        if (v4 != NULL) {
            v5 = v4->f0x18_32;
            v6 = v4->f0x20_32;
            if (((v6 != 0) & (v5 != 0)) == 1) {
                *(uint32_u *)a2 = v5;
                *(uint32_u *)a3 = v6;
            }
        }
    }
    return;
}

int32_t sub_1411af4f0(struct class_1463c2af0 *a1)
{
    struct s_1411af4f0_33 *v1;
    uint32_t v2, v10, v19, v26, v28, v31, v33, v35, v37, v38, v41, v43, v44, v45, v47, v51, v53, v55,
        v57, v58, v61, v63, v64, v65, v70, v71, v82, v83, v87, v88, v93, v98, v100, v103, v104, v111,
        v121, v125, v126, v130, v132, v139, v141, v152, v166, v172, v173, v180, v186, v187;
    uint64_t v3, v8, v12, v17, v24, v27, v67, v73, v75, v81, v86, v91, v92, v102, v109, v110, v115, v118,
        v119, v120, v122, v123, v124, v129, v131, v135, v136, v137, v138, v142, v147, v148, v149, v150,
        v153, v157, v158, v159, v161, v162, v163, v164, v167, v175, v176, v177, v178, v181, v188;
    struct s_140066b50_0 *v4;
    struct s_1411af4f0_34 *v5;
    uint128_t v6, v9, v11, v36, v40, v56, v60;
    struct s_1411af4f0_35 *v7;
    void *v13, *v20, *v29, *v30, *v34, *v39, *v42, *v49, *v50, *v54, *v59, *v62, *v68, *v72, *v74, *v76,
        *v90, *v96, *v97, *v99, *v101, *v108, *v116, *v134, *v145, *v154, *v168, *v170, *v182, *v184;
    uint8_t v14, v18, v25, v48, v79, v84, v89, v95, v107, v117, v128, v144;
    uint16_t v15, v16;
    struct s_1411af4f0_36 *v21;
    struct class_14633aab0 *v22;
    struct s_1409e83a0_3 *v23;
    struct s_1411af4f0_38 *v32;
    struct s_144e4e3b0_3 *v46;
    struct s_1411af4f0_39 *v52;
    bool v66, v105, v151, v165, v179;
    struct s_144e4e3b0_3 *v69;
    struct s_140c05810_0 *v77;
    struct s_1409e83a0_3 *v78;
    struct s_1411af4f0_40 *v80;
    struct s_1411af4f0_41 *v85;
    struct s_1411af4f0_42 *v94;
    struct s_1411af4f0_43 *v106;
    struct s_1411af4f0_45 *v112;
    struct s_14042ec10_1 *v113;
    struct s_1411af4f0_46 *v114;
    struct s_1411af4f0_51 *v127, *v140;
    struct s_1411af4f0_52 *v133;
    struct s_1411af4f0_53 *v143;
    struct s_1411af4f0_56 *v146;
    struct class_1463d5a10 *v155, *v156, *v169, *v171, *v183, *v185;
    struct s_1411af4f0_54 *v160;
    struct s_1411af4f0_55 *v174;
    uint8_t local_b1;
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_91[17];
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_60[12];
    uint8_t local_50[12];

    if (__builtin_expect(!!(a1->f0x42c_8 != 0), 0)) {
        return 0;
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 1);
    v1 = (struct s_1411af4f0_33 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144d9f7c0(v2)));
    v4 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v2))));
    v5 = (struct s_1411af4f0_34 *)sub_144e63d10(v2);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = (struct s_1411af4f0_35 *)v5->f0x860_64;
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            sub_144fe4920(v5, local_a8);
            v6 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)(((char *)((void *)v5)) + 2112));
        } else if ((v7->f0x1d_8 & 2) == 0) {
            sub_144fe4920(v5, local_a8);
            v6 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)(((char *)((void *)v5)) + 2112));
        } else {
            v8 = v5->f0x688_64;
            local_80 = 0xffffffff00000000;
            *(uint64_u *)local_a8 = v8;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v9);
            v10 = (uint32_t)(uint16_t)v9 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v5))->vf47(local_a8, &local_80, v10) == 0) {
                sub_144fe4920(v5, local_a8);
                v6 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)(((char *)((void *)v5)) + 2112));
            } else {
                sub_144fe4920(v5, local_a8);
                sub_14551d6b0(local_80, local_78, v10);
                v6 = v_fsub32x4(*(uint128_t *)local_a8, *(uint128_u *)local_78);
            }
        }
    }
    v11 = v_shuffle64x2(v6, v6, 1, 2);
    *(uint64_u *)&local_91[9] = v3;
    a1->f0x4a0_64 = v_select32x4(v_fcmp_olt32x4(v6, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v6));
    a1->f0x4a8_32 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v11))), 0, 32));
    v12 = a1->f0x290_64;
    if ((*(uint8_t *)(v12 + 50) & 0x7e) == 0) {
        a1->f0x488_8 = 0;
        v13 = ((char *)((void *)a1)) + 1160;
        a1->f0x480_64 = 0;
    } else {
        v14 = *(uint8_t *)(v12 + 451);
        a1->f0x488_8 = v14;
        if (v14 == 0) {
            v13 = ((char *)((void *)a1)) + 1160;
            a1->f0x480_64 = 0;
        } else {
            v13 = ((char *)((void *)a1)) + 1160;
        }
    }
    v15 = a1->f0x2a0_16;
    if ((uint8_t)sub_144ddb170(v15) != 0) {
        v16 = v15;
    } else {
        sub_142006930(((struct s_14026bba0_0 *)(v12)), ((struct s_1401bd0b0_0 *)(local_a8)), (uint8_t)a1->f0x6fc_32, a1->f0x704_32);
        sub_140426f90(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 672)), local_a8);
        sub_144ea5460(((struct s_1401bd0b0_0 *)(local_a8)));
        sub_145297970(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 672)), 7);
        v16 = a1->f0x2a0_16;
    }
    if ((uint8_t)sub_14535e590(v16) == 0) {
        return 2;
    }
    v17 = a1->f0x290_64;
    v18 = a1->f0x6fc_8;
    *(ptr_u *)&local_91[1] = v1;
    v19 = *(uint32_u *)sub_1431f8a60(((struct class_1463d5c40 *)(v17)), v18);
    v20 = ((char *)((void *)a1)) + 560;
    *(uint32_u *)local_78 = v19;
    if ((uint8_t)sub_1450903f0(a1->f0x238_32) == 0) {
        if (__builtin_expect(!!(v19 == 0), 0)) {
            return 3;
        }
        sub_1408e2260(v20, local_78);
        if ((uint8_t)sub_1402130b0(v20) == 0) {
            return 2;
        }
    }
    if ((uint8_t)sub_1402130b0(v20) == 0) {
        return 2;
    }
    v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_91[1]));
    sub_1402104d0(((struct class_146657060 *)(v20)), v21, local_78, 0);
    v22 = (struct class_14633aab0 *)a1->f0x280_64;
    if (v22 == NULL) {
        return 2;
    }
    if ((v22->f0x22c_8 & 2) == 0) {
        sub_140210500(((struct class_146657060 *)(v20)));
    }
    a1->f0x438_8 = (uint8_t)sub_144ead9e0(*(uint32_u *)(v21->f0x20_64 + 612));
    v23 = (struct s_1409e83a0_3 *)sub_140c05760(((struct s_14067ec80_0 *)(a1)));
    if (v23 != NULL) {
        sub_1411af230(((struct class_14633aab0 *)(a1->f0x280_64)), 0x1f4bb728, v23);
    }
    v24 = a1->f0x290_64;
    v25 = a1->f0x6fc_8;
    v26 = a1->f0x704_32;
    local_b0 = (uint64_t)&a1->f0x290_64;
    sub_1404299c0(((struct class_1463d5c40 *)(v24)), &local_80, v26, v25);
    sub_140210b40(((struct class_14633aab0 *)(a1->f0x280_64)), &local_80, ((void *)(&g_1463c3090)));
    sub_140210b40(((struct class_14633aab0 *)(a1->f0x280_64)), &local_80, ((void *)(&g_1466d6148)));
    v27 = a1->f0x290_64;
    sub_1404298d0(((struct class_1463d5c40 *)(v27)), ((struct s_14001b020_1 *)(local_a8)), a1->f0x6fc_32, a1->f0x704_32);
    v28 = *(uint32_u *)&local_a8[8];
    if (v28 != 0) {
        v29 = *(ptr_u *)local_a8;
        v30 = ((char *)(v29)) + (uint64_t)v28 * 12;
        do {
            v31 = *(uint32_u *)(((char *)(v29)) + 8);
            if (v31 != 0) {
                v32 = ((struct s_1411af4f0_38 *)(*(ptr_u *)&g_14ab73ae8));
                v33 = v32->f0x20_32;
                if (v33 != 0) {
                    v34 = (void *)v32->f0x28_64;
                    v35 = v33 - 1;
                    v36 = (uint8_t)v31 & 0x7f;
                    v37 = v31 >> 7;
                    for (;;) {
                        v38 = v37 & v35;
                        v39 = ((char *)(v34)) + (uint64_t)v38 * 272;
                        v40 = *(uint128_t *)v39;
                        v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v41 != 0) {
                            v42 = ((char *)(v39)) + 16;
                            v43 = (uint16_t)v41;
                            do {
                                v44 = ctz32(v43);
                                if (*(uint32_u *)(((char *)(v42)) + (v44 << 4)) != v31) goto continue_1411af91a;
                                v45 = (v38 << 4) | v44;
                                if (v45 == -1) goto break_b39;
                                v46 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v34)) + (uint64_t)(v45 >> 4) * 272 + ((v44 & 0xf) << 4) + 20)), v29);
                                if (v46 == NULL) goto break_b39;
                                sub_142bcbfc0(((struct class_14633ab50 *)(v20)), ((char *)(v29)) + 4, v46);
                                goto break_b39;
                            continue_1411af91a:
                                v47 = (v43 - 1) & v43;
                                v43 = v47;
                            } while (v43 != 0);
                        }
                        if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
                        v37 = v38 + 1;
                    }
                }
            }
        break_b39:
            if (*(uint8_t *)v13 == 1 && *(uint32_u *)(((char *)(v29)) + 4) == 0xe0e570e) {
                a1->f0x484_32 = *(uint32_u *)v29;
            }
            v29 = ((char *)(v29)) + 12;
        } while (v29 != v30);
        v27 = *(uint64_u *)local_b0;
    }
    v48 = *(uint8_t *)(v27 + 329);
    if (v48 != 0) {
        v49 = *(ptr_u *)(v27 + 160);
        v50 = ((char *)(v49)) + ((uint64_t)v48 << 3);
        do {
            *(uint32_u *)local_a8 = 0;
            v51 = *(uint32_u *)(((char *)(v49)) + 4);
            if (v51 == 0) goto L_b59;
            v52 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v53 = v52->f0x20_32;
            if (v53 == 0) goto L_b59;
            v54 = (void *)v52->f0x28_64;
            v55 = v53 - 1;
            v56 = (uint8_t)v51 & 0x7f;
            v57 = v51 >> 7;
            for (;;) {
                v58 = v57 & v55;
                v59 = ((char *)(v54)) + (uint64_t)v58 * 272;
                v60 = *(uint128_t *)v59;
                v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v61 != 0) {
                    v62 = ((char *)(v59)) + 16;
                    v63 = (uint16_t)v61;
                    do {
                        v64 = ctz32(v63);
                        if (*(uint32_u *)(((char *)(v62)) + (v64 << 4)) != v51) goto continue_1411afa43;
                        v65 = (v58 << 4) | v64;
                        v66 = v65 == -1;
                        v67 = v66 ? 0 : ((v64 & 0xf) << 4) + ((uint64_t)v54 + (uint64_t)(v65 >> 4) * 272) + 16;
                        if (v66) goto L_b59;
                        v68 = (void *)(v67 + 4);
                        if ((uint8_t)sub_140434c00(((struct s_140018d40_32 *)(v68)), local_a8, 1) == 0) goto L_b59;
                        v69 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(v68)), local_a8);
                        if (v69 == NULL) goto L_b59;
                        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x280_64)), *(uint32_u *)v49, v69);
                        goto L_b59;
                    continue_1411afa43:
                        v70 = (v63 - 1) & v63;
                        v63 = v70;
                    } while (v63 != 0);
                }
                if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) break;
                v57 = v58 + 1;
            }
        L_b59:
            v49 = ((char *)(v49)) + 8;
        } while (v49 != v50);
        v27 = *(uint64_u *)local_b0;
    }
    sub_140429570(((struct s_14026bba0_0 *)(v27)), ((struct s_14001b020_1 *)(local_a8)), a1->f0x704_32);
    v71 = *(uint32_u *)&local_a8[8];
    if (v71 != 0) {
        v72 = *(ptr_u *)local_a8;
        v73 = (uint64_t)v71 << 4;
        v74 = ((char *)(v72)) + 4;
        v75 = 0;
        do {
            v76 = ((char *)(v72)) + v75;
            v77 = (struct s_140c05810_0 *)sub_140c05930(*(uint32_u *)(((char *)(v76)) + 8));
            if (v77 == NULL) goto continue_b68;
            v78 = (struct s_1409e83a0_3 *)sub_140c05810(v77, *(uint32_u *)v76, 1);
            if (v78 == NULL) goto continue_b68;
            if (*(uint8_t *)(((char *)(v76)) + 12) != 1) {
                sub_1411af230(((struct class_14633aab0 *)(a1->f0x280_64)), *(uint32_u *)(((char *)(v76)) + 4), v78);
            } else {
                sub_142bcc010(((struct class_14633ab50 *)(v20)), ((char *)(v74)) + v75, v78);
            }
        continue_b68:
            v75 = v75 + 16;
        } while (v73 != v75);
        v27 = *(uint64_u *)local_b0;
    }
    v79 = *(uint8_t *)(v27 + 332);
    if (v79 != 0) {
        v80 = ((struct s_1411af4f0_40 *)(*(ptr_u *)(v27 + 184)));
        v81 = (uint64_t)((uint32_t)v79 << 2) * 3;
        do {
            v82 = v80->f0x0_32;
            if (v82 == 0) goto continue_b77;
            v83 = v80->f0x4_32;
            if (__builtin_expect(!!(v80->f0x8_8 == 0), 0)) {
                sub_14143a190(((struct s_1400196d0_0 *)(v20)), v80, v83);
            } else if ((int32_t)(v83 & 0x7fffffff) <= 2139095039) {
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), v82, v83);
            }
        continue_b77:
            v80 = ((struct s_1411af4f0_40 *)(((char *)((void *)v80)) + 12));
            v81 = v81 - 12;
        } while (v81 != 0);
        v27 = *(uint64_u *)local_b0;
    }
    v84 = *(uint8_t *)(v27 + 333);
    if (v84 != 0) {
        v85 = ((struct s_1400601e0_33 *)(*(ptr_u *)(v27 + 192)));
        v86 = (uint64_t)((uint32_t)v84 << 2) * 3;
        do {
            v87 = v85->f0x0_32;
            if (v87 == 0) goto continue_b85;
            v88 = v85->f0x4_32;
            if (v85->f0x8_8 == 0) {
                sub_14042f450(((struct class_146657060 *)(v20)), v85, v88);
            } else {
                sub_140210950(((struct class_14633aab0 *)(a1->f0x280_64)), v87, v88);
            }
        continue_b85:
            v85 = ((struct s_1400601e0_33 *)(((char *)((void *)v85)) + 12));
            v86 = v86 - 12;
        } while (v86 != 0);
        v27 = *(uint64_u *)local_b0;
    }
    v89 = *(uint8_t *)(v27 + 338);
    if (v89 != 0) {
        v90 = *(ptr_u *)(v27 + 232);
        v91 = (uint32_t)v89 << 2;
        v92 = 0;
        do {
            v93 = *(uint32_u *)(((char *)(v90)) + v92);
            if (v93 != 0) {
                sub_14025cea0(((struct class_14633aab0 *)(a1->f0x280_64)), v93, 1);
            }
            v92 = v92 + 4;
        } while (v91 != v92);
        v27 = *(uint64_u *)local_b0;
    }
    v94 = ((struct s_14042fac0_3 *)(*(ptr_u *)(v27 + 240)));
    v95 = *(uint8_t *)(v27 + 339);
    a1->f0x3f4_32 = 0;
    v96 = ((char *)((void *)a1)) + 1024;
    v97 = (void *)a1->f0x3f8_64;
    if (((v97 == NULL) | (v96 == v97)) != 0) {
        v98 = 0;
    } else {
        sub_144d9c130(((uint64_t)(v97)));
        v98 = a1->f0x3f4_32;
    }
    a1->f0x3f8_64 = (uint64_t)v96;
    a1->f0x3f0_32 = 8;
    if (v95 >= 9) {
        if (v98 < v95) {
            v99 = (void *)sub_144d9c140(4, (uint64_t)v95 << 2);
            v100 = a1->f0x3f4_32;
            if (v100 != 0) {
                memcpy(v99, ((void *)(a1->f0x3f8_64)), (uint64_t)v100 << 2);
            }
            v101 = (void *)a1->f0x3f8_64;
            if (((v101 == NULL) | (v96 == v101)) == 0) {
                sub_144d9c130(((uint64_t)(v101)));
            }
            a1->f0x3f8_64 = (uint64_t)v99;
            a1->f0x3f0_32 = v95;
            a1->f0x3f4_32 = v95;
            v102 = 0;
            goto L_b105;
        }
    }
    a1->f0x3f4_32 = v95;
    if (v95 != 0) {
        v102 = 0;
        do {
        L_b105:
            sub_142005b20(((struct s_140384900_35 *)(a1->f0x10_64)), v4, local_a8, v94);
            v103 = *(uint32_u *)local_a8;
            *(uint32_u *)(a1->f0x3f8_64 + (v102 << 2)) = v103;
            v104 = v94->f0x0_32;
            v105 = (int32_t)(v103 & 0x7fffffff) > 2139095039;
            if (__builtin_expect(!!(v104 != 0 && !v105), 1)) {
                sub_14042fa70(((struct class_14633aab0 *)(a1->f0x280_64)), v104, v103);
            }
            v102 = v102 + 1;
            v94 = ((struct s_14042fac0_3 *)(((char *)((void *)v94)) + 60));
        } while (v95 != v102);
        v27 = (uint64_t)local_a8;
    }
    v106 = ((struct s_14042fac0_3 *)(*(ptr_u *)local_b0));
    v107 = v106->f0x154_8;
    if (v107 != 0) {
        v108 = (void *)v106->f0xf8_64;
        v109 = (uint32_t)v107 << 4;
        v110 = 0;
        do {
            v111 = *(uint32_u *)(((char *)(v108)) + v110);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (v111 != 0) {
                sub_140210950(((struct class_14633aab0 *)(a1->f0x280_64)), v111, 0);
            }
            v110 = v110 + 16;
        } while (v109 != v110);
        v27 = v111;
    }
    sub_14067ec80(a1);
    sub_1408e9490(*(uint32_u *)(a1->f0x10_64 + 156));
    v112 = ((struct s_1411af4f0_45 *)(*(ptr_u *)&local_91[9]));
    sub_14025cea0(((struct class_14633aab0 *)(a1->f0x280_64)), 0x674d3969, v112->f0x6248_32 != 0);
    sub_14042f450(((struct class_146657060 *)(v20)), ((void *)(&g_1465c8740)), v112->f0x6248_32 == 0 ? (uint32_t)0x954b6425 : 0x6d1bdcf4);
    v113 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_91[1]));
    if (*(uint8_t *)(a1->f0x290_64 + 367) == 1) {
        v114 = (struct s_1411af4f0_46 *)sub_144f97130(168);
        sub_140e9d5f0(v114);
        a1->f0x4e0_64 = (uint64_t)v114;
        sub_140e9d580(v114, v113, v20, 4);
        v115 = a1->f0x4e0_64 + 164;
        *(uint8_t *)v115 = *(uint8_t *)v115 | 4;
        sub_140f2f4f0(((struct s_14093d2e0_0 *)(a1->f0x4e0_64)), 1);
    }
    if (__builtin_expect(!!(a1->f0x42d_8 == 1), 1)) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v116 = (void *)*(uint64_t __seg_gs *)0x58;
            v117 = *(uint8_t *)(*(uint64_u *)(((char *)(v116)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint8_t *)local_a8 = -(int32_t)(*(uint64_u *)(*(uint64_u *)v116 + 5192) != 0) | 0x1a;
            if (v117 == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint8_t *)local_a8 = -(int32_t)(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) | 0x1a;
        }
        *(uint8_t *)local_91 = 3;
        sub_140b715d0(v4, 0x8b58fde7, ((uint64_t)(sub_1430a4800)), a1, ((uint64_t)(local_a8)), ((uint64_t)(local_91)));
        if ((uint8_t)sub_140066b50(v4, 0x8b58fde7) != 0) {
            sub_14025cea0(((struct class_14633aab0 *)(a1->f0x280_64)), 0x8b58fde7, 1);
        } else if ((uint8_t)sub_140066b50(v4, 0x18b58fde7) != 0) {
            sub_14025cea0(((struct class_14633aab0 *)(a1->f0x280_64)), 0x8b58fde7, 1);
        }
    }
    ((struct class_1463c2af0 *)(a1))->sub_145451e40();
    v118 = a1->vt->vf62(a1);
    v119 = a1->f0x290_64;
    v120 = a1->f0x10_64;
    v121 = *(uint8_t *)(v119 + 347);
    *(uint64_u *)local_50 = *(uint64_u *)(v119 + 304);
    *(uint32_u *)&local_50[8] = v121;
    sub_1417abb60(((struct s_140004ce0_1 *)(local_50)), ((struct s_1401b6070_0 *)(((char *)((void *)a1)) + 688)), v120, v118, local_b0);
    a1->vt->vf62(a1,   &v122);
    v123 = a1->f0x290_64;
    v124 = a1->f0x10_64;
    v125 = *(uint8_t *)(v123 + 348);
    *(uint64_u *)local_60 = *(uint64_u *)(v123 + 312);
    *(uint32_u *)&local_60[8] = v125;
    ((void (*)(FD_ANYARGS))sub_1430a53d0)(local_60, ((char *)((void *)a1)) + 736, v124, v122);
    if (a1->f0x2b4_32 == 0) {
        v126 = a1->f0x2e4_32;
        a1->f0x43e_8 = v126 != 0;
        if (v126 != 0) {
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
        }
    } else {
        a1->f0x43e_8 = 1;
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    }
    if (a1->f0x42d_8 == 1) {
        v127 = (struct s_1411af4f0_51 *)a1->f0x298_64;
        v128 = (uint8_t)sub_1450bd860(((void *)(v127->f0x70_64)), v127->f0xf7_8, 3);
        a1->f0x42e_8 = v128;
        if (v128 != 0) {
            a1->f0x42e_8 = 1;
            sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
        } else {
            v129 = a1->f0x290_64;
            VCALL(v129, 13)(v129, local_a8, 3);
            v130 = *(uint32_u *)local_a8 & 8;
            a1->f0x42e_8 = (uint8_t)(v130 >> 3);
            if (v130 != 0) {
                a1->f0x42e_8 = 1;
                sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
            } else {
                v131 = a1->f0x290_64;
                VCALL(v131, 13)(v131, local_a8);
                v132 = *(uint32_u *)local_a8 & 8;
                a1->f0x42e_8 = (uint8_t)(v132 >> 3);
                if (v132 != 0) {
                    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
                }
            }
        }
    }
    v133 = ((struct s_1411af4f0_52 *)(*(ptr_u *)local_b0));
    if ((v133->f0x32_8 & 0x7e) == 0) {
        v134 = (void *)v112->f0x2f00_64;
        if (v134 != NULL) {
            memcpy(((char *)((void *)a1)) + 1264, ((char *)(v134)) + 448, 320);
        }
    } else {
        v135 = sub_14046c730(((struct s_14026bba0_0 *)(v133)));
        v136 = (uint32_t)sub_143625590((uint32_t)v135);
        v137 = sub_14046c730(((struct s_14026bba0_0 *)(a1->f0x290_64)));
        v138 = sub_143625590((uint32_t)v137);
        v113 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_91[1]));
        v139 = *(uint32_u *)(((char *)((void *)v112)) + (uint64_t)(uint32_t)v138 * 48 + 0x4a68);
        sub_140e1f160(((struct s_1403de2c0_0 *)(((char *)((void *)a1)) + 1264)), *(uint32_u *)(((char *)((void *)v112)) + v136 * 184 + 0x4610), v139);
        sub_141caab10(a1, v4);
    }
    v140 = (struct s_1411af4f0_51 *)a1->f0x298_64;
    if ((uint8_t)sub_1450bd860(((void *)(v140->f0x70_64)), v140->f0xf7_8, 1) != 0) {
        a1->f0x700_32 = 0;
        sub_140140130(v4, 0x4f137b39, ((char *)((void *)a1)) + 1792);
    }
    v141 = a1->f0x704_32;
    if (v141 != -1) {
        sub_14112fcd0(((struct class_14633aab0 *)(a1->f0x280_64)), 0x9fdb547b, v141);
    }
    sub_141ff4890(a1);
    v142 = a1->f0x290_64;
    v143 = (struct s_1411af4f0_53 *)sub_1404298a0(*(uint64_u *)(v142 + 72), ((struct s_1431c2d70_0 *)(*(uint64_u *)(v142 + 96))), a1->f0x6fc_32);
    if (v143 != NULL) {
        v144 = a1->f0x43b_8;
        v145 = ((char *)((void *)v112)) + 8144;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v143, 1))(v143, 0x5cde377c)   != 0), 0)) {
            v146 = ((struct class_146628a10 *)(*(ptr_u *)&g_1480114b8));
            v147 = v146->f0x20_64;
            for (;;) {
                if ((uint32_t)v147 == 0x1fffe) break;
                v148 = (uint64_t)(uint32_t)v147 << 2;
                v149 = (*(uint32_u *)(v146->f0x28_64 + v148) & 0x1ffff) | (v147 & 0xffffffff00000000);
                v150 = atomic_cas64((uint64_t)&v146->f0x20_64, v147, v149);
                v151 = v147 == v150;
                if (v147 == v150) {
                    v152 = atomic_add32((uint64_t)&v146->f0x10_32, 1);
                    v153 = v146->f0x28_64 + v148;
                    *(uint32_u *)v153 = *(uint32_u *)v153 | v146->f0x30_32;
                    v154 = (void *)v146->f0x0_64;
                    if (v154 == NULL) break;
                    v155 = ((struct class_1463d5a10 *)(((char *)(v154)) + v146->f0x8_32 * (uint32_t)v147));
                    if (v146->f0x18_64 != 0) {
                        sub_14004c030(v146, v155);
                    }
                    ((struct class_1463d5a10 *)(v155))->ctor_2();
                    v156 = (struct class_1463d5a10 *)a1->f0x2a8_64;
                    if (v156 != NULL) {
                        v156->vt->vf0(v156, 1);
                    }
                    a1->f0x2a8_64 = (uint64_t)v155;
                    v157 = a1->f0x290_64;
                    local_b1 = v144 == 2;
                    v158 = sub_14046c730(((struct s_14026bba0_0 *)(v157)));
                    v159 = VCALL(v143, 1)(v143, 0x5cde377c);
                    ((struct class_1463d5a10 *)(v155))->sub_145bb9b80((__clobbered_rdx & 0xffffffffffffff00) | local_b1, ((struct s_145bb9b80_2 *)((uint8_t)v159 != 0 ? (uint64_t)v143 : 0)), ((struct s_1411adf70_3 *)(v145)), ((uint64_t)(v20)), (uint32_t)v158, ((uint64_t)(a1)));
                    goto L_b170;
                }
                v147 = v151 ? v147 : v150;
            }
            __trap("bp");
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v143, 1))(v143, 0x2aba1eec)   != 0) {
            v160 = ((struct class_146628a10 *)(*(ptr_u *)&g_1480114b8));
            v161 = v160->f0x20_64;
            for (;;) {
                if ((uint32_t)v161 == 0x1fffe) break;
                v162 = (uint64_t)(uint32_t)v161 << 2;
                v163 = (*(uint32_u *)(v160->f0x28_64 + v162) & 0x1ffff) | (v161 & 0xffffffff00000000);
                v164 = atomic_cas64((uint64_t)&v160->f0x20_64, v161, v163);
                v165 = v161 == v164;
                if (v161 == v164) {
                    v166 = atomic_add32((uint64_t)&v160->f0x10_32, 1);
                    v167 = v160->f0x28_64 + v162;
                    *(uint32_u *)v167 = *(uint32_u *)v167 | v160->f0x30_32;
                    v168 = (void *)v160->f0x0_64;
                    if (v168 == NULL) break;
                    v169 = ((struct class_1463d5a10 *)(((char *)(v168)) + v160->f0x8_32 * (uint32_t)v161));
                    if (v160->f0x18_64 != 0) {
                        sub_14004c030(v160, v169);
                    }
                    v170 = ((char *)((void *)v169)) + 8;
                    *(uint8_t *)v170 = (*(uint8_t *)v170 & 0xfc) | 2;
                    v169->vt = ((struct class_1463d5a10_vtbl *)((void *)&g_1463d5980));
                    *(uint64_u *)(((char *)((void *)v169)) + 16) = 0x1cf8c4600000000;
                    *(uint32_u *)(((char *)((void *)v169)) + 24) = 0;
                    *(uint64_u *)(((char *)((void *)v169)) + 28) = 0xbf800000;
                    *(uint32_u *)(((char *)((void *)v169)) + 36) = 0;
                    *(uint64_u *)(((char *)((void *)v169)) + 128) = 0;
                    *(v256_u *)(((char *)((void *)v169)) + 64) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v169)) + 90) = v256(0, 0, 0, 0);
                    *(uint64_u *)(((char *)((void *)v169)) + 136) = 0x7f8000007f800000;
                    *(uint32_u *)(((char *)((void *)v169)) + 144) = 0;
                    *(v256_u *)(((char *)((void *)v169)) + 176) = v256(0, 0, 0, 0);
                    *(uint64_u *)(((char *)((void *)v169)) + 208) = 0;
                    sub_1408e49b0(((struct s_1408e49b0_0 *)(((char *)((void *)v169)) + 216)));
                    sub_1408e49b0(((struct s_1408e49b0_0 *)(((char *)((void *)v169)) + 228)));
                    v113 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_91[1]));
                    *(uint32_u *)(((char *)((void *)v169)) + 240) = 0;
                    v171 = (struct class_1463d5a10 *)a1->f0x2a8_64;
                    if (v171 != NULL) {
                        v171->vt->vf0(v171, 1);
                    }
                    a1->f0x2a8_64 = (uint64_t)v169;
                    v172 = (v27 & 0xffffffffffffff00) | (uint8_t)(v144 == 2);
                    v173 = (uint32_t)sub_14046c730(((struct s_14026bba0_0 *)(a1->f0x290_64)));
                    sub_1411adf70(((struct class_1463d5980 *)(v169)), v172, ((struct s_140ca9500_32 *)(((uint8_t (*)(FD_ANYARGS))VCALL(v143, 1))(v143, 0x2aba1eec)   != 0 ? (uint64_t)v143 : 0)), ((struct s_1411adf70_3 *)(v145)), ((uint64_t)(v20)), v173, ((uint64_t)(a1)));
                    v112 = ((struct s_1411af4f0_45 *)(*(ptr_u *)&local_91[9]));
                    goto L_b170;
                }
                v161 = v165 ? v161 : v164;
            }
            __trap("bp");
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v143, 1))(v143, 0x80fd7c6f)   != 0) {
            v174 = ((struct class_146628a10 *)(*(ptr_u *)&g_1480114b8));
            v175 = v174->f0x20_64;
            for (;;) {
                if ((uint32_t)v175 == 0x1fffe) break;
                v176 = (uint64_t)(uint32_t)v175 << 2;
                v177 = (*(uint32_u *)(v174->f0x28_64 + v176) & 0x1ffff) | (v175 & 0xffffffff00000000);
                v178 = atomic_cas64((uint64_t)&v174->f0x20_64, v175, v177);
                v179 = v175 == v178;
                if (v175 == v178) {
                    v180 = atomic_add32((uint64_t)&v174->f0x10_32, 1);
                    v181 = v174->f0x28_64 + v176;
                    *(uint32_u *)v181 = *(uint32_u *)v181 | v174->f0x30_32;
                    v182 = (void *)v174->f0x0_64;
                    if (v182 == NULL) break;
                    v183 = ((struct class_1463d5a10 *)(((char *)(v182)) + v174->f0x8_32 * (uint32_t)v175));
                    if (v174->f0x18_64 != 0) {
                        sub_14004c030(v174, v183);
                    }
                    v184 = ((char *)((void *)v183)) + 8;
                    *(uint8_t *)v184 = (*(uint8_t *)v184 & 0xfc) | 2;
                    v183->vt = ((struct class_1463d5a10_vtbl *)((void *)&g_1463cb580));
                    *(uint64_u *)(((char *)((void *)v183)) + 16) = 0;
                    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)v183 + 24)))->ctor();
                    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)v183 + 120)))->ctor();
                    *(uint128_u *)(((char *)((void *)v183)) + 216) = 0;
                    v185 = (struct class_1463d5a10 *)a1->f0x2a8_64;
                    if (v185 != NULL) {
                        v185->vt->vf0(v185, 1);
                    }
                    a1->f0x2a8_64 = (uint64_t)v183;
                    v186 = (v27 & 0xffffffffffffff00) | (uint8_t)(v144 == 2);
                    v187 = (uint32_t)sub_14046c730(((struct s_14026bba0_0 *)(a1->f0x290_64)));
                    ((struct class_1463d5a10 *)(v183))->sub_1431fe9c0(v186, ((struct s_1431fe9c0_2 *)(((uint8_t (*)(FD_ANYARGS))VCALL(v143, 1))(v143, 0x80fd7c6f)   != 0 ? (uint64_t)v143 : 0)), ((struct s_1431fe9c0_3 *)(v145)), ((uint64_t)(v20)), v187, ((uint64_t)(a1)));
                    v113 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_91[1]));
                    goto L_b170;
                }
                v175 = v179 ? v175 : v178;
            }
            __trap("bp");
        }
    }
L_b170:
    if (a1->f0x42d_8 == 1 && a1->f0x438_8 == 1) {
        v188 = sub_14042ebe0(((struct s_14042ebe0_0 *)(*(uint64_u *)local_b0)));
        sub_14042ec10(((struct s_14042ec10_0 *)(((char *)((void *)v112)) + 376)), v113, 0.0, (uint8_t)v188, (uint8_t)v188 ^ 1);
    }
    if (a1->f0x444_8 == 1) {
        sub_1407a1f20(((struct s_1403de2c0_0 *)(((char *)((void *)a1)) + 1264)), 0xb8c11a19, a1->f0x448_32, 0);
    }
    a1->f0x42c_8 = 1;
    return 1;
}

void sub_1411b06f0(struct s_140878bb0_0 *a1, struct s_140878bb0_1 *a2, struct s_1411b06f0_2 *a3, struct s_1411b06f0_3 *a4)
{
    void *v1;
    struct s_1411b06f0_32 *v2;
    uint8_t local_58[64];

    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    sub_140878bb0(a1, a2, local_58);
    v1 = (void *)a3->f0xf30_64;
    if (v1 != NULL) {
        sub_140e61130(((struct s_140e61130_0 *)(((char *)(v1)) + 448)), a1);
    }
    v2 = (struct s_1411b06f0_32 *)a4->f0x50_64;
    if (v2 != NULL) {
        sub_1411b0780(a1, ((char *)((void *)v2)) + (uint64_t)v2->f0x10_32 * 48 + 24);
        sub_1411b0780(a1, ((char *)((void *)v2)) + 224);
    }
    return;
}

void sub_1411b0780(struct s_140e61470_0 *a1, void *a2)
{
    struct s_1411b0780_32 *v1;
    int32_t v2;
    uint64_t v3;
    uint128_t v4;
    uint8_t local_60[34];
    uint128_t local_38;
    uint128_t local_28;

    sub_144da60a0(((struct s_144cd75c0_0 *)(local_60)), a2, 0, 0);
    if (*(uint8_t *)&local_60[33] != 0) {
        return;
    }
    do {
        v1 = ((struct s_1411b0780_32 *)(*(ptr_u *)&local_60[8]));
        v2 = (uint32_t)v1->f0xf_8 - 4;
        if (v2 > 8) goto continue_b4;
        switch ((uint64_t)v2) {
        case 0:
            sub_145403d10(a1, v1->f0x8_32, v1->f0x10_32);
            break;
        case 1: case 2:
            sub_140e61470(a1, v1->f0x8_32, v1->f0x10_32);
            break;
        case 3: case 4: case 5: case 6:
            break;
        case 7:
            v3 = v1->f0x14_64;
            v4 = v1->f0x10_32;
            local_28 = v_shuffle32x4(v_shuffle32x4(insert128(v4, v3, 64, 64), (uint128_t)v3, 0, 2, 5, 7), v4, 0, 1, 2, 4);
            sub_140e614e0(a1, v1->f0x8_32, &local_28);
            break;
        case 8:
            local_38 = *(uint128_u *)&v1->f0x10_32;
            sub_140e61580(a1, v1->f0x8_32, ((struct s_14007c4d0_32 *)(&local_38)));
            break;
        default:
            __unreachable();
        }
    continue_b4:
        sub_144db7670(((struct s_144cd75c0_0 *)(local_60)));
    } while (*(uint8_t *)&local_60[33] != 1);
    return;
}

void sub_1411b0860(struct s_1402a3840_0 *a1, uint128_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_99[1];
    uint8_t local_98[88];

    *(uint64_u *)local_98 = 0;
    *(uint64_u *)&local_98[16] = 0;
    *(uint64_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[48] = 0;
    *(uint64_u *)&local_98[64] = 0;
    *(uint64_u *)&local_98[80] = 0;
    sub_14061ae30(a1, 0.0, local_98, local_99);
    sub_14061ae30(a1, 0.0, local_98, local_99);
    if (a3 != 0) {
        a2 = sub_1436257b0(a1, a3, a4);
    }
    sub_1402a3840(a1, a2, 1, 0);
    sub_14516e4e0(a1, 0.0f);
    return;
}

void *sub_1411b0920(struct s_1411b0920_0 *a1)
{
    struct s_1404298d0_0 *v1;
    uint32_t v2, v3, v5, v7, v9, v11, v12, v15, v17, v18, v19, v21;
    void *v4, *v8, *v13, *v16, *v20;
    struct s_1411b0920_32 *v6;
    uint128_t v10, v14;
    uint32_t local_3c;
    uint8_t local_38[12];

    v1 = (struct s_1404298d0_0 *)a1->f0x290_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a1->f0x6fc_32;
    v3 = a1->f0x704_32;
    sub_1404298d0(v1, ((struct s_14001b020_1 *)(local_38)), v2, v3);
    if (*(uint32_u *)&local_38[8] == 0) {
        return NULL;
    }
    v4 = *(ptr_u *)local_38;
    sub_1404299c0(v1, &local_3c, v3, (uint8_t)v2);
    v5 = local_3c;
    if (v5 == 0) {
        return NULL;
    }
    v6 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v7 = v6->f0x20_32;
    if (v7 == 0) {
        return NULL;
    }
    v8 = (void *)v6->f0x28_64;
    v9 = v7 - 1;
    v10 = (uint8_t)v5 & 0x7f;
    v11 = v5 >> 7;
    for (;;) {
        v12 = v11 & v9;
        v13 = ((char *)(v8)) + (uint64_t)v12 * 272;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = ((char *)(v13)) + 16;
            v17 = (uint16_t)v15;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v16)) + (v18 << 4)) != v5) goto continue_1411b09fa;
                v19 = (v12 << 4) | v18;
                if (__builtin_expect(!!(v19 == -1), 1)) {
                    return NULL;
                }
                v20 = (void *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v8)) + (uint64_t)(v19 >> 4) * 272 + ((v18 & 0xf) << 4) + 20)), v4);
                return v20;
            continue_1411b09fa:
                v21 = (v17 - 1) & v17;
                v17 = v21;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
            return NULL;
        }
        v11 = v12 + 1;
    }
}
