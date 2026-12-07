#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145247960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/audio/audio_140077e40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140095b40.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_14026adf0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4fc0.h"
#include "americas/src/sub_story/game/network/network_1402af120.h"
#include "americas/src/sub_story/game/renderer/renderer_1402af170.h"
#include "americas/src/sub_story/game/task/ai_1402af470.h"
#include "americas/src/sub_story/game/streaming/streaming_14030b590.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d5cf0.h"
#include "americas/src/sub_story/game/task/ai_1403d5dc0.h"
#include "americas/src/sub_story/game/task/ai_1403d5df0.h"
#include "americas/src/sub_story/game/task/ai_1403d5e00.h"
#include "americas/src/sub_story/game/task/ai_1403d5e40.h"
#include "americas/src/sub_story/game/task/ai_1403d5e50.h"
#include "americas/src/sub_story/game/task/ai_1403d6010.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6040.h"
#include "americas/src/sub_story/game/task/ai_1403d60f0.h"
#include "americas/src/sub_story/game/task/ai_1403d6340.h"
#include "americas/src/sub_story/game/task/ai_1403d6350.h"
#include "americas/src/sub_story/game/task/ai_1403d6380.h"
#include "americas/src/sub_story/game/physics/physics_1403d63b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/task/ai_1403d6fa0.h"
#include "americas/src/sub_story/game/task/ai_1403d77b0.h"
#include "americas/src/sub_story/game/task/ai_1403d7820.h"
#include "americas/src/sub_story/game/task/ai_1403d79d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d8910.h"
#include "americas/src/sub_story/game/task/ai_1403d8af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2eb0.h"
#include "americas/src/sub_story/game/physics/physics_140832d70.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/animation/animation_140a64380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a986c0.h"
#include "americas/src/sub_story/game/task/ai_140ac3f30.h"
#include "americas/src/sub_story/game/camera/camera_140b98390.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/physics/physics_140c146b0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/renderer/renderer_141013050.h"
#include "americas/src/sub_story/game/renderer/renderer_1412d5360.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ecb30.h"
#include "americas/src/sub_story/game/peds/peds_1416570a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141748ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774a80.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc7f80.h"
#include "americas/src/sub_story/game/network/network_141d27eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbf540.h"
#include "americas/src/sub_story/game/physics/physics_141e062c0.h"
#include "americas/src/sub_story/game/peds/peds_141fa8c10.h"
#include "americas/src/sub_story/game/vfx/vfx_14209f7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14271a3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142721d50.h"
#include "americas/src/sub_story/game/network/network_1429e55a0.h"
#include "americas/src/sub_story/game/peds/peds_142dbe720.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0e70.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d5020.h"
#include "americas/src/sub_story/game/streaming/streaming_14376a400.h"
#include "americas/src/sub_story/game/audio/audio_1437706a0.h"
#include "americas/src/sub_story/game/network/network_143e50890.h"
#include "americas/src/sub_story/game/scene/scene_143e51a90.h"
#include "americas/src/sub_story/game/scene/scene_143e51d80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/scene/scene_144dd12e0.h"
#include "americas/src/sub_story/game/system/system_144dec770.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e6ff70.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4b0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144ed7ea0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f28d90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43730.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/task/ai_14524b160.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/streaming/streaming_145507a00.h"
#include "americas/src/sub_story/game/physics/physics_1455b7b70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456b8520.h"
#include "americas/src/sub_story/game/network/network_145efec80.h"

void sub_145247960(uint32_t a1)
{
    uint64_t v1, v2, v4, v6, v7, v9, v16, v36, v38, v39, v41, v42, v43, v45, v47, v50, v52, v56, v57,
        v59, v61, v65, v66, v67, v68, v69, v72, v80, v95, v96, v98, v99, v101, v102, v104, v105, v108,
        v111, v112;
    struct s_145247960_32 *v3;
    uint32_t v5, v8, v12, v14, v15, v18, v19, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v48, v54, v55, v58, v60, v63, v64, v73, v74, v75, v78, v79, v81, v83, v84, v87, v89, v90,
        v91, v92, v93, v94, v97, v100, v106;
    struct s_145247960_34 *v10;
    void *v11, *v13, *v20, *v23, *v40, *v46, *v49, *v51, *v53, *v62, *v71, *v76, *v85, *v88;
    uint128_t v17, v21, v82, v86;
    struct s_145247960_35 *v37;
    uint16_t v44, v70, v107, v109;
    struct s_145247960_36 *v77;
    bool v103, v110;
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (uint64_t)(a1 >> 5) << 2;
    if (__builtin_expect(!!(!((*(uint32_u *)(*(uint64_u *)&g_1477accd8 + v1) >> (a1 & 0x1f)) & 1)), 1)) {
        return;
    }
    v2 = (uint64_t)a1 * 88;
    v3 = (struct s_145247960_32 *)((void * (*)(FD_ANYARGS))sub_144ed8260)(a1, 208);
    v4 = v2 + (uint64_t)g_1476d5d10;
    v5 = *(uint32_u *)v4;
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = ((uint64_t)v5 << 4) + (uint64_t)v3;
        *(uint32_u *)local_58 = (uint32_t)1 << ((uint8_t)a1 & 0x1f);
        v7 = 0;
        do {
            v8 = v3->f0x8_32;
            v9 = ((uint64_t)(sub_144da24a0(((struct class_1461ced80 *)(&g_147c21ac8)), v8)));
            v10 = (struct s_145247960_34 *)v3->f0x0_64;
            v11 = *(ptr_u *)(*(uint64_u *)v9 + 8);
            if (__builtin_expect(!!((uint8_t)sub_144e8b4b0(v10) != 0), 0)) {
                v12 = *(uint32_u *)&g_1477ae158;
                v13 = *(ptr_u *)&g_1477ae160;
                if (__builtin_expect(!!(v12 == 0), 0)) {
                    v14 = v12 << 4;
                    v15 = v14;
                } else {
                    v16 = v10->f0x8_64;
                    *(uint32_u *)local_60 = v12 - 1;
                    v17 = (uint8_t)v16 & 0x7f;
                    v18 = (uint32_t)v16 >> 7;
                    for (;;) {
                        v19 = v18 & *(uint32_u *)local_60;
                        v20 = ((char *)(v13)) + (uint64_t)v19 * 272;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v22 != 0) {
                            v23 = ((char *)(v20)) + 16;
                            v24 = (uint16_t)v22;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint64_u *)(((char *)(v23)) + (v25 << 4)) != v16) goto continue_145247ef6;
                                v26 = v25 | (v19 << 4);
                                if (v26 == -1) {
                                    v27 = v12 << 4;
                                    v15 = v27;
                                    goto L_b73;
                                }
                                v28 = v12 << 4;
                                if (v26 == v28) {
                                    v29 = v26;
                                    v10 = ((struct s_1403d5e50_1 *)(*(ptr_u *)(((char *)(v13)) + (uint64_t)(v29 >> 4) * 272 + ((v29 & 0xf) << 4) + 24)));
                                    goto L_b5;
                                }
                                v30 = v26;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) {
                                        v10 = ((struct s_1403d5e50_1 *)(*(ptr_u *)(((char *)(v13)) + (uint64_t)(v30 >> 4) * 272 + ((v30 & 0xf) << 4) + 24)));
                                        goto L_b5;
                                    }
                                    v31 = v30 + 1;
                                    v30 = v31;
                                } while (v28 != v30);
                                v32 = v28;
                                v33 = v32;
                                v10 = ((struct s_1403d5e50_1 *)(*(ptr_u *)(((char *)(v13)) + (uint64_t)(v33 >> 4) * 272 + ((v33 & 0xf) << 4) + 24)));
                                goto L_b5;
                            continue_145247ef6:
                                v34 = (v24 - 1) & v24;
                                v24 = v34;
                            } while (v24 != 0);
                        }
                        if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                        v18 = v19 + 1;
                    }
                    v35 = v12 << 4;
                    v15 = v35;
                }
            L_b73:
                v10 = ((struct s_1403d5e50_1 *)(*(ptr_u *)(((char *)(v13)) + (uint64_t)(v15 >> 4) * 272 + ((v15 & 0xf) << 4) + 24)));
            }
        L_b5:
            v36 = *(uint64_u *)(*(uint64_u *)v11 + 8);
            if (v36 != (uint64_t)class_14655ce10__vf1) {
                v37 = (struct s_145247960_35 *)((fn_t)v36)(v11, v10);
            } else {
                v37 = (struct s_145247960_35 *)class_14655ce10__vf1(((uint64_t)((struct class_14655ce10 *)(uint64_t)112)), v10);
            }
            v38 = *(uint64_u *)(v37->f0x0_64 + 16);
            if (v38 != (uint64_t)sub_1403d5e50) {
                ((fn_t)v38)(v37, v10, 1);
            } else {
                sub_1403d5e50(v37, v10, 1);
            }
            v39 = sub_1403d5cf0(v37);
            v40 = (void *)v37->f0x0_64;
            if (__builtin_expect(!!((uint8_t)v39 == 0), 0)) {
                VTCALL(v40, 11)(v37);
                VCALL(v37, 0)(v37, 1);
            } else {
                v41 = *(uint64_u *)(((char *)(v40)) + 24);
                if (v41 != (uint64_t)sub_1452488f0) {
                    ((fn_t)v41)(v37, v10);
                } else {
                    sub_1452488f0(v37, ((struct s_1400ffe30_32 *)(v10)));
                }
                if (v3->f0xe_8 == 1) {
                    v42 = v37->f0x60_64;
                    *(uint8_t *)(g_1476d5d18 + v2) = 0;
                    v43 = v2 + (uint64_t)g_1476d5d28;
                    v44 = *(uint16_u *)v43;
                    v45 = v2 + (uint64_t)g_1476d5d20;
                    v46 = *(ptr_u *)v45;
                    v47 = v2 + (uint64_t)g_1476d5d2a;
                    if (__builtin_expect(!!(v44 == *(uint16_u *)v47), 0)) {
                        local_48 = v42;
                        v48 = (uint32_t)v44 + 16;
                        local_4c = v48;
                        v49 = (void *)sub_144d9c140(8, v48 << 4);
                        v50 = (uint32_t)v44 << 4;
                        *(ptr_u *)local_60 = v49;
                        memcpy(v49, v46, v50);
                        v51 = *(ptr_u *)local_60;
                        v7 = v50 + (uint64_t)v51;
                        if (v51 != NULL) {
                            *(uint64_u *)v7 = 0;
                            *(uint32_u *)(v7 + 8) = 0x3fffff;
                        }
                        *(uint64_u *)(v7 + 16) = 0;
                        *(uint32_u *)(v7 + 24) = 0x3fffff;
                        *(uint64_u *)(v7 + 32) = 0;
                        *(uint32_u *)(v7 + 40) = 0x3fffff;
                        *(uint64_u *)(v7 + 48) = 0;
                        *(uint32_u *)(v7 + 56) = 0x3fffff;
                        *(uint64_u *)(v7 + 64) = 0;
                        *(uint32_u *)(v7 + 72) = 0x3fffff;
                        *(uint64_u *)(v7 + 80) = 0;
                        *(uint32_u *)(v7 + 88) = 0x3fffff;
                        *(uint64_u *)(v7 + 96) = 0;
                        *(uint32_u *)(v7 + 104) = 0x3fffff;
                        *(uint64_u *)(v7 + 112) = 0;
                        *(uint32_u *)(v7 + 120) = 0x3fffff;
                        *(uint64_u *)(v7 + 128) = 0;
                        *(uint32_u *)(v7 + 136) = 0x3fffff;
                        *(uint64_u *)(v7 + 144) = 0;
                        *(uint32_u *)(v7 + 152) = 0x3fffff;
                        *(uint64_u *)(v7 + 160) = 0;
                        *(uint32_u *)(v7 + 168) = 0x3fffff;
                        *(uint64_u *)(v7 + 176) = 0;
                        *(uint32_u *)(v7 + 184) = 0x3fffff;
                        *(uint64_u *)(v7 + 192) = 0;
                        *(uint32_u *)(v7 + 200) = 0x3fffff;
                        *(uint64_u *)(v7 + 208) = 0;
                        *(uint32_u *)(v7 + 216) = 0x3fffff;
                        *(uint64_u *)(v7 + 224) = 0;
                        *(uint32_u *)(v7 + 232) = 0x3fffff;
                        *(uint64_u *)(v7 + 240) = 0;
                        *(uint32_u *)(v7 + 248) = 0x3fffff;
                        if (v46 != NULL) {
                            sub_144d9c130(((uint64_t)(v46)));
                        }
                        v46 = *(ptr_u *)local_60;
                        *(uint16_u *)v47 = v48;
                        *(ptr_u *)v45 = v46;
                        v52 = *(uint16_u *)v43;
                    } else {
                        v52 = v44;
                    }
                    *(uint16_u *)v43 = v52 + 1;
                    v53 = ((char *)(v46)) + ((uint32_t)(uint16_t)v52 << 4);
                    *(uint64_u *)v53 = v42;
                    *(uint32_u *)(((char *)(v53)) + 8) = v8;
                    v7 = (v7 & 0xffffffffffffff00) | 1;
                }
                if (v3->f0xc_16 != 0) {
                    v54 = 0;
                    for (;;) {
                        sub_144ed8230(v37->f0x5c_32);
                        v55 = v54 + 1;
                        if ((uint16_t)v55 >= v3->f0xc_16) break;
                        v54 = v55;
                    }
                }
                v56 = *(uint64_u *)(v37->f0x0_64 + 56);
                if (__builtin_expect(!!(v56 != (uint64_t)sub_145248170), 0)) {
                    v57 = ((fn_t)v56)(v37);
                } else {
                    v57 = sub_145248170(v37);
                }
                if ((uint8_t)v57 == 0) goto continue_b17;
                v58 = v37->f0x5c_32;
                v59 = v2 + (uint64_t)g_1476d5cfc;
                v60 = *(uint32_u *)v59;
                v61 = v2 + (uint64_t)g_1476d5cf8;
                if (__builtin_expect(!!(v60 == *(uint32_u *)v61), 0)) {
                    v62 = ((char *)((void *)&g_1476d5d08)) + v2;
                    *(ptr_u *)local_60 = v62;
                    v63 = (v60 > 1 ? v60 >> 1 : 1) + v60;
                    if (v63 < 2) {
                        v64 = v60;
                    } else {
                        v62 = (void *)sub_144d9c140(4, (uint64_t)v63 << 2);
                        v64 = *(uint32_u *)v59;
                    }
                    if (v64 != 0) {
                        memcpy(v62, ((void *)(*(uint64_u *)(g_1476d5d00 + v2))), (uint64_t)v64 << 2);
                    }
                    v65 = v2 + (uint64_t)g_1476d5d00;
                    v66 = *(uint64_u *)v65;
                    if (__builtin_expect(!!(((v66 == 0) | (*(uint64_u *)local_60 == v66)) == 0), 1)) {
                        sub_144d9c130(v66);
                    }
                    *(ptr_u *)v65 = v62;
                    *(uint32_u *)v61 = v63;
                    v67 = *(uint32_u *)v59;
                } else {
                    v67 = v60;
                    v62 = *(ptr_u *)(g_1476d5d00 + v2);
                }
                *(uint32_u *)v59 = v67 + 1;
                *(uint32_u *)(((char *)(v62)) + ((uint64_t)(uint32_t)v67 << 2)) = v58;
                v68 = *(uint64_u *)&g_1477acce8 + v1;
                *(uint32_u *)v68 = *(uint32_u *)v68 | *(uint32_u *)local_58;
                *(uint8_t *)&g_1477accd1 = 1;
            }
        continue_b17:
            v3 = ((struct s_145247960_32 *)(((char *)((void *)v3)) + 16));
        } while ((uint64_t)v3 != v6);
        if (((uint8_t)v7 & 1) != 0) {
            v69 = v2 + (uint64_t)g_1476d5d18;
            if (*(uint8_t *)v69 == 0) {
                v70 = *(uint16_u *)(g_1476d5d28 + v2);
                if (v70 != 0) {
                    v71 = *(ptr_u *)(g_1476d5d20 + v2);
                    sub_1403d6fa0(v71, ((char *)(v71)) + ((uint32_t)v70 << 4), v70);
                }
                *(uint8_t *)v69 = 1;
            }
        }
    }
    v72 = v2 + (uint64_t)g_1476d5cec;
    if (__builtin_expect(!!(*(uint32_u *)v72 == 0), 1)) {
        *(uint32_u *)v4 = 0;
        return;
    }
    v73 = 0;
    for (;;) {
        v74 = *(uint32_u *)(*(uint64_u *)(g_1476d5cf0 + v2) + ((uint64_t)v73 << 2)) & 0x3fffff;
        if (v74 == 0x3fffff) {
            v75 = 0xffffffff;
        } else {
            v75 = v74;
        }
        if (*(uint16_u *)(*(uint64_u *)&g_1477accc8 + ((uint64_t)v75 << 1)) == 0) {
            v76 = *(ptr_u *)&g_1477ae160;
            v77 = ((struct class_146501de0 *)(*(ptr_u *)(*(uint64_u *)&g_1476d5c98 + v75 * *(uint32_u *)&g_1476d5ca0)));
            v78 = *(uint32_u *)&g_1477ae158;
            if (__builtin_expect(!!(v78 == 0), 1)) {
                v79 = v78 << 4;
            } else {
                v80 = v77->f0x60_64;
                v81 = v78 - 1;
                v82 = (uint8_t)v80 & 0x7f;
                v83 = (uint32_t)v80 >> 7;
                for (;;) {
                    v84 = v83 & v81;
                    v85 = ((char *)(v76)) + (uint64_t)v84 * 272;
                    v86 = *(uint128_t *)v85;
                    v87 = movemask8x16(v_eq8x16(v86, v_shuffle8x16(v82, v82, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v87 != 0) {
                        v88 = ((char *)(v85)) + 16;
                        v89 = (uint16_t)v87;
                        do {
                            v90 = ctz32(v89);
                            if (*(uint64_u *)(((char *)(v88)) + (v90 << 4)) != v80) goto continue_145247ba4;
                            v91 = v90 | (v84 << 4);
                            if (v91 == -1) {
                                v79 = v78 << 4;
                                goto L_b34;
                            }
                            v92 = v78 << 4;
                            if (v91 == v92) {
                                v79 = v91;
                                goto L_b34;
                            }
                            v79 = v91;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v76)) + (uint64_t)(v79 >> 4) * 272 + (v79 & 0xf)))) goto L_b34;
                                v93 = v79 + 1;
                                if (v92 == v93) {
                                    v79 = v92;
                                    goto L_b34;
                                }
                                v79 = v93;
                            }
                        continue_145247ba4:
                            v94 = (v89 - 1) & v89;
                            v89 = v94;
                        } while (v89 != 0);
                    }
                    if (movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0)) != 0) break;
                    v83 = v84 + 1;
                }
                v79 = v78 << 4;
            }
        L_b34:
            v95 = (uint64_t)(v79 >> 4) * 272;
            v96 = v95 + (uint8_t)(v79 << 4);
            if (__builtin_expect(!!(v96 != (uint64_t)(v78 & 0xfffffff) * 272), 0)) {
                v97 = *(uint32_u *)&g_1477ad73c;
                v98 = *(uint64_u *)&g_1477ad730;
                *(uint64_u *)local_58 = v96 + 16;
                v99 = *(uint64_u *)&g_1477ad728;
                if ((~v99 & 0xffff00000000) == 0) {
                    __trap("bp");
                }
                for (;;) {
                    v100 = (uint16_t)(v99 >> 32) * v97;
                    v101 = (uint32_t)(v99 + 1) | ((v99 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v98 + v100) << 32);
                    v102 = atomic_cas64((uint64_t)&g_1477ad728, v99, v101);
                    v103 = v99 == v102;
                    v104 = v103 ? v99 : v102;
                    if (v99 == v102) break;
                    if ((~v104 & 0xffff00000000) == 0) {
                        __trap("bp");
                    }
                    v99 = v104;
                }
                v105 = *(uint64_u *)&g_1477ad730;
                v106 = *(uint32_u *)&g_1477ad73c;
                v107 = ((uint32_t)v98 + v100 - (uint32_t)v105) / v106;
                if (v107 == 0xffff) {
                    __trap("bp");
                }
                if (v105 != 0) {
                    *(uint64_u *)(v105 + v106 * v107) = *(uint64_u *)(((char *)(v76)) + *(uint64_u *)local_58 + 8);
                }
                v108 = *(uint16_u *)&g_1477ad740;
                for (;;) {
                    *(uint16_u *)(*(uint64_u *)&g_1477ad748 + ((uint64_t)v107 << 1)) = v108;
                    v109 = atomic_cas16((uint64_t)&g_1477ad740, (uint16_t)v108, v107);
                    v110 = (uint16_t)v108 == v109;
                    if ((uint16_t)v108 != v109) {
                        v108 = v110 ? v108 : (v108 & 0xffffffffffff0000) | v109;
                    } else {
                        break;
                    }
                }
                *(uint64_u *)(((char *)(v76)) + *(uint64_u *)local_58 + 8) = 0;
                v95 = v107;
                v96 = 0xffff000000000000;
            }
            v111 = *(uint64_u *)(v77->f0x0_64 + 88);
            if (v111 != (uint64_t)class_146501de0__vf11) {
                ((fn_t)v111)(v77, v95, v76, v96);
            } else {
                class_146501de0__vf11((struct class_146501de0 *)v77);
            }
            v112 = *(uint64_u *)v77->f0x0_64;
            if (v112 == (uint64_t)class_146501de0__vf0) {
                class_146501de0__vf0((struct class_146501de0 *)v77, 1);
                if (v73 < *(uint32_u *)v72) continue;
                break;
            }
            ((fn_t)v112)(v77, 1);
        } else {
            v73 = v73 + 1;
        }
        if (v73 >= *(uint32_u *)v72) break;
    }
    *(uint32_u *)v4 = 0;
    return;
}

int8_t sub_145248170(void *a1)
{
    bool v1;

    v1 = sub_144e8f430(((char *)(a1)) + 16, *(uint32_u *)&g_14999e6cc) != 0;
    return v1;
}

void class_146501de0__vf11(struct class_146501de0 *self)
{
    int32_t v1;
    uint64_t v2;

    ((struct class_146208150 *)((struct class_146208150 *)self))->vf11();
    v1 = (uint32_t)self->f0x84_8 & 7;
    if (v1 - 2 > 1) {
        if (v1 != 1) {
            return;
        }
        self->vt->vf28(self); return;
    }
    v2 = (uint64_t)self->vt->vf25;
    if (__builtin_expect(!!(v2 != (uint64_t)class_146501de0__vf25), 0)) {
        ((fn_t)v2)(self, class_146501de0__vf25); return;
    }
    ((void (*)(FD_ANYARGS))class_146501de0__vf25)(self, 208); return;
}

int32_t class_146208150::vf11()
{
    if (__builtin_expect(!!(this->f0x8_64 != 0), 0)) {
        sub_1451f3820(((struct class_146622850 *)(this->f0x8_64)), 1);
        this->f0x8_64 = 0;
    }
    return sub_1451f26c0(((struct s_144f15400_0 *)(((char *)((void *)this)) + 16)));
}

struct class_146501de0 *class_146501de0__vf0(struct class_146501de0 *self, uint32_t a2)
{
    struct s_145248240_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    ((struct class_146501de0 *)(self))->ctor();
    if (a2 == 0) {
        return self;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14d0));
    v2 = ((uint64_t)self - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, self);
    }
    return self;
}

void class_146501de0::ctor()
{
    struct class_146501de0 *self = this;
    uint64_t v1;

    self->vt = ((struct class_146501de0_vtbl *)((void *)&g_146501de0));
    sub_145248a60(((struct s_1402af170_0 *)(self)), 0);
    sub_1452483f0(self);
    v1 = self->f0xa8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&self->f0xa8_64 = 0;
    ((struct class_146208150 *)((struct class_146208150 *)self))->ctor(); return;
}

void class_146208150::ctor()
{
    struct s_1451f3820_0 *v1;

    this->vt = ((struct class_146208150_vtbl *)((void *)&g_146208150));
    if ((~this->f0x5c_32 & 0x3fffff) == 0) {
        sub_1451f2560(((struct s_144f15400_0 *)(((char *)((void *)this)) + 16))); return;
    }
    if (__builtin_expect(!!((this->f0x84_8 & 7) != 1), 0)) {
        v1 = (struct s_1451f3820_0 *)this->f0x8_64;
        if (v1 != NULL) {
            sub_1451f3820(v1, 0);
            this->vt->vf18(this, 0);
        }
    }
    this->sub_1403d60f0();
    sub_1451f2560(((struct s_144f15400_0 *)(((char *)((void *)this)) + 16))); return;
}

void sub_1452483f0(struct s_1452483f0_0 *a1)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v15;
    uint64_t v2;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint32_t local_18;
    uint32_t local_14;

    v1 = *(uint32_u *)&g_148566568;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x60_64;
    v3 = *(ptr_u *)&g_148566570;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = (uint32_t)v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v11)) + (v13 << 4)) != v2) goto continue_145248460;
                if ((v13 | (v7 << 4)) == -1) {
                    return;
                }
                v14 = a1->f0x5c_32;
                sub_144f43730(v14, &local_14);
                if ((~local_14 & 0xfffffff) == 0) {
                    return;
                }
                sub_144f43730(v14, &local_18);
                sub_14524b160(local_18, 0, 0); return;
            continue_145248460:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void class_146501de0__vf25(struct class_146501de0 *self)
{
    uint64_t v1;
    void *v2, *v3;
    struct s_1403d77b0_0 *v4;
    struct s_1403d7ce0_0 *v5;
    uint32_t v6;

    sub_145248580(self);
    v1 = (uint64_t)self->vt->vf14;
    if (__builtin_expect(!!(v1 != (uint64_t)class_146208150__vf14), 0)) {
        ((fn_t)v1)(self, 0);
    } else {
        self->f0x84_8 = self->f0x84_8 & 0xf7;
    }
    v2 = (void *)sub_144e3bfa0(self);
    sub_145248740(v2, *(uint32_u *)&g_14999b114);
    v3 = ((char *)((void *)self)) + 16;
    v4 = (struct s_1403d77b0_0 *)sub_144e8f430(v3, *(uint32_u *)&g_14999b414);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1403d77b0(v4);
    }
    v5 = (struct s_1403d7ce0_0 *)sub_144e8f430(v3, *(uint32_u *)&g_14999ed44);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_1403d7ce0(v5);
    }
    v6 = self->f0xbc_32;
    if (v6 != -1) {
        sub_1403d5dc0(v6);
        self->f0xbc_32 = 0xffffffff;
    }
    return;
}

void sub_145248580(struct class_146501de0 *a1)
{
    sub_145249410(((uint64_t)(a1)));
    sub_145248bc0(((uint64_t)(a1)));
    sub_1452485b0(a1->f0x5c_32);
    sub_145249e80(((uint64_t)(a1))); return;
}

void sub_1452485b0(uint32_t a1)
{
    uint32_t local_c;

    sub_144deca10(&local_c, a1);
    sub_1452485d0(local_c); return;
}

__regs_t sub_1452485d0(uint32_t a1)
{
    struct s_1452485d0_32 *v1;
    uint128_t v2;
    uint32_t v3;

    v1 = (struct s_1452485d0_32 *)((void * (*)(FD_ANYARGS))sub_145248630)(a1,   &v2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return __regs(  (uint64_t)v1,   v2);
    }
    if (v1->f0x24_8 != 0 && v1->f0xcd_8 != 0) {
        sub_1403d5e40(v1);
        v3 = v1->f0x8c_32;
        if (v3 != -1) {
            return __tailcall(sub_1403d5df0(((struct s_140052c00_37 *)((uint64_t)v3 * 56 + *(uint64_u *)&g_1476765e8))));
        }
        v1 = (struct s_1452485d0_32 *)(uint64_t)v3;
    }
    return __regs(  (uint64_t)v1,   v2);
}

void *sub_145248630(uint32_t a1)
{
    uint64_t r14;
    uint64_t rbp;
    uint32_t v1, v2, v5, v6, v8, v9, v12, v13, v14, v15, v17, v18;
    void *v3, *v10;
    bool v4;
    uint128_t v7, v11;
    uint8_t v16;

    v1 = *(uint32_u *)&g_1476765b0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = a1 & 0x3fffff;
    v3 = *(ptr_u *)&g_1476765b8;
    v4 = v2 != 0x3fffff;
    v5 = v4 ? v2 : 0xffffffff;
    v6 = v1 - 1;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v6;
        v10 = ((char *)(v3)) + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                v15 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) & 0x3fffff;
                v16 = v2 == v15;
                if (v15 == 0x3fffff) {
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v2 == 0x3fffff);
                    r14 = (r14 & 0xffffffffffffff00) | v16;
                } else {
                    r14 = (r14 & 0xffffffffffffff00) | (v16 & v4);
                    rbp = (uint32_t)r14;
                }
                if ((uint8_t)rbp != 0) {
                    v17 = (v9 << 4) | v14;
                    if (v17 == -1) {
                        return NULL;
                    }
                    return (void *)((uint64_t)*(uint32_u *)(((char *)(v3)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20) * 224 + *(uint64_u *)&g_1476765a8);
                }
                v18 = (v13 - 1) & v13;
                if (v18 == 0) break;
                v13 = v18;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            return NULL;
        }
        v8 = v9 + 1;
    }
}

uint64_t sub_145248740(void *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v9, v11, v12, v14, v15, v17;
    uint64_t v2, v13, v16, v18, v20;
    struct s_145248740_32 *v3, *v6;
    void *v7, *v8;
    struct s_145248740_33 *v10;
    bool v19;

    if (__builtin_expect(!!((uint32_t)a2 > 61), 1)) {
        v1 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        v2 = (uint32_t)a2 >> 5;
        v3 = (struct s_145248740_32 *)1;
    } else {
        v2 = (uint32_t)a2 >> 5;
        v4 = *(uint32_u *)(((char *)(a1)) + (v2 << 2) + 8);
        if (!((v4 >> ((uint32_t)a2 & 0x1f)) & 1)) {
            return v4;
        }
        v1 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
        v3 = (struct s_145248740_32 *)1;
    }
    v5 = ~v1;
    v6 = ((struct s_145248740_32 *)(*(ptr_u *)a1));
    v7 = a1;
    for (;;) {
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            return (uint64_t)v3;
        }
        v8 = (void *)v6->f0x0_64;
        v9 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8);
        v3 = (struct s_145248740_32 *)v6->f0x8_64;
        if (v9 != (uint32_t)a2) {
            a2 = (uint32_t)a2;
            v7 = ((char *)((void *)v6)) + 8;
            v6 = v3;
        } else {
            *(ptr_u *)v7 = v3;
            VCALL(v8, 0)(v8, 1);
            v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1088));
            v11 = ((uint64_t)v6 - v10->f0x0_64) / v10->f0x8_32;
            v12 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            v13 = v10->f0x20_64;
            v14 = v12 < 0xfffe0000 ? v12 + 0x20000 : (v11 & 0x1ffff) | 0x20000;
            v15 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
            v16 = v14 & 0x1ffff;
            v17 = v14 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v10->f0x28_64 + (v16 << 2)) = ((uint32_t)v13 & 0x1ffff) | v17;
                v18 = atomic_cas64((uint64_t)&v10->f0x20_64, v13, ((v13 & 0xffffffff00000000) | v16) + 0x100000000);
                v19 = v13 == v18;
                if (v13 != v18) {
                    v13 = v19 ? v13 : v18;
                } else {
                    break;
                }
            }
            if (v10->f0x18_64 != 0) {
                sub_140189080(v10, v6);
            }
            v20 = (uint64_t)a1 + (v2 << 2) + 8;
            *(uint32_u *)v20 = *(uint32_u *)v20 & v5;
            a2 = (uint32_t)a2;
            v3 = (struct s_145248740_32 *)a1;
        }
        if (v9 == (uint32_t)a2) {
            return (uint64_t)v3;
        }
    }
}

int32_t class_14618c280__vf1(void)
{
    return *(uint32_u *)&g_147445e14;
}

int32_t class_14659d380__vf1(void)
{
    return *(uint32_u *)&g_14999b114;
}

int32_t class_1462e7a30__vf1(void)
{
    return *(uint32_u *)&g_1492ab4d4;
}

void sub_1452488f0(struct s_1452488f0_0 *a1, struct s_145248a70_1 *a2)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4;
    struct s_1452488f0_32 *v6;
    struct s_1452488f0_33 *v7;
    struct s_1452488f0_34 *v8;
    uint8_t local_38[24];

    sub_145248a70(((struct s_1437711b0_0 *)(a1)), a2);
    sub_145248a60(a1, 1);
    sub_1452490e0(((struct s_140001830_35 *)(local_38)), ((struct s_1437711b0_0 *)(a1)));
    if (__builtin_expect(!!((((uint128_t)*(uint64_u *)&local_38[16] ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_t *)local_38 ^ *(uint128_u *)&g_14aad4060)) != 0), 0)) {
        v1 = (void *)sub_144e8f430(((char *)((void *)a1)) + 16, *(uint32_u *)&g_14999e7ac);
        if (v1 != NULL) {
            VCALL(v1, 3)(v1, 0, a1);
        } else {
            v2 = (void *)sub_1403d64a0(a1);
            if (v2 != NULL) {
                VCALL(v2, 3)(v2, 0, a1);
            }
        }
    }
    if ((a1->f0x99_8 & 7) == 1) {
        v3 = *(uint64_u *)(a1->f0x0_64 + 128);
        if (__builtin_expect(!!(v3 != (uint64_t)sub_144dd12e0), 0)) {
            v4 = ((fn_t)v3)(a1, &g_148fdce90);
        } else {
            v4 = sub_144dd12e0(a1, ((struct s_140001830_35 *)(&g_148fdce90)));
        }
        if (__builtin_expect(!!((uint8_t)v4 != 0), 0)) {
            a1->f0x9b_8 = a1->f0x9b_8 | 2;
        }
    }
    v5 = ((char *)((void *)a1)) + 16;
    v6 = (struct s_1452488f0_32 *)sub_144e8f430(v5, *(uint32_u *)&g_1499f775c);
    if (__builtin_expect(!!(v6 != NULL && (int32_t)v6->f0x14_32 >= 1), 0)) {
        sub_1403d5e00(v6);
    }
    v7 = (struct s_1452488f0_33 *)sub_144e8f430(v5, *(uint32_u *)&g_149e5822c);
    if (__builtin_expect(!!(v7 != NULL && (int32_t)v7->f0x14_32 >= 1), 0)) {
        sub_1403d6a30(v7);
    }
    v8 = (struct s_1452488f0_34 *)sub_144e8f430(v5, *(uint32_u *)&g_1499f780c);
    if (__builtin_expect(!!(v8 != NULL && (int32_t)v8->f0x14_32 >= 1), 0)) {
        sub_1456b8520(v8);
    }
    sub_145249a90(a1); return;
}

void sub_145248a60(struct s_145248ad0_0 *a1, uint8_t a2)
{
    if (a2 != 0) {
        sub_145248ad0(a1); return;
    }
    return;
}

void sub_145248a70(struct s_1452490e0_1 *a1, struct s_145248a70_1 *a2)
{
    uint16_t v1;
    uint64_t v2;
    struct s_1452498a0_1 *v3;

    v1 = a2->f0x98_16;
    if (__builtin_expect(!!(((a1 == NULL) | (v1 == 0)) != 0), 1)) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = ((struct s_140bea860_32 *)(*(ptr_u *)(a2->f0x90_64 + (v2 << 3))));
        if (v3 != NULL) {
            sub_1452498a0(a1, v3);
        }
        v2 = v2 + 1;
        if (v1 == v2) break;
    }
    return;
}

void sub_145248ad0(struct s_145248ad0_0 *a1)
{
    uint32_t v1, v4, v6, v7, v10, v11, v12, v13, v15, v19;
    uint64_t v2, v14, v17, v18;
    void *v3, *v8;
    uint128_t v5, v9;
    bool v16;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_14a98e278;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x60_64;
    v3 = *(ptr_u *)&g_14a98e280;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = (uint32_t)v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 144;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = (uint16_t)v10;
            for (;;) {
                v12 = ctz32(v11);
                if (*(uint64_u *)(((char *)(v8)) + ((uint64_t)v12 << 3) + 16) == v2) {
                    if (__builtin_expect(!!((v12 | (v7 << 4)) == -1), 1)) {
                        return;
                    }
                    if (*(uint8_t *)&g_149e58138 == 1) {
                        sub_14030b630(a1); return;
                    }
                    v13 = *(uint32_u *)&g_14a99d670;
                    v14 = *(uint32_u *)&g_14a99d674;
                    for (;;) {
                        if ((uint32_t)v14 == v13) {
                            return;
                        }
                        v15 = atomic_cas32((uint64_t)&g_14a99d674, (uint32_t)v14, (uint32_t)(v14 + 1));
                        v16 = (uint32_t)v14 == v15;
                        v17 = v16 ? v14 : (uint64_t)v15;
                        if ((uint32_t)v14 != v15) {
                            v14 = v17;
                        } else {
                            break;
                        }
                    }
                    v18 = ((uint64_t)(uint32_t)v17 << 3) + (uint64_t)g_14a99d678;
                    *(uint64_u *)v18 = 0;
                    if ((uint32_t)v17 == v13) {
                        return;
                    }
                    *(uint64_u *)v18 = a1->f0x60_64;
                    return;
                }
                v19 = (v11 - 1) & v11;
                if (v19 == 0) break;
                v11 = v19;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_145248bc0(uint64_t a1)
{
    uint32_t v1, v2, v6, v7, v10, v11, v14, v16, v17, v18, v20, v22, v23, v26, v28, v29, v30, v31, v32;
    uint64_t v3, v4, v19;
    void *v5, *v12, *v15, *v21, *v24, *v27;
    uint128_t v8, v9, v13, v25;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148fc7288)));
    v1 = *(uint32_u *)&g_148fc72a8;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc7288))); return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = *(ptr_u *)&g_148fc72b0;
    v6 = (v4 >> 33) ^ v4;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = ((char *)(v5)) + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            for (;;) {
                v17 = ctz32(v16);
                if (*(uint64_u *)(((char *)(v15)) + (v17 << 4)) == a1) {
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc7288))); return;
                    }
                    v19 = *(uint64_u *)(((char *)(v5)) + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24);
                    if (v19 == 0) {
                        v20 = v1;
                    } else {
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 1);
                        v20 = *(uint32_u *)&g_148fc72a8;
                    }
                    if (v20 == 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc7288))); return;
                    }
                    v21 = *(ptr_u *)&g_148fc72b0;
                    v22 = v20 - 1;
                    for (;;) {
                        v23 = v7 & v22;
                        v24 = ((char *)(v21)) + (uint64_t)v23 * 272;
                        v25 = *(uint128_t *)v24;
                        v26 = movemask8x16(v_eq8x16(v25, v9));
                        if (__builtin_expect(!!(v26 != 0), 0)) {
                            v27 = ((char *)(v24)) + 16;
                            v28 = (uint16_t)v26;
                            for (;;) {
                                v29 = ctz32(v28);
                                if (*(uint64_u *)(((char *)(v27)) + (v29 << 4)) == a1) {
                                    v30 = v29 | (v23 << 4);
                                    if (v30 == -1) {
                                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc7288))); return;
                                    }
                                    sub_1403d8af0(v30);
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc7288))); return;
                                }
                                v31 = (v28 - 1) & v28;
                                if (v31 == 0) break;
                                v28 = v31;
                            }
                        }
                        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc7288))); return;
                        }
                        v7 = v23 + 1;
                    }
                }
                v32 = (v16 - 1) & v16;
                if (v32 == 0) break;
                v16 = v32;
            }
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc7288))); return;
}

void *class_14655ce10__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v6, v7, v8, v9, v12, v17, v18, v19, v20, v23, v26, v27, v28, v29, v32;
    struct s_145248d70_32 *v2, *v3;
    uint32_t v4, v11, v22, v31;
    struct s_145248d70_37 *v5;
    bool v10, v21, v30;
    void *v13, *v14, *v15, *v24, *v33;
    struct s_145248d70_35 *v16;
    struct s_145248d70_33 *v25;

    v1 = *(uint64_u *)(*(uint64_u *)a2 + 8);
    if (__builtin_expect(!!(v1 != (uint64_t)class_14655c5e0__vf1), 0)) {
        v2 = (struct s_145248d70_32 *)((fn_t)v1)(a2);
        v3 = ((struct s_14004a9e0_33 *)(*(ptr_u *)&g_146c62498));
    } else {
        v2 = ((struct s_14004a9e0_33 *)(*(ptr_u *)&g_146c62498));
        v3 = v2;
    }
    v4 = v2->f0x68_32;
    if (__builtin_expect(!!(v4 != v3->f0x68_32), 0)) {
        if (__builtin_expect(!!(v4 != *(uint32_u *)(*(uint64_u *)&g_146c647e8 + 104)), 0)) {
            if (v4 != *(uint32_u *)(*(uint64_u *)&g_146c624e8 + 104)) {
                return NULL;
            }
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14e0));
            v6 = v5->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v6 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v7 = (uint64_t)(uint32_t)v6 << 2;
                v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
                v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
                v10 = v6 == v9;
                if (v6 != v9) {
                    v6 = v10 ? v6 : v9;
                } else {
                    break;
                }
            }
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 != NULL) {
                v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v14);
                }
                ((struct class_146501de0 *)((struct class_146501de0 *)v14))->ctor_2();
                *(ptr_u *)v14 = (void *)&g_14655cad0;
                *(uint64_u *)(((char *)(v14)) + 192) = 0;
                *(uint32_u *)(((char *)(v14)) + 200) = 0;
                v15 = ((char *)(v14)) + 153;
                *(uint8_t *)v15 = (*(uint8_t *)v15 & 0xf8) | 3;
                return v14;
            }
        } else {
            v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14d8));
            v17 = v16->f0x20_64;
            for (;;) {
                if (__builtin_expect(!!((uint32_t)v17 == 0x1fffe), 1)) {
                    __trap("bp");
                }
                v18 = (uint64_t)(uint32_t)v17 << 2;
                v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
                v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
                v21 = v17 == v20;
                if (v17 != v20) {
                    v17 = v21 ? v17 : v20;
                } else {
                    break;
                }
            }
            v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
            v23 = v16->f0x28_64 + v18;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
            v24 = (void *)v16->f0x0_64;
            if (v24 != NULL) {
                v14 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
                if (v16->f0x18_64 != 0) {
                    sub_14004c030(v16, v14);
                }
                ((struct class_146501ed0 *)((struct class_146501ed0 *)v14))->ctor_2();
                return v14;
            }
        }
    } else {
        v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14d0));
        v26 = v25->f0x20_64;
        for (;;) {
            if (__builtin_expect(!!((uint32_t)v26 == 0x1fffe), 1)) {
                __trap("bp");
            }
            v27 = (uint64_t)(uint32_t)v26 << 2;
            v28 = (*(uint32_u *)(v25->f0x28_64 + v27) & 0x1ffff) | (v26 & 0xffffffff00000000);
            v29 = atomic_cas64((uint64_t)&v25->f0x20_64, v26, v28);
            v30 = v26 == v29;
            if (v26 != v29) {
                v26 = v30 ? v26 : v29;
            } else {
                break;
            }
        }
        v31 = atomic_add32((uint64_t)&v25->f0x10_32, 1);
        v32 = v25->f0x28_64 + v27;
        *(uint32_u *)v32 = *(uint32_u *)v32 | v25->f0x30_32;
        v33 = (void *)v25->f0x0_64;
        if (v33 != NULL) {
            v14 = ((char *)(v33)) + v25->f0x8_32 * (uint32_t)v26;
            if (v25->f0x18_64 != 0) {
                sub_14004c030(v25, v14);
            }
            ((struct class_146501de0 *)((struct class_146501de0 *)v14))->ctor_2();
            return v14;
        }
    }
    __trap("bp");
}

struct class_146501de0 *class_146501de0::ctor_2()
{
    ((struct class_146208150 *)((struct class_146208150 *)this))->ctor_2();
    this->vt = ((struct class_146501de0_vtbl *)((void *)&g_146501de0));
    this->f0x90_64 = 0;
    this->f0x98_8 = 0;
    this->f0x99_32 = 1;
    this->f0x9d_8 = this->f0x9d_8 & 1;
    this->f0x9e_8 = this->f0x9e_8 & 0xfe;
    this->f0xa0_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0xa4_32 = 0;
    }
    this->f0xb8_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    *(uint8_t *)&g_148fdce40 = 1;
    return this;
}

struct class_146208150 *class_146208150::ctor_2()
{
    v256_t v1;

    this->vt = ((struct class_146208150_vtbl *)((void *)&g_146208150));
    this->f0x8_64 = 0;
    sub_144f15400(((struct s_144f15400_0 *)(((char *)((void *)this)) + 16)), 0);
    v1 = *(v256_t *)&g_146161440;
    *(uint64_u *)(((char *)((void *)this)) + 48) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 56) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0xff7fffffff7fffff;
    *(v256_u *)(((char *)((void *)this)) + 80) = v1;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0x3fffff;
    this->f0x80_16 = 0xfff0;
    this->f0x82_16 = 0xffff;
    this->f0x84_8 = 0;
    return this;
}

void sub_1452490e0(struct s_1452490e0_0 *a1, struct s_1452490e0_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v10;
    uint64_t v3, v5, v6, v7, v11, v12, v14, v15, v16, v20, v21;
    uint8_t v8, v9, v13;
    uint128_t v17, v18, v19;
    uint8_t local_78[24];

    v1 = *(uint32_u *)&g_14999e778;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = a2->f0x60_64;
        if (v3 == 0) {
            v2 = NULL;
        } else {
            v4 = v1 - 1;
            v5 = *(uint64_u *)&g_14999e780;
            v6 = v4 & (uint32_t)v3;
            v2 = (void *)(v5 + v6 * 48);
            v7 = *(uint64_u *)v2;
            v8 = v7 != 0;
            v9 = v8;
            if (__builtin_expect(!!(((v7 != v3) & v8) == 1), 1)) {
                v10 = (void *)(v5 + 48);
                do {
                    v6 = ((uint32_t)((v6 * 48 + (uint64_t)v10 - v5) >> 4) * 0xaaaaaaab) & v4;
                    v11 = v6 * 48;
                    v2 = (void *)(v5 + v11);
                    v12 = *(uint64_u *)v2;
                    v13 = v12 != 0;
                } while ((v13 & (v12 != v3)) != 0);
                v9 = v13;
            }
            if (__builtin_expect(!!(v9 == 0), 0)) {
                v2 = NULL;
            }
        }
    }
    v14 = (uint64_t)v2 + 16;
    v15 = v2 == NULL ? (uint64_t)&g_14aad4060 : v14;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v16 == 0) {
        *(uint64_u *)&local_78[16] = 0;
        *(uint128_t *)local_78 = 0;
    }
    if (__builtin_expect(!!(sub_144e8f430(((char *)((void *)a2)) + 16, *(uint32_u *)&g_149e43fa4) == 0 && (a2->f0x9a_8 & 0x7f) != 2), 1)) {
        if (v15 != (uint64_t)&g_14aad4060) {
            if ((((uint128_t)*(uint64_u *)(v15 + 16) ^ (uint128_t)*(uint64_u *)&g_14aad4070) | (*(uint128_u *)v15 ^ *(uint128_u *)&g_14aad4060)) != 0) goto L_b18;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        a1->f0x10_64 = 0;
        v17 = 0;
        *(uint128_t *)a1 = v17;
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v18 = *(uint128_t *)v15;
        v19 = *(uint128_t *)&g_14999e7e0;
        v20 = *(uint64_u *)(v15 + 16);
        v21 = *(uint64_u *)&g_14999e7f0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v19 = *(uint128_t *)&g_14999e7e0;
        v18 = *(uint128_t *)v15;
        v21 = *(uint64_u *)&g_14999e7f0;
        v20 = *(uint64_u *)(v15 + 16);
    }
    *(uint128_t *)local_78 = v19 | v18;
    *(uint64_u *)&local_78[16] = v21 | v20;
    v14 = (uint64_t)local_78;
L_b18:
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)v16 == 0) {
        a1->f0x10_64 = 0;
        *(uint128_t *)a1 = 0;
    }
    a1->f0x10_64 = *(uint64_u *)(v14 + 16);
    v17 = *(uint128_t *)v14;
    *(uint128_t *)a1 = v17;
    return;
}

void sub_1452493a0(struct s_1452493a0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    struct s_1452493a0_32 *v3;
    void *v4;
    uint32_t local_2c;

    a1->f0x34_32 = 0;
    v1 = a1->f0x14_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_1400b8f40_32 *)(*(ptr_u *)(a1->f0x18_64 + (v2 << 3))));
        if (v3 != NULL) {
            v4 = (void *)a1->f0x8_64;
            sub_1403d6010(&local_2c, v3->f0xc_32, v3->f0x0_32);
            sub_1403d6040(v4, local_2c);
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return;
}

void sub_145249410(uint64_t a1)
{
    uint32_t v1, v2, v6, v7, v10, v11, v14, v16, v17, v18, v23, v24, v27, v29, v30, v31, v32, v33, v34,
        v39, v40, v41, v47, v52, v53, v55, v56, v57;
    uint64_t v3, v5, v20, v21, v35, v36, v43, v44, v45, v46, v48, v49, v54;
    void *v4, *v12, *v15, *v22, *v25, *v28, *v37, *v42, *v50;
    uint128_t v8, v9, v13, v26, v38, v51;
    struct s_145249410_32 *v19;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148fc3190)));
    v1 = *(uint32_u *)&g_148fc31c0;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc3190))); return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = *(ptr_u *)&g_148fc31c8;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = ((char *)(v4)) + (uint64_t)v11 * 272;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint64_u *)(((char *)(v15)) + (v17 << 4)) != a1) goto continue_14524963f;
                v18 = (v11 << 4) | v17;
                if (__builtin_expect(!!(v18 == -1), 1)) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc3190))); return;
                }
                v19 = ((struct s_140072420_39 *)(*(ptr_u *)(((char *)(v4)) + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24)));
                if (v19 == NULL) {
                    v20 = v1;
                } else {
                    v19->f0x4_32 = 0;
                    v21 = v19->f0x8_64;
                    if (v21 != 0) {
                        sub_144d9c130(v21);
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 16);
                    v20 = *(uint32_u *)&g_148fc31c0;
                }
                if (__builtin_expect(!!((uint32_t)v20 == 0), 1)) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc3190))); return;
                }
                v22 = *(ptr_u *)&g_148fc31c8;
                v23 = v20 - 1;
                for (;;) {
                    v24 = v7 & v23;
                    v25 = ((char *)(v22)) + (uint64_t)v24 * 272;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v9));
                    if (v27 != 0) {
                        v28 = ((char *)(v25)) + 16;
                        v29 = (uint16_t)v27;
                        do {
                            v30 = ctz32(v29);
                            if (*(uint64_u *)(((char *)(v28)) + (v30 << 4)) != a1) goto continue_145249663;
                            v31 = (v24 << 4) | v30;
                            if (v31 == -1) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc3190))); return;
                            }
                            v32 = v31 >> 4;
                            v33 = v32;
                            v34 = v30 & 0xf;
                            for (;;) {
                                v35 = v32;
                                v36 = v35 * 272;
                                v37 = ((char *)(v22)) + v36;
                                v38 = *(uint128_t *)v37;
                                v39 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                                v40 = v39 == 0 ? 16 : ctz32(v39);
                                if (__builtin_expect(!!(v32 != v33), 0)) {
                                    if (v40 == 0) break;
                                    v41 = v20 - 1;
                                    v42 = ((char *)(v37)) + 16;
                                    v43 = 0;
                                    while ((v44 = *(uint64_u *)v42, v45 = ((v44 >> 33) ^ v44) * 0xff51afd7ed558ccd, v46 = ((v45 >> 33) ^ v45) * 0xc4ceb9fe1a85ec53, v47 = (((uint32_t)(v46 >> 33) ^ (uint32_t)v46) >> 7) & v41, (v33 < v47 ? (uint32_t)v20 : 0) + (v33 - v47) > v32 - v47 + (v32 < v47 ? (uint32_t)v20 : 0))) {
                                        v43 = v43 + 1;
                                        if (v40 == v43) {
                                            v48 = v40;
                                            goto L_b22;
                                        }
                                        v42 = ((char *)(v42)) + 16;
                                    }
                                    v49 = v34;
                                    v50 = ((char *)(v22)) + (uint64_t)v33 * 272;
                                    *(uint8_t *)(((char *)(v50)) + v49) = *(uint8_t *)(((char *)(v37)) + v43);
                                    *(uint128_u *)(((char *)(v50)) + (v49 << 4) + 16) = *(uint128_u *)v42;
                                    v22 = *(ptr_u *)&g_148fc31c8;
                                    v37 = ((char *)(v22)) + v36;
                                    v51 = *(uint128_t *)v37;
                                    v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                                    v48 = v52 != 0 ? ctz32(v52) : 16;
                                } else {
                                    v48 = v40;
                                    v43 = v34;
                                }
                                v53 = v48 - 1;
                                if (v53 != (uint32_t)v43) {
                                    v54 = (uint32_t)v43;
                                    *(uint8_t *)(((char *)(v37)) + v54) = *(uint8_t *)(((char *)(v37)) + v53);
                                    *(uint128_u *)(((char *)(v37)) + (v54 << 4) + 16) = *(uint128_u *)(((char *)(v37)) + ((uint64_t)v53 << 4) + 16);
                                    v22 = *(ptr_u *)&g_148fc31c8;
                                    v33 = v35;
                                    v34 = v53;
                                } else {
                                    v33 = v35;
                                    v34 = v43;
                                }
                            L_b22:
                                if ((uint32_t)v48 != 16) break;
                                v55 = *(uint32_u *)&g_148fc31c0;
                                v32 = (v32 + 1) & (v55 - 1);
                                v20 = v55;
                            }
                            *(uint8_t *)(((char *)(v22)) + (uint64_t)v33 * 272 + v34) = 128;
                            *(uint32_u *)&g_148fc31c4 = *(uint32_u *)&g_148fc31c4 - 1;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc3190))); return;
                        continue_145249663:
                            v56 = (v29 - 1) & v29;
                            v29 = v56;
                        } while (v29 != 0);
                    }
                    if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc3190))); return;
                    }
                    v7 = v24 + 1;
                }
            continue_14524963f:
                v57 = (v16 - 1) & v16;
                v16 = v57;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc3190))); return;
}

void sub_1452497b0(struct class_146501de0 *a1)
{
    uint8_t v1;
    uint64_t v2, v4;
    void *v3, *v5, *v7;
    struct s_1403d7ce0_0 *v6;
    uint32_t v8;

    sub_145248580(a1);
    if ((a1->f0x99_8 & 7) != 6) {
        sub_1403d6690(a1->f0x60_64);
    }
    v1 = a1->f0x84_8;
    if (__builtin_expect(!!((v1 & 7) == 1), 1)) {
        v2 = (uint64_t)a1->vt->vf14;
        if (__builtin_expect(!!(v2 != (uint64_t)class_146208150__vf14), 0)) {
            ((fn_t)v2)(a1, 0);
        } else {
            a1->f0x84_8 = v1 & 0xf1;
        }
    }
    if (__builtin_expect(!!((a1->f0x99_8 & 7) == 5), 0)) {
        v3 = ((char *)((void *)a1)) + 96;
        sub_1403d7820(*(uint64_u *)v3);
    } else {
        v4 = sub_144e8f430(((char *)((void *)a1)) + 16, *(uint32_u *)&g_14999ee14);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = (void *)(v4 + 8);
            sub_1403d7820(*(uint64_u *)v5);
        }
    }
    v6 = (struct s_1403d7ce0_0 *)sub_144e8f430(((char *)((void *)a1)) + 16, *(uint32_u *)&g_14999ed44);
    if (v6 != NULL) {
        sub_1403d7ce0(v6);
    }
    v7 = (void *)sub_144e3bfa0(a1);
    sub_145248740(v7, *(uint32_u *)&g_14999b114);
    v8 = a1->f0xbc_32;
    if (__builtin_expect(!!(v8 != -1), 0)) {
        sub_1403d5dc0(v8);
        a1->f0xbc_32 = 0xffffffff;
    }
    return;
}

void sub_1452498a0(struct s_1452490e0_1 *a1, struct s_1452498a0_1 *a2)
{
    uint64_t r10;
    uint64_t v1, v8, v9, v13, v16, v18;
    struct s_1452498a0_32 *v2;
    int32_t v3, v4, v5, v6, v7, v10, v14;
    uint8_t v11;
    void *v12, *v15;
    struct s_1452498a0_33 *v17;

    v1 = *(uint64_u *)(a2->f0x0_64 + 8);
    if (v1 == (uint64_t)class_14655cc60__vf1) {
        v2 = ((struct s_14004a9e0_33 *)(*(ptr_u *)&g_146c73030));
    } else if (v1 == (uint64_t)class_14655cda0__vf1) {
        v2 = ((struct s_14004a9e0_33 *)(*(ptr_u *)&g_146c619b0));
    } else if (v1 == (uint64_t)class_14655cdb0__vf1) {
        v2 = ((struct s_14004a9e0_33 *)(*(ptr_u *)&g_146c61a28));
    } else {
        v2 = (struct s_1452498a0_32 *)((fn_t)v1)(a2);
        r10 = __clobbered_r10;
    }
    v3 = *(uint32_u *)&g_14999b248;
    if (v3 == 0) {
        return;
    }
    v4 = v2->f0x68_32;
    if (v4 == 0) {
        return;
    }
    v5 = v3 - 1;
    v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = *(uint64_u *)&g_14999b250;
    v9 = ((v7 >> 16) ^ v7) & v5;
    v10 = *(uint32_u *)(v8 + (v9 << 4));
    v11 = v10 != 0;
    if (v10 == 0 || v10 == v4) {
        v12 = (void *)(uint64_t)v10;
    } else {
        v12 = (void *)(v8 + 16);
        for (;;) {
            v9 = (uint32_t)(((v9 << 4) + (uint64_t)v12 - v8) >> 4) & v5;
            v13 = v9 << 4;
            v14 = *(uint32_u *)(v8 + v13);
            v11 = v14 != 0;
            if (v14 == 0 || v14 == v4) break;
        }
    }
    if (v11 == 0) {
        return;
    }
    v15 = *(ptr_u *)(v8 + (v9 << 4) + 8);
    v16 = *(uint64_u *)(*(uint64_u *)v15 + 8);
    if (v16 == (uint64_t)class_14659d580__vf9) {
        v17 = (struct s_1452498a0_33 *)class_14659d580__vf9(((uint64_t)((struct class_14659d580 *)__noarg)), a1);
    } else if (v16 == (uint64_t)class_14659d500__vf7) {
        v17 = (struct s_1452498a0_33 *)class_14659d500__vf7(((uint64_t)((struct class_14659d500 *)__noarg)), a1);
    } else if (v16 == (uint64_t)sub_1403d63b0) {
        v17 = (struct s_1452498a0_33 *)sub_1403d63b0(__noarg, a1);
    } else {
        v17 = (struct s_1452498a0_33 *)((fn_t)v16)(v15, a1, v5, v12);
    }
    if (v17 == NULL) {
        return;
    }
    v18 = *(uint64_u *)(v17->f0x0_64 + 24);
    if (v18 == (uint64_t)class_14659d5d0__vf3) {
        class_14659d5d0__vf3((struct class_14659d5d0 *)v17, a2, a1); return;
    }
    if (v18 == (uint64_t)class_14659d9e0__vf3) {
        class_14659d9e0__vf3((struct class_14659d9e0 *)v17, ((struct s_140080e00_33 *)(a2)), a1); return;
    }
    if (v18 == (uint64_t)class_14659d7e0__vf3) {
        class_14659d7e0__vf3((struct class_14659d7e0 *)v17, ((struct s_14002eb40_36 *)(a2))); return;
    }
    ((fn_t)v18)(v17, a2, a1); return;
}

void sub_145249a90(struct s_145249a90_0 *a1)
{
    uint32_t v1, v4, v6, v7, v10, v12, v13, v14, v18, v23, v30, v31, v39, v45, v46, v47, v48, v51, v52,
        v53, v54, v55, v57, v58, v60, v61, v62, v63;
    uint64_t v2, v16, v17, v21, v22, v28, v29, v32, v34, v35, v36, v37, v40, v56;
    void *v3, *v8, *v11, *v19, *v20, *v26, *v27, *v41, *v42, *v43, *v49, *v50, *v59;
    uint128_t v5, v9;
    struct s_145249a90_32 *v15;
    struct s_145249a90_35 *v24;
    uint32_t v25;
    struct s_145249a90_36 *v33;
    bool v38;
    struct s_145249a90_37 *v44;
    uint8_t local_288[36];
    uint8_t local_264[20];
    uint32_t local_250;
    uint32_t local_24c;
    uint8_t local_248[8];
    uint8_t local_240[512];

    v1 = *(uint32_u *)&g_148566568;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v3 = *(ptr_u *)&g_148566570;
    v2 = a1->f0x60_64;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = (uint32_t)v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v11)) + (v13 << 4)) != v2) goto continue_145249b11;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f30));
                if (v15 == NULL) {
                    return;
                }
                v16 = *(uint64_u *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24) + 16;
                v17 = *(uint64_u *)(*(uint64_u *)v16 + 16);
                if (v17 == 0) {
                    return;
                }
                if (v15->f0x20_8 != 1 || v15->f0x21_8 == 1) {
                    v18 = v15->f0x14_32;
                    if (v18 == 0) {
                        return;
                    }
                    v19 = (void *)v15->f0x18_64;
                    v20 = *(ptr_u *)&g_14ab83ec0;
                    v21 = (uint64_t)v18 << 2;
                    v22 = 0;
                    for (;;) {
                        v23 = *(uint32_u *)(((char *)(v19)) + v22);
                        v24 = ((struct s_140077e60_33 *)(((char *)(v20)) + v23));
                        if (*(uint64_u *)((v23 != 0 ? (uint64_t)v24 : (uint64_t)v23) + 32) == v17) break;
                        v22 = v22 + 4;
                        if (v21 == v22) {
                            return;
                        }
                    }
                } else {
                    v25 = v15->f0x14_32 - 1;
                    if (v25 < 0) {
                        return;
                    }
                    v26 = (void *)v15->f0x18_64;
                    v27 = *(ptr_u *)&g_14ab83ec0;
                    v28 = 0;
                    v29 = (uint32_t)v25;
                    for (;;) {
                        v30 = (uint32_t)(v28 + v29) >> 1;
                        v31 = *(uint32_u *)(((char *)(v26)) + ((uint64_t)v30 << 2));
                        v24 = ((struct s_140077e60_33 *)(((char *)(v27)) + v31));
                        v32 = *(uint64_u *)((v31 != 0 ? (uint64_t)v24 : (uint64_t)v31) + 32);
                        if (v32 == v17) break;
                        if (v32 > v17) {
                            v29 = v30 - 1;
                        } else {
                            v28 = v30 + 1;
                        }
                        if ((int32_t)v28 > (int32_t)v29) {
                            return;
                        }
                    }
                }
                if (v24 == NULL || v24->f0x19_8 != 1) {
                    return;
                }
                if ((a1->f0x84_8 & 7) != 1) {
                    return;
                }
                if ((~a1->f0x58_32 & 0x3fffff) == 0) {
                    return;
                }
                if (sub_144e8f430(((char *)((void *)a1)) + 16, *(uint32_u *)&g_14999ee14) != 0) {
                    return;
                }
                v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ee00));
                v34 = v33->f0x20_64;
                for (;;) {
                    if ((uint32_t)v34 == 0xfffffe) break;
                    v35 = (uint64_t)(uint32_t)v34 << 2;
                    v36 = (*(uint32_u *)(v33->f0x28_64 + v35) & 0xffffff) | (v34 & 0xffffffff00000000);
                    v37 = atomic_cas64((uint64_t)&v33->f0x20_64, v34, v36);
                    v38 = v34 == v37;
                    if (v34 == v37) {
                        v39 = atomic_add32((uint64_t)&v33->f0x10_32, 1);
                        v40 = v33->f0x28_64 + v35;
                        *(uint32_u *)v40 = *(uint32_u *)v40 | v33->f0x30_32;
                        v41 = (void *)v33->f0x0_64;
                        if (v41 == NULL) break;
                        v42 = ((char *)(v41)) + v33->f0x8_32 * (uint32_t)v34;
                        if (v33->f0x18_64 != 0) {
                            sub_14004c030(v33, v42);
                        }
                        *(ptr_u *)v42 = (void *)&g_14659db60;
                        v43 = ((char *)(v42)) + 8;
                        *(uint128_u *)v43 = 0;
                        sub_145290d80(sub_144e3bfa0(a1), v42);
                        *(uint64_u *)v43 = *(uint64_u *)(*(uint64_u *)v16 + 16);
                        *(uint64_u *)(((char *)(v42)) + 16) = *(uint64_u *)(*(uint64_u *)v16 + 24);
                        *(uint64_u *)local_248 = 128;
                        sub_144f43730(a1->f0x5c_32, &local_24c);
                        sub_144e6ffa0(local_24c, ((struct s_140005030_32 *)(local_248)));
                        v44 = (struct s_145249a90_37 *)sub_14036b6c0(((void *)(v24->f0x10_64)));
                        v45 = v44->f0x4_32;
                        v46 = *(uint32_u *)&local_248[4];
                        if (v45 == 0) {
                            v47 = v46;
                        } else {
                            v48 = *(uint32_u *)local_248;
                            if (__builtin_expect(!!(v46 != v48), 1)) {
                                v50 = *(ptr_u *)&g_14abcc538;
                                v49 = (void *)v44->f0x8_64;
                                v52 = *(uint32_u *)&g_14abcc550;
                                v51 = *(uint32_u *)&g_14abcc4c0;
                                v53 = *(uint32_u *)&g_14abcc4c4 & 0x3f;
                                *(uint64_u *)&local_264[4] = *(uint64_u *)&g_14abcc548;
                                v54 = v53 << 22;
                                *(ptr_u *)&local_264[12] = ((char *)(v49)) + ((uint64_t)v45 << 2);
                                *(uint32_u *)&local_288[32] = v52;
                                v55 = v46;
                                v56 = v46;
                                v47 = v46;
                                do {
                                    if (__builtin_expect(!!(v55 == v48), 1)) {
                                        v55 = v48;
                                    } else {
                                        v57 = *(uint32_u *)v49;
                                        v58 = *(uint32_u *)(*(uint64_u *)&local_264[4] + ((uint64_t)(v57 % *(uint32_u *)&local_288[32]) << 2));
                                        for (;;) {
                                            if (v58 == -1) break;
                                            v59 = ((char *)(v50)) + (uint64_t)v58 * 12;
                                            if (*(uint32_u *)v59 != v57) goto continue_145249dfa;
                                            v60 = *(uint32_u *)(((char *)(v59)) + 4) & 0x3fffff;
                                            if (v60 == 0x3fffff) break;
                                            sub_144d9edb0(v51, local_264, v60 | v54);
                                            v61 = *(uint32_u *)local_264;
                                            v62 = v56 + 1;
                                            *(uint32_u *)&local_248[4] = v62;
                                            *(uint32_u *)(local_288 + ((uint64_t)(uint32_t)v56 << 2) + 72) = v61;
                                            v55 = v62;
                                            v56 = v62;
                                            v47 = v62;
                                            break;
                                        continue_145249dfa:
                                            v58 = *(uint32_u *)(((char *)(v59)) + 8);
                                        }
                                    }
                                    v49 = ((char *)(v49)) + 4;
                                } while ((uint64_t)v49 != *(uint64_u *)&local_264[12]);
                            } else {
                                v47 = v46;
                            }
                        }
                        sub_144f43730(a1->f0x5c_32, &local_250);
                        sub_14524b160(local_250, ((uint64_t)(local_240)), v47);
                        return;
                    }
                    v34 = v38 ? v34 : v37;
                }
                __trap("bp");
            continue_145249b11:
                v63 = (v12 - 1) & v12;
                v12 = v63;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_145249e80(uint64_t a1)
{
    uint32_t v1, v2, v6, v7, v10, v11, v14, v16, v17, v18, v20, v22, v23, v26, v28, v29, v30, v31, v32,
        v33, v34, v38, v39, v42, v43, v46, v48, v49, v50, v52, v54, v55, v58, v60, v61, v62, v63, v64,
        v65, v66, v69, v72, v73, v76, v78, v79, v80, v84;
    uint64_t v3, v5, v35, v37, v67, v68, v82, v83;
    void *v4, *v12, *v15, *v21, *v24, *v27, *v36, *v44, *v47, *v53, *v56, *v59, *v70, *v74, *v77;
    uint128_t v8, v9, v13, v25, v40, v41, v45, v57, v71, v75;
    struct s_1403d6cf0_0 *v19;
    struct s_1403d6cf0_0 *v51;
    struct s_1403d6cf0_0 *v81;

    sub_140004b40(((struct s_140004b40_0 *)(&g_148fc71e0)));
    v1 = *(uint32_u *)&g_148fc71b0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1 - 1;
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v4 = *(ptr_u *)&g_148fc71b8;
        v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = v6 >> 7;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v10 = v7;
        for (;;) {
            v11 = v10 & v2;
            v12 = ((char *)(v4)) + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v9));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                for (;;) {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(((char *)(v15)) + (v17 << 4)) == a1) {
                        v18 = (v11 << 4) | v17;
                        if (v18 == -1) goto break_b4;
                        v19 = ((struct s_14002cb00_32 *)(*(ptr_u *)(((char *)(v4)) + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24)));
                        if (v19 == NULL) {
                            v20 = v1;
                        } else {
                            sub_1403d6cf0(v19);
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 224);
                            v20 = *(uint32_u *)&g_148fc71b0;
                        }
                        if (v20 == 0) goto break_b4;
                        v21 = *(ptr_u *)&g_148fc71b8;
                        v22 = v20 - 1;
                        for (;;) {
                            v23 = v7 & v22;
                            v24 = ((char *)(v21)) + (uint64_t)v23 * 272;
                            v25 = *(uint128_t *)v24;
                            v26 = movemask8x16(v_eq8x16(v25, v9));
                            if (__builtin_expect(!!(v26 != 0), 0)) {
                                v27 = ((char *)(v24)) + 16;
                                v28 = (uint16_t)v26;
                                for (;;) {
                                    v29 = ctz32(v28);
                                    if (*(uint64_u *)(((char *)(v27)) + (v29 << 4)) == a1) {
                                        v30 = v29 | (v23 << 4);
                                        if (v30 == -1) goto break_b4;
                                        sub_1403d8910(((struct s_140005570_0 *)(&g_148fc71b0)), v30);
                                        goto break_b4;
                                    }
                                    v31 = (v28 - 1) & v28;
                                    if (v31 == 0) break;
                                    v28 = v31;
                                }
                            }
                            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) goto break_b4;
                            v7 = v23 + 1;
                        }
                    }
                    v32 = (v16 - 1) & v16;
                    if (v32 == 0) break;
                    v16 = v32;
                }
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    }
break_b4:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc71e0)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_148fc7200)));
    v33 = *(uint32_u *)&g_148fc71c0;
    if (v33 != 0) {
        v34 = v33 - 1;
        v35 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v36 = *(ptr_u *)&g_148fc71c8;
        v37 = ((v35 >> 33) ^ v35) * 0xc4ceb9fe1a85ec53;
        v38 = (v37 >> 33) ^ v37;
        v39 = v38 >> 7;
        v40 = (uint8_t)v38 & 0x7f;
        v41 = v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v42 = v39;
        for (;;) {
            v43 = v42 & v34;
            v44 = ((char *)(v36)) + (uint64_t)v43 * 272;
            v45 = *(uint128_t *)v44;
            v46 = movemask8x16(v_eq8x16(v45, v41));
            if (v46 != 0) {
                v47 = ((char *)(v44)) + 16;
                v48 = (uint16_t)v46;
                for (;;) {
                    v49 = ctz32(v48);
                    if (*(uint64_u *)(((char *)(v47)) + (v49 << 4)) == a1) {
                        v50 = (v43 << 4) | v49;
                        if (v50 == -1) goto break_b8;
                        v51 = ((struct s_14002cb00_32 *)(*(ptr_u *)(((char *)(v36)) + (uint64_t)(v50 >> 4) * 272 + ((v49 & 0xf) << 4) + 24)));
                        if (v51 == NULL) {
                            v52 = v33;
                        } else {
                            sub_1403d6cf0(v51);
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v51, 224);
                            v52 = *(uint32_u *)&g_148fc71c0;
                        }
                        if (v52 == 0) goto break_b8;
                        v53 = *(ptr_u *)&g_148fc71c8;
                        v54 = v52 - 1;
                        for (;;) {
                            v55 = v39 & v54;
                            v56 = ((char *)(v53)) + (uint64_t)v55 * 272;
                            v57 = *(uint128_t *)v56;
                            v58 = movemask8x16(v_eq8x16(v57, v41));
                            if (v58 != 0) {
                                v59 = ((char *)(v56)) + 16;
                                v60 = (uint16_t)v58;
                                for (;;) {
                                    v61 = ctz32(v60);
                                    if (*(uint64_u *)(((char *)(v59)) + (v61 << 4)) == a1) {
                                        v62 = v61 | (v55 << 4);
                                        if (v62 == -1) goto break_b8;
                                        sub_1403d8910(((struct s_140005570_0 *)(&g_148fc71c0)), v62);
                                        goto break_b8;
                                    }
                                    v63 = (v60 - 1) & v60;
                                    if (v63 == 0) break;
                                    v60 = v63;
                                }
                            }
                            if (movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0) goto break_b8;
                            v39 = v55 + 1;
                        }
                    }
                    v64 = (v48 - 1) & v48;
                    if (v64 == 0) break;
                    v48 = v64;
                }
            }
            if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
            v42 = v43 + 1;
        }
    }
break_b8:
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc7200)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_148fc7220)));
    v65 = *(uint32_u *)&g_148fc71d0;
    if (v65 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc7220))); return;
    }
    v66 = v65 - 1;
    v67 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v68 = ((v67 >> 33) ^ v67) * 0xc4ceb9fe1a85ec53;
    v69 = (v68 >> 33) ^ v68;
    v70 = *(ptr_u *)&g_148fc71d8;
    v71 = (uint8_t)v69 & 0x7f;
    v72 = v69 >> 7;
    for (;;) {
        v73 = v72 & v66;
        v74 = ((char *)(v70)) + (uint64_t)v73 * 272;
        v75 = *(uint128_t *)v74;
        v76 = movemask8x16(v_eq8x16(v75, v_shuffle8x16(v71, v71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v76 != 0) {
            v77 = ((char *)(v74)) + 16;
            v78 = (uint16_t)v76;
            for (;;) {
                v79 = ctz32(v78);
                if (*(uint64_u *)(((char *)(v77)) + (v79 << 4)) == a1) {
                    v80 = (v73 << 4) | v79;
                    if (__builtin_expect(!!(v80 == -1), 1)) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc7220))); return;
                    }
                    v81 = ((struct s_14002cb00_32 *)(*(ptr_u *)(((char *)(v70)) + (uint64_t)(v80 >> 4) * 272 + ((v79 & 0xf) << 4) + 24)));
                    if (v81 == NULL) {
                        v82 = v65;
                    } else {
                        sub_1403d6cf0(v81);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v81, 224);
                        v82 = *(uint32_u *)&g_148fc71d0;
                        v70 = *(ptr_u *)&g_148fc71d8;
                    }
                    v83 = sub_1456b8530(v82, v70, a1);
                    if ((uint32_t)v83 == -1) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc7220))); return;
                    }
                    sub_1403d8910(((struct s_140005570_0 *)(&g_148fc71d0)), (uint32_t)v83);
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc7220))); return;
                }
                v84 = (v78 - 1) & v78;
                if (v84 == 0) break;
                v78 = v84;
            }
        }
        if (movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0)) != 0) break;
        v72 = v73 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148fc7220))); return;
}

void sub_14524a350(struct s_14524a350_0 *a1)
{
    uint64_t rdx;
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v5, v7, v8, v11, v13;
    struct s_14524a350_32 *v6;
    uint8_t v9;
    struct s_14524a350_33 *v10;
    struct s_14524a350_34 *v12;

    a1->f0x48_16 = 0;
    a1->f0x40_64 = 0;
    v1 = a1->f0x14_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = ((struct s_141774f00_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v6 == NULL) goto continue_b9;
        v7 = v6->f0xc_32;
        if (v7 <= 8) {
            v8 = v4 | ((uint32_t)1 << (v7 & 0x1f));
            a1->f0x44_32 = v8;
            v4 = v8;
        }
        v9 = v6->f0x39_8;
        if (__builtin_expect(!!((v9 & 1) != 0), 0)) {
            a1->f0x48_8 = 1;
            rdx = (rdx & 0xffffffffffffff00) | v6->f0x39_8;
        } else {
            rdx = (rdx & 0xffffffffffffff00) | v9;
        }
        if (__builtin_expect(!!(((uint8_t)rdx & 2) != 0), 0)) {
            a1->f0x49_8 = 1;
        }
        if (!(v7 == 0)) {
            if (v7 != 7) goto continue_b9;
            v12 = (struct s_14524a350_34 *)sub_1403d7e00(v6->f0x0_32);
            if (v12 == NULL) {
                rdx = __clobbered_rdx;
                goto continue_b9;
            }
            v11 = v12->f0x70_32;
        } else {
            v10 = (struct s_14524a350_33 *)sub_140057970(v6->f0x0_32);
            if (__builtin_expect(!!(v12 == NULL), 0)) {
                rdx = __clobbered_rdx;
                goto continue_b9;
            }
            v11 = v10->f0x12c_32;
        }
        if (__builtin_expect(!!(v11 == 0), 1)) {
            rdx = __clobbered_rdx;
        } else {
            v13 = v5 <= v11 ? v11 : v5;
            a1->f0x40_32 = v13;
            rdx = __clobbered_rdx;
            v5 = v13;
        }
    continue_b9:
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return;
}

uint64_t class_14659d9e0__vf3(struct class_14659d9e0 *self, struct s_14524a420_1 *a2, struct s_1452490e0_1 *a3)
{
    uint64_t rbp;
    void *v1, *v5, *v6, *v8, *v16;
    uint128_t v2;
    uint64_t v3, v7, v13, v14, v19;
    uint16_t v4;
    int32_t v9, v10, v11, v12, v15, v17;
    uint8_t v18;
    uint8_t local_58[24];

    sub_1452490e0(((struct s_140001830_35 *)(local_58)), a3);
    v1 = ((char *)((void *)self)) + 16;
    v2 = *(uint128_t *)v1 | *(uint128_u *)local_58;
    *(uint128_t *)v1 = v2;
    v3 = self->f0x20_64 | *(uint64_u *)&local_58[16];
    self->f0x20_64 = v3;
    if (a2 == NULL) {
        return v3;
    }
    v4 = a2->f0x28_16;
    if (v4 == 0) {
        return v3;
    }
    v5 = (void *)a2->f0x20_64;
    v6 = ((char *)(v5)) + ((uint64_t)v4 << 2);
    v7 = *(uint32_u *)&g_14999e788;
    do {
        if (__builtin_expect(!!((uint32_t)v7 == 0), 0)) {
            v8 = NULL;
        } else {
            v9 = *(uint32_u *)v5;
            if (__builtin_expect(!!(v9 == 0), 0)) {
                v8 = NULL;
            } else {
                v10 = v7 - 1;
                v11 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
                v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
                v13 = *(uint64_u *)&g_14999e790;
                v14 = ((v12 >> 16) ^ v12) & v10;
                v8 = (void *)(v13 + v14 * 48);
                v15 = *(uint32_u *)v8;
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v15 != 0);
                if (v15 != 0 && v15 != v9) {
                    v16 = (void *)(v13 + 48);
                    do {
                        v14 = ((uint32_t)((v14 * 48 + (uint64_t)v16 - v13) >> 4) * 0xaaaaaaab) & v10;
                        v8 = (void *)(v13 + v14 * 48);
                        v17 = *(uint32_u *)v8;
                        v18 = v17 != 0;
                        rbp = (rbp & 0xffffffffffffff00) | v18;
                    } while ((v18 & (v17 != v9)) != 0);
                }
                if (__builtin_expect(!!((uint8_t)rbp == 0), 0)) {
                    v8 = NULL;
                }
            }
        }
        v19 = v8 == NULL ? (uint64_t)&g_14aad4060 : (uint64_t)v8 + 16;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(uint128_t *)v1;
            v3 = self->f0x20_64;
            v7 = *(uint32_u *)&g_14999e788;
        }
        v2 = v2 | *(uint128_u *)v19;
        v3 = v3 | *(uint64_u *)(v19 + 16);
        v5 = ((char *)(v5)) + 4;
        *(uint128_t *)v1 = v2;
        self->f0x20_64 = v3;
    } while (v5 != v6);
    return v3;
}

void class_14659d5d0__vf3(struct class_14659d5d0 *self, struct s_14524a5b0_1 *a2, void *a3)
{
    struct s_14524a5b0_32 *v1;
    bool v2, v5, v16, v37;
    uint8_t v3, v9, v10;
    void *v4, *v8, *v19, *v20, *v23, *v28, *v40, *v41;
    struct s_14524a5b0_1 *v6;
    struct s_14524a5b0_33 *v7;
    struct s_14524a5b0_35 *v11;
    uint64_t v12, v13, v14, v15, v18, v22, v26, v30, v31, v33, v34, v35, v36, v39, v42;
    uint32_t v17, v21, v24, v25, v29, v38;
    uint16_t v27;
    struct s_14524a5b0_34 *v32;

    self->f0x8_64 = (uint64_t)a3;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14524a5b0_32 *)VCALL(a2, 1)(a2);
    v2 = v1 == NULL;
    v3 = v2;
    if (__builtin_expect(!!(!v2), 1)) {
        v4 = *(ptr_u *)&g_146c72fd0;
        if (v1 != v4) {
            do {
                v1 = (struct s_14524a5b0_32 *)v1->f0x8_64;
                v3 = v1 == NULL;
            } while (((v1 != NULL) & (v1 != v4)) != 0);
        }
    }
    v5 = v3 == 0;
    v6 = v5 ? a2 : NULL;
    v7 = (struct s_14524a5b0_33 *)VCALL(a2, 1)(a2);
    v8 = *(ptr_u *)&g_146c73030;
    v9 = v7 == NULL;
    v10 = v9;
    if (((v7 == v8) | v9) == 0) {
        for (;;) {
            v7 = (struct s_14524a5b0_33 *)v7->f0x8_64;
            v10 = v7 == NULL;
            if (((v7 != NULL) & (v7 != v8)) == 0) break;
        }
    }
    if (v5) {
        v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e9a8));
        v12 = v11->f0x20_64;
        for (;;) {
            if ((uint32_t)v12 == 0x1fffe) break;
            v13 = (uint64_t)(uint32_t)v12 << 2;
            v14 = (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000);
            v15 = atomic_cas64((uint64_t)&v11->f0x20_64, v12, v14);
            v16 = v12 == v15;
            if (v12 == v15) {
                v17 = atomic_add32((uint64_t)&v11->f0x10_32, 1);
                v18 = v11->f0x28_64 + v13;
                *(uint32_u *)v18 = *(uint32_u *)v18 | v11->f0x30_32;
                v19 = (void *)v11->f0x0_64;
                if (v19 == NULL) break;
                v20 = ((char *)(v19)) + v11->f0x8_32 * (uint32_t)v12;
                if (v11->f0x18_64 != 0) {
                    sub_14004c030(v11, v20);
                }
                sub_14524a900(((struct s_14524a900_0 *)(v20)));
                v21 = self->f0x14_32;
                if (v21 != self->f0x10_32) {
                    v22 = v21;
                    v23 = (void *)self->f0x18_64;
                } else {
                    v24 = (v21 > 1 ? v21 >> 1 : 1) + v21;
                    v23 = (void *)sub_144d9c140(8, (uint64_t)v24 << 3);
                    v25 = self->f0x14_32;
                    if (__builtin_expect(!!(v25 != 0), 0)) {
                        memcpy(v23, ((void *)(self->f0x18_64)), (uint64_t)v25 << 3);
                    }
                    v26 = self->f0x18_64;
                    if (__builtin_expect(!!(v26 != 0), 0)) {
                        sub_144d9c130(v26);
                    }
                    self->f0x18_64 = (uint64_t)v23;
                    self->f0x10_32 = v24;
                    v22 = self->f0x14_32;
                }
                self->f0x14_32 = v22 + 1;
                *(ptr_u *)(((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 3)) = v20;
                sub_14524a8e0(((struct s_14524a9d0_0 *)(v20)), ((struct s_14524a9d0_1 *)(v6))); return;
            }
            v12 = v16 ? v12 : v15;
        }
        __trap("bp");
    }
    if (v10 != 0) {
        return;
    }
    v27 = a2->f0x28_16;
    if (self->f0x14_32 < v27) {
        if (self->f0x10_32 < v27) {
            v28 = (void *)sub_144d9c140(8, (uint64_t)v27 << 3);
            v29 = self->f0x14_32;
            if (__builtin_expect(!!(v29 != 0), 0)) {
                memcpy(v28, ((void *)(self->f0x18_64)), (uint64_t)v29 << 3);
            }
            v30 = self->f0x18_64;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            self->f0x18_64 = (uint64_t)v28;
            self->f0x10_32 = v27;
        }
    }
    self->f0x14_32 = v27;
    if (v27 == 0) {
        return;
    }
    v31 = 0;
    do {
        v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e9a8));
        v33 = v32->f0x20_64;
        for (;;) {
            if ((uint32_t)v33 != 0x1fffe) goto continue_14524a6bb;
            __trap("bp");
        continue_14524a6bb:
            v34 = (uint64_t)(uint32_t)v33 << 2;
            v35 = (*(uint32_u *)(v32->f0x28_64 + v34) & 0x1ffff) | (v33 & 0xffffffff00000000);
            v36 = atomic_cas64((uint64_t)&v32->f0x20_64, v33, v35);
            v37 = v33 == v36;
            if (v33 != v36) {
                v33 = v37 ? v33 : v36;
            } else {
                break;
            }
        }
        v38 = atomic_add32((uint64_t)&v32->f0x10_32, 1);
        v39 = v32->f0x28_64 + v34;
        *(uint32_u *)v39 = *(uint32_u *)v39 | v32->f0x30_32;
        v40 = (void *)v32->f0x0_64;
        if (v40 == NULL) {
            __trap("bp");
        }
        v41 = ((char *)(v40)) + v32->f0x8_32 * (uint32_t)v33;
        if (v32->f0x18_64 != 0) {
            sub_14004c030(v32, v41);
        }
        sub_14524a900(((struct s_14524a900_0 *)(v41)));
        v42 = v31 << 3;
        *(ptr_u *)(self->f0x18_64 + v42) = v41;
        sub_14524a8e0(((struct s_14524a9d0_0 *)(*(uint64_u *)(self->f0x18_64 + v42))), ((struct s_14524a9d0_1 *)(v31 * 160 + a2->f0x20_64)));
        v31 = v31 + 1;
    } while (v31 != v27);
    return;
}

void sub_14524a8e0(struct s_14524a9d0_0 *a1, struct s_14524a9d0_1 *a2)
{
    sub_14524a9d0(a1, a2); return;
}

struct class_14659e650 *class_14655cc60__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c73030));
}

struct s_14524a900_0 *sub_14524a900(struct s_14524a900_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 20) = v256(0, 0, 0, 0);
    a1->f0x34_32 = 0;
    sub_14524a940(((struct s_1451f32f0_0 *)(a1)));
    return a1;
}

void sub_14524a940(struct s_14524a940_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7;

    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    v1 = a1->f0x2c_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x30_64;
        v3 = (uint64_t)v1 << 6;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 52) = 0;
            v6 = ((char *)(v5)) + 56;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 48) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 64;
        } while (v3 != v4);
    }
    a1->f0x2c_32 = 0;
    a1->f0x38_8 = 0;
    a1->f0x39_8 = a1->f0x39_8 & 0xf0;
    a1->f0x1c_32 = 0;
    return;
}

void sub_14524a9d0(struct s_14524a9d0_0 *a1, struct s_14524a9d0_1 *a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint8_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v97;
    uint16_t v11, v38, v51, v70, v80, v93;
    uint32_t v12, v14, v42, v44, v52, v54, v77, v78, v91, v92;
    void *v13, *v22, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v48, *v49, *v60, *v64, *v65, *v79, *v85,
        *v86, *v95, *v98;
    uint64_t v15, v18, v19, v20, v23, v39, v40, v41, v43, v46, v47, v50, v56, v59, v62, v63, v66, v67,
        v69, v71, v72, v73, v76, v81, v82, v83, v84, v87, v90, v96, v100;
    v256_t v16, v17, v21, v31, v32, v33, v34, v35, v61;
    uint128_t v36, v37, v74, v75, v88, v89;
    struct s_14524a9d0_32 *v45, *v53, *v55, *v57, *v99;
    struct s_1455b7b70_1 *v58;
    struct s_14524a9d0_33 *v68;
    bool v94;
    uint64_t local_98;
    uint64_t local_90;

    a1->f0x0_32 = a2->f0x30_32;
    a1->f0x4_32 = a2->f0x4c_32;
    a1->f0x8_32 = a2->f0x50_32;
    a1->f0xc_32 = a2->f0x34_32;
    a1->f0x10_32 = a2->f0x40_32;
    a1->f0x14_32 = a2->f0x5c_32;
    v1 = (a1->f0x38_8 & 0xfe) | (a2->f0x44_8 & 1);
    a1->f0x38_8 = v1;
    v2 = (v1 & 0xfd) | ((a2->f0x44_8 >> 6) & 2);
    a1->f0x38_8 = v2;
    v3 = (v2 & 0xfb) | ((uint8_t)(a2->f0x44_32 >> 7) & 4);
    a1->f0x38_8 = v3;
    v4 = (v3 & 0xf7) | ((uint8_t)(a2->f0x44_32 >> 7) & 8);
    a1->f0x38_8 = v4;
    v5 = (v4 & 0xef) | ((a2->f0x44_8 << 1) & 0x10);
    a1->f0x38_8 = v5;
    v6 = (v5 & 0xdf) | ((a2->f0x44_8 << 4) & 0x20);
    a1->f0x38_8 = v6;
    v7 = (v6 & 0xbf) | (a2->f0x44_8 & 0x40);
    a1->f0x38_8 = v7;
    a1->f0x38_8 = (v7 & 0x7f) | ((a2->f0x44_8 << 5) & 0x80);
    v8 = (a1->f0x39_8 & 0xfe) | (a2->f0x45_8 & 1);
    a1->f0x39_8 = v8;
    v9 = (v8 & 0xfd) | ((uint8_t)(a2->f0x44_32 >> 10) & 2);
    a1->f0x39_8 = v9;
    v10 = (v9 & 0xfb) | ((a2->f0x44_8 >> 2) & 4);
    a1->f0x39_8 = v10;
    a1->f0x39_8 = (v10 & 0xf7) | ((a2->f0x44_8 >> 2) & 8);
    a1->f0x1c_32 = 0;
    v11 = a2->f0x68_16;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        if (__builtin_expect(!!(a1->f0x18_32 >= v11), 1)) {
            v12 = 0;
            v13 = (void *)a1->f0x20_64;
        } else {
            v13 = (void *)sub_144d9c140(4, (uint64_t)v11 << 3);
            v14 = a1->f0x1c_32;
            if (v14 != 0) {
                memcpy(v13, ((void *)(a1->f0x20_64)), (uint64_t)v14 << 3);
            }
            v15 = a1->f0x20_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            a1->f0x20_64 = (uint64_t)v13;
            a1->f0x18_32 = v11;
            v12 = a1->f0x1c_32;
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        }
        if (v12 != v11) {
            v16 = concat256_128(ymm4h, xmm4);
            v17 = v_eq32x8(v16, v16);
            v18 = (uint64_t)v12 << 3;
            v19 = ((uint64_t)v11 << 3) - v18 - 8;
            v20 = ((v19 >> 3) + 8) & 0xfffffffffffffff8;
            v21 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v22 = ((char *)(v13)) + v18;
            v23 = 0;
            do {
                v24 = ((char *)(v22)) + 16;
                v25 = ((char *)(v22)) + 24;
                v26 = ((char *)(v22)) + 8;
                v27 = ((char *)(v22)) + 48;
                v28 = ((char *)(v22)) + 56;
                v29 = ((char *)(v22)) + 32;
                v30 = ((char *)(v22)) + 40;
                v31 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
                v32 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v27, (uint128_t)(uint64_t)v28, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v29, (uint128_t)(uint64_t)v30, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v24, (uint128_t)(uint64_t)v25, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v26, 0, 2)), v256(0, 0, 0, 0))));
                v33 = xor256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v17);
                v34 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v31, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v21)));
                v35 = xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v17);
                v36 = (((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v33, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v33)));
                if (((uint8_t)v36 & 1) != 0) {
                    *(uint32_u *)v22 = 0;
                }
                v37 = v_shuffle32x4(v36, v36, 0, 2, 1, 3);
                if (((uint8_t)(v37 >> 16) & 1) != 0) {
                    *(uint32_u *)v26 = 0;
                }
                if (((uint8_t)(v37 >> 32) & 1) != 0) {
                    *(uint32_u *)v24 = 0;
                }
                if (((uint8_t)(v37 >> 48) & 1) != 0) {
                    *(uint32_u *)v25 = 0;
                }
                if (((uint8_t)(v37 >> 64) & 1) != 0) {
                    *(uint32_u *)v29 = 0;
                }
                if (((uint8_t)(v37 >> 80) & 1) != 0) {
                    *(uint32_u *)v30 = 0;
                }
                if (((uint8_t)(v37 >> 96) & 1) != 0) {
                    *(uint32_u *)v27 = 0;
                }
                if (((uint8_t)(v37 >> 112) & 1) != 0) {
                    *(uint32_u *)v28 = 0;
                }
                v23 = v23 + 8;
                v22 = ((char *)(v22)) + 64;
            } while (v20 != v23);
        }
        v38 = a2->f0x68_16;
        a1->f0x1c_32 = v11;
        if (v38 != 0) {
            v39 = 0;
            for (;;) {
                v40 = v39 << 3;
                v41 = a2->f0x60_64 + v40;
                v42 = *(uint32_u *)(v41 + 4);
                v43 = a1->f0x20_64 + v40;
                *(uint32_u *)v43 = *(uint32_u *)v41;
                *(uint32_u *)(v43 + 4) = v42;
                v39 = v39 + 1;
                if (v39 >= a2->f0x68_16) break;
            }
        }
    } else {
        a1->f0x1c_32 = v11;
    }
    v44 = a1->f0x2c_32;
    if (__builtin_expect(!!(v44 != 0), 0)) {
        v45 = (struct s_14524a9d0_32 *)a1->f0x30_64;
        v46 = (uint64_t)v44 << 6;
        v47 = 0;
        for (;;) {
            v48 = ((char *)((void *)v45)) + v47;
            *(uint32_u *)(((char *)(v48)) + 52) = 0;
            v49 = ((char *)(v48)) + 56;
            v50 = *(uint64_u *)v49;
            if (v50 != 0) {
                sub_144d9c130(v50);
            }
            *(uint32_u *)(((char *)(v48)) + 48) = 0;
            *(uint64_u *)v49 = 0;
            v47 = v47 + 64;
            if (v46 == v47) break;
        }
    }
    a1->f0x2c_32 = 0;
    v51 = a2->f0x78_16;
    if (v51 == 0) {
        a1->f0x2c_32 = v51;
    } else {
        if (__builtin_expect(!!(a1->f0x28_32 >= v51), 0)) {
            v52 = 0;
            v53 = (struct s_14524a9d0_32 *)a1->f0x30_64;
        } else {
            v53 = (struct s_14524a9d0_32 *)sub_144d9c140(16, (uint32_t)v51 << 6);
            v54 = a1->f0x2c_32;
            v55 = (struct s_14524a9d0_32 *)a1->f0x30_64;
            if (__builtin_expect(!!(v54 != 0), 0)) {
                v56 = (uint64_t)v54 << 6;
                local_98 = (uint64_t)v53;
                v57 = v53;
                v58 = ((struct s_140058f30_0 *)(((char *)((void *)v55)) + 48));
                v59 = v56;
                for (;;) {
                    if (v57 != NULL) {
                        v60 = ((char *)((void *)v57)) + 48;
                        v61 = *(v256_u *)(((char *)((void *)v58)) - 48);
                        *(v256_u *)(((char *)((void *)v57)) + 16) = *(v256_u *)(((char *)((void *)v58)) - 32);
                        *(v256_u *)v57 = v61;
                        *(uint128_u *)v60 = 0;
                        sub_1455b7b70(((struct s_140253d00_0 *)(v60)), v58);
                    }
                    v62 = v59 - 64;
                    local_90 = v62;
                    if (v59 != 64) {
                        v57 = ((struct s_14524a9d0_32 *)(((char *)((void *)v57)) + 64));
                        v58 = ((struct s_140058f30_0 *)(((char *)((void *)v58)) + 64));
                        v59 = v62;
                    } else {
                        break;
                    }
                }
                v63 = 0;
                do {
                    v64 = ((char *)((void *)v55)) + v63;
                    *(uint32_u *)(((char *)(v64)) + 52) = 0;
                    v65 = ((char *)(v64)) + 56;
                    v66 = *(uint64_u *)v65;
                    if (v66 != 0) {
                        sub_144d9c130(v66);
                    }
                    *(uint32_u *)(((char *)(v64)) + 48) = 0;
                    *(uint64_u *)v65 = 0;
                    v63 = v63 + 64;
                } while (v56 != v63);
                v55 = (struct s_14524a9d0_32 *)a1->f0x30_64;
            }
            if (v55 != NULL) {
                sub_144d9c130(((uint64_t)(v55)));
            }
            a1->f0x30_64 = (uint64_t)v53;
            a1->f0x28_32 = v51;
            v52 = a1->f0x2c_32;
        }
        if (v52 != v51) {
            v67 = (uint64_t)v52 << 6;
            v68 = ((struct s_1429e55a0_0 *)(((char *)((void *)v53)) + v67));
            v69 = ((uint32_t)v51 << 6) - v67;
            do {
                if (v68 != NULL) {
                    v68->f0x20_64 = 0;
                    v68->f0x2c_32 = 0xffffffff;
                    *(uint128_u *)(((char *)((void *)v68)) + 48) = 0;
                }
                v68 = ((struct s_1429e55a0_0 *)(((char *)((void *)v68)) + 64));
                v69 = v69 - 64;
            } while (v69 != 0);
        }
        v70 = a2->f0x78_16;
        a1->f0x2c_32 = v51;
        if (__builtin_expect(!!(v70 == 0), 1)) {
            return;
        }
        v71 = 0;
        do {
            v72 = v71 << 6;
            v73 = a2->f0x70_64 + v72;
            v74 = *(uint128_t *)v73;
            v75 = *(uint128_t *)(v73 + 16);
            v76 = *(uint64_u *)(v73 + 32);
            v77 = *(uint32_u *)(v73 + 40);
            v78 = *(uint32_u *)(v73 + 44);
            v79 = (void *)(v73 + 56);
            v80 = *(uint16_u *)v79;
            if (__builtin_expect(!!(v80 != 0), 0)) {
                v81 = sub_144d9c140(1, (uint64_t)v80 << 1);
                if (__builtin_expect(!!(*(uint16_u *)v79 != 0), 0)) {
                    v82 = 0;
                    for (;;) {
                        v83 = v82 << 1;
                        *(uint16_u *)(v81 + v83) = *(uint16_u *)(*(uint64_u *)(v73 + 48) + v83);
                        v82 = v82 + 1;
                        if (v82 >= *(uint16_u *)v79) break;
                    }
                }
            } else {
                v81 = 0;
            }
            v84 = a1->f0x30_64 + v72;
            *(uint128_t *)v84 = v74;
            *(uint128_t *)(v84 + 16) = v75;
            *(uint64_u *)(v84 + 32) = v76;
            *(uint32_u *)(v84 + 40) = v77;
            *(uint32_u *)(v84 + 44) = v78;
            v85 = (void *)(v84 + 52);
            *(uint32_u *)v85 = 0;
            v86 = (void *)(v84 + 56);
            v87 = *(uint64_u *)v86;
            if (v87 != 0) {
                sub_144d9c130(v87);
            }
            v71 = v71 + 1;
            *(uint32_u *)(v84 + 48) = v80;
            *(uint32_u *)v85 = v80;
            *(uint64_u *)v86 = v81;
        } while (v71 < a2->f0x78_16);
        if (a1->f0x2c_32 != 0) {
            return;
        }
    }
    v88 = *(uint128_t *)(((char *)((void *)a2)) + 16);
    v89 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v91 = a2->f0x3c_32;
    v90 = a2->f0x54_64;
    v92 = a2->f0x48_32;
    v93 = a2->f0x88_16;
    v94 = v93 == 0;
    if (v94) {
        v95 = NULL;
    } else {
        v95 = (void *)sub_144d9c140(1, (uint64_t)v93 << 1);
        if (__builtin_expect(!!(a2->f0x88_16 != 0), 0)) {
            v96 = 0;
            do {
                v97 = *(uint8_t *)(a2->f0x80_64 + v96);
                v98 = ((char *)(v95)) + (v96 << 1);
                *(uint8_t *)v98 = v96;
                *(uint8_t *)(((char *)(v98)) + 1) = v97;
                v96 = v96 + 1;
            } while (v96 < a2->f0x88_16);
        }
    }
    sub_145507a00(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 40)));
    v99 = (struct s_14524a9d0_32 *)a1->f0x30_64;
    *(uint128_t *)v99 = v88;
    *(uint128_t *)(((char *)((void *)v99)) + 16) = v89;
    v99->f0x20_64 = v90;
    v99->f0x28_32 = v91;
    v99->f0x2c_32 = v92;
    v99->f0x34_32 = 0;
    if (__builtin_expect(!!(!v94), 0)) {
        v100 = (uint64_t)v93 << 1;
        sub_142dbe720(((struct s_140253d00_0 *)(((char *)((void *)v99)) + 48)), v93);
        memcpy(((void *)(v99->f0x38_64)), v95, v100);
        v99->f0x34_32 = v93;
    }
    if (__builtin_expect(!!(v95 == NULL), 1)) {
        return;
    }
    sub_144d9c130(((uint64_t)(v95))); return;
}
