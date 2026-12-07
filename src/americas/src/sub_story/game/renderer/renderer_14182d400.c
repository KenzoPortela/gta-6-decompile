#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/physics/physics_1400ff550.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vfx/vfx_140194bd0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/task/ai_140300400.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140543a00.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b8d0.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/renderer/renderer_141408f50.h"
#include "americas/src/sub_story/game/network/network_1414d6530.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/camera/camera_14182cf40.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/script/script_141972850.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/physics/physics_14300d840.h"
#include "americas/src/sub_story/game/physics/physics_14300d8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432efbf0.h"
#include "americas/src/sub_story/game/peds/peds_1437e7dc0.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb1010.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"
#include "americas/src/sub_story/game/network/network_14522d530.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457ca7b0.h"

int32_t sub_14182d400(void *a1, struct s_14182d400_1 *a2, struct s_14182d400_2 *a3, struct s_14182d400_2 *a4, uint8_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    bool v1, v148, v159;
    uint32_t v2, v3, v8, v14, v15, v21, v24, v36, v37, v40, v43, v44, v47, v48, v49, v50, v51, v52, v55,
        v58, v59, v62, v63, v64, v65, v66, v67, v69, v77, v79, v86, v89, v90, v91, v92, v94, v100, v101,
        v104, v107, v108, v111, v112, v113, v114, v119, v120, v121, v123, v124, v125, v126, v127, v129,
        v130, v132, v133, v134, v135, v138, v147, v155, v162, v163;
    uint64_t v4, v7, v9, v17, v20, v23, v29, v38, v39, v53, v54, v72, v76, v81, v85, v88, v102, v103,
        v122, v128, v131, v140, v141, v142, v143, v144, v145, v146, v150, v151, v152, v153, v156, v160,
        v161, v164;
    void *v5, *v26, *v27, *v28, *v31, *v41, *v45, *v56, *v60, *v105, *v109, *v137, *v139, *v158, *v165;
    struct s_14182d400_34 *v6;
    uint8_t v10, v25, v30, v71, v87, v115, v117, v118;
    struct s_14182d400_35 *v11, *v22;
    struct s_14182d400_2 *v12, *v13;
    struct s_14182d400_49 *v16;
    struct s_14182d400_50 *v18;
    struct s_14182d400_68 *v19;
    struct s_1454164a0_2 *v32, *v33;
    struct s_14182d400_36 *v34;
    struct s_14182f710_2 *v35;
    uint128_t v42, v46, v57, v61, v106, v110;
    struct s_14182d400_52 *v68;
    struct s_14182d400_54 *v70;
    struct s_14182d400_55 *v73;
    struct s_14182d400_57 *v74;
    struct s_14182f710_2 *v75;
    struct s_14182d400_58 *v78;
    struct s_14182d400_60 *v80;
    struct s_14182d400_61 *v82;
    struct s_14182d400_63 *v83;
    struct s_14182f710_2 *v84;
    struct s_14182d400_38 *v93;
    struct s_14182d400_39 *v95;
    struct s_14182d400_40 *v96, *v97;
    struct s_14182d400_42 *v98;
    struct s_14182d400_43 *v99;
    struct s_14182d400_1 *v116;
    struct s_14182d400_44 *v136;
    struct s_14182d400_66 *v149;
    struct s_14182d400_46 *v154;
    struct s_14182d400_47 *v157;
    uint8_t local_488[96];
    uint8_t local_428[16];
    uint32_t local_414;
    uint8_t local_410[17];
    uint8_t local_3c8[17];
    uint8_t local_398[56];
    uint8_t local_360[12];
    uint8_t local_350[44];
    uint8_t local_320[8];
    uint8_t local_318[32];
    uint8_t local_2f8[24];
    uint8_t local_2d8[160];
    uint8_t local_1b8[24];
    uint8_t local_198[160];
    uint8_t local_70[48];

    *(uint32_u *)(a8 + 4) = 0;
    v1 = a2 == NULL;
    if (__builtin_expect(!!(!v1), 0)) {
        v2 = a2->f0x130_32;
        if (a5 == 0) {
            if ((v2 >> 20) & 1) {
                return 0;
            }
        } else if ((v2 >> 21) & 1) {
            return 0;
        }
    }
    *(ptr_u *)&local_398[48] = a1;
    *(ptr_u *)&local_1b8[16] = local_198;
    *(uint64_u *)local_1b8 = 2;
    *(ptr_u *)&local_2f8[16] = local_2d8;
    *(uint64_u *)local_2f8 = 2;
    *(uint64_u *)local_198 = 0x8080808080808080;
    *(uint64_u *)&local_198[8] = 0x8080808080808080;
    *(uint64_u *)local_2d8 = 0x8080808080808080;
    *(uint64_u *)&local_2d8[8] = 0x8080808080808080;
    *(uint64_u *)&local_198[144] = 0x8080808080808080;
    *(uint64_u *)&local_198[152] = 0x8080808080808080;
    *(uint64_u *)&local_2d8[144] = 0x8080808080808080;
    *(uint64_u *)&local_2d8[152] = 0x8080808080808080;
    v3 = a3->f0x9c_32;
    v4 = sub_144f3f020(v3);
    v5 = (void *)sub_1450e1520(v3);
    v6 = (struct s_14182d400_34 *)sub_1450ab0d0(v3);
    *(uint64_u *)&local_488[88] = v4;
    if (v4 == 0 || v5 == NULL) {
        v7 = (uint64_t)local_198;
        v8 = 32;
    } else if (v6 == NULL) {
        v7 = (uint64_t)local_198;
        v8 = 32;
    } else {
        v9 = a9;
        *(ptr_u *)&local_428[8] = v5;
        *(ptr_u *)&local_488[64] = a3;
        if (__builtin_expect(!!(v1), 1)) {
            v10 = a5;
            v11 = NULL;
            v13 = v10 != 0 ? a3 : a4;
            v12 = v10 == 0 ? a3 : a4;
        } else {
            v14 = a2->f0x130_32;
            if ((v14 & 0x4800000) != 0) {
                if (v9 == 0) {
                    v15 = v14;
                } else {
                    v16 = (struct s_14182d400_49 *)sub_144eaa5c0(*(uint32_u *)(a9 + 156));
                    if (v16 == NULL) {
                        v15 = v14;
                    } else {
                        v17 = v16->f0x1f08_64;
                        if (v17 == 0) {
                            v15 = v14;
                        } else {
                            v18 = (struct s_14182d400_50 *)sub_1401ec990(v17);
                            if (__builtin_expect(!!(v18->f0x8_64 != *(uint64_u *)(a10 + 8) || v18->f0x0_64 != *(uint64_u *)a10), 0)) {
                                v19 = (struct s_14182d400_68 *)v6->f0x10_64;
                                v11 = (struct s_14182d400_35 *)sub_140c59a70(v19->f0x60_32, v19->f0x68_64, v18);
                                *(ptr_u *)local_398 = v11;
                                if (v11 != NULL) {
                                    if ((uint8_t)sub_14182f710(a2, *(uint64_u *)&local_488[64], v11, a5, a6, a7) == 0) {
                                        v20 = (uint64_t)local_1b8;
                                    } else {
                                        v20 = (uint64_t)local_2f8;
                                    }
                                    sub_14182e9b0(v20, local_410, local_398);
                                    if (*(uint8_t *)&local_410[16] != 1) goto L_b175;
                                    v21 = *(uint32_u *)&local_410[12];
                                    *(ptr_u *)((uint64_t)(v21 >> 4) * 144 + *(uint64_u *)local_410 + ((uint64_t)(v21 & 0xf) << 3) + 16) = v11;
                                    goto L_b175;
                                }
                                v15 = a2->f0x130_32;
                            } else {
                                v15 = v14;
                            }
                        }
                    }
                }
                v11 = (struct s_14182d400_35 *)a11;
                if (v11 == NULL) {
                    a3 = *(ptr_u *)&local_488[64];
                    v11 = NULL;
                    goto L_b176;
                }
                if (__builtin_expect(!!((v15 & 0x4000000) == 0), 1)) {
                    a3 = *(ptr_u *)&local_488[64];
                    v11 = NULL;
                    v9 = a9;
                    goto L_b9;
                }
                v22 = ((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x4dd307d3)   != 0 ? v11 : NULL;
                *(ptr_u *)local_398 = v22;
                if (v22 == NULL) {
                    v11 = NULL;
                } else {
                    if ((uint8_t)sub_14182f710(a2, *(uint64_u *)&local_488[64], v22, a5, a6, a7) == 0) {
                        v23 = (uint64_t)local_1b8;
                    } else {
                        v23 = (uint64_t)local_2f8;
                    }
                    sub_14182e9b0(v23, local_410, local_398);
                    if (*(uint8_t *)&local_410[16] == 1) {
                        v24 = *(uint32_u *)&local_410[12];
                        *(ptr_u *)((uint64_t)(v24 >> 4) * 144 + *(uint64_u *)local_410 + ((uint64_t)(v24 & 0xf) << 3) + 16) = v22;
                    }
                }
            L_b175:
                a3 = *(ptr_u *)&local_488[64];
            L_b176:
                v9 = a9;
            } else {
                v11 = NULL;
            }
        L_b9:
            v25 = a5;
            v12 = v25 == 0 ? a3 : a4;
            v13 = v25 != 0 ? a3 : a4;
            if ((a2->f0x130_8 & 6) != 0) {
                *(ptr_u *)&local_488[72] = v11;
                *(ptr_u *)&local_488[80] = (void *)v6 + 16;
                *(uint8_t *)&local_488[63] = v11 == NULL;
                v26 = (void *)a2 + 304;
                goto L_b36;
            }
            v5 = (void *)a2 + 304;
        }
        v27 = *(ptr_u *)&local_428[8];
        *(ptr_u *)&local_488[72] = v11;
        *(uint8_t *)&local_488[63] = v11 == NULL;
        *(ptr_u *)&local_488[80] = (void *)v6 + 16;
        v28 = v27 + 136;
        v29 = 0;
        v30 = 1;
        for (;;) {
            v31 = v28 + (int64_t)*(int32_u *)(g_14670ec90 + (v29 << 2)) * 40;
            if (*(uint32_u *)(v31 + 32) == -1) goto continue_b13;
            v32 = *(ptr_u *)v31;
            v33 = v32 == NULL ? (struct s_1454164a0_2 *)&g_14abb6900 : v32;
            if (*(uint128_u *)a10 == *(uint128_u *)v33) goto continue_b13;
            v34 = *(ptr_u *)*(uint64_u *)&local_488[80];
            v35 = (struct s_14182f710_2 *)sub_140c59a70(v34->f0x60_32, v34->f0x68_64, v33);
            *(ptr_u *)local_398 = v35;
            if (v35 != NULL) {
                v36 = *(uint32_u *)local_1b8;
                if (v36 != 0) {
                    v37 = v36 - 1;
                    v38 = (((uint64_t)v35 >> 33) ^ (uint64_t)v35) * 0xff51afd7ed558ccd;
                    v39 = ((v38 >> 33) ^ v38) * 0xc4ceb9fe1a85ec53;
                    v40 = (v39 >> 33) ^ v39;
                    v41 = *(ptr_u *)&local_1b8[16];
                    v42 = (uint8_t)v40 & 0x7f;
                    v43 = v40 >> 7;
                    for (;;) {
                        v44 = v43 & v37;
                        v45 = v41 + (uint64_t)v44 * 144;
                        v46 = *(uint128_t *)v45;
                        v47 = movemask8x16(v_eq8x16(v46, v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v47 != 0), 0)) {
                            v48 = (uint16_t)v47;
                            for (;;) {
                                v49 = ctz32(v48);
                                if (*(uint64_u *)(v45 + ((uint64_t)v49 << 3) + 16) == (uint64_t)v35) {
                                    if ((v49 | (v44 << 4)) != -1) goto L_b35;
                                    goto break_b24;
                                }
                                v50 = (v48 - 1) & v48;
                                if (v50 == 0) break;
                                v48 = v50;
                            }
                        }
                        if (movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0)) != 0) break;
                        v43 = v44 + 1;
                    }
                }
            break_b24:
                v51 = *(uint32_u *)local_2f8;
                if (v51 != 0) {
                    v52 = v51 - 1;
                    v53 = (((uint64_t)v35 >> 33) ^ (uint64_t)v35) * 0xff51afd7ed558ccd;
                    v54 = ((v53 >> 33) ^ v53) * 0xc4ceb9fe1a85ec53;
                    v55 = (v54 >> 33) ^ v54;
                    v56 = *(ptr_u *)&local_2f8[16];
                    v57 = (uint8_t)v55 & 0x7f;
                    v58 = v55 >> 7;
                    for (;;) {
                        v59 = v58 & v52;
                        v60 = v56 + (uint64_t)v59 * 144;
                        v61 = *(uint128_t *)v60;
                        v62 = movemask8x16(v_eq8x16(v61, v_shuffle8x16(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v62 != 0), 0)) {
                            v63 = (uint16_t)v62;
                            for (;;) {
                                v64 = ctz32(v63);
                                if (__builtin_expect(!!(*(uint64_u *)(v60 + ((uint64_t)v64 << 3) + 16) == (uint64_t)v35), 0)) {
                                    if ((v64 | (v59 << 4)) != -1) goto L_b35;
                                    goto break_b32;
                                }
                                v65 = (v63 - 1) & v63;
                                if (v65 == 0) break;
                                v63 = v65;
                            }
                        }
                        if (movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0)) != 0) break;
                        v58 = v59 + 1;
                    }
                }
            break_b32:
                if ((uint8_t)sub_14182f710(a2, *(uint64_u *)&local_488[64], v35, a5, a6, a7) != 0) {
                    if (*(uint64_u *)&local_488[72] != 0 && *(uint64_u *)&local_488[72] != (uint64_t)v35) goto L_b35;
                    sub_14182e9b0(local_2f8, local_410, local_398);
                    if (*(uint8_t *)&local_410[16] != 1) goto L_b35;
                } else {
                    sub_14182e9b0(local_1b8, local_410, local_398);
                    if (*(uint8_t *)&local_410[16] != 1) goto L_b35;
                }
                v66 = *(uint32_u *)&local_410[12];
                *(ptr_u *)((uint64_t)(v66 >> 4) * 144 + *(uint64_u *)local_410 + ((uint64_t)(v66 & 0xf) << 3) + 16) = v35;
            }
        L_b35:
            v9 = a9;
        continue_b13:
            if (__builtin_expect(!!((v30 & 1) != 0), 1)) {
                v29 = 1;
                v30 = 0;
            } else {
                break;
            }
        }
        a3 = *(ptr_u *)&local_488[64];
        if (__builtin_expect(!!(v1), 0)) {
            v26 = (void *)a2 + 304;
        } else {
            v26 = (void *)a2 + 304;
        L_b36:
            v67 = *(uint32_u *)v26;
            if (__builtin_expect(!!(((uint8_t)v67 & 8) != 0), 0)) {
                v68 = *(ptr_u *)&local_488[88];
                v69 = *(uint32_u *)(sub_140081ac0(v68->f0x30_64, v68->f0x40_64, 0xdc2c816) + 8);
                v70 = (struct s_14182d400_54 *)sub_144de7c70(v69);
                if (v70 == NULL) {
                    v71 = v67;
                } else if (v70->f0x30_8 != 4) {
                    v71 = v67;
                } else {
                    v72 = sub_144eaa5a0(v70->f0x9c_32);
                    if (__builtin_expect(!!(v72 == 0), 1)) {
                        v71 = v67;
                    } else {
                        v73 = (struct s_14182d400_55 *)sub_1401ec990(v72);
                        if (v73->f0x8_64 != *(uint64_u *)(a10 + 8)) {
                            v71 = v67;
                        } else {
                            if (v73->f0x0_64 != *(uint64_u *)a10) {
                                v71 = v67;
                                a3 = *(ptr_u *)&local_488[64];
                                goto L_b37;
                            }
                            v74 = *(ptr_u *)*(uint64_u *)&local_488[80];
                            v75 = (struct s_14182f710_2 *)sub_140c59a70(v74->f0x60_32, v74->f0x68_64, v73);
                            *(ptr_u *)local_398 = v75;
                            if (v75 != NULL) {
                                if (__builtin_expect(!!((uint32_t)sub_1457ca7b0(*(uint32_u *)local_1b8, *(uint64_u *)&local_1b8[16], v75) == -1), 0)) {
                                    if ((uint32_t)sub_1457ca7b0(*(uint32_u *)local_2f8, *(uint64_u *)&local_2f8[16], v75) == -1) {
                                        if ((uint8_t)sub_14182f710(a2, *(uint64_u *)&local_488[64], v75, a5, a6, a7) == 0) {
                                            v76 = (uint64_t)local_1b8;
                                        } else {
                                            if ((~*(uint8_t *)&local_488[63] & (*(uint64_u *)&local_488[72] != (uint64_t)v75)) != 0) goto L_14182e0b1;
                                            v76 = (uint64_t)local_2f8;
                                        }
                                        sub_14182e9b0(v76, local_410, local_398);
                                        if (*(uint8_t *)&local_410[16] == 1) {
                                            v77 = *(uint32_u *)&local_410[12];
                                            *(ptr_u *)((uint64_t)(v77 >> 4) * 144 + *(uint64_u *)local_410 + ((uint64_t)(v77 & 0xf) << 3) + 16) = v75;
                                        }
                                    }
                                }
                            }
                        L_14182e0b1:
                            v71 = *(uint32_u *)v26;
                        }
                    }
                }
                a3 = *(ptr_u *)&local_488[64];
            } else {
                v71 = v67;
            }
        L_b37:
            if (__builtin_expect(!!((v71 & 0x10) != 0), 0)) {
                v78 = *(ptr_u *)&local_488[88];
                v79 = *(uint32_u *)(sub_140081ac0(v78->f0x30_64, v78->f0x40_64, 0x926b7841) + 8);
                v80 = (struct s_14182d400_60 *)sub_144de7c70(v79);
                if (__builtin_expect(!!(v80 != NULL), 0)) {
                    if (__builtin_expect(!!(v80->f0x30_8 == 4), 0)) {
                        v81 = sub_144eaa5a0(v80->f0x9c_32);
                        if (__builtin_expect(!!(v81 != 0), 0)) {
                            v82 = (struct s_14182d400_61 *)sub_1401ec990(v81);
                            if (v82->f0x8_64 == *(uint64_u *)(a10 + 8) && v82->f0x0_64 == *(uint64_u *)a10) {
                                v83 = *(ptr_u *)*(uint64_u *)&local_488[80];
                                v84 = (struct s_14182f710_2 *)sub_140c59a70(v83->f0x60_32, v83->f0x68_64, v82);
                                *(ptr_u *)local_398 = v84;
                                if (v84 != NULL) {
                                    if ((uint32_t)sub_1457ca7b0(*(uint32_u *)local_1b8, *(uint64_u *)&local_1b8[16], v84) == -1) {
                                        if ((uint32_t)sub_1457ca7b0(*(uint32_u *)local_2f8, *(uint64_u *)&local_2f8[16], v84) == -1) {
                                            if ((uint8_t)sub_14182f710(a2, *(uint64_u *)&local_488[64], v84, a5, a6, a7) == 0) {
                                                v85 = (uint64_t)local_1b8;
                                            } else {
                                                if ((~*(uint8_t *)&local_488[63] & (*(uint64_u *)&local_488[72] != (uint64_t)v84)) != 0) goto L_b135;
                                                v85 = (uint64_t)local_2f8;
                                            }
                                            sub_14182e9b0(v85, local_410, local_398);
                                            if (*(uint8_t *)&local_410[16] == 1) {
                                                v86 = *(uint32_u *)&local_410[12];
                                                *(ptr_u *)((uint64_t)(v86 >> 4) * 144 + *(uint64_u *)local_410 + ((uint64_t)(v86 & 0xf) << 3) + 16) = v84;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b135:
                a3 = *(ptr_u *)&local_488[64];
            }
        }
        v87 = a5;
        v88 = *(uint64_u *)&local_398[48];
        *(uint64_u *)local_410 = 8;
        if ((int32_t)sub_14182e740(local_410, v88, a2, v87 ^ 1, v13, v12, v9) >= 1) {
            v89 = *(uint32_u *)v26 & 0x20000;
            *(uint64_u *)local_320 = 8;
            v90 = v89 >> 17;
            sub_14182e660(local_410, local_320);
            sub_1452fbe00(local_350, *(uint64_u *)&local_488[88]);
            v91 = *(uint32_u *)&local_320[4];
            *(ptr_u *)local_3c8 = local_318;
            *(uint32_u *)&local_3c8[8] = v91;
            sub_14182e6c0(local_350, local_398, local_3c8, 1, v90);
            sub_14522d530(local_398, local_350);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
            }
            v92 = *(uint32_u *)&local_350[40];
            if (v92 != -1) {
                *(uint64_u *)&local_428[8] = *(uint64_u *)&local_428[8] + 88;
                v93 = *(ptr_u *)&local_350[8];
                v94 = v92;
                for (;;) {
                    sub_140c39280(*(uint64_u *)sub_144f3f250(local_350), &local_414);
                    v95 = (struct s_14182d400_39 *)sub_140216ca0(*(uint64_u *)&local_428[8], local_414, 1);
                    if (v95->f0x20_32 != -1) {
                        v96 = (struct s_14182d400_40 *)v95->f0x0_64;
                        v97 = v96 == NULL ? (struct s_14182d400_40 *)&g_14abb6900 : v96;
                        if (v97->f0x8_64 != *(uint64_u *)(a10 + 8) || v97->f0x0_64 != *(uint64_u *)a10) {
                            v98 = *(ptr_u *)*(uint64_u *)&local_488[80];
                            v99 = (struct s_14182d400_43 *)sub_140c59a70(v98->f0x60_32, v98->f0x68_64, v97);
                            *(ptr_u *)local_428 = v99;
                            if (v99 != NULL) {
                                v100 = *(uint32_u *)local_1b8;
                                if (v100 != 0) {
                                    v101 = v100 - 1;
                                    v102 = (((uint64_t)v99 >> 33) ^ (uint64_t)v99) * 0xff51afd7ed558ccd;
                                    v103 = ((v102 >> 33) ^ v102) * 0xc4ceb9fe1a85ec53;
                                    v104 = (v103 >> 33) ^ v103;
                                    v105 = *(ptr_u *)&local_1b8[16];
                                    v106 = (uint8_t)v104 & 0x7f;
                                    v107 = v104 >> 7;
                                    for (;;) {
                                        v108 = v107 & v101;
                                        v109 = v105 + (uint64_t)v108 * 144;
                                        v110 = *(uint128_t *)v109;
                                        v111 = movemask8x16(v_eq8x16(v110, v_shuffle8x16(v106, v106, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v111 != 0) {
                                            v112 = (uint16_t)v111;
                                            for (;;) {
                                                v113 = ctz32(v112);
                                                if (*(uint64_u *)(v109 + ((uint64_t)v113 << 3) + 16) == (uint64_t)v99) {
                                                    if ((v113 | (v108 << 4)) == -1) goto break_b67;
                                                    goto L_b54;
                                                }
                                                v114 = (v112 - 1) & v112;
                                                if (v114 == 0) break;
                                                v112 = v114;
                                            }
                                        }
                                        if (movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0)) != 0) break;
                                        v107 = v108 + 1;
                                    }
                                }
                            break_b67:
                                if (v1) {
                                    v115 = a6;
                                    *(uint8_t *)&local_488[32] = v115;
                                    *(uint8_t *)&local_488[40] = a7;
                                    v116 = NULL;
                                    v117 = 0;
                                } else {
                                    v118 = a7;
                                    v117 = (a2->f0x130_32 >> 19) & 1;
                                    *(uint8_t *)&local_488[32] = a6;
                                    *(uint8_t *)&local_488[40] = v118;
                                    v116 = a2;
                                }
                                if ((uint8_t)sub_14182f710(v116, a3, v99, a5, *(uint64_u *)&local_488[32], *(uint64_u *)&local_488[40]) != 0) {
                                    if (((a7 ^ 1) | (v89 != 0)) == 0) {
                                        if ((uint8_t)sub_14182f350(v99->f0x78_64, a3) != 0) {
                                            sub_1452fbe00(local_70, *(uint64_u *)&local_488[88]);
                                            v119 = *(uint32_u *)&local_320[4];
                                            *(ptr_u *)local_360 = local_318;
                                            *(uint32_u *)&local_360[8] = v119;
                                            sub_14182e6c0(local_70, local_3c8, local_360, 1, 1);
                                            if ((uint8_t)sub_140c70250(local_3c8) == 0) goto L_b97;
                                        }
                                    }
                                    if (v117 == 0) goto L_b72;
                                L_b97:
                                    if ((~*(uint8_t *)&local_488[63] & (*(uint64_u *)&local_488[72] != (uint64_t)v99)) != 0) goto L_b54;
                                    sub_14182e9b0(local_2f8, local_3c8, local_428);
                                    if (*(uint8_t *)&local_3c8[16] != 1) goto L_b54;
                                    v120 = *(uint32_u *)&local_3c8[12];
                                    *(ptr_u *)((uint64_t)(v120 >> 4) * 144 + *(uint64_u *)local_3c8 + ((uint64_t)(v120 & 0xf) << 3) + 16) = v99;
                                    goto L_b54;
                                }
                            L_b72:
                                sub_14182e9b0(local_1b8, local_3c8, local_428);
                                if (*(uint8_t *)&local_3c8[16] == 1) {
                                    v121 = *(uint32_u *)&local_3c8[12];
                                    *(ptr_u *)((uint64_t)(v121 >> 4) * 144 + *(uint64_u *)local_3c8 + ((uint64_t)(v121 & 0xf) << 3) + 16) = v99;
                                }
                                v122 = sub_1457ca7b0(*(uint32_u *)local_2f8, *(uint64_u *)&local_2f8[16], v99);
                                if ((uint32_t)v122 != -1) {
                                    sub_141830010(local_2f8, (uint32_t)v122);
                                }
                            }
                        }
                    }
                L_b54:
                    if (v93 == NULL) {
                        v123 = 63;
                    } else {
                        v124 = v93->f0x1c_32;
                        v123 = v124 == 0 ? 63 : v124 - 1;
                    }
                    v125 = v123 >> 6;
                    for (;;) {
                        v126 = v94 + 1;
                        v127 = v126 >> 6;
                        if (v127 > v125) {
                            v94 = 0xffffffff;
                        } else {
                            v128 = *(uint64_u *)(local_488 + ((uint64_t)v127 << 3) + 328);
                            if (v128 != 0) {
                                v129 = v126 & 0x3f;
                                if (v129 == 0) {
                                    v130 = v127;
                                    goto L_b64;
                                }
                                v128 = shl64(lshr64(v128, (uint8_t)v129), (uint8_t)v129);
                                if (v128 != 0) {
                                    v130 = v127;
                                    goto L_b64;
                                }
                                v131 = v127;
                            } else {
                                v131 = v127;
                            }
                            for (;;) {
                                if (v125 == v131) {
                                    v94 = 0xffffffff;
                                    goto L_b60;
                                }
                                v128 = *(uint64_u *)(local_488 + (v131 << 3) + 336);
                                v131 = v131 + 1;
                                if (v128 != 0) {
                                    v130 = v131;
                                    break;
                                }
                            }
                        L_b64:
                            v132 = (v130 << 6) - (uint32_t)clz64(-v128 & v128) + 63;
                            v94 = v132 > v123 ? 0xffffffff : v132;
                        }
                    L_b60:
                        *(uint32_u *)&local_350[40] = v94;
                        if ((uint8_t)sub_144eb1010(local_350, v94) != 0) break;
                        if ((uint8_t)sub_144eb1250(v93, v94) == 0) break;
                    }
                    if (v94 == -1) break;
                }
            }
        }
        v7 = *(uint64_u *)&local_1b8[16];
        v133 = *(uint32_u *)local_1b8 << 4;
        if (v133 == 0) {
            v8 = v133;
            v134 = 0;
            goto L_b82;
        }
        v8 = v133;
    }
    v134 = 0;
    for (;;) {
        if (!sub_overflow_s8(0, *(uint8_t *)((v134 & 0xf) + ((uint64_t)(v134 >> 4) * 144 + v7)))) break;
        v135 = v134 + 1;
        if (v8 == v135) {
            v134 = v8;
            break;
        }
        v134 = v135;
    }
L_b82:
    v136 = (struct s_14182d400_44 *)a8;
    v137 = (void *)v136->f0x8_64;
    v138 = v136->f0x4_32;
    v139 = v137 + ((uint64_t)v138 << 3);
    if (v138 != 0) {
        v140 = v8;
        v141 = v8 >> 4;
        v142 = v140 * 9;
        v143 = (uint64_t)(v134 >> 4) * 144 + ((uint64_t)(v134 & 0xf) << 3);
        if (v143 == v142) {
            v144 = v138;
        } else {
            v145 = v142 + 16;
            v146 = v143 + 16;
            do {
                *(uint64_u *)v137 = *(uint64_u *)(v7 + v146);
                if (v134 != v8) {
                    v147 = v134 + 1;
                    for (;;) {
                        v148 = v147 == v8;
                        if (v147 >= v8) {
                            if (v148) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)((v147 & 0xf) + ((uint64_t)(v147 >> 4) * 144 + v7)))) goto L_b142;
                        v147 = v147 + 1;
                    }
                    v147 = v140;
                } else {
                    v147 = v140;
                }
            L_b142:
                v149 = (struct s_14182d400_66 *)a8;
                v137 = v137 + 8;
                v144 = v149->f0x4_32;
                v139 = (void *)((v144 << 3) + v149->f0x8_64);
                if (v137 == v139) {
                    v139 = v137;
                    v134 = v147;
                    goto L_b84;
                }
                v146 = (uint64_t)(v147 >> 4) * 144 + ((uint64_t)(v147 & 0xf) << 3) + 16;
                v134 = v147;
            } while (v146 != v145);
        }
    } else {
        v144 = 0;
        v141 = v8 >> 4;
    }
L_b84:
    *(uint32_u *)(a8 + 4) = (uint32_t)v144 - (uint32_t)(((uint64_t)v139 - (uint64_t)v137) >> 3);
    v150 = (uint64_t)((uint32_t)v141 << 4) * 9;
    v151 = (uint64_t)(v134 >> 4) * 144 + ((uint64_t)(v134 & 0xf) << 3);
    if (__builtin_expect(!!(v151 != v150), 1)) {
        v152 = v150 + 16;
        v153 = v151 + 16;
        do {
            v154 = (struct s_14182d400_46 *)a8;
            v155 = v154->f0x4_32;
            if (v155 == v154->f0x0_32) {
                sub_142f9d490(a8, (v155 > 1 ? v155 >> 1 : 1) + v155);
                v156 = *(uint32_u *)(a8 + 4);
            } else {
                v156 = v155;
            }
            v157 = (struct s_14182d400_47 *)a8;
            v157->f0x4_32 = v156 + 1;
            v158 = (void *)v157->f0x8_64;
            *(uint64_u *)(v158 + ((uint64_t)(uint32_t)v156 << 3)) = *(uint64_u *)(v7 + v153);
            v159 = v134 == v8;
            for (;;) {
                if (__builtin_expect(!!(v159), 0)) {
                    v160 = v141;
                    v161 = 0;
                    v134 = v8;
                    break;
                }
                for (;;) {
                    v162 = v134 + 1;
                    if (v162 >= v8) {
                        v159 = v162 == v8;
                        v134 = v162;
                        break;
                    }
                    v160 = v162 >> 4;
                    v161 = v162 & 0xf;
                    if (!sub_overflow_s8(0, *(uint8_t *)(v161 + (v160 * 144 + v7)))) {
                        v134 = v162;
                        goto break_b91;
                    }
                    v134 = v162;
                }
            }
        break_b91:
            v153 = v160 * 144 + (v161 << 3) + 16;
        } while (v153 != v152);
    }
    v163 = *(uint32_u *)&local_2f8[4];
    sub_14182e7d0(local_2f8);
    v164 = *(uint64_u *)&local_2f8[16];
    if (__builtin_expect(!!((uint64_t)local_2d8 != v164 && v164 != 0), 1)) {
        sub_144d9c130(v164);
    }
    sub_14182e7d0(local_1b8);
    v165 = *(ptr_u *)&local_1b8[16];
    if (__builtin_expect(!!((void *)local_198 != v165 && v165 != NULL), 1)) {
        sub_144d9c130(v165);
    }
    return v163;
}

void sub_14182e660(struct s_14182e660_0 *a1, struct s_14182e660_1 *a2)
{
    uint32_t v1, v2, v4, v5;
    uint64_t v3, v6;

    a2->f0x0_64 = 8;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        if (__builtin_expect(!!(v2 != 8), 1)) {
            v5 = v2 + 1;
            a2->f0x4_32 = v5;
            v6 = (uint64_t)a2 + ((uint64_t)v2 << 2) + 8;
            *(uint32_u *)v6 = 0;
            *(uint32_u *)v6 = *(uint32_u *)((void *)a1 + (v3 << 3) + 8);
            v4 = a1->f0x4_32;
            v2 = v5;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    return;
}

void sub_14182e6c0(struct s_1437e7dc0_0 *a1, uint64_t a2, struct s_14182e6c0_2 *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;
    uint32_t local_2c;

    v1 = a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_2c = (uint32_t)1 << (a4 & 0x1f);
    sub_1437e7dc0(a1, a2, a3->f0x0_64, a3->f0x8_32, &local_2c, v1);
    return;
}

int32_t sub_14182e740(uint64_t a1, void *a2, struct s_14182eba0_3 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v4, v5;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60;
    uint64_t local_50;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    local_50 = 8;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        local_70 = v2;
        local_78 = v3;
        local_68 = v1;
        local_60 = 0;
        v4 = (uint64_t)&local_50;
        v5 = a1;
    } else {
        local_70 = v2;
        local_78 = v3;
        local_68 = v1;
        local_60 = 1;
        v4 = a1;
        v5 = (uint64_t)&local_50;
    }
    sub_14182eba0(v4, v5, a2, a3, local_78, local_70, local_68, local_60);
    return *(uint32_u *)(a1 + 4);
}

void sub_14182e7d0(struct s_14182e7d0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    v21 = (void *)a1 + 32;
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v21 != v1 && v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = (uint64_t)v21;
    a1->f0x0_32 = 2;
    return;
}

void sub_14182e9b0(struct s_14182e9b0_0 *a1, struct s_14182e9b0_1 *a2, void *a3)
{
    uint32_t v1, v3, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29;
    uint64_t v2, v4, v6;
    void *v5, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            v3 = v1 - 1;
            v2 = *(uint64_u *)a3;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = (void *)a1->f0x10_64;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v9 = (v7 >> 7) & v3;
            v8 = (uint8_t)v7 & 0x7f;
            for (;;) {
                v10 = v5 + (uint64_t)v9 * 144;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v12 != 0), 0)) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (__builtin_expect(!!(*(uint64_u *)(v10 + ((uint64_t)v14 << 3) + 16) == v2), 0)) {
                            v15 = v1 << 4;
                            v16 = v14 | (v9 << 4);
                            if (v16 != v15) {
                                v17 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                        v18 = v17;
                                        goto L_b21;
                                    }
                                    v19 = v17 + 1;
                                    v17 = v19;
                                } while (v15 != v17);
                                v18 = v15;
                            } else {
                                v18 = v15;
                            }
                        L_b21:
                            a2->f0x8_32 = v15;
                            a2->f0xc_32 = v18;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v5;
                            return;
                        }
                        v20 = (v13 - 1) & v13;
                        if (v20 == 0) break;
                        v13 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b12;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x10_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b12:
        sub_142f9d500(a1, v23 << 1);
    }
    return;
}

void sub_14182eba0(uint64_t a1, struct s_14182f4b0_0 *a2, void *a3, struct s_14182eba0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    struct s_14182eba0_32 *v1, *v2;
    struct s_14182eba0_33 *v3;
    uint8_t v4, v9;
    uint32_t v5, v7, v16, v21;
    uint64_t v6, v8, v19, v22, v25;
    struct s_140d154f0_0 *v10;
    struct s_14182eba0_34 *v11;
    struct s_14182eba0_35 *v12;
    void *v13, *v14;
    struct s_14182eba0_36 *v15;
    struct s_14182eba0_39 *v17;
    struct s_14182eba0_40 *v18;
    struct s_14182f6b0_0 *v20;
    struct s_14182eba0_37 *v23, *v24, *v27, *v28;
    struct s_14182eba0_38 *v26;
    struct s_14182f6b0_0 *v29;
    uint8_t local_f8[64];
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint8_t local_70[8];

    v1 = (struct s_14182eba0_32 *)a7;
    v2 = (struct s_14182eba0_32 *)a6;
    v3 = (struct s_14182eba0_33 *)a5;
    v4 = a8;
    *(uint64_u *)&local_f8[56] = a1;
    *(uint64_u *)local_70 = 5;
    *(uint64_u *)local_a0 = 5;
    sub_14182f0b0(local_70, v3, v2, v1, a3, v4);
    sub_14182f1e0(local_a0, v3, v2, v1, a4, v4);
    v5 = *(uint32_u *)&local_70[4];
    if (v5 != 0) {
        v6 = 0;
        for (;;) {
            sub_14182f4b0(*(uint64_u *)&local_f8[56], a2, *(uint64_u *)(local_f8 + (v6 << 3) + 144), 1);
            v6 = v6 + 1;
            if (v5 == v6) break;
        }
    }
    v7 = *(uint32_u *)&local_a0[4];
    if (v7 != 0) {
        v8 = 0;
        for (;;) {
            sub_14182f4b0(*(uint64_u *)&local_f8[56], a2, *(uint64_u *)(local_f8 + (v8 << 3) + 96), 1);
            v8 = v8 + 1;
            if (v7 == v8) break;
        }
    }
    sub_14182f4b0(*(uint64_u *)&local_f8[56], a2, a4, 0);
    if (a4 == NULL) {
        return;
    }
    if (v4 == 0) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a4, 5))(a4)   != 3) {
        return;
    }
    if ((uint8_t)sub_14182f020((void *)a4 + 864) == 0 || v3 == NULL) {
        return;
    }
    if ((a4->f0x3a4_32 & 1) != 0 || v3->f0x30_8 != 3) {
        return;
    }
    if (v1 == NULL || v1->f0x30_8 != 4) {
        if (v2 == NULL || v2->f0x30_8 != 4) {
            v1 = NULL;
            v9 = 0;
            goto L_b19;
        }
        v1 = v2;
    }
    v10 = (struct s_140d154f0_0 *)sub_144fa4a90(v1->f0x9c_32);
    v9 = 1;
    if (v10 != NULL) {
        sub_140d154f0(v10, &local_ac);
        v11 = (struct s_14182eba0_34 *)sub_140081790(local_ac);
        if (v11 != NULL) {
            v12 = (struct s_14182eba0_35 *)v11->f0x28_64;
            if (v12 != NULL) {
                if ((*(uint32_u *)(v12->f0x10_64 + 840) & 0x800400) == 1024) {
                    if ((uint8_t)sub_14182f350(v11, v3) == 0) {
                        v13 = (void *)&g_1466cef80;
                        v14 = (void *)&g_1466cef84;
                        goto L_b18;
                    }
                    if ((uint8_t)sub_1414d6530(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
                        v13 = (void *)&g_1466cef80;
                        v14 = (void *)&g_1466cef84;
                        goto L_b18;
                    }
                }
                if (*(uint8_t *)&g_149e43f07 != 1) goto L_b19;
                v15 = (struct s_14182eba0_36 *)v12->f0x10_64;
                if ((v15->f0x362_8 & 0x20) == 0 && (v15->f0x35b_8 & 0x10) == 0) goto L_b19;
                v16 = v3->f0x9c_32;
                if ((uint8_t)sub_144ef6800(v16, 1) == 0) {
                    v17 = (struct s_14182eba0_39 *)sub_1450e1520(v16);
                    if (v17 == NULL) goto L_b19;
                    v18 = (struct s_14182eba0_40 *)v17->f0x88_64;
                    if (v18 == NULL) {
                        v19 = 0;
                    } else {
                        v19 = v18->f0x30_32;
                    }
                    if ((uint8_t)sub_140087aa0(v19) == 0) goto L_b19;
                    v13 = (void *)&g_1466cef80;
                    v14 = (void *)&g_1466cef84;
                } else {
                    v13 = (void *)&g_1466cef90;
                    v14 = (void *)&g_1466cef94;
                }
            L_b18:
                v20 = *(ptr_u *)&local_f8[56];
                sub_14182f6b0(v20, *(uint32_u *)v13, 0);
                sub_14182f6b0(v20, *(uint32_u *)v14, 0);
            }
        }
    }
L_b19:
    sub_14182f260(&local_b0, v1, v3, v2);
    sub_14182f040(&local_b4, v3, local_b0, 0, 0, 0);
    v21 = local_b4;
    if (__builtin_expect(!!(v9 == 0 || v21 != 0), 0)) {
        v22 = v21;
    } else {
        v23 = (struct s_14182eba0_37 *)sub_1450da490(v1->f0x9c_32);
        if (v23 == NULL) goto L_b23;
        if ((uint8_t)sub_14132ff90(v23) == 0) goto L_b23;
        v24 = (struct s_14182eba0_37 *)sub_1418bcb80(v23);
        if (v24 == NULL) goto L_b23;
        sub_1440b7020(v24, &local_a8, v3, v1);
        v25 = local_a8;
        if (v25 != 0) {
            v26 = *(ptr_u *)&g_14ab7f650;
            v27 = (struct s_14182eba0_37 *)sub_1400ff550(v26->f0x370_64, v26->f0x378_16, v25, 0);
            if (v27 != NULL) {
                sub_14182f040(&local_b4, v3, v27->f0xd8_32, 0, 0, 0);
            }
        }
        v22 = local_b4;
    }
    if (__builtin_expect(!!((uint32_t)v22 != 0), 1)) {
        v28 = (struct s_14182eba0_37 *)sub_14058c230(v22);
        if (v28 != NULL) {
            if ((uint8_t)sub_140300400(v28, 0) != 0) {
                v29 = *(ptr_u *)&local_f8[56];
                sub_14182f6b0(v29, 0xc9843c43, 0);
                sub_14182f6b0(v29, 0xe4b1cf68, 0);
            }
        }
    }
L_b23:
    if (((v9 ^ 1) | (a4->f0x360_32 != 0xe7d84dd3)) == 0) {
        if ((uint8_t)sub_14530eff0(v1, 57) != 0) {
            sub_14182f6b0(*(uint64_u *)&local_f8[56], 0x6378d9b9, 0);
        }
    }
    return;
}

int8_t sub_14182f020(struct s_14182f020_0 *a1)
{
    uint8_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else if (a1->f0x0_32 == 0) {
        v1 = a1->f0x8_32 != 0;
    } else {
        v1 = 1;
    }
    return v1;
}

void sub_14182f040(void *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t rax;
    uint64_t v1;
    uint128_t v2;
    uint8_t local_38[55];

    v1 = a6;
    v2 = (uint32_t)((rax & 0xffffffffffffff00) | a5);
    *(ptr_u *)local_38 = a2;
    *(uint32_u *)&local_38[32] = 0xffffffff;
    *(uint32_u *)&local_38[36] = a3;
    *(uint64_u *)&local_38[45] = 0;
    *(uint64_u *)&local_38[40] = 0;
    *(uint128_u *)&local_38[8] = 0;
    *(uint16_u *)&local_38[53] = 1;
    *(uint64_u *)&local_38[24] = v1;
    *(uint32_u *)&local_38[44] = pshufb(v_shuffle32x4((uint128_t)a4, v2, 0, -1, -1, 4), 0xc808000);
    sub_1424af720(a1, local_38);
    return;
}

void sub_14182f0b0(struct s_14182f0b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;

    v1 = a6;
    v2 = (void *)a5;
    a1->f0x0_64 = 5;
    if (v2 != NULL) {
        v3 = sub_14182f130(a2, a3, *(uint32_u *)(v2 + ((uint64_t)(v1 ^ 1) << 2) + 20), a4);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_142f91bd0(a1, a2, a3, a4, v3, v1);
        }
    }
    return;
}

uint64_t sub_14182f130(uint64_t a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    struct s_14182f130_32 *v1;
    uint64_t v2;
    struct s_140a35080_2 *v3;
    struct s_14182f130_33 *v4;
    uint32_t local_2c;

    if (a3 != 0) {
        v1 = *(ptr_u *)&g_14ab7f650;
        v2 = sub_1400ff260(v1->f0xd0_64, v1->f0xd8_16, a3);
        if (v2 != 0) {
            return v2;
        }
        v3 = (struct s_140a35080_2 *)sub_1400ff260(v1->f0x2c8_64, v1->f0x2d0_16, a3);
        if (v3 != NULL) {
            sub_140100410(&local_2c, a1, a2, v3, a4, 0);
            v4 = *(ptr_u *)&g_14ab7f650;
            v2 = sub_1400ff260(v4->f0xd0_64, v4->f0xd8_16, local_2c);
            if (__builtin_expect(!!(v2 != 0), 0)) {
                return v2;
            }
        }
    }
    return 0;
}

void sub_14182f1e0(struct s_14182f1e0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    void *v2;
    uint64_t v3;

    v1 = a6;
    v2 = (void *)a5;
    a1->f0x0_64 = 5;
    if (v2 != NULL) {
        v3 = sub_14182f130(a2, a3, *(uint32_u *)(v2 + ((uint64_t)(v1 ^ 1) << 2) + 16), 0);
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_142f91bd0(a1, a2, a3, a4, v3, v1);
        }
    }
    return;
}

void sub_14182f260(void *a1, struct s_14182f260_1 *a2, void *a3, struct s_144fa4cb0_1 *a4)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_14182f260_32 *v4;
    struct s_14182f260_33 *v5;
    struct s_14182f260_34 *v6;
    struct s_14182f260_35 *v7;
    struct s_14182f260_36 *v8;
    uint32_t local_3c;
    uint64_t local_38;

    sub_14059ed50(&local_3c, a2);
    v1 = local_3c;
    if (v1 != 0) {
        v2 = v1;
        *(uint32_u *)a1 = v2;
        return;
    }
    if (a2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_14182f260_32 *)a2->f0x20_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = v4->f0x60_64;
        }
    }
    if (a4 != NULL && v3 == 0) {
        v5 = (struct s_14182f260_33 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, a4, 0);
        if (v5 == NULL) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v6 = (struct s_14182f260_34 *)v5->f0x138_64;
        if (v6 == NULL) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        sub_142f872d0(&local_38, a3, a4, v6->f0x10_64, v6->f0x18_32);
        v3 = local_38;
    }
    if (v3 == 0) {
        v2 = 0;
    } else {
        v7 = *(ptr_u *)&g_14ab7f650;
        v8 = (struct s_14182f260_36 *)sub_1400ff550(v7->f0x370_64, v7->f0x378_16, v3, 0);
        if (v8 == NULL) {
            v2 = 0;
        } else {
            v2 = v8->f0xd8_32;
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}

int32_t sub_14182f350(struct s_14182f350_0 *a1, void *a2)
{
    uint64_t rsi;
    struct s_14182f350_32 *v1;
    struct s_14182f350_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v6;
    uint8_t local_1f8[424];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_14182f350_32 *)sub_1411ffe60(a1->f0x20_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14182f350_33 *)v1->f0x10_64;
    if (v2->f0x30_32 != 3) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((v2->f0x349_8 & 4) == 0) {
        return v3;
    }
    sub_1450e1570(local_1f8, a1, a2);
    v4 = (void *)sub_141092ec0(local_1f8);
    *(uint32_u *)&local_1f8[412] = 0;
    v5 = *(uint64_u *)&local_1f8[416];
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&local_1f8[408] = 0;
    *(uint64_u *)&local_1f8[416] = 0;
    *(uint32_u *)&local_1f8[380] = 0;
    v6 = *(uint64_u *)&local_1f8[384];
    if (__builtin_expect(!!(v6 != 0), 0)) {
        sub_144d9c130(v6);
    }
    if (v4 == NULL) {
        return v3;
    }
    if (sub_14182f450(v4, 1, 0x150504d5) != 0) {
        return v3;
    }
    if (sub_14182f450(v4, 1, 0x512a07bd) != 0) {
        return v3;
    }
    return 0;
}

void *sub_14182f450(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_14182f450_32 *v1;
    struct s_14182f450_33 *v2;
    uint32_t v3, v7;
    uint64_t v4, v6;
    void *v5;

    v1 = *(ptr_u *)(a1 + ((uint64_t)a2 << 3) + 64);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14182f450_33 *)v1->f0x10_64;
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = 0;
    v5 = (void *)v2->f0x18_64;
    v6 = (uint64_t)v3 * 24 - 24;
    do {
        v7 = *(uint32_u *)(v5 + 8);
        v4 = v7 != a3 ? v4 : (v4 == 0 ? (uint64_t)v5 : v4);
        if (v7 == a3) break;
        v5 = v5 + 24;
        v6 = v6 - 24;
    } while (v6 != -24);
    return (void *)v4;
}

void sub_14182f4b0(struct s_14182f4b0_0 *a1, struct s_14182f4b0_0 *a2, struct s_14182f4b0_2 *a3, uint8_t a4)
{
    uint16_t v1, v3, v5, v7;
    uint64_t v2, v6, v12, v17, v18, v21, v22;
    uint32_t v4, v8, v9, v11, v14, v15, v16, v20;
    struct s_14182f4b0_32 *v10;
    struct s_14182f4b0_33 *v13;
    uint8_t v19, v23;

    if (a3 == NULL) {
        return;
    }
    v1 = a3->f0x298_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(uint32_u *)(a3->f0x290_64 + (v2 << 2));
            if (__builtin_expect(!!(v4 != 0), 0)) {
                sub_14182f6b0(a1, v4, (uint8_t)((uint32_t)a3->f0x150_16 >> 15));
                v3 = a3->f0x298_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    if (__builtin_expect(!!((a3->f0x152_8 & 1) != 0), 0)) {
        v5 = a3->f0x1f8_16;
        if (v5 != 0) {
            v6 = 0;
            v7 = v5;
            do {
                v8 = *(uint32_u *)(a3->f0x1f0_64 + (v6 << 2));
                if (v8 != 0) {
                    sub_14182f6b0(a1, v8, 1);
                    v7 = a3->f0x1f8_16;
                }
                v6 = v6 + 1;
            } while (v6 < v7);
        }
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 5))(a3)   == 3) {
        v9 = a3->f0x360_32;
        if (v9 != 0) {
            sub_14182f6b0((a3->f0x3a4_8 & 1) == 0 ? (uint64_t)a1 : (uint64_t)a2, v9, a4);
        }
        v10 = (struct s_14182f4b0_32 *)a3->f0x350_64;
        if (v10 != NULL) {
            v11 = v10->f0x0_32;
            if (v11 != 0) {
                sub_14182f6b0((v10->f0x44_8 & 1) == 0 ? (uint64_t)a1 : (uint64_t)a2, v11, 0);
            }
        }
    }
    if (a3->f0x1e8_16 != 0) {
        v12 = 0;
        do {
            v13 = *(ptr_u *)(a3->f0x1e0_64 + (v12 << 3));
            if (v13 == NULL || (v13->f0x138_8 & 0x10) == 0) goto continue_14182f59c;
            v14 = v13->f0x80_32;
            if (v14 != 0) {
                sub_14182f6b0((v13->f0xc4_8 & 1) == 0 ? (uint64_t)a1 : (uint64_t)a2, v14, a4);
            }
            v15 = v13->f0x30_32;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                sub_14182f6b0((v13->f0x74_8 & 1) == 0 ? (uint64_t)a1 : (uint64_t)a2, v15, 0);
            }
        continue_14182f59c:
            v12 = v12 + 1;
        } while (v12 < a3->f0x1e8_16);
    }
    if (__builtin_expect(!!(a4 == 0), 1)) {
        return;
    }
    v16 = a1->f0x4_32;
    if (v16 != 0) {
        v17 = 0;
        do {
            v18 = (uint64_t)a1 + (v17 << 3) + 12;
            v19 = *(uint8_t *)v18;
            if ((v19 & 1) != 0) {
                *(uint8_t *)v18 = v19 | 2;
            }
            v17 = v17 + 1;
        } while (v16 != v17);
    }
    v20 = a2->f0x4_32;
    if (v20 == 0) {
        return;
    }
    v21 = 0;
    do {
        v22 = (uint64_t)a2 + (v21 << 3) + 12;
        v23 = *(uint8_t *)v22;
        if ((v23 & 1) != 0) {
            *(uint8_t *)v22 = v23 | 2;
        }
        v21 = v21 + 1;
    } while (v20 != v21);
    return;
}

void sub_14182f6b0(struct s_14182f6b0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4, *v5;
    uint8_t v6, v7;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        return;
    }
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            v4 = (void *)a1 + (v3 << 3);
            if (*(uint32_u *)(v4 + 8) != a2) goto continue_14182f6c6;
            v5 = v4 + 12;
            v6 = *(uint8_t *)v5;
            if (__builtin_expect(!!(a3 == 0), 0)) {
                v7 = v6 & 0xfd;
            } else {
                v7 = v6 | 1;
            }
            *(uint8_t *)v5 = v7;
            return;
        continue_14182f6c6:
            v3 = v3 + 1;
        } while (v1 != v3);
        v2 = v1;
    }
    a1->f0x4_32 = v1 + 1;
    *(uint64_u *)((void *)a1 + (v2 << 3) + 8) = a2 | (a3 == 0 ? (uint64_t)0 : 0x300000000);
    return;
}

int8_t sub_14182f710(struct s_14182f710_0 *a1, struct s_14182f710_1 *a2, struct s_14182f710_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    struct s_14182f710_32 *rax;
    struct s_14182f710_34 *v1;
    struct s_14182f710_35 *v2;
    uint32_t v3, v4, v6, v8, v9, v12, v14, v18, v19, v20, v25, v27, v28, v31, v33, v34, v35, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v54, v56;
    struct s_14182f710_36 *v5, *v7, *v37;
    uint64_t v10, v21, v24, v30, v52;
    uint16_t v11, v53;
    struct s_14182f710_40 *v13;
    struct s_14182f710_42 *v15;
    struct s_14182f710_43 *v16;
    struct s_14182f710_44 *v17;
    struct s_14182f710_45 *v22;
    struct s_14182f710_46 *v23;
    struct s_14182f710_47 *v26;
    struct s_14182f710_48 *v29;
    struct s_14182f710_49 *v32;
    uint8_t v36;
    struct s_14182f710_38 *v55;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 1;
    }
    v1 = (struct s_14182f710_34 *)a3->f0x78_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 1;
    }
    v2 = (struct s_14182f710_35 *)v1->f0x28_64;
    if (v2 == NULL) {
        return 1;
    }
    rax = (struct s_14182f710_32 *)sub_14182cff0((void *)a1 + 144, a5);
    if (__builtin_expect(!!((uint8_t)(uint64_t)rax != 0), 0)) {
        v3 = a1->f0x90_32;
        if (__builtin_expect(!!(v3 != 0 && v3 != v2->f0x20_32), 1)) {
            return 0;
        }
        v4 = a1->f0x94_32;
        if (v4 != 0 || a1->f0x98_32 != 0 || a1->f0x9c_32 != 0 || a1->f0xa0_32 != 0 || a1->f0xa4_32 != 0 || a1->f0xa8_32 != 0 || a1->f0xac_32 != 0 || a1->f0xb0_32 != 0 || a1->f0xb4_32 != 0) {
            v5 = (struct s_14182f710_36 *)v2->f0x10_64;
            if (__builtin_expect(!!((~v5->f0x348_32 & v4) != 0 || (~v5->f0x34c_32 & a1->f0x98_32) != 0 || (~v5->f0x350_32 & a1->f0x9c_32) != 0 || (~v5->f0x354_32 & a1->f0xa0_32) != 0 || (~v5->f0x358_32 & a1->f0xa4_32) != 0 || (~v5->f0x35c_32 & a1->f0xa8_32) != 0 || (~v5->f0x360_32 & a1->f0xac_32) != 0 || (~v5->f0x364_32 & a1->f0xb0_32) != 0 || (~v5->f0x368_32 & a1->f0xb4_32) != 0), 0)) {
                return 0;
            }
        }
        v6 = a1->f0xb8_32;
        if (v6 == 0 && a1->f0xbc_32 == 0 && a1->f0xc0_32 == 0 && a1->f0xc4_32 == 0 && a1->f0xc8_32 == 0 && a1->f0xcc_32 == 0 && a1->f0xd0_32 == 0 && a1->f0xd4_32 == 0 && a1->f0xd8_32 == 0) {
            rax = (struct s_14182f710_32 *)(uint64_t)v6;
        } else {
            v7 = (struct s_14182f710_36 *)v2->f0x10_64;
            if ((v7->f0x348_32 & v6) != 0 || (v7->f0x34c_32 & a1->f0xbc_32) != 0 || (v7->f0x350_32 & a1->f0xc0_32) != 0 || (v7->f0x354_32 & a1->f0xc4_32) != 0 || (v7->f0x358_32 & a1->f0xc8_32) != 0 || (v7->f0x35c_32 & a1->f0xcc_32) != 0 || (v7->f0x360_32 & a1->f0xd0_32) != 0 || (v7->f0x364_32 & a1->f0xd4_32) != 0) {
                return 0;
            }
            v8 = a1->f0xd8_32;
            if ((v7->f0x368_32 & v8) != 0) {
                return 0;
            }
            rax = (struct s_14182f710_32 *)(uint64_t)v8;
        }
        v9 = a1->f0xdc_32;
        if (v9 != 0 || a1->f0xe0_32 != 0 || a1->f0xe4_32 != 0) {
            v10 = sub_140bff390(a3->f0x54_32, v1);
            v11 = v2->f0x118_16;
            if ((uint32_t)v10 == -1) {
                v12 = *(uint32_u *)(v2->f0x10_64 + 40);
            } else if ((uint32_t)v10 >= v11) {
                v12 = *(uint32_u *)(v2->f0x10_64 + 40);
            } else {
                v13 = *(ptr_u *)(v2->f0x110_64 + ((uint64_t)(uint32_t)v10 << 3));
                if (v13 == NULL) {
                    v12 = *(uint32_u *)(v2->f0x10_64 + 40);
                } else {
                    v14 = *(uint32_u *)(v13->f0x10_64 + 224);
                    if (v14 != 0) {
                        v12 = v14;
                    } else {
                        v12 = *(uint32_u *)(v2->f0x10_64 + 40);
                    }
                }
            }
            if (v12 != 3 || v11 == 0) {
                return 0;
            }
            v15 = *(ptr_u *)v2->f0x110_64;
            if (v15 == NULL) {
                return 0;
            }
            v16 = (struct s_14182f710_43 *)v15->f0x30_64;
            if (v16 == NULL) {
                return 0;
            }
            v17 = (struct s_14182f710_44 *)v16->f0x10_64;
            if ((~v17->f0x168_32 & v9) != 0 || (~v17->f0x16c_32 & a1->f0xe0_32) != 0) {
                return 0;
            }
            v18 = ~v17->f0x170_32 & a1->f0xe4_32;
            if (v18 != 0) {
                return 0;
            }
            rax = (struct s_14182f710_32 *)(uint64_t)v18;
        }
        if ((a1->f0x130_8 & 0x7f) == 0) {
            return 1;
        }
        sub_14300d840(&local_44, a2, (void *)a3 + 32);
        v19 = local_44;
        if (__builtin_expect(!!(v19 != 0), 0)) {
            v20 = v19;
        } else {
            v21 = sub_1450e1520(a2->f0x9c_32);
            if (v21 == 0) {
                v20 = 0;
            } else {
                v22 = (struct s_14182f710_45 *)sub_140a1bb10(v21 + 88, a3->f0x20_64, a3->f0x28_64, 1);
                v23 = (struct s_14182f710_46 *)v22->f0x0_64;
                if (v23 == NULL) {
                    v24 = 0;
                } else {
                    v25 = v23->f0x18_32;
                    if (v25 == 0x1ffff) {
                        v24 = 0;
                    } else {
                        v26 = *(ptr_u *)&g_14abbe2e8;
                        v27 = v25 & 0x1ffff;
                        v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                        if ((~v28 & v26->f0x30_32) != 0) {
                            v24 = 0;
                        } else if ((v28 & 0x7fe0000) != (v25 & 0xfffe0000)) {
                            v24 = 0;
                        } else {
                            v24 = v27 * v26->f0x8_32 + v26->f0x0_64;
                        }
                    }
                }
                v29 = (struct s_14182f710_48 *)v22->f0x8_64;
                if (v29 == NULL) {
                    v30 = 0;
                } else {
                    v31 = v29->f0x18_32;
                    if (v31 == 0x1ffff) {
                        v30 = 0;
                    } else {
                        v32 = *(ptr_u *)&g_14abbe2e8;
                        v33 = v31 & 0x1ffff;
                        v34 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2));
                        if ((~v34 & v32->f0x30_32) != 0) {
                            v30 = 0;
                        } else if ((v34 & 0x7fe0000) != (v31 & 0xfffe0000)) {
                            v30 = 0;
                        } else {
                            v30 = v33 * v32->f0x8_32 + v32->f0x0_64;
                        }
                    }
                }
                if (v24 != v30) {
                    v20 = 0;
                } else {
                    v20 = v22->f0x10_32;
                }
            }
        }
        v35 = a1->f0x130_32;
        if (((uint8_t)v35 & 1) != 0) {
            if ((uint8_t)sub_14300d8c0(v20) == 0) {
                return 0;
            }
        }
        if (((uint8_t)v35 & 2) != 0) {
            if ((uint8_t)sub_140543f80(v20) == 0) {
                return 0;
            }
        }
        if (((uint8_t)v35 & 4) != 0) {
            if (((v20 == 0) | (uint8_t)sub_141972850(v20)) != 1) {
                return 0;
            }
        }
        rax = (struct s_14182f710_32 *)sub_144f3a1d0(a2->f0x9c_32);
        if (rax != NULL && ((((uint8_t)v35 & 0x20) != 0 && rax->f0x17e8_32 != -1) || (((uint8_t)v35 & 0x40) != 0 && rax->f0x17e8_32 != 1))) {
            return 0;
        }
        if (((uint8_t)v35 & 8) == 0) {
            v36 = v35;
        } else {
            rax = (struct s_14182f710_32 *)sub_140dcf0f0(v20);
            if ((uint8_t)(uint64_t)rax == 0) {
                return 0;
            }
            v36 = a1->f0x130_32;
        }
        if ((v36 & 0x10) == 0) {
            return 1;
        }
        rax = (struct s_14182f710_32 *)sub_141315fd0(v20);
    } else {
        v37 = (struct s_14182f710_36 *)v2->f0x10_64;
        v38 = v37->f0x350_32;
        if ((int16_t)v38 < 0 || a4 == 0) {
            return 1;
        }
        v39 = a1->f0x130_32;
        if ((v39 >> 16) & 1) {
            rax = (struct s_14182f710_32 *)(uint64_t)v39;
            return 1;
        }
        v40 = a1->f0xe8_32;
        if (v40 != 0 || a1->f0xec_32 != 0 || a1->f0xf0_32 != 0 || a1->f0xf4_32 != 0 || a1->f0xf8_32 != 0 || a1->f0xfc_32 != 0 || a1->f0x100_32 != 0 || a1->f0x104_32 != 0 || a1->f0x108_32 != 0) {
            if ((~v37->f0x348_32 & v40) == 0 && (~v37->f0x34c_32 & a1->f0xec_32) == 0 && (~v38 & a1->f0xf0_32) == 0 && (~v37->f0x354_32 & a1->f0xf4_32) == 0 && (~v37->f0x358_32 & a1->f0xf8_32) == 0 && (~v37->f0x35c_32 & a1->f0xfc_32) == 0 && (~v37->f0x360_32 & a1->f0x100_32) == 0 && (~v37->f0x364_32 & a1->f0x104_32) == 0 && (~v37->f0x368_32 & a1->f0x108_32) == 0) {
                rax = (struct s_14182f710_32 *)(uint64_t)v39;
                return 1;
            }
        }
        v41 = a1->f0x10c_32;
        if (v41 != 0 || a1->f0x110_32 != 0 || a1->f0x114_32 != 0 || a1->f0x118_32 != 0 || a1->f0x11c_32 != 0 || a1->f0x120_32 != 0 || a1->f0x124_32 != 0 || a1->f0x128_32 != 0 || a1->f0x12c_32 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v42 = v39;
                v43 = v41;
            } else {
                sub_1455db994();
                v42 = a1->f0x130_32;
                v43 = a1->f0x10c_32;
            }
            v45 = a1->f0x118_32;
            v44 = a1->f0x120_32;
            v46 = a1->f0x110_32;
            v47 = a1->f0x114_32;
            local_4c = a1->f0x11c_32;
            v48 = a1->f0x124_32;
            local_50 = v44;
            v49 = a1->f0x128_32;
            local_48 = v45;
            local_54 = v48;
            v50 = a1->f0x12c_32;
            local_58 = v49;
            local_5c = v50;
            if (!((v42 >> 24) & 1) && ((a6 ^ 1) | !((v43 >> 10) & 1)) == 0) {
                v43 = (uint8_t)sub_14182f350(a3->f0x78_64, a2) != 0 ? v43 & 0xfffffbff : v43;
            }
            v37 = (struct s_14182f710_36 *)v2->f0x10_64;
            if ((v37->f0x348_32 & v43) == 0 && (v37->f0x34c_32 & v46) == 0 && (v37->f0x350_32 & v47) == 0 && (v37->f0x354_32 & local_48) == 0 && (v37->f0x358_32 & local_4c) == 0 && (v37->f0x35c_32 & local_50) == 0 && (v37->f0x360_32 & local_54) == 0 && (v37->f0x364_32 & local_58) == 0) {
                v51 = local_5c;
                if ((v37->f0x368_32 & v51) == 0) {
                    rax = (struct s_14182f710_32 *)(uint64_t)v51;
                    return 1;
                }
            }
            rax = (struct s_14182f710_32 *)(uint64_t)a1->f0x130_32;
        } else {
            rax = (struct s_14182f710_32 *)(uint64_t)v39;
        }
        if (__builtin_expect(!!(!(((uint64_t)rax >> 18) & 1)), 1)) {
            return 0;
        }
        if ((v37->f0x354_8 & 2) != 0) {
            return 1;
        }
        v52 = sub_140bff390(a3->f0x54_32, a3->f0x78_64);
        v53 = v2->f0x118_16;
        if ((uint32_t)v52 == -1) {
            v54 = v37->f0x28_32;
        } else if ((uint32_t)v52 >= v53) {
            v54 = v37->f0x28_32;
        } else {
            v55 = *(ptr_u *)(v2->f0x110_64 + ((uint64_t)(uint32_t)v52 << 3));
            if (v55 == NULL) {
                v54 = v37->f0x28_32;
            } else {
                v56 = *(uint32_u *)(v55->f0x10_64 + 224);
                if (v56 != 0) {
                    v54 = v56;
                } else {
                    v54 = v37->f0x28_32;
                }
            }
        }
        if (v54 != 3) {
            return 0;
        }
        rax = (struct s_14182f710_32 *)sub_1432efbf0(v2->f0x110_64, v53);
    }
    if ((uint8_t)(uint64_t)rax == 0) {
        return 0;
    }
    return 1;
}

void sub_141830010(struct s_141830010_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v18, v23, v24;
    void *v4, *v7, *v21;
    uint64_t v5, v6, v13, v14, v15, v16, v17, v19, v20, v25;
    uint128_t v8, v22;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = (void *)a1->f0x10_64;
        v5 = v1;
        v6 = v5 * 144;
        v7 = v4 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            v13 = 0;
            for (;;) {
                v14 = (uint64_t)v7 + (v13 << 3) + 16;
                v15 = *(uint64_u *)v14;
                v16 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
                v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                v18 = (((uint32_t)(v17 >> 33) ^ (uint32_t)v17) >> 7) & v12;
                if ((v2 < v18 ? v11 : 0) + (v2 - v18) <= (v1 < v18 ? v11 : 0) + (v1 - v18)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v19 = v10;
                    goto L_b12;
                }
            }
            v20 = v3;
            v21 = v4 + (uint64_t)v2 * 144;
            *(uint8_t *)(v21 + v20) = *(uint8_t *)(v7 + v13);
            *(uint64_u *)(v21 + (v20 << 3) + 16) = *(uint64_u *)v14;
            v7 = (void *)(a1->f0x10_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v19 = v23 == 0 ? 16 : ctz32(v23);
        } else {
            v19 = v10;
            v13 = v3;
        }
        v24 = v19 - 1;
        if (v24 != (uint32_t)v13) {
            v25 = (uint32_t)v13;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            *(uint64_u *)(v7 + (v25 << 3) + 16) = *(uint64_u *)(v7 + ((uint64_t)v24 << 3) + 16);
            v2 = v5;
            v3 = v24;
        } else {
            v2 = v5;
            v3 = v13;
        }
    L_b12:
        if ((uint32_t)v19 != 16) {
            v4 = (void *)a1->f0x10_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v4 + (uint64_t)v2 * 144 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
