#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e7170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_1403dd120.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/frontend/frontend_141029fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175cfd0.h"
#include "americas/src/sub_story/game/audio/audio_141d01f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"

void sub_1454e7170(uint8_t a1)
{
    uint64_t v1, v4, v5, v29, v37, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v76, v81, v82,
        v86, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v121, v123, v128, v129, v133;
    uint32_t v2, v25, v28, v30, v32, v34, v35, v36, v38, v40, v42, v43, v46, v47, v48, v51, v52, v53,
        v54, v55, v56, v57, v59, v60, v61, v62, v77, v79, v80, v85, v87, v89, v90, v93, v94, v95, v98,
        v99, v100, v101, v102, v103, v104, v106, v107, v108, v109, v124, v126, v127, v132;
    void *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v26, *v27, *v44, *v49, *v58, *v73, *v75, *v78, *v83, *v91, *v96, *v105, *v120, *v122, *v125,
        *v130;
    struct s_1454e7170_32 *v22;
    int32_t v23;
    struct s_1454e7170_37 *v24;
    struct s_1454e7170_33 *v31;
    struct s_1454e7170_34 *v33;
    struct s_1454e7170_35 *v39;
    uint8_t v41, v88;
    bool v45, v92;
    uint128_t v50, v84, v97, v131;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint64_u *)&g_14ab56e38;
    *(uint8_t *)&g_149e25634 = a1;
    *(uint64_u *)&g_149e254c0 = v1;
    *(uint32_u *)&g_149e254c8 = 0;
    *(uint128_t *)&g_149e255e0 = 0;
    *(uint64_u *)&g_149e255f0 = 0;
    *(uint32_u *)&g_149e255f8 = 0xffffffff;
    v2 = *(uint32_u *)&g_149e25638;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_149e25640;
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        v5 = 0;
        do {
            v6 = v3 + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v6 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v6 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v6 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v6 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v6 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v6 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v6 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v6 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v6 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v6 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v6 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v6 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v6 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v6 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v6 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 80;
        } while (v4 != v5);
        v1 = *(uint64_u *)&g_149e254c0;
    }
    *(uint32_u *)&g_149e2563c = 0;
    if (v1 == 0) {
        return;
    }
    sub_144ed0120(&g_149e254d0, 0, v1);
    v22 = *(ptr_u *)&g_149e254c0;
    local_88 = *(uint128_t *)((void *)v22 + 112);
    sub_144dc3790(&local_88, &local_78);
    *(uint128_t *)&g_149e25610 = local_78;
    *(uint64_u *)&g_149e25628 = 0;
    v23 = v22->f0xa4_32;
    if ((int16_t)v23 < 0) {
        v24 = *(ptr_u *)&g_149e576c8;
        v25 = (uint32_t)(v23 >> 16) & 0xffffff;
        if ((~*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & v24->f0x30_32) == 0) {
            v26 = (void *)v24->f0x0_64;
            if (v26 != NULL) {
                v27 = v26 + v25 * v24->f0x8_32;
                *(uint64_u *)&g_149e25628 = *(uint64_u *)v27;
            }
        }
    } else {
        v28 = v22->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v28, v28 >> 16) != 0) {
            v29 = sub_144f57870(v28);
            if (v29 != 0) {
                *(uint64_u *)&g_149e25628 = *(uint64_u *)v29;
            }
        }
    }
    v30 = v22->f0x9c_32;
    v31 = (struct s_1454e7170_33 *)sub_141029fa0(v30);
    if (v31 == NULL) {
        v32 = v30;
    } else {
        *(uint32_u *)&g_149e25630 = *(uint32_u *)v31->f0x50_64;
        v32 = v22->f0x9c_32;
    }
    v33 = (struct s_1454e7170_34 *)sub_144da6540(v32);
    if (v33 == NULL) {
        return;
    }
    v34 = v33->f0x1394_32;
    v35 = v34 << 1;
    if (*(uint32_u *)&g_149e2563c >= v35) {
        v36 = v34;
    } else if (*(uint32_u *)&g_149e25638 * 1392 / 100 < v35) {
        sub_141d01f00(&g_149e25638, v35);
        v36 = v33->f0x1394_32;
    } else {
        v36 = v34;
    }
    if (v36 == 0) {
        return;
    }
    v37 = v33->f0x1398_64;
    local_90 = v37 + (uint64_t)v36 * 12;
    do {
        v38 = *(uint32_u *)v37;
        local_98 = v37;
        v39 = (struct s_1454e7170_35 *)sub_144f1f810(v38);
        if (v39 != NULL) {
            v40 = v39->f0x10_32;
            if (v40 != 0) {
                v41 = (uint8_t)v40 & 0x7f;
                v42 = v40 >> 7;
                for (;;) {
                    v43 = *(uint32_u *)&g_149e25638;
                    v44 = *(ptr_u *)&g_149e25640;
                    v45 = v43 == 0;
                    if (v45) {
                        v46 = 0;
                    } else {
                        v47 = v43 - 1;
                        v48 = v47 & v42;
                        for (;;) {
                            v49 = v44 + (uint64_t)v48 * 80;
                            v50 = *(uint128_t *)v49;
                            v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16((uint128_t)v41, (uint128_t)v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v51 != 0) {
                                v52 = (uint16_t)v51;
                                do {
                                    if (*(uint32_u *)(v49 + ((uint64_t)ctz32(v52) << 2) + 16) == v40) goto break_b77;
                                    v53 = (v52 - 1) & v52;
                                    v52 = v53;
                                } while (v52 != 0);
                            }
                            v54 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                            if (v54 == 0) goto continue_1454e7a17;
                            v55 = *(uint32_u *)&g_149e2563c;
                            if (v55 == v43 * 1392 / 100) {
                                v46 = v55;
                                break;
                            }
                            v56 = ctz32(v54);
                            *(uint8_t *)(v49 + v56) = v41;
                            *(uint32_u *)&g_149e2563c = *(uint32_u *)&g_149e2563c + 1;
                            v57 = (v48 << 4) | v56;
                            v58 = *(ptr_u *)&g_149e25640;
                            v59 = *(uint32_u *)&g_149e25638 << 4;
                            if (v57 == v59) {
                                v60 = v57;
                            } else {
                                v60 = v57;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v58 + (uint64_t)(v60 >> 4) * 80 + (v60 & 0xf)))) break;
                                    v61 = v60 + 1;
                                    if (v59 == v61) {
                                        v60 = v59;
                                        break;
                                    }
                                    v60 = v61;
                                }
                            }
                            *(uint32_u *)(v58 + (uint64_t)(v60 >> 4) * 80 + ((uint64_t)(v60 & 0xf) << 2) + 16) = v40;
                            goto break_b77;
                        continue_1454e7a17:
                            v48 = (v48 + 1) & v47;
                        }
                    }
                    v62 = v46 << 1;
                    v63 = mulhi_u64((uint64_t)(v62 < 17 ? 16 : v62) * 100 + 86, 0x2f149902f149903) - 1;
                    v64 = (v63 >> 1) | v63;
                    v65 = (v64 >> 2) | v64;
                    v66 = (v65 >> 4) | v65;
                    v67 = (v66 >> 8) | v66;
                    v68 = ((v67 >> 16) | v67) + 1;
                    v69 = (v68 & 0xfffffffffffffff0) * 5;
                    v70 = sub_144d9c140(16, v69);
                    *(uint64_u *)&g_149e25640 = v70;
                    *(uint32_u *)&g_149e25638 = (uint32_t)(v68 >> 4);
                    v71 = 0;
                    do {
                        *(uint64_u *)(v70 + v71) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v70 + v71) + 8) = 0x8080808080808080;
                        v71 = v71 + 80;
                    } while (v69 != v71);
                    if (!v45) {
                        v72 = (uint64_t)v43 * 80 + (uint64_t)v44;
                        v73 = v44;
                        do {
                            v74 = 0;
                            do {
                                v75 = v73 + v74;
                                if (sub_overflow_s8(0, *(uint8_t *)v75)) goto continue_b64;
                                v76 = (uint64_t)v73 + (v74 << 2) + 16;
                                v77 = *(uint32_u *)v76;
                                v78 = *(ptr_u *)&g_149e25640;
                                v79 = *(uint32_u *)&g_149e25638 - 1;
                                v80 = (v77 >> 7) & v79;
                                v81 = v80 * 80;
                                v82 = v80;
                                for (;;) {
                                    v83 = v78 + v81;
                                    v84 = *(uint128_t *)v83;
                                    v85 = movemask8x16(v_select8x16(v84, v_neg8x16(v84), v84) & v_ne8x16(v84, 0));
                                    if (v85 != 0) break;
                                    v82 = ((uint32_t)v82 + 1) & v79;
                                    v81 = v82 * 80;
                                }
                                v86 = ctz32(v85);
                                *(uint8_t *)(v83 + v86) = (uint8_t)v77 & 0x7f;
                                *(uint32_u *)(v83 + (v86 << 2) + 16) = *(uint32_u *)v76;
                                *(uint8_t *)v75 = 128;
                            continue_b64:
                                v74 = v74 + 1;
                            } while (v74 != 16);
                            v73 = v73 + 80;
                        } while ((uint64_t)v73 != v72);
                    }
                    if (v44 != NULL) {
                        sub_144d9c130(v44);
                    }
                }
            }
        }
    break_b77:
        v87 = *(uint32_u *)(local_98 + 4);
        if (v87 == 0) goto L_b107;
        v88 = (uint8_t)v87 & 0x7f;
        v89 = v87 >> 7;
        for (;;) {
            v90 = *(uint32_u *)&g_149e25638;
            v91 = *(ptr_u *)&g_149e25640;
            v92 = v90 == 0;
            if (v92) {
                v93 = 0;
            } else {
                v94 = v90 - 1;
                v95 = v94 & v89;
                for (;;) {
                    v96 = v91 + (uint64_t)v95 * 80;
                    v97 = *(uint128_t *)v96;
                    v98 = movemask8x16(v_eq8x16(v97, v_shuffle8x16((uint128_t)v88, (uint128_t)v88, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v98 != 0) {
                        v99 = (uint16_t)v98;
                        do {
                            if (*(uint32_u *)(v96 + ((uint64_t)ctz32(v99) << 2) + 16) == v87) goto L_b107;
                            v100 = (v99 - 1) & v99;
                            v99 = v100;
                        } while (v99 != 0);
                    }
                    v101 = movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0));
                    if (v101 == 0) goto continue_1454e7a20;
                    v102 = *(uint32_u *)&g_149e2563c;
                    if (v102 == v90 * 1392 / 100) {
                        v93 = v102;
                        break;
                    }
                    v103 = ctz32(v101);
                    *(uint8_t *)(v96 + v103) = v88;
                    *(uint32_u *)&g_149e2563c = *(uint32_u *)&g_149e2563c + 1;
                    v104 = (v95 << 4) | v103;
                    v105 = *(ptr_u *)&g_149e25640;
                    v106 = *(uint32_u *)&g_149e25638 << 4;
                    if (v104 == v106) {
                        v107 = v104;
                    } else {
                        v107 = v104;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v105 + (uint64_t)(v107 >> 4) * 80 + (v107 & 0xf)))) break;
                            v108 = v107 + 1;
                            if (v106 == v108) {
                                v107 = v106;
                                break;
                            }
                            v107 = v108;
                        }
                    }
                    *(uint32_u *)(v105 + (uint64_t)(v107 >> 4) * 80 + ((uint64_t)(v107 & 0xf) << 2) + 16) = v87;
                    goto L_b107;
                continue_1454e7a20:
                    v95 = (v95 + 1) & v94;
                }
            }
            v109 = v93 << 1;
            v110 = mulhi_u64((uint64_t)(v109 < 17 ? 16 : v109) * 100 + 86, 0x2f149902f149903) - 1;
            v111 = (v110 >> 1) | v110;
            v112 = (v111 >> 2) | v111;
            v113 = (v112 >> 4) | v112;
            v114 = (v113 >> 8) | v113;
            v115 = ((v114 >> 16) | v114) + 1;
            v116 = (v115 & 0xfffffffffffffff0) * 5;
            v117 = sub_144d9c140(16, v116);
            *(uint64_u *)&g_149e25640 = v117;
            *(uint32_u *)&g_149e25638 = (uint32_t)(v115 >> 4);
            v118 = 0;
            do {
                *(uint64_u *)(v117 + v118) = 0x8080808080808080;
                *(uint64_u *)((void *)(v117 + v118) + 8) = 0x8080808080808080;
                v118 = v118 + 80;
            } while (v116 != v118);
            if (!v92) {
                v119 = (uint64_t)v90 * 80 + (uint64_t)v91;
                v120 = v91;
                do {
                    v121 = 0;
                    do {
                        v122 = v120 + v121;
                        if (sub_overflow_s8(0, *(uint8_t *)v122)) goto continue_b94;
                        v123 = (uint64_t)v120 + (v121 << 2) + 16;
                        v124 = *(uint32_u *)v123;
                        v125 = *(ptr_u *)&g_149e25640;
                        v126 = *(uint32_u *)&g_149e25638 - 1;
                        v127 = (v124 >> 7) & v126;
                        v128 = v127 * 80;
                        v129 = v127;
                        for (;;) {
                            v130 = v125 + v128;
                            v131 = *(uint128_t *)v130;
                            v132 = movemask8x16(v_select8x16(v131, v_neg8x16(v131), v131) & v_ne8x16(v131, 0));
                            if (v132 != 0) break;
                            v129 = ((uint32_t)v129 + 1) & v126;
                            v128 = v129 * 80;
                        }
                        v133 = ctz32(v132);
                        *(uint8_t *)(v130 + v133) = (uint8_t)v124 & 0x7f;
                        *(uint32_u *)(v130 + (v133 << 2) + 16) = *(uint32_u *)v123;
                        *(uint8_t *)v122 = 128;
                    continue_b94:
                        v121 = v121 + 1;
                    } while (v121 != 16);
                    v120 = v120 + 80;
                } while ((uint64_t)v120 != v119);
            }
            if (v91 != NULL) {
                sub_144d9c130(v91);
            }
        }
    L_b107:
        v37 = local_98 + 12;
    } while (v37 != local_90);
    return;
}
