#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e3e870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/scene/scene_1406ca320.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0170.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/scene/scene_141fb0e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285d8b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void sub_141e3e870(void *a1, void *a2)
{
    struct s_141e3e870_32 *v1;
    uint64_t v2, v6, v12, v13, v14, v15, v33, v39, v51, v55, v56, v71, v72, v74, v93, v102, v103, v109,
        v111, v112, v116, v117, v126, v129, v130, v136;
    struct s_141e3e870_33 *v3;
    struct s_141e3e870_34 *v4;
    uint8_t v5, v36, v63, v64, v73, v119;
    struct s_141e3e870_35 *v7;
    void *v8, *v19, *v25, *v28, *v31, *v42, *v44, *v47, *v67, *v76, *v78, *v85, *v88, *v95, *v101, *v104,
        *v120, *v125;
    uint32_t v9, v10, v11, v16, v17, v18, v20, v23, v24, v27, v29, v30, v32, v37, v40, v41, v43, v46,
        v48, v49, v50, v52, v53, v60, v61, v66, v68, v69, v70, v77, v79, v80, v81, v83, v84, v87, v89,
        v90, v91, v100, v107, v113, v127, v134, v137, v138;
    uint128_t v21, v22, v26, v45, v82, v86, v96, v97, v98, v99, v105, v106, v114, v115, v118, v121;
    bool v34, v62, v92, v139;
    struct s_141e3e870_51 *v35;
    struct s_141fb0e30_0 *v38;
    struct s_141e3e870_55 *v54;
    struct s_141e3e870_56 *v57;
    struct s_141e3e870_57 *v58;
    struct s_141e3e870_58 *v59;
    struct s_141e3e870_36 *v65;
    struct s_141e3e870_37 *v75;
    struct s_141e3e870_39 *v94;
    struct s_1406d25e0_0 *v108;
    struct s_141e3e870_40 *v110;
    struct s_141e3e870_42 *v122;
    struct s_141e3e870_43 *v123;
    struct s_141e3e870_44 *v124;
    struct s_141e3e870_45 *v128;
    struct s_141e3e870_46 *v131;
    struct s_141e3e870_47 *v132;
    struct s_141e3e870_48 *v133;
    struct s_141fb0e30_0 *v135;
    uint8_t local_133;
    uint8_t local_132;
    uint8_t local_131;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_114[4];
    uint8_t local_110[4];
    uint8_t local_10c[4];
    uint64_t local_108;
    uint8_t local_100[17];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(ptr_u *)&g_14ab56e38;
    local_130 = (uint64_t)a1;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_141e3e870_33 *)sub_144da6540(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_141e3e870_34 *)v3->f0x1080_64;
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = sub_140bc0170(v4->f0xf8_32);
            }
        }
    }
    local_128 = v2;
    v5 = *(uint8_t *)(a2 + 57);
    local_120 = (uint64_t)a2;
    if ((uint32_t)((uint64_t)v5 - 2) < 2) {
        *(uint32_u *)local_114 = 1;
        v6 = 1;
    } else {
        if (v5 != 0) {
            if (v5 != 1) {
                return;
            }
            v7 = (struct s_141e3e870_35 *)local_120;
            v8 = (void *)v7->f0x8_64;
            v9 = v7->f0x0_32 << 4;
            if (v9 == 0) {
                v10 = 0;
            } else {
                v10 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v10 >> 4) * 80 + (v10 & 0xf)))) break;
                    v11 = v10 + 1;
                    if (v9 == v11) {
                        v10 = v9;
                        break;
                    }
                    v10 = v11;
                }
            }
            v12 = (uint64_t)v9 * 5;
            v13 = (uint64_t)(v10 >> 4) * 80 + ((uint64_t)(v10 & 0xf) << 2);
            if (v13 == v12) {
                return;
            }
            v14 = v12 + 16;
            v15 = v13 + 16;
            for (;;) {
                v16 = *(uint32_u *)(local_130 + 720);
                if (v16 != 0) {
                    v17 = *(uint32_u *)(v8 + v15);
                    v18 = v16 - 1;
                    v19 = *(ptr_u *)(local_130 + 728);
                    v20 = v17 >> 7;
                    v21 = (uint8_t)v17 & 0x7f;
                    v22 = v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v23 = v20;
                    for (;;) {
                        v24 = v23 & v18;
                        v25 = v19 + (uint64_t)v24 * 400;
                        v26 = *(uint128_t *)v25;
                        v27 = movemask8x16(v_eq8x16(v26, v22));
                        if (v27 != 0) {
                            v28 = v25 + 16;
                            v29 = (uint16_t)v27;
                            do {
                                v30 = ctz32(v29);
                                if (*(uint32_u *)(v28 + (uint64_t)v30 * 24) != v17) goto continue_141e3efbc;
                                v31 = (void *)local_128;
                                v32 = (v24 << 4) | v30;
                                v33 = (uint64_t)v19 + (uint64_t)(v32 >> 4) * 400 + (uint64_t)(v30 & 0xf) * 24;
                                v34 = v32 == -1;
                                v35 = (struct s_141e3e870_51 *)(v34 ? 0 : (v34 ? 0 : v33 + 16) + 8);
                                if (v34) goto break_b149;
                                v36 = *(uint8_t *)(local_120 + 56);
                                if (v36 == 4) {
                                    v37 = *(uint32_u *)(v33 + 28);
                                    if (v37 == 0) goto break_b149;
                                    v38 = *(ptr_u *)(v33 + 32);
                                    v39 = (uint64_t)v37 * 448;
                                    do {
                                        sub_141fb0e30(v38);
                                        v38 = (void *)v38 + 448;
                                        v39 = v39 - 448;
                                    } while (v39 != 0);
                                    goto break_b149;
                                }
                                if (v36 != 0) goto break_b149;
                                v40 = *(uint32_u *)(local_130 + 704);
                                if (v40 != 0) {
                                    v41 = v40 - 1;
                                    v42 = *(ptr_u *)(local_130 + 712);
                                    for (;;) {
                                        v43 = v20 & v41;
                                        v44 = v42 + (uint64_t)v43 * 912;
                                        v45 = *(uint128_t *)v44;
                                        v46 = movemask8x16(v_eq8x16(v45, v22));
                                        if (v46 != 0) {
                                            v47 = v44 + 16;
                                            v48 = (uint16_t)v46;
                                            do {
                                                v49 = ctz32(v48);
                                                if (*(uint32_u *)(v47 + (uint64_t)v49 * 56) != v17) goto continue_141e3f099;
                                                v31 = (void *)local_128;
                                                v50 = (v43 << 4) | v49;
                                                if (v50 == -1) goto break_b134;
                                                v51 = (uint64_t)(v49 & 0xf) * 56 + ((uint64_t)v42 + (uint64_t)(v50 >> 4) * 912) + 64;
                                                *(uint8_t *)v51 = *(uint8_t *)v51 | 2;
                                                goto break_b134;
                                            continue_141e3f099:
                                                v52 = (v48 - 1) & v48;
                                                v48 = v52;
                                            } while (v48 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) {
                                            v31 = (void *)local_128;
                                            break;
                                        }
                                        v20 = v43 + 1;
                                    }
                                }
                            break_b134:
                                v53 = v35->f0x4_32;
                                if (v53 == 0) goto break_b149;
                                v54 = (struct s_141e3e870_55 *)v35->f0x8_64;
                                v55 = (uint64_t)v53 * 448;
                                if (v31 == NULL) {
                                    for (;;) {
                                        sub_14285dbe0(v54);
                                        if (v55 == 448) goto break_b149;
                                        v54 = (void *)v54 + 448;
                                        v55 = v55 - 448;
                                    }
                                }
                                v56 = v55 + (uint64_t)v54;
                                do {
                                    v57 = (struct s_141e3e870_56 *)sub_140e93e80(v54->f0x88_64, v54->f0x19a_8);
                                    if (v57 == NULL) {
                                        sub_14285dbe0(v54);
                                    } else if ((uint8_t)(v57->f0xfa_8 - 12) > 2) {
                                        if (v57 != v31) {
                                            sub_14285dbe0(v54);
                                        }
                                    } else {
                                        v58 = (struct s_141e3e870_57 *)sub_1406ca320(v57);
                                        for (;;) {
                                            if (v58 == NULL) {
                                                sub_14285dbe0(v54);
                                                break;
                                            }
                                            if (v58 == v31) break;
                                            v59 = (struct s_141e3e870_58 *)sub_144e2a320(v58->f0x9c_32);
                                            if (v59 == NULL) {
                                                sub_14285dbe0(v54);
                                                break;
                                            }
                                            v58 = (struct s_141e3e870_57 *)v59->f0x28_64;
                                        }
                                    }
                                    v54 = (void *)v54 + 448;
                                } while ((uint64_t)v54 != v56);
                                goto break_b149;
                            continue_141e3efbc:
                                v60 = (v29 - 1) & v29;
                                v29 = v60;
                            } while (v29 != 0);
                        }
                        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
                        v23 = v24 + 1;
                    }
                }
            break_b149:
                if (v10 == v9) {
                    v61 = v9;
                    goto continue_b157;
                }
                v61 = v10 + 1;
                for (;;) {
                    v62 = v61 == v9;
                    if (v61 >= v9) {
                        if (v62) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v61 >> 4) * 80 + (v61 & 0xf)))) goto continue_b157;
                    v61 = v61 + 1;
                }
                v61 = v9;
            continue_b157:
                v15 = (uint64_t)(v61 >> 4) * 80 + ((uint64_t)(v61 & 0xf) << 2) + 16;
                if (v15 == v14) {
                    return;
                }
                v10 = v61;
            }
        }
        *(uint32_u *)local_114 = 0;
        v6 = v5;
    }
    v63 = *(uint8_t *)(a2 + 56);
    if (v63 > 6) {
        local_133 = 1;
        *(uint32_u *)local_110 = 0;
        *(uint32_u *)local_10c = 0;
        local_132 = 1;
    } else {
        v64 = v63 & 0x1f;
        *(uint32_u *)local_110 = (v6 & 0xffffffffffffff00) | lshr8(68, v64);
        local_133 = lshr8(7, v64);
        local_132 = lshr8(112, v64);
        *(uint32_u *)local_10c = (v6 & 0xffffffffffffff00) | lshr8(34, v64);
    }
    v65 = (struct s_141e3e870_36 *)local_130;
    v66 = v65->f0x2d0_32;
    v67 = (void *)v65->f0x2d8_64;
    v68 = v66 << 4;
    if (v68 == 0) {
        v69 = 0;
    } else {
        v69 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v69 >> 4) * 400 + (v69 & 0xf)))) break;
            v70 = v69 + 1;
            if (v68 == v70) {
                v69 = v68;
                break;
            }
            v69 = v70;
        }
    }
    v71 = (uint64_t)(v66 & 0xfffffff) * 400;
    local_108 = v71;
    v72 = (uint64_t)(v69 >> 4) * 400 + (v69 & 0xf) * 24;
    if (v72 == v71) {
        return;
    }
    v73 = local_133 | local_132;
    local_108 = local_108 + 16;
    local_131 = v73;
    v74 = v72 + 16;
    do {
        v75 = (struct s_141e3e870_37 *)local_130;
        v76 = v67 + v74;
        v77 = v75->f0x2c0_32;
        v78 = (void *)v75->f0x2c8_64;
        if (v77 == 0) {
            v79 = 0xffffffff;
        } else {
            v80 = *(uint32_u *)v76;
            v81 = v77 - 1;
            v82 = (uint8_t)v80 & 0x7f;
            v83 = v80 >> 7;
            for (;;) {
                v84 = v83 & v81;
                v85 = v78 + (uint64_t)v84 * 912;
                v86 = *(uint128_t *)v85;
                v87 = movemask8x16(v_eq8x16(v86, v_shuffle8x16(v82, v82, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v87 != 0) {
                    v88 = v85 + 16;
                    v89 = (uint16_t)v87;
                    do {
                        v90 = ctz32(v89);
                        if (*(uint32_u *)(v88 + (uint64_t)v90 * 56) == v80) {
                            v79 = v90 | (v84 << 4);
                            goto break_b34;
                        }
                        v91 = (v89 - 1) & v89;
                        v89 = v91;
                    } while (v89 != 0);
                }
                if (movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0)) != 0) {
                    v79 = 0xffffffff;
                    break;
                }
                v83 = v84 + 1;
            }
        }
    break_b34:
        v92 = v79 == -1;
        v93 = v92 ? 0 : (v92 ? 0 : (uint64_t)(v79 & 0xf) * 56 + ((uint64_t)v78 + (uint64_t)(v79 >> 4) * 912) + 16) + 8;
        if (((*(uint8_t *)local_10c & 1) == 0 || (*(uint8_t *)(v93 + 40) & 1) != 0) && ((*(uint8_t *)local_110 & 1) == 0 || (*(uint8_t *)(v93 + 40) & 1) == 0)) {
            if (*(uint8_t *)local_114 != 0) {
                if (*(uint32_u *)(v76 + 12) == 0) goto L_b96;
                v94 = *(ptr_u *)(*(uint64_u *)(v76 + 16) + 128);
                v95 = (void *)local_120;
                v96 = *(uint128_t *)((void *)v94 + 32);
                v97 = *(uint128_t *)((void *)v94 + 48);
                v98 = *(uint128_t *)(v95 + 16);
                v99 = *(uint128_t *)(v95 + 32);
                local_88 = v99;
                local_78 = v98;
                local_98 = v96;
                local_a8 = v97;
                if ((uint8_t)sub_142863c70(&local_78, &local_88, &local_98, &local_a8) == 0) goto L_b96;
                v100 = v94->f0x4c_32;
                if (v100 == 0) goto L_b96;
                v101 = (void *)v94->f0x50_64;
                v102 = (uint64_t)v100 * 240;
                v103 = 0;
                for (;;) {
                    v104 = v101 + v103;
                    v105 = *(uint128_t *)(v104 + 112);
                    v106 = *(uint128_t *)(v104 + 128);
                    local_c8 = v99;
                    local_b8 = v98;
                    local_d8 = v105;
                    local_e8 = v106;
                    if ((uint8_t)sub_142863c70(&local_b8, &local_c8, &local_d8, &local_e8) != 0) break;
                    v103 = v103 + 240;
                    if (v102 == v103) goto L_b96;
                }
            }
            if ((local_131 & 1) == 0) {
                v107 = *(uint32_u *)(v76 + 12);
                v108 = (struct s_1406d25e0_0 *)local_120;
                v109 = local_128;
                if (v107 != 0) {
                    v110 = *(ptr_u *)(v76 + 16);
                    v111 = (uint64_t)v107 * 448 + (uint64_t)v110;
                    do {
                        if ((*(uint8_t *)(v110->f0x88_64 + 40) & 1) != 0) {
                            sub_14285f650(v110, local_100);
                            v112 = *(uint64_u *)&local_100[8];
                            v113 = *(uint32_u *)&local_100[4];
                            if (v113 == 0) {
                                v109 = (v109 & 0xffffffffffffff00) | 1;
                            } else {
                                v114 = *(uint128_t *)((void *)v108 + 16);
                                v115 = *(uint128_t *)((void *)v108 + 32);
                                v116 = ((uint64_t)v113 << 4) - 16;
                                v117 = 0;
                                for (;;) {
                                    v118 = *(uint128_t *)(v112 + v117);
                                    v119 = (uint8_t)movemask32x4(v_fcmp_ole32x4(v118, v115) & v_fcmp_ole32x4(v114, v118)) & 3;
                                    v109 = (v109 & 0xffffffffffffff00) | (uint8_t)(v119 != 3);
                                    if (v119 == 3) break;
                                    if (v116 == v117) break;
                                    v117 = v117 + 16;
                                }
                            }
                            if (v112 != 0) {
                                sub_144d9c130(v112);
                            }
                            v120 = (void *)local_128;
                            if ((uint8_t)v109 != 0) {
                                v109 = (uint64_t)v120;
                                goto continue_b77;
                            }
                            v109 = (uint64_t)v120;
                        } else {
                            v121 = *(uint128_t *)((void *)v110 + 240);
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v121, *(uint128_u *)((void *)v108 + 32)) & v_fcmp_ole32x4(*(uint128_t *)((void *)v108 + 16), v121)) & 3) != 0) goto continue_b77;
                        }
                        if (v109 == 0) {
                            sub_14285fbf0(v110);
                        } else {
                            v122 = (struct s_141e3e870_42 *)sub_140e93e80(v110->f0x88_64, v110->f0x19a_8);
                            if (v122 == NULL) {
                                sub_14285fbf0(v110);
                            } else if ((uint8_t)(v122->f0xfa_8 - 12) > 2) {
                                if ((uint64_t)v122 != v109) {
                                    sub_14285fbf0(v110);
                                }
                            } else {
                                v123 = (struct s_141e3e870_43 *)sub_1406ca320(v122);
                                for (;;) {
                                    if (v123 == NULL) {
                                        sub_14285fbf0(v110);
                                        break;
                                    }
                                    if ((uint64_t)v123 == v109) break;
                                    v124 = (struct s_141e3e870_44 *)sub_144e2a320(v123->f0x9c_32);
                                    if (v124 == NULL) {
                                        sub_14285fbf0(v110);
                                        break;
                                    }
                                    v123 = (struct s_141e3e870_43 *)v124->f0x28_64;
                                }
                            }
                        }
                    continue_b77:
                        v110 = (void *)v110 + 448;
                    } while ((uint64_t)v110 != v111);
                }
            } else {
                v108 = (struct s_1406d25e0_0 *)local_120;
                v125 = (void *)local_128;
                if ((local_132 & 1) == 0) {
                    v126 = v93 + 40;
                    *(uint8_t *)v126 = *(uint8_t *)v126 | 2;
                    v127 = *(uint32_u *)(v76 + 12);
                    if (v127 != 0) {
                        v128 = *(ptr_u *)(v76 + 16);
                        v129 = (uint64_t)v127 * 448;
                        if (v125 == NULL) {
                            do {
                                sub_14285dbe0(v128);
                                v128 = (void *)v128 + 448;
                                v129 = v129 - 448;
                            } while (v129 != 0);
                        } else {
                            v130 = v129 + (uint64_t)v128;
                            do {
                                v131 = (struct s_141e3e870_46 *)sub_140e93e80(v128->f0x88_64, v128->f0x19a_8);
                                if (v131 == NULL) {
                                    sub_14285dbe0(v128);
                                } else if ((uint8_t)(v131->f0xfa_8 - 12) > 2) {
                                    if (v131 != v125) {
                                        sub_14285dbe0(v128);
                                    }
                                } else {
                                    v132 = (struct s_141e3e870_47 *)sub_1406ca320(v131);
                                    for (;;) {
                                        if (v132 == NULL) {
                                            sub_14285dbe0(v128);
                                            break;
                                        }
                                        if (v132 == v125) break;
                                        v133 = (struct s_141e3e870_48 *)sub_144e2a320(v132->f0x9c_32);
                                        if (v133 == NULL) {
                                            sub_14285dbe0(v128);
                                            break;
                                        }
                                        v132 = (struct s_141e3e870_47 *)v133->f0x28_64;
                                    }
                                }
                                v128 = (void *)v128 + 448;
                            } while ((uint64_t)v128 != v130);
                        }
                    }
                } else if ((local_133 & 1) == 0) {
                    v134 = *(uint32_u *)(v76 + 12);
                    if (v134 != 0) {
                        v135 = *(ptr_u *)(v76 + 16);
                        v136 = (uint64_t)v134 * 448;
                        do {
                            sub_141fb0e30(v135);
                            v135 = (void *)v135 + 448;
                            v136 = v136 - 448;
                        } while (v136 != 0);
                    }
                }
            }
            sub_1406d25e0(v108, local_100, v76);
            if (*(uint8_t *)&local_100[16] == 1) {
                v137 = *(uint32_u *)&local_100[12];
                *(uint32_u *)((uint64_t)(v137 >> 4) * 80 + *(uint64_u *)local_100 + ((uint64_t)(v137 & 0xf) << 2) + 16) = *(uint32_u *)v76;
            }
        }
    L_b96:
        if (v69 == v68) {
            v138 = v68;
            goto continue_b104;
        }
        v138 = v69 + 1;
        for (;;) {
            v139 = v138 == v68;
            if (v138 >= v68) {
                if (v139) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v67 + (uint64_t)(v138 >> 4) * 400 + (v138 & 0xf)))) goto continue_b104;
            v138 = v138 + 1;
        }
        v138 = v68;
    continue_b104:
        v74 = (uint64_t)(v138 >> 4) * 400 + (v138 & 0xf) * 24 + 16;
        v69 = v138;
    } while (v74 != local_108);
    return;
}
