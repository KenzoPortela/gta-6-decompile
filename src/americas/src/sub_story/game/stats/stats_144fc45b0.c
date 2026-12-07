#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144fc45b0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/camera/camera_140117a70.h"
#include "americas/src/sub_story/game/camera/camera_140117a80.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/network/network_14016c440.h"
#include "americas/src/sub_story/game/control/control_141037380.h"
#include "americas/src/sub_story/game/animation/animation_143169a00.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/stats/stats_144fc4f70.h"
#include "americas/src/sub_story/game/audio/audio_144fc4f80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4d30.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed4d90.h"

void sub_144fc45b0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v3, v17, v26, v36, v41, v42, v45, v46, v56, v58, v64, v65, v66, v69, v71, v72, v74, v75,
        v76, v79, v83, v89, v94, v96, v97, v101, v102, v107, v115;
    void *v2, *v20, *v22, *v34, *v54, *v111, *v114;
    bool v4, v15, v103;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v18, v19, v23, v24, v25, v27, v30, v32,
        v33, v37, v38, v39, v40, v44, v47, v50, v51, v59, v60, v61, v62, v63, v67, v68, v70, v73, v77,
        v78, v80, v81, v84, v85, v86, v87, v88, v90, v93, v98, v99, v100, v104, v105, v106, v110, v116,
        v117;
    struct s_144fc45b0_32 *v21;
    uint8_t v28, v48, v49, v53, v55, v57, v82, v91, v92, v95, v108, v109, v113;
    struct s_144fc45b0_36 *v29;
    struct s_144fc45b0_37 *v31;
    struct s_144fc45b0_38 *v35;
    struct s_144fc45b0_35 *v43;
    int32_t v52, v112;
    uint8_t local_49b8[16];
    uint8_t local_49a8[112];
    uint8_t local_4938[18320];
    uint8_t local_1a8[130];
    uint8_t local_120[8];
    uint8_t local_118[216];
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
    __chkstk();
    sub_140117a70();
    v1 = *(uint32_u *)&g_147bde788;
    v2 = *(ptr_u *)&g_14983be00;
    v3 = *(uint32_u *)&g_14983bdfc;
    *(uint64_u *)&local_49b8[8] = 128;
    *(uint32_u *)&g_148009fd8 = v1;
    *(uint128_t *)&local_118[160] = 0;
    v4 = v3 == 0;
    if (v4) {
        __chkstk();
        *(uint64_u *)local_120 = 16;
        *(ptr_u *)&local_118[168] = local_49b8;
        *(uint32_u *)&local_118[160] = 0;
        v5 = (uint64_t)local_49b8;
    } else {
        v6 = mulhi_u64((uint64_t)v3 * 100 + 74, 0x369d0369d0369d1) - 1;
        v7 = (v6 >> 1) | v6;
        v8 = (v7 >> 2) | v7;
        v9 = (v8 >> 4) | v8;
        v10 = (v9 >> 8) | v9;
        v11 = (v10 >> 16) | v10;
        v12 = (v11 >> 32) | v11;
        v13 = v12 + 1;
        v14 = (v13 << 4) + (v13 << 6);
        __chkstk();
        v5 = (uint64_t)local_49b8 - v14;
        *(uint64_u *)&local_118[168] = v5;
        *(uint32_u *)&local_118[160] = v13;
        v15 = (uint32_t)v13 == 0;
        if (v15) {
            *(uint64_u *)local_120 = 16;
        } else {
            v16 = v5;
            v17 = v13;
            do {
                *(uint64_u *)v16 = 0;
                v16 = v16 + 80;
                v17 = v17 - 1;
            } while (v17 != 0);
            *(uint64_u *)local_120 = 16;
            if (v4) goto L_b30;
        }
        *(uint64_u *)&local_118[144] = v3;
        v18 = 0;
        v19 = v3;
        do {
            v20 = v2 + v18 * 224;
            v21 = *(ptr_u *)(v20 + 208);
            if (v21 == NULL) goto continue_b49;
            if ((v21->f0xcb_8 & 1) != 0) goto continue_b49;
            if (v21->f0x40_64 == 0) goto continue_b49;
            if (*(uint32_u *)&g_14800a004 == 0) goto continue_b49;
            v22 = *(ptr_u *)(v20 + 64);
            v23 = 0;
            do {
                if (*(uint8_t *)(g_14800a020 + v23) == 1 && (*(uint8_t *)(v20 + 200) == 0 || *(uint8_t *)(v20 + 120) > 3)) goto continue_b62;
                *(uint32_u *)&local_120[4] = 0;
                v24 = *(uint64_u *)(g_14800a008 + (v23 << 3));
                if (v24 != (uint64_t)sub_145ed4d30) {
                    if (v24 != (uint64_t)sub_145ed4d90) {
                        ((fn_t)v24)(v22, local_120, v19);
                        v25 = __clobbered_rdx;
                        v26 = *(uint32_u *)&local_120[4];
                    } else {
                        v27 = sub_144db7870(v22);
                        v28 = *(uint8_t *)(v27 + *(uint8_t *)&g_14abc3b50 + 192);
                        if (v28 == 255) {
                            v25 = __clobbered_rdx;
                            v26 = *(uint32_u *)&local_120[4];
                        } else {
                            v29 = *(ptr_u *)(v27 + ((uint64_t)v28 << 3) + 16);
                            if (v29 == NULL) {
                                v25 = __clobbered_rdx;
                                v26 = *(uint32_u *)&local_120[4];
                            } else {
                                v30 = sub_140117a50(v29->f0x78_64, 0xa96169d7);
                                if (v30 == 0) {
                                    v25 = __clobbered_rdx;
                                    v26 = *(uint32_u *)&local_120[4];
                                } else {
                                    v31 = (struct s_144fc45b0_37 *)sub_144fc4f70(v30);
                                    if ((int32_t)v31->f0x4_32 >= 2) {
                                        *(ptr_u *)&local_118[128] = v31;
                                        *(uint64_u *)&local_118[136] = 0x149e39c00;
                                        v32 = 0;
                                        v33 = 0;
                                        for (;;) {
                                            v34 = (void *)v31->f0x8_64;
                                            *(uint64_u *)&local_118[208] = v32;
                                            *(uint64_u *)&local_118[192] = v33;
                                            v35 = *(ptr_u *)(v34 + (v33 << 3));
                                            v36 = v35->f0x28_32;
                                            *(ptr_u *)&local_118[184] = v35;
                                            *(uint32_u *)&local_118[204] = v36;
                                            if (sub_144dd0bd0(v36) == 0) break;
                                            v37 = *(uint64_u *)&g_149e39c50;
                                            *(uint64_u *)&local_118[152] = v37;
                                            if (v37 == 0) {
                                                v38 = *(uint32_u *)&local_118[204];
                                            } else {
                                                v39 = sub_144dd0bd0(*(uint32_u *)&local_118[204]);
                                                if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&local_118[152]))(*(uint64_u *)&local_118[136], v39)   != 0) break;
                                                v38 = *(uint32_u *)(*(uint64_u *)&local_118[184] + 40);
                                                *(uint64_u *)&local_118[208] = *(uint32_u *)&local_120[4];
                                            }
                                            v40 = sub_140117a80(v38);
                                            v41 = *(uint64_u *)&local_118[208];
                                            v42 = v41 + 1;
                                            v33 = *(uint64_u *)&local_118[192] + 1;
                                            *(uint32_u *)&local_120[4] = v42;
                                            *(uint64_u *)(local_4938 + ((uint64_t)v41 << 3) + 0x4820) = v40;
                                            v31 = *(ptr_u *)&local_118[128];
                                            if (v33 >= v31->f0x4_32) {
                                                v25 = v42;
                                                v26 = *(uint32_u *)&local_120[4];
                                                goto L_b61;
                                            }
                                            v32 = v42;
                                        }
                                        *(uint32_u *)&local_120[4] = 0;
                                        v19 = *(uint64_u *)&local_118[144];
                                        goto continue_b62;
                                    }
                                    v25 = __clobbered_rdx;
                                    v26 = *(uint32_u *)&local_120[4];
                                }
                            }
                        }
                    }
                } else {
                    v43 = (struct s_144fc45b0_35 *)sub_144fc4f80(*(uint64_u *)(sub_144f12500(*(uint32_u *)(*(uint64_u *)v22 + 156)) + 432), 3);
                    if (v43 != NULL) {
                        if (v43->f0x30_8 != 3) {
                            v25 = __clobbered_rdx;
                            v26 = *(uint32_u *)&local_120[4];
                        } else {
                            v44 = sub_144d9fa40(v43->f0x9c_32);
                            v45 = *(uint32_u *)&local_120[4];
                            v25 = v45 + 1;
                            *(ptr_u *)(local_4938 + ((uint64_t)v45 << 3) + 0x4820) = v22;
                            v46 = v45 + 2;
                            *(uint32_u *)&local_120[4] = v46;
                            *(uint64_u *)(local_4938 + (v25 << 3) + 0x4820) = v44;
                            v26 = v46;
                        }
                    } else {
                        v25 = __clobbered_rdx;
                        v26 = *(uint32_u *)&local_120[4];
                    }
                }
            L_b61:
                if (v26 <= 1) {
                    v19 = *(uint64_u *)&local_118[144];
                    goto continue_b62;
                }
                v47 = 0;
                v48 = 255;
                v49 = 255;
                do {
                    *(uint64_u *)&local_118[192] = v47;
                    v50 = *(uint64_u *)(local_4938 + (v47 << 3) + 0x4820);
                    v51 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
                    v52 = 0xff000000;
                    for (;;) {
                        v53 = *(uint8_t *)(v50 + ((v52 >> 24) + v51) + 24);
                        if (v53 == 30) goto continue_144fc4e77;
                        v54 = *(ptr_u *)(v50 + ((uint64_t)v53 << 3) + 160);
                        if (v54 != NULL && (*(uint8_t *)(v54 + 18) & 4) == 0) break;
                    continue_144fc4e77:
                        v52 = v52 + 16777216;
                    }
                    v55 = *(uint8_t *)(v54 + 276);
                    *(uint64_u *)&local_118[208] = v50;
                    v56 = v48 < v55 ? (uint32_t)v48 : (uint32_t)v55;
                    v57 = *(uint8_t *)(v54 + 278);
                    v58 = v49 < v57 ? (uint32_t)v49 : (uint32_t)v57;
                    v59 = ((v50 >> 33) ^ v50) * 0xff51afd7ed558ccd;
                    v60 = ((v59 >> 33) ^ v59) * 0xc4ceb9fe1a85ec53;
                    *(uint64_u *)&local_118[184] = (uint32_t)(v60 >> 33) ^ (uint32_t)v60;
                    if (v15) {
                        __trap("bp");
                    }
                    v5 = *(uint64_u *)&local_118[168];
                    v61 = (uint32_t)v12 & *(uint32_u *)&local_118[184];
                    v62 = v5 + v61 * 80;
                    v63 = *(uint64_u *)v62;
                    while (v63 != *(uint64_u *)&local_118[208]) {
                        if (v63 != 0) goto continue_144fc4ecc;
                        v64 = *(uint32_u *)&local_118[164];
                        if (v64 == (uint32_t)v13 * 75 / 100) {
                            __trap("bp");
                        }
                        *(uint64_u *)v62 = *(uint64_u *)&local_118[208];
                        *(uint32_u *)&local_118[164] = v64 + 1;
                        v65 = v13;
                        v66 = (uint32_t)((v62 - v5) >> 4) * 0xcccccccd;
                        if ((uint32_t)v13 == v66) {
                            v67 = v65;
                            *(uint64_u *)(v5 + v67 * 80 + 8) = 16;
                            v68 = 0;
                            v48 = v56;
                            goto continue_b92;
                        }
                        v69 = v66;
                        do {
                            v70 = v69;
                            if (*(uint64_u *)(v5 + v70 * 80) == 0) goto continue_144fc4f35;
                            v67 = (uint32_t)v70;
                            *(uint64_u *)(v5 + v67 * 80 + 8) = 16;
                            v68 = 0;
                            v48 = v56;
                            goto continue_b92;
                        continue_144fc4f35:
                            v71 = v69 + 1;
                            v69 = v71;
                        } while ((uint32_t)v13 != v69);
                        v67 = v65;
                        *(uint64_u *)(v5 + v67 * 80 + 8) = 16;
                        v68 = 0;
                        v48 = v56;
                        goto continue_b92;
                    continue_144fc4ecc:
                        v61 = ((uint32_t)((v62 - v5 + 80) >> 4) * 0xcccccccd) & (uint32_t)v12;
                        v62 = v5 + v61 * 80;
                        v63 = *(uint64_u *)v62;
                    }
                    v72 = v13;
                    if ((uint32_t)v13 == (uint32_t)v61) {
                        v67 = v72;
                        v68 = *(uint32_u *)(v5 + v67 * 80 + 12);
                        v48 = v56;
                        goto continue_b92;
                    }
                    for (;;) {
                        v73 = (uint32_t)v61;
                        if (*(uint64_u *)(v5 + v73 * 80) != 0) break;
                        v74 = (uint32_t)v61 + 1;
                        if ((uint32_t)v13 == v74) {
                            v67 = v72;
                            v68 = *(uint32_u *)(v5 + v67 * 80 + 12);
                            v48 = v56;
                            goto continue_b92;
                        }
                        v61 = v74;
                    }
                    v67 = (uint32_t)v73;
                    v68 = *(uint32_u *)(v5 + v67 * 80 + 12);
                    v48 = v56;
                continue_b92:
                    v75 = *(uint32_u *)&local_49b8[12];
                    v76 = v68 + 1;
                    v77 = v5 + v67 * 80;
                    *(uint32_u *)(v77 + 12) = v76;
                    *(uint32_u *)(v77 + ((uint64_t)(uint32_t)v68 << 2) + 16) = v75;
                    v78 = *(uint64_u *)&local_118[192];
                    *(uint64_u *)&local_118[184] = v75;
                    v79 = *(uint32_u *)&local_120[4];
                    v47 = v78 + 1;
                    *(uint64_u *)&local_118[208] = v79;
                    v49 = v58;
                } while (v47 < v79);
                *(uint8_t *)&local_118[204] = v58;
                *(uint8_t *)&local_118[192] = v48;
                if (v79 == 0) {
                    *(uint64_u *)&local_118[152] = 0;
                } else {
                    v80 = (uint64_t)v79 << 3;
                    *(uint64_u *)&local_118[152] = v80;
                    memcpy(local_1a8, local_118, v80);
                }
                v81 = *(uint64_u *)&local_118[184];
                *(uint8_t *)&local_1a8[128] = *(uint8_t *)&local_118[192];
                v82 = *(uint8_t *)&local_118[204];
                *(uint32_u *)&local_49b8[12] = v81 + 1;
                v83 = *(uint64_u *)&local_118[208];
                v84 = (uint64_t)local_4938 + v81 * 144 - 112;
                *(uint64_u *)v84 = 16;
                *(uint8_t *)&local_1a8[129] = v82;
                if (v83 == 0) {
                    *(uint16_u *)(v84 + 136) = *(uint16_u *)&local_1a8[128];
                } else {
                    if (v83 > 16) {
                        *(uint32_u *)v84 = *(uint64_u *)&local_118[208];
                    }
                    *(uint64_u *)&local_118[192] = v84;
                    memcpy(*(uint64_u *)&local_118[192] + 8, local_1a8, *(uint64_u *)&local_118[152]);
                    v85 = *(uint64_u *)&local_118[192];
                    *(uint32_u *)(v85 + 4) = *(uint64_u *)&local_118[208];
                    *(uint16_u *)(v85 + 136) = *(uint16_u *)&local_1a8[128];
                }
                v19 = *(uint64_u *)&local_118[144];
            continue_b62:
                v23 = v23 + 1;
            } while (v23 < *(uint32_u *)&g_14800a004);
        continue_b49:
            v18 = v18 + 1;
        } while (v18 != v19);
    L_b30:
        if (v15) {
            v86 = 0;
        } else {
            v87 = v5;
            v86 = 0;
            while (*(uint64_u *)v87 == 0) {
                v86 = v86 + 1;
                if ((uint32_t)v13 == v86) goto L_b8;
                v87 = v87 + 80;
            }
        }
        if ((uint32_t)v86 != (uint32_t)v13) {
            for (;;) {
                v88 = v5 + (uint64_t)(uint32_t)v86 * 80;
                v89 = *(uint32_u *)(v88 + 12);
                if (v89 != 0) {
                    v90 = 0;
                    v91 = 255;
                    v92 = 255;
                    do {
                        v93 = (uint64_t)local_49a8 + (uint64_t)*(uint32_u *)(v88 + (v90 << 2) + 16) * 144;
                        v94 = *(uint32_u *)(v93 + 136);
                        v95 = *(uint8_t *)(v93 + 137);
                        v96 = v91 < (uint8_t)v94 ? (uint32_t)v91 : v94;
                        v97 = v92 < v95 ? (uint32_t)v92 : (uint32_t)v95;
                        v90 = v90 + 1;
                        v91 = v96;
                        v92 = v97;
                    } while (v89 != v90);
                    v98 = 0;
                    do {
                        v99 = v98 + 1;
                        v100 = (uint64_t)local_49a8 + (uint64_t)*(uint32_u *)(v88 + (v98 << 2) + 16) * 144;
                        *(uint8_t *)(v100 + 136) = v96;
                        *(uint8_t *)(v100 + 137) = v97;
                        v98 = v99;
                    } while (v89 != v98);
                }
                for (;;) {
                    v101 = (uint32_t)v86 + 1;
                    if (v101 >= (uint32_t)v13) {
                        if (v101 == (uint32_t)v13) goto L_b8;
                        v86 = v101;
                    } else {
                        if (*(uint64_u *)(v5 + (uint64_t)v101 * 80) != 0) break;
                        v86 = v101;
                    }
                }
                v86 = v101;
            }
        }
    }
L_b8:
    v102 = *(uint32_u *)&local_49b8[12];
    v103 = v102 != 0;
    if (v103) {
        v104 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
        v105 = 0;
        for (;;) {
            v106 = (uint64_t)local_49a8 + v105 * 144;
            v107 = *(uint32_u *)(v106 + 4);
            if (v107 != 0) {
                v108 = *(uint8_t *)(v106 + 136);
                v109 = *(uint8_t *)(v106 + 137);
                v110 = 0;
                do {
                    v111 = *(ptr_u *)(v106 + (v110 << 3) + 8);
                    v112 = 0xff000000;
                    for (;;) {
                        v113 = *(uint8_t *)(v111 + ((v112 >> 24) + v104) + 24);
                        if (v113 == 30) goto continue_144fc4819;
                        v114 = *(ptr_u *)(v111 + ((uint64_t)v113 << 3) + 160);
                        if (v114 != NULL && (*(uint8_t *)(v114 + 18) & 4) == 0) break;
                    continue_144fc4819:
                        v112 = v112 + 16777216;
                    }
                    v110 = v110 + 1;
                    *(uint8_t *)(v114 + 276) = v108;
                    *(uint8_t *)(v114 + 278) = v109;
                } while (v110 != v107);
            }
            v105 = v105 + 1;
            if (v105 == v102) break;
        }
    }
    v115 = *(uint32_u *)&local_118[164];
    for (;;) {
        if (v115 == 0) break;
        if (*(uint64_u *)v5 != 0) {
            *(uint64_u *)v5 = 0;
            *(uint64_u *)(v5 + 8) = 16;
            v115 = v115 - 1;
        }
        v5 = v5 + 80;
    }
    if (v103) {
        v116 = ((uint64_t)v102 << 4) + ((uint64_t)v102 << 7);
        v117 = 0;
        for (;;) {
            *(uint64_u *)(local_4938 + v117 - 112) = 16;
            v117 = v117 + 144;
            if (v116 == v117) break;
        }
    }
    return;
}
