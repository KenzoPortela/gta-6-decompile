#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1437f2750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/system/system_1400ea130.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5af0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/script/script_140c95e00.h"
#include "americas/src/sub_story/game/scene/scene_140fdd7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a350.h"
#include "americas/src/sub_story/game/scene/scene_1418f01d0.h"
#include "americas/src/sub_story/game/network/network_141dfa5e0.h"
#include "americas/src/sub_story/game/animation/animation_142060260.h"
#include "americas/src/sub_story/game/physics/physics_1420aed90.h"
#include "americas/src/sub_story/game/audio/audio_1437ee290.h"
#include "americas/src/sub_story/game/network/network_1437f3ee0.h"
#include "americas/src/sub_story/game/task/ai_143aea1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_144fb16d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/peds/peds_1455b60a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1437f2750(struct s_1437f2750_0 *a1, void *a2, uint8_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v11, v12, v17, v18, v19, v23, v26, v34, v36, v39, v41, v43, v48, v50, v51, v52, v54,
        v58, v94, v97, v104, v105, v106, v112, v124, v131, v134, v142, v144, v151;
    uint64_t v2, v5, v7, v8, v9, v15, v16, v20, v22, v29, v38, v42, v44, v53, v55, v59, v69, v70, v82,
        v85, v86, v90, v91, v99, v102, v108, v110, v111, v114, v119, v120, v121, v122, v123, v126, v129,
        v132, v136, v140, v143, v146, v147, v149, v153, v154, v155, v156, v158, v159, v160;
    struct s_1437f2750_37 *v4, *v25, *v28, *v56, *v107, *v113, *v133, *v135, *v148;
    int32_t v6;
    uint16_t v10, v14, v32, v47, v76, v79, v88, v116, v117, v118, v139, v141, v150;
    void *v13, *v31, *v33, *v46, *v49, *v57, *v66, *v67, *v71, *v78, *v81, *v87, *v92, *v93, *v96, *v98,
        *v100, *v103, *v109, *v138, *v152, *v157;
    struct s_1437f2750_35 *v21;
    struct s_1437f2750_36 *v24;
    bool v27, v145;
    int64_t v30, v45, v137;
    struct s_1437f2750_41 *v35;
    struct s_1437f2750_42 *v37;
    struct s_1437f2750_39 *v40;
    struct s_1437f2750_44 *v60;
    struct s_1420aed90_0 *v61, *v64;
    uint8_t v62, v63, v73, v80, v95, v101;
    struct s_1437f2750_45 *v65, *v125;
    struct s_1437f2750_48 *v68, *v83;
    struct s_1437f2750_53 *v72;
    struct s_1437f2750_55 *v74;
    struct s_1437f2750_56 *v75;
    struct s_1437f2750_57 *v77;
    struct s_1437f2750_50 *v84;
    struct s_1437f2750_60 *v89;
    struct s_1437f2750_66 *v115;
    struct s_1437f2750_67 *v127;
    struct s_1437f2750_68 *v128;
    struct s_1437f2750_69 *v130;
    uint8_t local_d8[24];
    uint8_t local_c0[20];
    uint8_t local_ac[108];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x20_32;
    if (v1 == 3) {
        return;
    }
    if ((a1->f0x9e_8 & 2) != 0) {
        a1->f0x2c_32 = 0;
        if (a1->f0x1e_16 != 0) {
            v2 = 0;
            do {
                sub_14117a350(a1, *(uint32_u *)(a1->f0x0_64 + ((uint64_t)(uint32_t)v2 << 6) + 32), 0);
                v2 = v2 + 1;
            } while (v2 != a1->f0x1e_16);
            v3 = a1->f0x2c_32;
            if (v3 != 0) {
                v4 = (struct s_1437f2750_37 *)a1->f0x30_64;
                sub_141dfa5e0(v4, (void *)v4 + ((uint64_t)v3 << 3), v3);
            }
        }
    } else {
        if (v1 != 4) {
            v5 = (uint64_t)local_d8;
        } else {
            v6 = *(uint32_u *)(*(uint64_u *)&g_14abbf348 + 16);
            v7 = (int64_t)(v6 >> 5) << 2;
            v8 = v7 + 4;
            v9 = (v7 + 19) & 0xfffffffffffffff0;
            __chkstk();
            v5 = (uint64_t)local_d8 - v9;
            *(uint64_u *)&local_ac[60] = v5;
            memset(v5, 0, v8);
            v10 = a1->f0x1e_16;
            if (v10 == 0) {
                v11 = a1->f0x2c_32;
                if (v11 == 0) goto L_b140;
                *(uint64_u *)&local_ac[68] = 0;
                *(uint64_u *)&local_ac[36] = 0;
                v12 = v11;
                v13 = (void *)a1 + 44;
            } else {
                *(ptr_u *)&local_ac[92] = a2;
                *(uint8_t *)&local_ac[44] = a3;
                v14 = v6 + 1;
                v15 = (uint32_t)(((uint64_t)v10 << 2) + 15) & 0xfffffff0;
                __chkstk();
                v5 = v5 - v15;
                *(uint64_u *)&local_ac[36] = v5;
                *(uint64_u *)&local_ac[68] = 0;
                *(uint32_u *)&local_ac[100] = v14;
                v16 = 0;
                v17 = v14;
                do {
                    v18 = *(uint32_u *)(a1->f0x0_64 + ((uint64_t)(uint32_t)v16 << 6) + 32);
                    v19 = (uint16_t)v18;
                    v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (v19 << 4);
                    if (*(uint16_u *)(v20 + 8) != (uint16_t)(v18 >> 16)) goto continue_b43;
                    v21 = *(ptr_u *)v20;
                    if (v21 == NULL || v17 <= v19) goto continue_b43;
                    v22 = *(uint64_u *)&local_ac[60] + ((uint64_t)(v19 >> 5) << 2);
                    v23 = *(uint32_u *)v22;
                    *(uint32_u *)v22 = v23 | ((uint32_t)1 << (v18 & 0x1f));
                    v24 = (struct s_1437f2750_36 *)v21->f0x48_64;
                    if (((v24 == NULL) | ((v21->f0x154_8 & 1) == 0)) != 0) goto continue_b43;
                    v25 = (struct s_1437f2750_37 *)a1->f0x30_64;
                    v26 = a1->f0x2c_32;
                    v27 = v26 == 0;
                    if (v27) {
                        v28 = v25;
                    } else {
                        v29 = v26;
                        v28 = v25;
                        v30 = v26;
                        do {
                            v29 = v29 >> 1;
                            v31 = (void *)v28 + (v29 << 3);
                            v32 = *(uint16_u *)v31;
                            if ((uint8_t)(v32 == (uint16_t)v18 ? (uint32_t)(*(uint16_u *)(v31 + 2) < (uint16_t)(v18 >> 16)) : (uint32_t)(v32 < (uint16_t)v18)) != 0) {
                                v29 = ~v29 + v30;
                                v28 = v31 + 8;
                            }
                            v30 = v29;
                        } while (v30 > 0);
                    }
                    v33 = (void *)v25 + ((uint64_t)v26 << 3);
                    if (v28 == v33 || v28->f0x0_32 != v18) {
                        v34 = (uint32_t)1 << ((uint8_t)v18 & 0x1f);
                        v35 = (struct s_1437f2750_41 *)sub_1450bb780(*(uint32_u *)(*(uint64_u *)&local_ac[92] + 156));
                        if (v35 != NULL) {
                            if (*(uint8_t *)&local_ac[44] == 0) {
                                v36 = v35->f0x158_32;
                                if ((v23 & v34) != 0 || v36 > 1) {
                                    if (v36 < 2) {
                                        v17 = *(uint32_u *)&local_ac[100];
                                        goto continue_b43;
                                    }
                                    v37 = (struct s_1437f2750_42 *)sub_1450bb780(v24->f0x9c_32);
                                    if (v37 != NULL) goto L_b37;
                                    v17 = *(uint32_u *)&local_ac[100];
                                    goto continue_b43;
                                }
                            } else if ((v23 & v34) != 0) {
                                v17 = *(uint32_u *)&local_ac[100];
                                goto continue_b43;
                            }
                            v38 = sub_1437ee290(a1, v21, 0);
                            v17 = *(uint32_u *)&local_ac[100];
                            goto L_b40;
                        }
                        v37 = (struct s_1437f2750_42 *)sub_1450bb780(v24->f0x9c_32);
                        if (v37 == NULL) {
                            v17 = *(uint32_u *)&local_ac[100];
                            goto continue_b43;
                        }
                        if (*(uint8_t *)&local_ac[44] != 0) {
                            v17 = *(uint32_u *)&local_ac[100];
                            if ((v23 & v34) != 0) goto continue_b43;
                            v38 = sub_1437ee290(a1, v21, 0);
                            goto L_b40;
                        }
                    L_b37:
                        if ((v23 & v34) != 0) {
                            v17 = *(uint32_u *)&local_ac[100];
                            goto continue_b43;
                        }
                        v17 = *(uint32_u *)&local_ac[100];
                        if (v37->f0x158_32 > 1) goto continue_b43;
                        v38 = sub_1437ee290(a1, v21, 0);
                    L_b40:
                        if ((uint8_t)v38 == 0) goto continue_b43;
                        v39 = v18;
                    } else {
                        if (v24->f0x30_8 != 3) {
                            v17 = *(uint32_u *)&local_ac[100];
                            goto continue_b43;
                        }
                        v40 = *(ptr_u *)(sub_144e63d10(v24->f0x9c_32) + 2144);
                        if (v40 == NULL) {
                            v17 = *(uint32_u *)&local_ac[100];
                            goto continue_b43;
                        }
                        v41 = v40->f0x10_32;
                        if (v41 == 0) {
                            v17 = *(uint32_u *)&local_ac[100];
                            goto continue_b43;
                        }
                        v42 = *(uint64_u *)&local_ac[60] + ((uint64_t)((v41 >> 5) & 0x7ff) << 2);
                        v43 = *(uint32_u *)v42;
                        *(uint32_u *)v42 = v43 | ((uint32_t)1 << (v41 & 0x1f));
                        if (!v27) {
                            v44 = v26;
                            v45 = v26;
                            do {
                                v44 = v44 >> 1;
                                v46 = (void *)v25 + (v44 << 3);
                                v47 = *(uint16_u *)v46;
                                if ((uint8_t)(v47 == (uint16_t)v41 ? (uint32_t)(*(uint16_u *)(v46 + 2) < (uint16_t)(v41 >> 16)) : (uint32_t)(v47 < (uint16_t)v41)) != 0) {
                                    v44 = ~v44 + v45;
                                    v25 = v46 + 8;
                                }
                                v45 = v44;
                            } while (v45 > 0);
                        }
                        v48 = (uint32_t)1 << ((uint8_t)v41 & 0x1f);
                        if (v25 == v33) {
                            v17 = *(uint32_u *)&local_ac[100];
                            if ((v43 & v48) != 0) goto continue_b43;
                            v39 = v41;
                        } else {
                            v17 = *(uint32_u *)&local_ac[100];
                            if (v25->f0x0_32 == v41) goto continue_b43;
                            if ((v43 & v48) != 0) goto continue_b43;
                            v39 = v41;
                        }
                    }
                    v49 = *(ptr_u *)&local_ac[36];
                    v50 = *(uint64_u *)&local_ac[68];
                    *(uint64_u *)&local_ac[68] = v50 + 1;
                    *(uint32_u *)(v49 + ((uint64_t)v50 << 2)) = v39;
                continue_b43:
                    v16 = v16 + 1;
                } while (v16 != a1->f0x1e_16);
                v51 = a1->f0x2c_32;
                if (v51 == 0) {
                    v52 = *(uint64_u *)&local_ac[68];
                    if (v52 != 0) {
                        v13 = (void *)a1 + 44;
                        goto L_b136;
                    }
                    goto L_b140;
                }
                v12 = v51;
                v13 = (void *)a1 + 44;
            }
            v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)&local_ac[28] = v53 + 4840;
            *(uint64_u *)&local_ac[76] = v53 + 4976;
            *(uint64_u *)&local_ac[92] = v53 + 4842;
            *(uint64_u *)&local_ac[52] = v53 + 5176;
            v54 = 0;
            v55 = 0;
            do {
                v56 = (struct s_1437f2750_37 *)a1->f0x30_64;
                v57 = (void *)v56 + ((uint64_t)v54 << 3);
                v58 = *(uint32_u *)v57;
                v59 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v58 << 4);
                if (*(uint16_u *)(v59 + 8) == (uint16_t)(v58 >> 16)) {
                    v60 = *(ptr_u *)v59;
                    if (v60 != NULL) {
                        v61 = (struct s_1420aed90_0 *)v60->f0x48_64;
                        v62 = v60->f0x154_8 & 1;
                        v63 = v62;
                        v64 = v62 != 0 ? v61 : NULL;
                        if ((*(uint32_u *)(*(uint64_u *)&local_ac[60] + ((uint64_t)((v58 >> 5) & 0x7ff) << 2)) >> (v58 & 0x1f)) & 1) {
                            *(uint16_u *)(v57 + 4) = 256;
                            goto continue_b126;
                        }
                        v65 = (struct s_1437f2750_45 *)a1->f0x58_64;
                        *(ptr_u *)local_d8 = v64;
                        *(uint64_u *)&local_ac[100] = v55;
                        v66 = (void *)v65->f0x38_64;
                        *(ptr_u *)&local_d8[8] = v66;
                        if (v66 == v60) {
                            v55 = *(uint64_u *)&local_ac[100];
                            goto continue_b126;
                        }
                        if (v60->f0x38_64 != 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            }
                            if (*(uint16_u *)*(uint64_u *)&local_ac[28] == 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                if (*(uint16_u *)*(uint64_u *)&local_ac[76] == 0) {
                                    sub_1400716e0(&g_14a95deb8);
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v67 = *(ptr_u *)&local_ac[76];
                                *(uint16_u *)v67 = *(uint16_u *)v67 + 1;
                                v68 = (struct s_1437f2750_48 *)v60->f0x38_64;
                                if (v68 == NULL) {
                                    v69 = 0xffffffff;
                                    v55 = 0;
                                    goto L_b92;
                                }
                                *(ptr_u *)&local_d8[16] = v68;
                                v70 = v68->f0xa8_64;
                                *(ptr_u *)&local_ac[84] = v13;
                                v71 = (void *)*(uint64_t __seg_gs *)0x58;
                                *(uint64_u *)&local_ac[44] = v70;
                                v72 = *(ptr_u *)(v71 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v73 = v72->f0x8_8;
                                v69 = 0;
                                v74 = (struct s_1437f2750_55 *)(*(uint64_u *)v71 + 4848);
                                for (;;) {
                                    if (v73 == 0) {
                                        sub_1455db994();
                                        v75 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                        v73 = v75->f0x8_8;
                                    }
                                    v76 = *(uint16_u *)*(uint64_u *)&local_ac[92];
                                    if (v69 >= v76) break;
                                    if (v73 == 0) {
                                        sub_1455db994();
                                        v77 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                        v73 = v77->f0x8_8;
                                    }
                                    if (v74->f0x0_64 == *(uint64_u *)&local_ac[44]) {
                                        v74->f0x8_16 = v74->f0x8_16 + 1;
                                        v55 = v76;
                                        v13 = *(ptr_u *)&local_ac[84];
                                        goto L_b72;
                                    }
                                    v69 = v69 + 1;
                                    v74 = (void *)v74 + 16;
                                }
                                if (v73 == 0) {
                                    sub_1455db994();
                                    v78 = *(ptr_u *)&local_ac[92];
                                    v13 = *(ptr_u *)&local_ac[84];
                                    v79 = *(uint16_u *)v78;
                                    v80 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint16_u *)v78 = (uint32_t)v79 + 1;
                                    if (v80 != 0) {
                                        v55 = v79;
                                    } else {
                                        sub_1455db994();
                                        v55 = v79;
                                    }
                                } else {
                                    v13 = *(ptr_u *)&local_ac[84];
                                    *(uint16_u *)*(uint64_u *)&local_ac[92] = v76 + 1;
                                    v55 = v76;
                                }
                                v81 = *(ptr_u *)(*(uint64_u *)&local_d8[16] + 168);
                                v82 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v55 << 4);
                                *(ptr_u *)(v82 + 4848) = v81;
                                *(uint16_u *)(v82 + 4856) = 1;
                                sub_1400716e0(v81 + 8);
                                v69 = (uint16_t)v55;
                            } else {
                                v69 = 0xffffffff;
                            }
                        L_b72:
                            v83 = (struct s_1437f2750_48 *)v60->f0x38_64;
                            if (v83 == NULL) {
                                v55 = 0;
                            } else {
                                v84 = *(ptr_u *)(*(uint64_u *)&local_d8[8] + 56);
                                if (v84 == NULL) {
                                    v55 = 0;
                                } else {
                                    v55 = (v55 & 0xffffffffffffff00) | (uint8_t)(v83->f0xa8_64 == v84->f0xa8_64);
                                }
                            }
                        L_b92:
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v85 = *(uint64_u *)&local_ac[28];
                            if (*(uint16_u *)v85 == 0) {
                                if ((int32_t)v69 >= 0) {
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v86 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v69 << 4);
                                    v87 = (void *)(v86 + 4856);
                                    v88 = *(uint16_u *)v87;
                                    *(uint16_u *)v87 = v88 - 1;
                                    if (v88 == 1) {
                                        v89 = *(ptr_u *)(v86 + 4848);
                                        v90 = v89->f0x20_64;
                                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                            *(ptr_u *)&local_ac[84] = v13;
                                            v91 = sub_1400063f0();
                                            v13 = *(ptr_u *)&local_ac[84];
                                            *(uint64_u *)*(uint64_u *)&local_ac[52] = v91;
                                        } else {
                                            v91 = *(uint64_u *)*(uint64_u *)&local_ac[52];
                                        }
                                        if (v91 != v90) {
                                            sub_1402c59f0((void *)v89 + 8);
                                        }
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v92 = *(ptr_u *)&local_ac[92];
                                        *(uint16_u *)v92 = *(uint16_u *)v92 - 1;
                                        v55 = (uint32_t)v55;
                                    }
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v93 = *(ptr_u *)&local_ac[76];
                                    v94 = (uint32_t)*(uint16_u *)v93 - 1;
                                    v95 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint16_u *)v93 = v94;
                                    if (v95 != 0) {
                                        v85 = v94;
                                    } else {
                                        sub_1455db994();
                                        v85 = *(uint16_u *)*(uint64_u *)&local_ac[76];
                                    }
                                } else {
                                    v96 = *(ptr_u *)&local_ac[76];
                                    v97 = (uint32_t)*(uint16_u *)v96 - 1;
                                    *(uint16_u *)v96 = v97;
                                    v85 = v97;
                                }
                                if ((uint16_t)v85 == 0) {
                                    v98 = *(ptr_u *)&g_14a95ded0;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                        v85 = sub_1400063f0();
                                        *(uint64_u *)*(uint64_u *)&local_ac[52] = v85;
                                    } else {
                                        v85 = *(uint64_u *)*(uint64_u *)&local_ac[52];
                                    }
                                    v55 = (uint32_t)v55;
                                    if (v85 != (uint64_t)v98) {
                                        ((uint64_t (*)(FD_ANYARGS))sub_1402c59f0)(&g_14a95deb8,   &v85);
                                    }
                                }
                            }
                            if ((uint8_t)v55 != 0) {
                                v55 = *(uint64_u *)&local_ac[100];
                                goto continue_b126;
                            }
                            v63 = v60->f0x154_8 & 1;
                            v61 = (struct s_1420aed90_0 *)v60->f0x48_64;
                            v65 = (struct s_1437f2750_45 *)a1->f0x58_64;
                        }
                        if ((uint8_t)sub_1420aed90(v63 != 0 ? (uint64_t)v61 : 0, v65) != 0) {
                            v55 = *(uint64_u *)&local_ac[100];
                            goto continue_b126;
                        }
                        v99 = *(uint64_u *)local_d8;
                        if (v99 != 0) {
                            if ((uint8_t)sub_142060260(v99, v65->f0x9c_32) != 0) {
                                v55 = *(uint64_u *)&local_ac[100];
                                goto continue_b126;
                            }
                        }
                        *(uint8_t *)(v57 + 5) = 0;
                        v100 = v57 + 4;
                        v101 = *(uint8_t *)v100 + 1;
                        *(uint8_t *)v100 = v101;
                        if (v101 <= 4) {
                            v55 = *(uint64_u *)&local_ac[100];
                            goto continue_b126;
                        }
                        v12 = a1->f0x2c_32;
                        v56 = (struct s_1437f2750_37 *)a1->f0x30_64;
                    }
                }
                v102 = v12 - 1;
                v103 = (void *)v56 + (v102 << 3);
                if (v103 != v57) {
                    *(uint64_u *)v57 = *(uint64_u *)v103;
                    v102 = *(uint32_u *)v13 - 1;
                }
                *(uint32_u *)v13 = v102;
                v54 = v54 - 1;
                v55 = (v55 & 0xffffffffffffff00) | 1;
            continue_b126:
                v104 = *(uint32_u *)v13;
                v105 = v54 + 1;
                v54 = v105;
                v12 = v104;
            } while (v54 < v12);
            v52 = *(uint64_u *)&local_ac[68];
            if (v52 == 0) {
                if (((uint8_t)v55 & 1) != 0) {
                    v106 = v104;
                    v107 = (struct s_1437f2750_37 *)a1->f0x30_64;
                    v108 = v106;
                    sub_141dfa5e0(v107, (void *)v107 + (v108 << 3), v108);
                    goto L_b140;
                }
                goto L_b140;
            }
        L_b136:
            v109 = *(ptr_u *)&local_ac[36];
            v110 = (uint64_t)v52 << 2;
            v111 = 0;
            do {
                sub_14117a350(a1, *(uint32_u *)(v109 + v111), 0);
                v111 = v111 + 4;
            } while (v110 != v111);
            v112 = *(uint32_u *)v13;
            v113 = (struct s_1437f2750_37 *)a1->f0x30_64;
            v114 = v112;
            sub_141dfa5e0(v113, (void *)v113 + (v114 << 3), v114);
        }
    L_b140:
        v115 = *(ptr_u *)&g_14abbf348;
        v116 = v115->f0x10_16;
        v117 = v115->f0x14_16;
        v118 = v116 + 1;
        if (v116 != 0xffff) {
            v119 = (uint32_t)(((uint64_t)v118 << 1) + 15) & 0xfffffff0;
            __chkstk();
            v120 = v5 - v119;
            v5 = v120;
        } else {
            v120 = 0;
        }
        if (v117 == 0) {
            *(uint16_u *)(v5 - 16) = 0;
            v121 = (uint64_t)local_c0;
            v122 = 0;
        } else {
            v123 = (uint32_t)(((uint64_t)v117 << 2) + 15) & 0xfffffff0;
            __chkstk();
            v122 = v5 - v123;
            *(uint16_u *)(v122 - 16) = v117;
            v121 = (uint64_t)local_c0;
        }
        sub_14527dee0(v121, v120, v118, v122, __unset(stack_28));
        v124 = a1->f0x3c_32;
        if (v124 != 0) {
            v125 = (struct s_1437f2750_45 *)a1->f0x58_64;
            *(ptr_u *)&local_ac[100] = (void *)a1 + v124 + 64;
            *(uint64_u *)&local_ac[92] = sub_1450da530(v125->f0x9c_32);
            v126 = (uint64_t)a1 + 64;
            do {
                v127 = *(ptr_u *)&local_ac[92];
                *(uint64_u *)&local_ac[60] = v126;
                v128 = *(ptr_u *)(v127->f0x18_64 + ((uint64_t)*(uint8_t *)v126 << 3));
                if ((uint8_t)sub_144fb16d0(v128) == 0) goto continue_b171;
                if (v128->f0x1e_16 == 0) goto continue_b171;
                v129 = 0;
                v130 = *(ptr_u *)&g_14abbf348;
                do {
                    v131 = *(uint32_u *)(v128->f0x0_64 + (v129 << 6) + 32);
                    v132 = v130->f0x28_64 + ((uint32_t)(uint16_t)v131 << 4);
                    if (*(uint16_u *)(v132 + 8) != (uint16_t)(v131 >> 16) || *(uint64_u *)v132 == 0) goto continue_b170;
                    v133 = (struct s_1437f2750_37 *)a1->f0x30_64;
                    v134 = a1->f0x2c_32;
                    if (v134 == 0) {
                        v135 = v133;
                    } else {
                        v136 = v134;
                        v135 = v133;
                        v137 = v134;
                        do {
                            v136 = v136 >> 1;
                            v138 = (void *)v135 + (v136 << 3);
                            v139 = *(uint16_u *)v138;
                            if ((uint8_t)(v139 == (uint16_t)v131 ? (uint32_t)(*(uint16_u *)(v138 + 2) < (uint16_t)(v131 >> 16)) : (uint32_t)(v139 < (uint16_t)v131)) != 0) {
                                v136 = ~v136 + v137;
                                v135 = v138 + 8;
                            }
                            v137 = v136;
                        } while (v137 > 0);
                    }
                    if ((uint64_t)v135 == (uint64_t)v133 + ((uint64_t)v134 << 3) || v135->f0x0_32 != v131) {
                        v140 = *(uint64_u *)&local_c0[8] + ((uint64_t)(uint16_t)v131 << 1);
                        v141 = *(uint16_u *)v140;
                        if ((v141 < (uint16_t)*(uint32_u *)local_ac && *(uint32_u *)(*(uint64_u *)&local_ac[4] + ((uint64_t)v141 << 2)) == v131) || (v141 < (uint16_t)*(uint32_u *)local_ac && *(uint32_u *)(*(uint64_u *)&local_ac[4] + ((uint64_t)v141 << 2)) == v131)) goto continue_b170;
                        v142 = *(uint32_u *)&local_c0[16];
                        if ((uint16_t)*(uint32_u *)local_ac >= (uint16_t)v142) goto continue_b170;
                        *(uint16_u *)v140 = *(uint32_u *)local_ac;
                        v143 = *(uint32_u *)local_ac;
                        for (;;) {
                            if ((uint32_t)v143 == v142) break;
                            v144 = atomic_cas32((uint64_t)local_ac, (uint32_t)v143, (uint32_t)(v143 + 1));
                            v145 = (uint32_t)v143 == v144;
                            v146 = v145 ? v143 : (uint64_t)v144;
                            if ((uint32_t)v143 == v144) {
                                *(uint32_u *)(*(uint64_u *)&local_ac[4] + ((uint64_t)(uint32_t)v146 << 2)) = v131;
                                v130 = *(ptr_u *)&g_14abbf348;
                                break;
                            }
                            v143 = v146;
                        }
                    } else {
                        v135->f0x4_8 = 0;
                    }
                continue_b170:
                    v129 = v129 + 1;
                } while (v129 < v128->f0x1e_16);
            continue_b171:
                v126 = *(uint64_u *)&local_ac[60] + 1;
            } while (v126 != *(uint64_u *)&local_ac[100]);
        }
        if ((uint16_t)*(uint32_u *)local_ac != 0) {
            if ((uint16_t)*(uint32_u *)local_ac != 0) {
                v147 = 0;
                do {
                    sub_14117a350(a1, *(uint32_u *)(*(uint64_u *)&local_ac[4] + (v147 << 2)), 1);
                    v147 = v147 + 1;
                } while (v147 < (uint16_t)*(uint32_u *)local_ac);
            }
            v148 = (struct s_1437f2750_37 *)a1->f0x30_64;
            v149 = a1->f0x2c_32;
            sub_141dfa5e0(v148, (void *)v148 + (v149 << 3), v149);
        }
        sub_14527df60(local_c0);
    }
    v150 = a1->f0x1e_16;
    if (v150 == a1->f0x1c_16) {
        v151 = (uint32_t)v150 << 1;
        sub_144e71130(a1->f0x18_32);
        a1->f0x1e_16 = 0;
        a1->f0x20_32 = 0;
        v152 = (void *)a1->f0x0_64;
        if (v152 != NULL) {
            memset(v152, 0, (uint32_t)a1->f0x1c_16 << 6);
            if (a1->f0x1c_16 != 0) {
                v153 = 0;
                v154 = 42;
                do {
                    v153 = v153 + 1;
                    v155 = a1->f0x0_64 + v154;
                    *(uint64_u *)(v155 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v155 = 0;
                    *(uint16_u *)(v155 - 2) = 0xffff;
                    v154 = v154 + 64;
                } while (v153 < a1->f0x1c_16);
            }
            if (a1->f0x0_64 != 0) {
                sub_144ec6720();
                v156 = a1->f0x0_64;
                if (v156 != 0) {
                    sub_144d9c130(v156);
                }
                a1->f0x0_64 = 0;
                sub_144ec6670();
                a1->f0x24_8 = 0;
            }
        }
        a1->f0x1c_16 = *(uint8_t *)&g_14abc3b78 == 0 ? v151 : ((uint16_t)v151 < 1024 ? v151 : 1024);
    }
    sub_144e71130(a1->f0x18_32);
    a1->f0x1e_16 = 0;
    a1->f0x20_32 = 0;
    v157 = (void *)a1->f0x0_64;
    if (v157 != NULL) {
        memset(v157, 0, (uint32_t)a1->f0x1c_16 << 6);
        if (a1->f0x1c_16 != 0) {
            v158 = 0;
            v159 = 42;
            do {
                v158 = v158 + 1;
                v160 = a1->f0x0_64 + v159;
                *(uint64_u *)(v160 - 10) = 0xffffffff00000000;
                *(uint8_t *)v160 = 0;
                *(uint16_u *)(v160 - 2) = 0xffff;
                v159 = v159 + 64;
            } while (v158 < a1->f0x1c_16);
        }
    }
    return;
}

int32_t sub_1437f3620(struct s_1437f3620_0 *a1, struct s_1437f3620_1 *a2, struct s_1437f3620_2 *a3)
{
    uint8_t v1, v3;
    struct s_1437f3620_33 *v2;
    struct s_144ecd4e0_1 *v4;
    uint64_t v5, v8, v9, v11, v12, v17, v24, v40, v66, v69;
    uint32_t v6, v13, v20, v22, v65, v68;
    struct s_1437f3620_34 *v7;
    void *v10, *v14, *v15, *v21, *v23, *v25, *v57, *v59;
    struct s_144fa4da0_0 *v16;
    struct s_1437f3620_1 *v18;
    struct s_1437f3620_42 *v19;
    struct s_1437f3620_35 *v26;
    struct s_1437f3620_37 *v27;
    uint16_t v28, v29, v38, v39;
    uint128_t v30, v31, v32, v35, v36, v37, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v58, v60, v61, v62, v63, v64;
    struct s_1437f3620_39 *v33;
    struct s_1437f3620_41 *v34;
    struct s_1402c5300_1 *v67;
    bool v70;
    uint8_t local_a8[16];

    if ((a2->f0x1a_8 & 0x20) != 0) {
        return 0;
    }
    v1 = a1->f0x9e_8 & 2;
    if (v1 != 0) {
        if (-0.5f > *(float_u *)(a1->f0x58_64 + 104)) {
            return 0;
        }
    }
    if ((uint8_t)sub_1437ee290(a1, a2, v1 >> 1) == 0) {
        return 0;
    }
    v2 = (struct s_1437f3620_33 *)a2->f0x48_64;
    if (((v2 == NULL) | ((a2->f0x154_8 & 1) == 0)) == 0) {
        v3 = v2->f0x30_8;
        if (v3 != 4) {
            if (v3 != 3) {
                return 0;
            }
            v4 = (struct s_144ecd4e0_1 *)v2->f0x38_64;
            if ((void *)v4 != a2) {
                return 0;
            }
            if ((uint8_t)sub_144ed28b0(v2->f0x9c_32) == 0) {
                return 0;
            }
            v5 = sub_144ecd470(v4);
            return ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v5 != a1->f0x58_64);
        }
    }
    sub_1402c5300(local_a8, a2);
    v6 = *(uint32_u *)local_a8;
    v7 = *(ptr_u *)&g_14abbf348;
    v8 = v6 >> 16;
    v9 = v7->f0x28_64 + ((uint32_t)(uint16_t)v6 << 4);
    if (*(uint16_u *)(v9 + 8) != (uint16_t)(v6 >> 16)) {
        v10 = NULL;
    } else {
        v10 = *(ptr_u *)v9;
    }
    v11 = ((uint64_t)local_a8 & 0xffffffffffffff00) | 1;
    if (v10 == a3) {
        return v11;
    }
    if ((a1->f0x9e_8 & 2) != 0) {
        v12 = VCALL(a2, 22)(a2, v8);
        v7 = *(ptr_u *)&g_14abbf348;
        if ((uint8_t)v12 != 0) {
            v13 = a1->f0x98_32;
            v14 = (void *)v7->f0x28_64;
            v15 = v14 + ((uint32_t)(uint16_t)v13 << 4);
            if (*(uint16_u *)(v15 + 8) == (uint16_t)(v13 >> 16)) {
                v16 = *(ptr_u *)v15;
                if (v16 != NULL) {
                    *(uint64_u *)&local_a8[8] = sub_144fa4da0(a2);
                    v17 = sub_144fa4da0(v16);
                    if (*(uint64_u *)&local_a8[8] == v17) {
                        v18 = a2;
                        for (;;) {
                            if ((void *)v18 == v16) goto L_b47;
                            v19 = (struct s_1437f3620_42 *)v18->f0x170_64;
                            if (v19 == NULL) break;
                            v20 = v19->f0x4ac_32;
                            v21 = v14 + ((uint32_t)(uint16_t)v20 << 4);
                            if (*(uint16_u *)(v21 + 8) != (uint16_t)(v20 >> 16)) break;
                            v18 = *(ptr_u *)v21;
                            if (v18 == NULL) break;
                        }
                    }
                }
            }
        }
    }
    sub_14032bdc0(a3->f0x10_32, local_a8, a1->f0x9c_16);
    v22 = *(uint32_u *)local_a8;
    v23 = (void *)v7->f0x28_64;
    v24 = (uint32_t)(uint16_t)v22 << 4;
    v25 = v23 + v24;
    if (*(uint16_u *)(v25 + 8) == (uint16_t)(v22 >> 16)) {
        v26 = *(ptr_u *)v25;
        if (v26 != NULL) {
            v27 = *(ptr_u *)(v26->f0x8_64 + 32);
            if (v27 != NULL) {
                if (v27->f0x10_8 == 6) {
                    v28 = *(uint16_u *)&local_a8[4];
                    if (v28 != 0xfffe) {
                        v29 = (uint16_t)sub_1403dc2f0(v26, v28);
                        if (v29 == 0xffff || v29 >= v27->f0x9a_16 || *(uint64_u *)(v27->f0x70_64 + ((uint64_t)v29 << 3)) == 0) goto L_b47;
                        v23 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                        if (*(uint16_u *)(v23 + v24 + 8) != (uint16_t)(v22 >> 16)) {
                            v30 = 0x3f80000000000000;
                            v31 = 0x3f800000;
                            v32 = u128(0x3f800000, 0x0);
                            goto L_b46;
                        }
                    }
                }
                v33 = *(ptr_u *)(v23 + v24);
                if (v33 == NULL) {
                    v30 = 0x3f80000000000000;
                    v31 = 0x3f800000;
                    v32 = u128(0x3f800000, 0x0);
                } else {
                    v34 = *(ptr_u *)(v33->f0x8_64 + 32);
                    if (v34 == NULL || v34->f0x10_8 != 6) {
                        v35 = 0x3f800000;
                        v36 = u128(0x3f800000, 0x0);
                        v37 = 0x3f80000000000000;
                    } else {
                        v38 = *(uint16_u *)&local_a8[4];
                        if (v38 == 0xfffe) {
                            v35 = 0x3f800000;
                            v36 = u128(0x3f800000, 0x0);
                            v37 = 0x3f80000000000000;
                        } else {
                            v39 = (uint16_t)sub_1403dc2f0(v33, v38);
                            if (v39 == 0xffff) {
                                v35 = 0x3f800000;
                                v36 = u128(0x3f800000, 0x0);
                                v37 = 0x3f80000000000000;
                            } else if (v39 >= v34->f0x9a_16) {
                                v35 = 0x3f800000;
                                v36 = u128(0x3f800000, 0x0);
                                v37 = 0x3f80000000000000;
                            } else {
                                v40 = v34->f0x78_64 + ((uint32_t)v39 << 6);
                                v35 = *(uint128_t *)v40;
                                v36 = *(uint128_t *)(v40 + 32);
                                v37 = *(uint128_t *)(v40 + 16);
                            }
                        }
                    }
                    v41 = *(uint128_t *)((void *)v33 + 80);
                    v42 = v_shuffle32x4(0, *(uint128_u *)((void *)v33 + 96), 4, 5, 6, 3);
                    v43 = v_shuffle32x4(0, *(uint128_u *)((void *)v33 + 112), 4, 5, 6, 3);
                    v44 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = rsqrtps(v46);
                    v48 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46);
                    v49 = rcpps(v48);
                    v50 = v_select32x4(v_fcmp_oeq32x4(v48 ^ u128(0x8000000080000000, 0x8000000080000000), v48), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49));
                    v51 = v_fmul32x4(v35, v50);
                    v52 = v_fmul32x4(v50, v36);
                    v53 = v_fmul32x4(v50, v37);
                    v54 = (uint32_t)v51;
                    v55 = (uint32_t)v52;
                    v56 = (uint32_t)v53;
                    v30 = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v41))), 0, 0, 1, 2, 7);
                    v31 = v_fmuladd32x4(v43, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v41)));
                    v32 = v_shuffle32x4(v_fmuladd32x4(v43, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v41))), 0, 0, 1, 2, 7);
                }
            L_b46:
                v57 = (void *)a1->f0x90_64;
                v58 = *(uint128_t *)(v57 + 32);
                v59 = *(ptr_u *)(a2->f0x8_64 + 32);
                v60 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v58, *(uint128_u *)(v57 + 48)), v58);
                v61 = (uint32_t)v60;
                v62 = *(uint128_t *)(v59 + 32);
                v63 = v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v62, *(uint128_u *)(v59 + 48)), v62);
                v64 = (uint32_t)v63;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fmuladd32x4(*(uint128_u *)((void *)a2 + 112) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(*(uint128_u *)((void *)a2 + 80) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v63, 1, 1, 5, 5), *(uint128_u *)((void *)a2 + 96) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))), v_fmuladd32x4(v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v60, v60, 1, 1, 5, 5), v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))))) & 7) != 0) {
                    return 0;
                }
            }
        }
    }
L_b47:
    if (v10 == NULL) {
        return v11;
    }
    sub_1402c5300(local_a8, a3);
    v65 = *(uint32_u *)local_a8;
    v66 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v65 << 4);
    if (*(uint16_u *)(v66 + 8) != (uint16_t)(v65 >> 16)) {
        return 0;
    }
    v67 = *(ptr_u *)v66;
    if (v67 == NULL) {
        return 0;
    }
    if (v67 == v10) {
        return v11;
    }
    do {
        sub_1402c5300(local_a8, v67);
        v68 = *(uint32_u *)local_a8;
        v69 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v68 << 4);
        if (*(uint16_u *)(v69 + 8) != (uint16_t)(v68 >> 16)) {
            return 0;
        }
        v67 = *(ptr_u *)v69;
        v70 = v67 != NULL;
        v11 = (v11 & 0xffffffffffffff00) | (uint8_t)v70;
        if (v67 == v10) {
            return v11;
        }
    } while (v70);
    return v11;
}

int8_t sub_1437f3bf0(struct s_1437f3bf0_0 *a1)
{
    struct s_1437f3bf0_32 *v1;
    struct s_1418f03a0_0 *v2;
    bool v3;
    uint32_t v4, v8, v13, v14, v15, v19, v24, v28;
    void *v5, *v6, *v16, *v20, *v21, *v25, *v30, *v31, *v33;
    struct s_1437f3bf0_33 *v7;
    uint64_t v9, v17, v18, v27, v29, v34, v35;
    struct s_1437f3bf0_35 *v10;
    struct s_1437f3bf0_36 *v11;
    uint16_t v12;
    struct s_1437f3bf0_38 *v22;
    struct s_143aea1a0_2 *v23;
    struct s_1437f3620_2 *v26;
    struct s_1437f3bf0_42 *v32;
    uint8_t local_6c[28];
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = (struct s_1437f3bf0_32 *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ef3fe0(v1) != 0) {
        return 0;
    }
    if (a1->f0xab_8 != 1) {
        return 0;
    }
    if (a1->f0xa0_32 != 0) {
        sub_1437f3ee0(a1);
    }
    v2 = (struct s_1418f03a0_0 *)sub_1455b60a0(v1->f0x9c_32);
    v3 = v2 == NULL;
    if (!v3) {
        sub_1418f03a0(v2);
    }
    v4 = a1->f0x74_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x78_64;
        *(ptr_u *)&local_6c[20] = a1;
        *(ptr_u *)&local_6c[12] = v1;
        v6 = v5 + ((uint64_t)v4 << 3);
        *(ptr_u *)&local_6c[4] = v6;
        do {
            v7 = *(ptr_u *)v5;
            v8 = v7->f0x98_32;
            v9 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v8 << 4);
            if (*(uint16_u *)(v9 + 8) != (uint16_t)(v8 >> 16)) goto continue_b30;
            v10 = *(ptr_u *)v9;
            if (v10 == NULL) goto continue_b30;
            v11 = (struct s_1437f3bf0_36 *)v10->f0x1a8_64;
            sub_1437f2750(v7, v1, a1->f0xac_8);
            v12 = v7->f0x9c_16;
            if (v12 == 0xffff) goto continue_b30;
            if (v11 == NULL) {
                v13 = 0;
            } else {
                v14 = *(uint32_u *)(v11->f0x20_64 + (int64_t)*(int16_u *)(v11->f0x28_64 + ((uint32_t)((uint64_t)v12 * 5) << 4) + 72) * 112 + 8);
                v13 = v14;
            }
            *(uint32_u *)local_6c = v13;
            v15 = v7->f0x2c_32;
            if (v15 != 0) {
                v16 = (void *)v7->f0x30_64;
                v17 = (uint64_t)v15 << 3;
                v18 = 0;
                do {
                    v19 = *(uint32_u *)(v16 + v18);
                    v20 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    v21 = v20 + ((uint32_t)(uint16_t)v19 << 4);
                    if (*(uint16_u *)(v21 + 8) != (uint16_t)(v19 >> 16)) goto continue_b28;
                    v22 = *(ptr_u *)v21;
                    if (v22 == NULL) goto continue_b28;
                    if (!v3) {
                        if ((v22->f0x154_8 & 1) == 0) {
                            v23 = NULL;
                        } else {
                            v23 = (struct s_143aea1a0_2 *)v22->f0x48_64;
                        }
                        sub_143aea1a0(v2, local_6c, v23);
                        v20 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                    }
                    v24 = v7->f0x98_32;
                    v25 = v20 + ((uint32_t)(uint16_t)v24 << 4);
                    if (*(uint16_u *)(v25 + 8) != (uint16_t)(v24 >> 16)) {
                        v26 = NULL;
                    } else {
                        v26 = *(ptr_u *)v25;
                    }
                    if ((uint8_t)sub_1437f3620(v7, v22, v26) != 0) {
                        v27 = *(uint64_u *)&g_14abbf348 + 40;
                        sub_144e43930(*(uint64_u *)(*(uint64_u *)v27 + ((uint32_t)v7->f0x98_16 << 4)), local_48);
                        sub_14032bdc0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)v27 + ((uint32_t)v7->f0x98_16 << 4)) + 16), &local_50, v7->f0x9c_16);
                        sub_140c95e00(v22, local_50);
                    }
                continue_b28:
                    v18 = v18 + 8;
                } while (v17 != v18);
            }
            v6 = *(ptr_u *)&local_6c[4];
            a1 = *(ptr_u *)&local_6c[20];
            v1 = *(ptr_u *)&local_6c[12];
        continue_b30:
            v5 = v5 + 8;
        } while (v5 != v6);
    }
    v28 = a1->f0x14_32;
    if (v28 == 0) {
        v29 = v28;
        a1->f0xac_8 = 0;
        return 1;
    }
    v30 = (void *)a1->f0x18_64;
    v31 = v30 + ((uint64_t)v28 << 3);
    do {
        v32 = *(ptr_u *)v30;
        ((void (*)(FD_ANYARGS))sub_144e71130)(v32->f0x18_32,   &v29);
        v32->f0x1e_16 = 0;
        v32->f0x20_32 = 0;
        v33 = (void *)v32->f0x0_64;
        if (v33 == NULL) goto continue_b37;
        memset(v33, 0, (uint32_t)v32->f0x1c_16 << 6);
        if (v32->f0x1c_16 == 0) goto continue_b37;
        v34 = 0;
        v29 = 42;
        do {
            v34 = v34 + 1;
            v35 = v32->f0x0_64 + v29;
            *(uint64_u *)(v35 - 10) = 0xffffffff00000000;
            *(uint8_t *)v35 = 0;
            *(uint16_u *)(v35 - 2) = 0xffff;
            v29 = v29 + 64;
        } while (v34 < v32->f0x1c_16);
    continue_b37:
        v30 = v30 + 8;
    } while (v30 != v31);
    a1->f0xac_8 = 0;
    return 1;
}
