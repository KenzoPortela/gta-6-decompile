#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141943da0.h"
#include "americas/src/sub_story/game/system/system_140075140.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_140423c20.h"
#include "americas/src/sub_story/game/scene/scene_1408764b0.h"
#include "americas/src/sub_story/game/system/system_140b99630.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/peds/peds_1416553b0.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/audio/audio_141f8ce40.h"
#include "americas/src/sub_story/game/system/system_1425c7dc0.h"
#include "americas/src/sub_story/game/system/system_1425c7eb0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

int32_t sub_141943da0(uint64_t a1, uint64_t a2, struct s_141943da0_2 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint16_t a7, uint64_t a8, uint8_t a9)
{
    uint64_t r15;
    uint64_t r12;
    uint64_t r11;
    uint32_t v1, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v25, v27, v33, v36, v37, v40, v42, v45,
        v49, v50, v52, v54, v55, v58, v60, v61, v62, v63, v66, v69, v70, v73, v75, v76, v77, v81, v83,
        v84, v86, v88, v89, v92, v94, v95, v96, v98, v100, v103, v104, v107, v109, v110, v111, v112, v113,
        v122, v125, v127, v129, v130, v133, v135, v136, v137, v141, v143, v144, v155;
    bool v2, v23;
    void *v3, *v11, *v14, *v29, *v51, *v56, *v59, *v67, *v71, *v74, *v85, *v90, *v93, *v101, *v105, *v108,
        *v118, *v126, *v131, *v134, *v142, *v147, *v150, *v151;
    uint64_t v4, v5, v24, v31, v32, v48, v64, v65, v97, v99, v114, v120, v121, v123, v138, v145, v146,
        v148, v149, v152;
    uint128_t v8, v12, v53, v57, v68, v72, v87, v91, v102, v106, v119, v128, v132;
    uint8_t v20, v21, v22, v47, v115, v116, v117, v124, v153;
    uint16_t v26, v30, v34, v39, v41, v44, v78, v79, v157, v158;
    int32_t v28, v35, v38, v43, v46, v80, v82, v154, v156;
    v256_t v139, v140;
    uint64_t local_150;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint8_t local_128[24];
    uint8_t local_110[112];
    uint8_t local_a0[48];

    *(uint64_u *)local_148 = a2;
    *(uint64_u *)local_138 = a1;
    if (a3 == NULL) {
        return 0;
    }
    v1 = *(uint32_u *)&g_147661198;
    v2 = v1 == 0;
    if (!v2) {
        v3 = *(ptr_u *)&g_1476611a0;
        v4 = a1 * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = v1 - 1;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v7;
            v11 = v3 + (uint64_t)v10 * 8464;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    r12 = (uint64_t)v16 * 528;
                    if (*(uint64_u *)(v14 + r12) != a1) goto continue_141943e72;
                    v17 = v10 << 4;
                    v18 = v16 | v17;
                    if (v18 == -1) {
                        r11 = v17;
                        r15 = v18;
                        goto break_b11;
                    }
                    if (a3->f0x2d_8 == 1) {
                        r11 = v17;
                        r15 = v18;
                        goto break_b11;
                    }
                    return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                continue_141943e72:
                    v19 = (v15 - 1) & v15;
                    v15 = v19;
                } while (v15 != 0);
                r15 = v16;
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                r11 = v10;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b11:
    v20 = a3->f0x2d_8;
    v21 = v20;
    if ((((uint32_t)a4 != 1) & v20) != 0) {
        return 0;
    }
    v22 = a9;
    v23 = a3->f0x2c_8 != 0;
    if (v23) {
        v24 = (r12 & 0xffffffffffff0000) | 0xffff;
    } else if (v22 == 1) {
        v24 = 0;
    } else {
        if (v22 != 2) {
            v25 = *(uint32_u *)&g_14765f9d4;
            if (v25 == 0) {
                v26 = *(uint16_u *)&g_14765f6aa;
                if (v26 > 396) {
                    return 0;
                }
                *(uint16_u *)&g_14765f6aa = v26 + 4;
                v24 = v26;
                goto L_b22;
            }
            *(uint32_u *)&g_14765f9d4 = v25 - 1;
            v27 = *(uint32_u *)&g_14765f9d0;
            v28 = v27 != 399 ? v27 + 1 : 0;
            *(uint32_u *)&g_14765f9d0 = v28;
            v29 = (void *)g_14765f6ac + ((int64_t)v28 << 1);
        } else {
            v29 = (void *)&g_14765f6a8;
        }
        v30 = *(uint16_u *)v29;
        if (v30 == 0xffff) {
            return 0;
        }
        v24 = v30;
    }
L_b22:
    if (v20 == 0) {
        local_150 = v24;
        v31 = (r15 & 0xffffffffffff0000) | 0xffff;
        v32 = 0xc4ceb9fe1a85ffff;
    } else {
        v33 = *(uint32_u *)&g_14766276c;
        if (v33 == 0) {
            v34 = *(uint16_u *)&g_147662712;
            if (v34 > 39) {
                return 0;
            }
            *(uint16_u *)&g_147662712 = v34 + 1;
            v35 = 0;
            v31 = v34;
        } else {
            v36 = v33 - 1;
            *(uint32_u *)&g_14766276c = v36;
            v37 = *(uint32_u *)&g_147662768;
            v38 = v37 == 39 ? 0 : v37 + 1;
            *(uint32_u *)&g_147662768 = v38;
            v39 = *(uint16_u *)(g_147662714 + ((int64_t)v38 << 1));
            if (v39 == 0xffff) {
                return 0;
            }
            v35 = v36;
            v31 = v39;
        }
        if (!v23) {
            v40 = *(uint32_u *)&g_14765f9d4;
            if (v40 == 0) {
                v41 = *(uint16_u *)&g_14765f6aa;
                if (v41 <= 396) {
                    local_150 = v24;
                    *(uint16_u *)&g_14765f6aa = v41 + 4;
                    v32 = v41;
                    goto L_b33;
                }
            } else {
                *(uint32_u *)&g_14765f9d4 = v40 - 1;
                v42 = *(uint32_u *)&g_14765f9d0;
                v43 = v42 != 399 ? v42 + 1 : 0;
                *(uint32_u *)&g_14765f9d0 = v43;
                v44 = *(uint16_u *)(g_14765f6ac + ((int64_t)v43 << 1));
                if (v44 != 0xffff) {
                    v32 = v44;
                    local_150 = v24;
                    goto L_b33;
                }
            }
            if (v35 > 39) {
                return 0;
            }
            v45 = *(uint32_u *)&g_147662764;
            v46 = v45 == 39 ? 0 : v45 + 1;
            *(uint16_u *)(g_147662714 + ((int64_t)v46 << 1)) = v31;
            *(uint32_u *)&g_147662764 = v46;
            *(uint32_u *)&g_14766276c = v35 + 1;
            return 0;
        }
        v32 = 0xc4ceb9fe1a85ffff;
        local_150 = v24;
    }
L_b33:
    v47 = a3->f0x28_8;
    *(uint64_u *)&local_138[8] = v31;
    *(uint64_u *)&local_148[8] = v32;
    if (v47 != 1) {
        if (v2) {
            sub_141f8ce40(local_128, local_138);
            v48 = (uint64_t)local_128;
            v49 = a4;
            goto L_b83;
        }
    } else {
        v50 = *(uint32_u *)&g_147661188;
        if (v50 == 0) {
            sub_140b99630(local_128, local_148);
            v48 = (uint64_t)local_128;
            v49 = a4;
            goto L_b83;
        }
        v51 = *(ptr_u *)&g_147661190;
        v52 = v50 - 1;
        v53 = (uint8_t)a2 & 0x7f;
        v54 = (uint32_t)a2 >> 7;
        for (;;) {
            v55 = v54 & v52;
            v56 = v51 + (uint64_t)v55 * 8464;
            v57 = *(uint128_t *)v56;
            v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v58 != 0) {
                v59 = v56 + 16;
                v60 = (uint16_t)v58;
                do {
                    v61 = ctz32(v60);
                    if (*(uint64_u *)(v59 + (uint64_t)v61 * 528) != a2) goto continue_1419440b5;
                    if (v2 || (v61 | (v55 << 4)) == -1) goto L_b56;
                    goto break_1419440de;
                continue_1419440b5:
                    v62 = (v60 - 1) & v60;
                    v60 = v62;
                } while (v60 != 0);
            }
            if (movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0) goto L_b56;
            v54 = v55 + 1;
        }
    }
break_1419440de:
    v63 = v1 - 1;
    v64 = a1 * 0xff51afd7ed558ccd;
    v65 = ((v64 >> 33) ^ v64) * 0xc4ceb9fe1a85ec53;
    v66 = (v65 >> 33) ^ v65;
    v67 = *(ptr_u *)&g_1476611a0;
    v68 = (uint8_t)v66 & 0x7f;
    v69 = v66 >> 7;
    for (;;) {
        v70 = v69 & v63;
        v71 = v67 + (uint64_t)v70 * 8464;
        v72 = *(uint128_t *)v71;
        v73 = movemask8x16(v_eq8x16(v72, v_shuffle8x16(v68, v68, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v73 != 0) {
            v74 = v71 + 16;
            v75 = (uint16_t)v73;
            do {
                v76 = ctz32(v75);
                if (*(uint64_u *)(v74 + (uint64_t)v76 * 528) != a1) goto continue_14194415b;
                v77 = v70 << 4;
                if ((v76 | v77) == -1) goto L_b56;
                v78 = local_150;
                if (v78 == 0xffff) {
                    v48 = v77;
                    v79 = *(uint64_u *)&local_148[8];
                    goto L_b110;
                }
                v80 = *(uint32_u *)&g_14765f9d4;
                v79 = *(uint64_u *)&local_148[8];
                if (v80 > 399) {
                    v48 = v77;
                    goto L_b110;
                }
                v81 = *(uint32_u *)&g_14765f9cc;
                v82 = v81 != 399 ? v81 + 1 : 0;
                *(uint16_u *)(g_14765f6ac + ((int64_t)v82 << 1)) = v78;
                *(uint32_u *)&g_14765f9cc = v82;
                *(uint32_u *)&g_14765f9d4 = v80 + 1;
                v48 = v77;
                goto L_b110;
            continue_14194415b:
                v83 = (v75 - 1) & v75;
                v75 = v83;
            } while (v75 != 0);
        }
        if (movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0)) != 0) break;
        v69 = v70 + 1;
    }
L_b56:
    if (v47 != 0) {
        v84 = *(uint32_u *)&g_147661188;
        if (v84 == 0) {
            sub_140b99630(local_128, local_148);
            v48 = (uint64_t)local_128;
            v49 = a4;
            goto L_b83;
        }
        v85 = *(ptr_u *)&g_147661190;
        v86 = v84 - 1;
        v87 = (uint8_t)a2 & 0x7f;
        v88 = (uint32_t)a2 >> 7;
        for (;;) {
            v89 = v88 & v86;
            v90 = v85 + (uint64_t)v89 * 8464;
            v91 = *(uint128_t *)v90;
            v92 = movemask8x16(v_eq8x16(v91, v_shuffle8x16(v87, v87, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v92 != 0) {
                v93 = v90 + 16;
                v94 = (uint16_t)v92;
                do {
                    v95 = ctz32(v94);
                    if (*(uint64_u *)(v93 + (uint64_t)v95 * 528) != a2) goto continue_14194426b;
                    if ((v95 | (v89 << 4)) != -1) goto L_b72;
                    sub_140b99630(local_128, local_148);
                    v48 = (uint64_t)local_128;
                    v49 = a4;
                    goto L_b83;
                continue_14194426b:
                    v96 = (v94 - 1) & v94;
                    v94 = v96;
                } while (v94 != 0);
            }
            if (movemask8x16(v_select8x16(v91, v_neg8x16(v91), v91) & v_ne8x16(v91, 0)) != 0) break;
            v88 = v89 + 1;
        }
        sub_140b99630(local_128, local_148);
        v48 = (uint64_t)local_128;
        v49 = a4;
        goto L_b83;
    }
L_b72:
    if (v2) {
        sub_141f8ce40(local_128, local_138);
        v48 = (uint64_t)local_128;
        v49 = a4;
    } else {
        v97 = a1 * 0xff51afd7ed558ccd;
        v98 = v1 - 1;
        v99 = ((v97 >> 33) ^ v97) * 0xc4ceb9fe1a85ec53;
        v100 = (v99 >> 33) ^ v99;
        v101 = *(ptr_u *)&g_1476611a0;
        v102 = (uint8_t)v100 & 0x7f;
        v103 = v100 >> 7;
        for (;;) {
            v104 = v103 & v98;
            v105 = v101 + (uint64_t)v104 * 8464;
            v106 = *(uint128_t *)v105;
            v107 = movemask8x16(v_eq8x16(v106, v_shuffle8x16(v102, v102, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v107 != 0) {
                v108 = v105 + 16;
                v109 = (uint16_t)v107;
                do {
                    v110 = ctz32(v109);
                    if (*(uint64_u *)(v108 + (uint64_t)v110 * 528) != a1) goto continue_1419443a2;
                    v111 = v110 | (v104 << 4);
                    if (v111 != -1) {
                        v48 = v111;
                        goto L_b84;
                    }
                    sub_141f8ce40(local_128, local_138);
                    v48 = (uint64_t)local_128;
                    v49 = a4;
                    goto L_b83;
                continue_1419443a2:
                    v112 = (v109 - 1) & v109;
                    v109 = v112;
                } while (v109 != 0);
            }
            if (movemask8x16(v_select8x16(v106, v_neg8x16(v106), v106) & v_ne8x16(v106, 0)) != 0) break;
            v103 = v104 + 1;
        }
        sub_141f8ce40(local_128, local_138);
        v48 = (uint64_t)local_128;
        v49 = a4;
    }
L_b83:
    v113 = *(uint32_u *)(v48 + 12);
    *(uint32_u *)((uint64_t)(v113 & 0xf) * 528 + ((uint64_t)(v113 >> 4) * 8464 + *(uint64_u *)v48) + 536) = 4;
    a4 = v49;
    v109 = __clobbered_r11;
L_b84:
    if ((int32_t)a4 < 1) {
        *(uint32_u *)&g_147663cb8 = *(uint32_u *)&g_147663cb8 + 4;
        v21 = a3->f0x2d_8;
        v79 = *(uint64_u *)&local_148[8];
    } else {
        *(uint64_u *)&local_110[104] = (uint32_t)a4;
        v114 = 0;
        do {
            *(uint64_u *)local_110 = 0x800000000fffffff;
            *(uint64_u *)local_128 = 0;
            *(uint8_t *)&local_110[85] = 0;
            *(v256_u *)&local_110[32] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_110[87] = *(uint8_t *)&local_110[87] & 0x7f;
            *(uint8_t *)&local_110[84] = 0;
            *(uint16_u *)&local_110[82] = 0xffff;
            *(uint32_u *)&local_110[64] = 0x80000000;
            *(uint8_t *)&local_110[89] = 0;
            *(uint32_u *)&local_128[8] = 0;
            *(uint64_u *)&local_110[24] = 0;
            *(uint8_t *)&local_110[86] = *(uint8_t *)&local_110[86] & 0xc8;
            *(uint64_u *)&local_128[16] = 0;
            *(uint128_u *)&local_110[8] = 0;
            sub_144e3af50(&local_110[4]);
            sub_144fefc30(local_110);
            *(uint16_u *)&local_110[90] = 0xffff;
            *(uint32_u *)&local_110[92] = 0;
            v115 = a9;
            v116 = *(uint8_t *)&local_110[87];
            v117 = *(uint8_t *)&local_110[86];
            *(uint16_u *)&local_110[96] = 0xffff;
            *(uint8_t *)&local_110[87] = (v116 & 0x80) + 1;
            *(uint64_u *)&local_110[72] = 0;
            v118 = (void *)a3 + v114 * 56;
            *(uint8_t *)&local_110[84] = *(uint8_t *)(v118 + 40);
            v119 = *(uint128_u *)(v118 + 24);
            *(uint128_u *)&local_110[16] = v119;
            *(uint8_t *)&local_110[86] = (*(uint8_t *)(v118 + 44) << 6) | (v117 & 0x3f);
            if (v115 == 1) {
                *(uint64_u *)&local_110[24] = 0x40000000200;
            }
            if ((((uint32_t)(v119 >> 64) == -1) | ((uint32_t)(v119 >> 96) == -1)) == 1) {
                v120 = *(uint64_u *)local_148;
                *(uint64_u *)local_a0 = 0;
                *(uint32_u *)&local_a0[8] = 0;
                *(uint64_u *)&local_a0[16] = 0;
                *(uint64_u *)&local_a0[24] = 0x1c0000001c;
                *(uint64_u *)&local_a0[32] = 0x10000000100;
                *(uint32_u *)&local_a0[40] = 0;
                *(uint16_u *)&local_a0[44] = 0;
                *(uint16_u *)&local_a0[46] = 0xffff;
                sub_1425c7dc0(v120, (uint32_t)v114, local_a0);
                *(uint64_u *)&local_110[24] = *(uint64_u *)&local_a0[32];
            }
            if ((uint8_t)sub_140075140() != 0) {
                if (*(uint32_u *)&local_110[24] >= 1025) {
                    *(uint32_u *)&local_110[24] = 1024;
                }
                if (*(uint32_u *)&local_110[28] >= 1025) {
                    *(uint32_u *)&local_110[28] = 1024;
                }
            }
            v121 = a8;
            *(uint32_u *)&local_128[8] = *(uint32_u *)(v118 + 8);
            v122 = local_150;
            *(uint8_t *)&local_110[80] = v114;
            *(uint16_u *)&local_110[82] = v122 + (uint32_t)v114;
            v123 = *(uint64_u *)local_148;
            *(uint64_u *)local_128 = v123;
            *(uint64_u *)&local_110[32] = v121;
            *(uint8_t *)&local_110[89] = v115;
            v124 = a5;
            *(uint8_t *)&local_110[86] = (*(uint8_t *)&local_110[86] & 0xf7) | (*(uint8_t *)(v118 + 41) << 3);
            *(uint16_u *)&local_110[96] = a7;
            if (v124 != 0) {
                *(uint8_t *)&local_110[85] = *(uint8_t *)&local_110[85] | 0x80;
            }
            if (a3->f0x28_8 != 1) {
                sub_141f8ce40(local_a0, local_138);
            } else {
                v125 = *(uint32_u *)&g_1476611b8;
                if (v125 == 0) {
                    sub_140b99630(local_a0, local_148);
                } else {
                    v126 = *(ptr_u *)&g_1476611c0;
                    v127 = v125 - 1;
                    v128 = (uint8_t)v123 & 0x7f;
                    v129 = (uint32_t)v123 >> 7;
                    do {
                        v130 = v129 & v127;
                        v131 = v126 + (uint64_t)v130 * 400;
                        v132 = *(uint128_t *)v131;
                        v133 = movemask8x16(v_eq8x16(v132, v_shuffle8x16(v128, v128, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v133 == 0) goto continue_141944708;
                        v134 = v131 + 16;
                        v135 = (uint16_t)v133;
                        do {
                            if (*(uint64_u *)(v134 + (uint64_t)ctz32(v135) * 24) == v123) {
                                sub_140b99630(local_a0, local_148);
                                goto continue_14194473e;
                            }
                            v136 = (v135 - 1) & v135;
                            v135 = v136;
                        } while (v135 != 0);
                    continue_141944708:
                        v129 = v130 + 1;
                    } while (movemask8x16(v_select8x16(v132, v_neg8x16(v132), v132) & v_ne8x16(v132, 0)) == 0);
                    sub_140b99630(local_a0, local_148);
                }
            }
        continue_14194473e:
            v137 = *(uint32_u *)&local_a0[12];
            v138 = (uint64_t)(v137 & 0xf) * 528 + ((uint64_t)(v137 >> 4) * 8464 + *(uint64_u *)local_a0) + 24 + (v114 << 7);
            *(uint64_u *)(v138 + 16) = *(uint64_u *)&local_128[16];
            *(uint128_u *)v138 = *(uint128_u *)local_128;
            sub_1410a35f0(v138 + 24, local_110);
            sub_144e9e0a0(v138 + 28, &local_110[4]);
            v139 = *(v256_u *)&local_110[8];
            v140 = *(v256_u *)&local_110[66];
            *(v256_u *)(v138 + 64) = *(v256_u *)&local_110[40];
            *(v256_u *)(v138 + 32) = v139;
            *(v256_u *)(v138 + 90) = v140;
            sub_144e3af50(&local_110[4]);
            sub_144fefc30(local_110);
            v114 = v114 + 1;
        } while (v114 != *(uint64_u *)&local_110[104]);
        v48 = (uint64_t)local_110;
        *(uint32_u *)&g_147663cb8 = *(uint32_u *)&g_147663cb8 + 4;
        v21 = a3->f0x2d_8;
        v79 = *(uint64_u *)&local_148[8];
    }
L_b110:
    v141 = (v48 & 0xffffffffffffff00) | 1;
    if ((v21 & 1) == 0) {
        return v141;
    }
    v142 = (void *)a6;
    sub_141f8ce40(local_128, local_138);
    v143 = *(uint32_u *)&local_128[12];
    v144 = *(int16_u *)&local_138[8];
    v145 = (uint64_t)(v143 >> 4) * 8464 + *(uint64_u *)local_128;
    v146 = (uint64_t)v144 << 7;
    v147 = (void *)g_147662778 + v146;
    v148 = v146 + (uint64_t)g_1476627e2;
    *(uint16_u *)v148 = v79;
    v149 = (uint64_t)(v143 & 0xf) * 528 + v145;
    v150 = (void *)(v149 + 24);
    *(uint8_t *)(g_1476627e4 + v146) = *(uint8_t *)(v149 + 132);
    *(uint128_u *)(g_1476627a0 + v146) = *(uint128_u *)(v149 + 64);
    v151 = (void *)(v149 + 134);
    v152 = v146 + (uint64_t)g_1476627e6;
    v153 = (*(uint8_t *)v152 & 0xbf) | (*(uint8_t *)v151 & 0x40);
    *(uint8_t *)v152 = v153;
    if (v79 != 0xffff && (*(uint8_t *)v151 & 0x40) != 0) {
        v154 = *(uint32_u *)&g_14765f9d4;
        if (v154 <= 399) {
            v155 = *(uint32_u *)&g_14765f9cc;
            v156 = v155 != 399 ? v155 + 1 : 0;
            *(uint16_u *)(g_14765f6ac + ((int64_t)v156 << 1)) = v79;
            *(uint32_u *)&g_14765f9cc = v156;
            *(uint32_u *)&g_14765f9d4 = v154 + 1;
        }
        *(uint16_u *)v148 = 0xffff;
    }
    *(uint32_u *)(g_147662780 + v146) = *(uint32_u *)(v149 + 32);
    *(uint64_u *)v147 = *(uint64_u *)v150;
    *(uint64_u *)(g_1476627b0 + v146) = *(uint64_u *)(v149 + 80);
    *(uint8_t *)(g_1476627e9 + v146) = *(uint8_t *)(v149 + 137);
    *(uint8_t *)v152 = (v153 & 0xf7) | (*(uint8_t *)v151 & 8);
    sub_1425c7eb0(v147);
    v157 = a7;
    v158 = *(uint64_u *)&local_138[8];
    *(uint16_u *)(g_1476627ea + v146) = v158;
    *(uint16_u *)(g_1476627f0 + v146) = v157;
    a3->f0x2e_16 = v158;
    *(uint8_t *)v151 = *(uint8_t *)v151 | 0x80;
    if (v142 == NULL) {
        return v141;
    }
    *(uint32_u *)v142 = v144;
    return v141;
}
