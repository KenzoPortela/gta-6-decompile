#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e0a510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/physics/physics_1401140d0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f4210.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_140a61320.h"
#include "americas/src/sub_story/game/control/control_140b6f7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/physics/physics_140dbf850.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"
#include "americas/src/sub_story/game/peds/peds_1410381a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/frontend/frontend_141206940.h"
#include "americas/src/sub_story/game/vfx/vfx_1413db260.h"
#include "americas/src/sub_story/game/physics/physics_1414b2670.h"
#include "americas/src/sub_story/game/task/ai_141627620.h"
#include "americas/src/sub_story/game/physics/physics_141743f50.h"
#include "americas/src/sub_story/game/network/network_141a51f60.h"
#include "americas/src/sub_story/game/network/network_141b3d570.h"
#include "americas/src/sub_story/game/camera/camera_141b8fa10.h"
#include "americas/src/sub_story/game/animation/animation_141d5d470.h"
#include "americas/src/sub_story/game/animation/animation_141d5d890.h"
#include "americas/src/sub_story/game/physics/physics_141f82a00.h"
#include "americas/src/sub_story/game/physics/physics_141fa1a60.h"
#include "americas/src/sub_story/game/control/control_141fa4680.h"
#include "americas/src/sub_story/game/vfx/vfx_142516c90.h"
#include "americas/src/sub_story/game/peds/peds_143015e70.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/physics/physics_14540f790.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_145abd350.h"
#include "americas/src/sub_story/game/physics/physics_145caf640.h"

void sub_141e0a510(struct s_141e0a510_0 *a1, float a2)
{
    int32_t v1, v2;

    if (__builtin_expect(!!((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1131_8) == 0), 0)) {
        v1 = f32_to_i32_trunc(a2 * 1000.0f);
        v2 = a1->f0x111c_32;
        a1->f0x111c_32 = v2 - v1;
        if (v2 <= v1) {
            a1->f0x111c_32 = 0;
            sub_141e0a570(a1); return;
        }
    }
    return;
}

void sub_141e0a570(struct s_141e0a570_0 *a1)
{
    struct s_141e0a570_32 *v1, *v12, *v13, *v88, *v95;
    uint64_t v2, v14, v17, v20, v23, v25, v36, v38, v42, v44, v54, v56, v72, v73, v89, v105, v107, v108;
    uint32_t v3, v6, v18, v41, v66, v67, v68, v69, v70, v71, v75, v77, v78, v80, v82, v92, v157;
    struct s_141e0a570_33 *v4;
    bool v5, v65, v154;
    struct s_141e0a570_34 *v7;
    uint8_t v8, v15, v81, v87, v90;
    struct s_141e0a570_35 *v9;
    uint128_t v10, v11, v21, v29, v30, v31, v32, v33, v34, v35, v45, v46, v47, v48, v49, v50, v51, v57,
        v58, v59, v60, v61, v62, v63, v104, v106, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v155, v156;
    struct s_141e0a570_37 *v16, *v27, *v37;
    struct s_141e0a570_36 *v19;
    struct s_1407e7cc0_0 *v22;
    float v24, v26, v64, v83, v85;
    struct s_143015e70_0 *v28;
    struct s_141e0a570_38 *v39;
    void *v40, *v97;
    struct s_143015e70_0 *v43;
    struct s_1407e7cc0_0 *v52;
    uint32_t v53, v109;
    struct s_143015e70_0 *v55;
    struct s_140872830_3 *v74;
    struct s_141e0a570_43 *v76;
    struct s_141e0a570_44 *v79;
    struct s_141e0a570_45 *v84;
    struct s_1450cb0e0_0 *v86;
    struct s_141e0a570_42 *v91;
    struct class_1462095a0 *v93;
    struct class_1462b03e0 *v94;
    struct s_1450cb0e0_0 *v96;
    struct s_141e0a570_39 *v98;
    struct s_141e0a570_40 *v99;
    struct s_141e0a570_41 *v100;
    v256_t v101, v102, v103;
    struct s_140a61320_0 *v110;
    struct class_1462b03e0 *v158;
    uint8_t local_2358[112];
    uint8_t local_22e8[64];
    uint32_t local_22a8;
    uint32_t local_22a4;
    uint32_t local_22a0;
    uint32_t local_229c;
    uint128_t local_2298;
    uint128_t local_2288;
    uint128_t local_2278;
    uint128_t local_2268;
    uint128_t local_2258;
    uint128_t local_2248;
    uint8_t local_2238[64];
    uint8_t local_21f8[16];
    uint8_t local_21e8[16];
    uint128_t local_21d8;
    uint8_t local_21c8[16];
    uint128_t local_21b8;
    uint8_t local_21a8[16];
    uint128_t local_2198;
    uint128_t local_2188;
    uint128_t local_2178;
    uint8_t local_2168[16];
    uint8_t local_2158[16];
    uint128_t local_2148;
    uint128_t local_2138;
    uint8_t local_2128[56];
    uint8_t local_20f0[56];
    uint8_t local_20b8[84];
    uint8_t local_2018[32];
    uint8_t local_1fb8[92];

    __chkstk();
    v1 = (struct s_141e0a570_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if (v1->f0x30_8 != 2) {
        v2 = 0;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_141e0a570_33 *)sub_145049640(v3);
        v5 = v4 == NULL;
        if (v5) {
            v6 = v3;
        } else {
            sub_141d5d470(((struct s_141d5d470_0 *)(v4)), 1);
            v6 = v1->f0x9c_32;
        }
        v7 = (struct s_141e0a570_34 *)sub_144da0df0(v6);
        if (v7 != NULL && (v7->f0x28_8 & 6) != 0) {
            v8 = 0;
            a1->f0x1131_8 = v8;
            return;
        }
        if (v5) {
            v2 = 0;
        } else {
            v2 = v4->f0x14_32 >> 30;
        }
    }
    v9 = (struct s_141e0a570_35 *)sub_140c65040(a1->f0x0_32);
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v11 = sub_141206940(a1, 0);
    v12 = (struct s_141e0a570_32 *)a1->f0x8_64;
    *(ptr_u *)&local_2358[96] = v1;
    v13 = v12 == NULL ? v1 : v12;
    *(ptr_u *)&local_2358[88] = v13;
    if (v13 == NULL) {
        *(uint32_u *)&local_2358[68] = v2;
        v13 = NULL;
        *(uint64_u *)&local_2358[72] = 0;
        v14 = 0;
        v15 = 0;
        v16 = NULL;
        v17 = 0;
    } else {
        if (v13->f0x30_8 != 3) {
            *(uint32_u *)&local_2358[68] = v2;
            v13 = NULL;
        } else {
            v18 = v13->f0x9c_32;
            if (((uint8_t)v2 & 1) == 0) {
                v19 = (struct s_141e0a570_36 *)sub_144ef6280(v18);
                if (__builtin_expect(!!(v19 != NULL && ((v19->f0x33_8 & 1) != 0 || (v19->f0xbc_32 >> 24) & 1)), 1)) {
                    v2 = (v2 & 0xffffffffffffff00) | 1;
                }
            }
            v20 = sub_144fd55e0(v18);
            *(uint32_u *)&local_2358[68] = v2;
            if ((uint8_t)v20 != 0) {
                v21 = insert128(v11, as_u32(as_f32((uint32_t)v11) + 1.0f), 0, 32);
                v22 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
                *(ptr_u *)&local_22e8[32] = v9;
                local_229c = 128;
                local_22a0 = 0;
                local_2138 = v10;
                v23 = sub_1453e2820(v22, &local_2138, v21, ((uint64_t)(local_2238)), 5, ((uint64_t)(&local_229c)), ((uint64_t)(&local_22a0)), 0);
                *(ptr_u *)&local_22e8[40] = a1;
                if ((int32_t)v23 < 1) {
                    *(uint64_u *)&local_2358[80] = 0;
                    *(uint64_u *)&local_2358[72] = 0;
                    v14 = 0;
                    v24 = as_f32((uint32_t)v21);
                    v15 = 0;
                    v16 = NULL;
                } else {
                    *(uint64_u *)&local_2358[72] = 0;
                    *(uint64_u *)&local_2358[80] = 0;
                    *(uint64_u *)&local_2358[104] = 0;
                    *(uint64_u *)&local_22e8[56] = (uint32_t)v23;
                    v25 = 0;
                    v16 = NULL;
                    v26 = as_f32((uint32_t)v21);
                    v14 = 0;
                    v24 = as_f32((uint32_t)v21);
                    v15 = 0;
                    do {
                        v27 = (struct s_141e0a570_37 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2358 + (v25 << 3) + 288) - 1780));
                        if (v27 == NULL) goto continue_b42;
                        v28 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2358[88]));
                        *(uint32_u *)local_20b8 = 0;
                        if ((uint8_t)sub_1410381a0(v27, v28, local_20b8) != 0) {
                            if (v16 == NULL) {
                                v29 = *(uint128_t *)(((char *)((void *)v27)) + 112);
                            } else {
                                v29 = *(uint128_t *)(((char *)((void *)v27)) + 112);
                                local_2248 = v29;
                                sub_144dc3790(&local_2248, local_20b8);
                                v30 = v_fsub32x4(*(uint128_t *)local_20b8, v10);
                                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                                if (!(v26 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))))) goto L_b27;
                            }
                            local_2258 = v29;
                            sub_144dc3790(&local_2258, local_20b8);
                            v33 = v_fsub32x4(*(uint128_t *)local_20b8, v10);
                            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                            v16 = v27;
                            v26 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                        L_b27:
                            v36 = sub_1401140d0(((struct s_14006bfa0_0 *)(v16->f0x20_64)), v16->f0x9c_32);
                            v37 = (struct s_141e0a570_37 *)((uint8_t)v36 != 0 ? (uint64_t)v16 : *(uint64_u *)&local_2358[104]);
                            *(ptr_u *)&local_2358[104] = v37;
                            v38 = *(uint64_u *)&local_2358[80];
                            *(uint64_u *)&local_2358[72] = (v36 & 0xffffffffffffff00) | 1;
                            *(uint64_u *)&local_2358[80] = (v38 & 0xffffffffffffff00) | (((uint8_t)v38 | (v37 != NULL)) & 1);
                        }
                        v39 = (struct s_141e0a570_38 *)sub_144eb3780(v27->f0x9c_32);
                        if (v39 == NULL) goto continue_b42;
                        *(ptr_u *)&local_22e8[48] = v16;
                        v40 = ((char *)((void *)v39)) + 64;
                        v41 = 0;
                        for (;;) {
                            if (v41 >= (uint32_t)sub_144db6280(v39->f0x8_64)) break;
                            v42 = ((uint64_t)(sub_144db6390(v40, v41)));
                            if (v42 == 0) goto continue_b40;
                            v43 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2358[88]));
                            *(uint32_u *)local_20b8 = 0;
                            v44 = sub_1410381a0(((struct s_1400016d0_33 *)(v42)), v43, local_20b8);
                            if ((uint8_t)v44 == 0) goto continue_b40;
                            if (__builtin_expect(!!(v14 == 0), 0)) {
                                v45 = *(uint128_t *)(v42 + 112);
                            } else {
                                v45 = *(uint128_t *)(v42 + 112);
                                local_2268 = v45;
                                sub_144dc3790(&local_2268, local_20b8);
                                v46 = v_fsub32x4(*(uint128_t *)local_20b8, v10);
                                v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
                                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                                if (!(v24 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))))) goto L_b38;
                            }
                            local_2278 = v45;
                            sub_144dc3790(&local_2278, local_20b8);
                            v49 = v_fsub32x4(*(uint128_t *)local_20b8, v10);
                            v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
                            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                            v14 = v42;
                            v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
                        L_b38:
                            *(uint64_u *)&local_2358[72] = (v44 & 0xffffffffffffff00) | 1;
                            if (__builtin_expect(!!((v15 & 1) != 0), 0)) {
                                v15 = 1;
                            } else {
                                v15 = (uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(v14)));
                            }
                        continue_b40:
                            v41 = v41 + 1;
                        }
                        v16 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_22e8[48]));
                    continue_b42:
                        v25 = v25 + 1;
                    } while (v25 != *(uint64_u *)&local_22e8[56]);
                    v2 = (uint64_t)local_20b8;
                }
                v52 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
                local_22a4 = 528;
                local_22a8 = 16;
                local_2148 = v10;
                v53 = (uint32_t)sub_1453e2820(v52, &local_2148, v21, ((uint64_t)(local_20b8)), 10, ((uint64_t)(&local_22a4)), ((uint64_t)(&local_22a8)), 0);
                if (__builtin_expect(!!(v53 >= 1), 0)) {
                    v54 = 0;
                    do {
                        v2 = *(uint64_u *)(*(uint64_u *)(local_2358 + (v54 << 3) + 672) - 32) & 0xfffffffffffffff0;
                        if (v2 == 0) goto continue_b106;
                        v55 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2358[88]));
                        *(uint32_u *)local_22e8 = 0;
                        v56 = sub_1410381a0(((struct s_1400016d0_33 *)(v2)), v55, local_22e8);
                        if ((uint8_t)v56 == 0) goto continue_b106;
                        if (v14 == 0) {
                            v57 = *(uint128_t *)(v2 + 112);
                        } else {
                            v57 = *(uint128_t *)(v2 + 112);
                            local_2288 = v57;
                            sub_144dc3790(&local_2288, local_22e8);
                            v58 = v_fsub32x4(*(uint128_t *)local_22e8, v10);
                            v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                            if (!(v24 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))))) goto L_b104;
                        }
                        local_2298 = v57;
                        sub_144dc3790(&local_2298, local_22e8);
                        v61 = v_fsub32x4(*(uint128_t *)local_22e8, v10);
                        v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                        v14 = v2;
                        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7)));
                    L_b104:
                        *(uint64_u *)&local_2358[72] = (v56 & 0xffffffffffffff00) | 1;
                        if (__builtin_expect(!!((v15 & 1) != 0), 0)) {
                            v15 = 1;
                        } else {
                            v15 = (uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(v14)));
                        }
                    continue_b106:
                        v54 = v54 + 1;
                    } while ((uint32_t)v53 != v54);
                }
                a1 = ((struct s_140f03270_0 *)(*(ptr_u *)&local_22e8[40]));
                v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2358[88]));
                v9 = ((struct s_141e0a570_35 *)(*(ptr_u *)&local_22e8[32]));
                v17 = *(uint64_u *)&local_2358[80];
                a1->f0x112a_8 = 1;
                goto L_b48;
            }
        }
        *(uint64_u *)&local_2358[72] = 0;
        v14 = 0;
        v15 = 0;
        v16 = NULL;
        v17 = 0;
    }
L_b48:
    v64 = a1->f0x110c_f32;
    v65 = f32_unordered(v64, 0.0f);
    if (f32_lessgreater(v64, 0.0f) || v65) {
        v66 = a1->f0x0_32;
        if (v66 - 13 > 1) {
            v67 = v66;
        } else if (a1->f0x1121_8 == 1) {
            sub_141b3d570(a1);
            v67 = a1->f0x0_32;
        } else {
            v67 = a1->f0x0_32;
        }
    } else {
        if (a1->f0x1122_8 == 0) {
            sub_141d5d890(a1, 0, 0.0);
        }
        if (a1->f0x1121_8 == 0) {
            v67 = a1->f0x0_32;
        } else {
            sub_141b3d570(a1);
            v67 = a1->f0x0_32;
        }
    }
    v68 = v67 - 8;
    if (v68 <= 57 && ((uint64_t)0x200120000000003 >> ((uint64_t)v68 & 0x3f)) & 1) {
        a1->f0x112a_8 = 0;
    }
    if (__builtin_expect(!!((uint32_t)sub_1413db3b0(a1->f0x1a40_32, a1->f0x1a44_32) != 8), 0)) {
        sub_141a51f60(((struct s_141a51f60_0 *)(a1)));
        if ((*(uint8_t *)&local_2358[68] & 1) == 0) {
            v69 = a1->f0x0_32;
            v70 = v69 - 8;
            if (__builtin_expect(!!(v70 <= 57), 0)) {
                if (((uint64_t)0x20001c000401407 >> ((uint64_t)v70 & 0x3f)) & 1) {
                    v71 = v69;
                    goto L_b66;
                }
            }
            ((struct class_146262dd0 *)((struct class_146262dd0 *)local_20b8))->ctor();
            v2 = *(uint64_u *)&local_2358[88];
            if (v2 == 0 || *(uint8_t *)(v2 + 48) == 1) {
                v72 = (uint64_t)local_2168;
                v73 = 0;
                v74 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2358[96]));
            } else {
                *(uint64_u *)&local_2358[80] = v17;
                v74 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2358[96]));
                sub_140dbf850(28, v74);
                v72 = (uint64_t)local_2158;
                v73 = v2;
                v17 = *(uint64_u *)&local_2358[80];
            }
            *(uint128_t *)v72 = v10;
            sub_140872830(((struct class_14625c0a0 *)(local_20b8)), ((void *)(v72)), ((struct s_1400016d0_33 *)(v73)), v74);
            *(uint32_u *)&local_1fb8[80] = v11;
            if (v14 == 0) {
                v75 = 0x1ffff;
            } else {
                v76 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                v77 = (uint32_t)((v14 - v76->f0x0_64) / v76->f0x8_32) & 0x1ffff;
                v75 = (*(uint32_u *)(v76->f0x28_64 + ((uint64_t)v77 << 2)) & 0xfffe0000) | v77;
            }
            *(uint32_u *)&local_1fb8[48] = v75;
            if (v16 == NULL) {
                v78 = 0x1ffff;
            } else {
                v79 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                v80 = (uint32_t)(((uint64_t)v16 - v79->f0x0_64) / v79->f0x8_32) & 0x1ffff;
                v78 = (*(uint32_u *)(v79->f0x28_64 + ((uint64_t)v80 << 2)) & 0xfffe0000) | v80;
            }
            v81 = *(uint64_u *)&local_2358[72];
            *(uint32_u *)&local_1fb8[52] = v78;
            *(uint8_t *)&local_1fb8[84] = v81 & 1;
            *(uint8_t *)&local_1fb8[85] = v15 & 1;
            *(uint8_t *)&local_1fb8[86] = (uint8_t)v17 & 1;
            *(uint8_t *)&local_2018[19] = (*(uint8_t *)&local_2018[19] & 0xfd) | ((a1->f0x112a_8 ^ 1) << 1);
            *(uint128_u *)&local_1fb8[56] = *(uint128_u *)&a1->f0x1a40_32;
            *(uint64_u *)&local_1fb8[72] = a1->f0x1a50_64;
            v82 = a1->f0x0_32;
            *(uint32_u *)&local_1fb8[88] = v82;
            if (v9->f0x84_8 == 0 && v82 <= 43 && ((uint64_t)0xc8000020080 >> ((uint64_t)v82 & 0x3f)) & 1) {
                *(uint8_t *)&local_1fb8[87] = 1;
            }
            v83 = v9->f0x7c_f32;
            v84 = ((struct s_141e0a570_45 *)(*(ptr_u *)&local_2358[96]));
            if (v83 != -1.0f) {
                *(float_u *)&local_20b8[76] = v83;
            }
            v85 = v9->f0x78_f32;
            if (v85 != -1.0f) {
                *(float_u *)&local_20b8[80] = v85;
            }
            if (v84 != NULL && v84->f0x30_8 == 2 && v84->f0xfa_8 <= 6) {
                if ((uint8_t)sub_14528e7f0(v84->f0x9c_32) != 0) {
                    v84->f0xec_8 = v84->f0xec_8 | 0x80;
                }
            }
            sub_140dbdf50(((struct s_140185da0_0 *)(local_20f0)));
            sub_140dbe000(((struct class_14625c0a0 *)(local_20b8)), ((struct s_140057960_0 *)(local_20f0)));
            *(ptr_u *)local_20b8 = (void *)&g_1467149b0;
            v86 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1fb8));
            if (v86 != NULL) {
                sub_1450cb0e0(v86, local_1fb8);
            }
            *(uint64_u *)local_1fb8 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)local_20b8))->dtor();
            v71 = a1->f0x0_32;
        L_b66:
            if (v71 > 20 || !(((uint32_t)0x106400 >> (v71 & 0x1f)) & 1)) {
                if (*(uint8_t *)&g_1492c740b == 0) {
                    v87 = v9->f0x84_8;
                    v88 = (struct s_141e0a570_32 *)a1->f0x8_64;
                    if (__builtin_expect(!!(v88 == NULL), 1)) {
                        v89 = 0x1ffff;
                    } else {
                        v90 = v88->f0x30_8;
                        v91 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v90 << 3))));
                        v92 = (uint32_t)(((uint64_t)v88 - v91->f0x0_64) / v91->f0x8_32) & 0x1ffff;
                        v89 = (((uint32_t)v90 & 0x1f) << 17) | v92 | ((*(uint32_u *)(v91->f0x28_64 + ((uint64_t)v92 << 2)) << 5) & 0xffc00000);
                    }
                    local_2178 = v10;
                    ((struct class_146213c70 *)((struct class_146213c70 *)local_20b8))->ctor(&local_2178, v89, v11, v87);
                    v93 = ((struct class_1462095a0 *)(*(ptr_u *)&g_14a951458));
                    v93->vt->vf1(v93, local_20b8, 0, v11);
                    sub_140557e50(((struct class_146209880 *)(local_20b8)));
                }
                v94 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                ((struct class_14622c340 *)((struct class_14622c340 *)local_20b8))->ctor(a1);
                v94->vt->vf1(v94, local_20b8, 0);
                ((struct class_146209880 *)((struct class_146209880 *)local_20b8))->dtor();
            }
        }
    } else if ((*(uint8_t *)&local_2358[68] & 1) == 0) {
        v95 = (struct s_141e0a570_32 *)a1->f0x8_64;
        local_2188 = v10;
        ((struct class_146263340 *)((struct class_146263340 *)local_20b8))->ctor_3(&local_2188, 0, v95);
        *(uint8_t *)&local_2018[19] = *(uint8_t *)&local_2018[19] & 0xfd;
        sub_140dbdf50(((struct s_140185da0_0 *)(local_2128)));
        sub_140dbe000(((struct class_14625c0a0 *)(local_20b8)), ((struct s_140057960_0 *)(local_2128)));
        *(ptr_u *)local_20b8 = (void *)&g_1467149b0;
        v96 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_1fb8));
        if (v96 != NULL) {
            sub_1450cb0e0(v96, local_1fb8);
        }
        *(uint64_u *)local_1fb8 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_20b8))->dtor();
    }
    if (v9->f0x2c_f32 > 1.0f) {
        sub_145caf640(a1);
    }
    v97 = ((char *)((void *)a1)) + 96;
    sub_141b8fc70(a1);
    v98 = (struct s_141e0a570_39 *)sub_140dfb220(v9->f0xb0_32);
    v99 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_2358[96]));
    if (v98 != NULL) {
        v100 = (struct s_141e0a570_41 *)a1->f0x20_64;
        *(uint128_t *)local_22e8 = 0;
        v101 = *(v256_u *)v98;
        v102 = *(v256_u *)&v98->f0x20_32;
        v103 = *(v256_u *)(((char *)((void *)v98)) + 48);
        *(v256_u *)&local_20b8[48] = v103;
        *(v256_u *)&local_20b8[32] = v102;
        *(v256_u *)local_20b8 = v101;
        if (v100 == NULL) {
            local_21b8 = u128(0x3f800000, 0x0);
            v104 = *(uint128_t *)v97;
            v105 = (uint64_t)local_21c8;
            v106 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v107 = (uint64_t)local_21f8;
            v108 = (uint64_t)&local_21b8;
        } else {
            if (((uint32_t)28 >> (v100->f0x30_32 & 0x1f)) & 1) {
                *(ptr_u *)local_22e8 = v100;
            }
            v109 = a1->f0x2c_32;
            v110 = (struct s_140a61320_0 *)VCALL(v100, 21)(v100, 28, trunc128_256(v103));
            if (((v109 < 0) | (v110 == NULL)) == 0) {
                sub_140a61320(v110, (uint32_t)v109, &local_20b8[4]);
            }
            local_2198 = u128(0x3f800000, 0x0);
            v104 = *(uint128_t *)(((char *)((void *)a1)) + 64);
            v105 = (uint64_t)local_21a8;
            v106 = *(uint128_t *)(((char *)((void *)a1)) + 80);
            v107 = (uint64_t)local_21e8;
            v108 = (uint64_t)&local_2198;
        }
        *(uint128_t *)v105 = v104;
        *(uint128_t *)v107 = v106;
        sub_1410ccec0(local_2238, ((void *)(v105)), ((void *)(v107)), ((void *)(v108)));
        v111 = *(uint128_t *)local_2238;
        v112 = v98->f0x20_32;
        v113 = *(uint128_t *)&local_2238[16];
        v114 = v98->f0x24_32;
        v115 = *(uint128_t *)&local_2238[32];
        v116 = v98->f0x28_32;
        v117 = *(uint128_t *)(((char *)((void *)v98)) + 16);
        v118 = v_fmuladd32x4(v115, v_shuffle32x4(v116, v116, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v111, v_shuffle32x4(v112, v112, 0, 0, 0, 0), *(uint128_u *)&local_2238[48])));
        if ((v_fcmp_une32x4(v117, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v119 = 0;
        } else {
            v120 = v_fadd32x4(v117, v117);
            v121 = v_shuffle32x4(v117, v117, 1, 2, 4, 7);
            v122 = v_shuffle32x4(v117, v117, 2, 0, 5, 7);
            v123 = v_shuffle32x4(v117, v117, 3, 3, 7, 7);
            v124 = v_shuffle32x4(v120, v120, 1, 2, 4, 7);
            v125 = v_shuffle32x4(v120, v120, 2, 0, 5, 7);
            v126 = v_fmuladd32x4(v_fneg32x4(v123), v125, v_fmul32x4(v121, v120));
            v127 = v_fmuladd32x4(v122, v120, v_fmul32x4(v124, v123));
            v128 = (uint32_t)v126;
            v129 = v_fmuladd32x4(v_fneg32x4(v125), v122, v_fneg32x4(v_fmuladd32x4(v124, v121, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v130 = (uint32_t)v127;
            v131 = (uint32_t)v129;
            v132 = v_fmuladd32x4(v115, v_shuffle32x4(v127, v127, 2, 2, 6, 6), v_fmuladd32x4(v113, v_shuffle32x4(v129, v129, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v111)));
            v133 = v_fmuladd32x4(v115, v_shuffle32x4(v129, v129, 2, 2, 6, 6), v_fmuladd32x4(v113, v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), v111)));
            v134 = v_fmuladd32x4(v115, v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_fmuladd32x4(v113, v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v111)));
            v135 = v_shuffle32x4(v133, v_shuffle32x4(v134, v132, 0, 5, 2, 3), 4, 5, 2, 3);
            v136 = v_shuffle32x4(v_shuffle32x4(v134, v132, 4, 5, 2, 3), v133, 0, 5, 2, 3);
            v137 = v_shuffle32x4(v136, v136, 1, 2, 4, 4);
            v138 = v_fadd32x4(v_shuffle32x4(v135, v135, 2, 0, 5, 6), v_shuffle32x4(v135, v135, 1, 2, 4, 5));
            v139 = v_fadd32x4(v138, v_shuffle32x4(v135, v135, 0, 1, 6, 4));
            v140 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v135, v138), v139, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v141 = rsqrtps(v140);
            v142 = v_shuffle32x4(v132, v132, 1, 1, 5, 5);
            v143 = v_shuffle32x4(v133, v133, 2, 2, 6, 6);
            v144 = v_shuffle32x4(v_shuffle32x4(v132, v133, 4, 5, 2, 3), v134, 2, 0, 5, 4);
            v145 = (uint32_t)v134;
            v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
            v147 = v_fadd32x4(v137, v144);
            v148 = v_fsub32x4(v144, v137);
            v149 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141));
            v150 = v_shuffle32x4(v147, v148, 4, 1, 2, 3);
            v151 = v_shuffle32x4(v147, v148, 0, 5, 2, 3);
            v152 = (uint32_t)v149;
            v153 = (uint32_t)v_fcmp_olt32x4(0, v139);
            v119 = v_select32x4(v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v149, v149, 3, 3, 7, 7), v_shuffle32x4(v148, v140, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v146, v143) & v_fcmp_olt32x4(v142, v143), v_fmul32x4(v_shuffle32x4(v149, v149, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v147, v148, 1, 0, 6, 6), v140, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v146, v142), v_fmul32x4(v_shuffle32x4(v149, v149, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v151, v151, 1, 2), v140, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v150, v150, 0, 2, 5, 4), v140, 4, 1, 2, 3), v_shuffle32x4(v152, v152, 0, 0, 0, 0)))));
        }
        *(uint128_t *)&local_20b8[16] = v119;
        *(uint128_t *)&local_20b8[32] = v118;
        *(uint8_t *)&local_22e8[16] = 2 - (uint8_t)sub_144d9d7a0(a1->f0x1f58_16, a1->f0x1f5a_16);
        sub_14540f790(((struct s_1408ce590_1 *)(local_20b8)), ((struct s_1408ce590_2 *)(local_22e8)), 0);
    }
    local_21d8 = *(uint128_t *)v97;
    sub_14251a200(&local_21d8);
    v154 = v99 == NULL;
    if (v154 || a1->f0x1130_8 == 0) {
        if (v154) goto L_b91;
    } else if (v99->f0x30_8 == 2) {
        v155 = VCALL(v99, 66)(v99);
        *(uint128_t *)local_20b8 = *(uint128_t *)v97;
        sub_145abd350(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x0_32, local_20b8, (uint32_t)v155);
    }
    if (((uint32_t)28 >> (v99->f0x30_32 & 0x1f)) & 1) {
        sub_141f82a00(v99);
    }
L_b91:
    v8 = 1;
    if ((uint64_t)v13 != *(uint64_u *)&g_14ab56e38) {
        a1->f0x1131_8 = v8;
        return;
    }
    v156 = *(uint128_t *)v97;
    v157 = a1->f0x1a44_32;
    ((struct class_146209880 *)((struct class_146209880 *)local_20b8))->ctor();
    *(uint32_u *)&local_20b8[16] = 290;
    *(ptr_u *)local_20b8 = (void *)&g_1461fbaa0;
    sub_140019da0(v157, local_2018);
    v158 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    *(uint128_t *)&local_2018[16] = v156;
    v158->vt->vf1(v158, local_20b8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_20b8))->dtor();
    a1->f0x1131_8 = v8;
    return;
}
