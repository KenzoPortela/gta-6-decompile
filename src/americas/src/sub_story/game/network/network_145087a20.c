#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145087a20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cda80.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdae0.h"
#include "americas/src/sub_story/game/peds/peds_140423c20.h"
#include "americas/src/sub_story/game/scene/scene_140953f80.h"
#include "americas/src/sub_story/game/system/system_141943da0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145087a20(void *a1)
{
    uint64_t v1, v2, v9, v10, v12, v13, v16, v17, v18, v23, v32, v35, v39, v42, v45, v48, v51, v54, v62,
        v63, v66, v68, v70, v71, v72, v86, v89, v93, v96, v99, v102, v105, v108, v117, v118, v119, v120,
        v123, v126, v132, v133, v134, v135, v136, v139, v140;
    void *v3, *v14, *v26, *v30, *v31, *v36, *v38, *v43, *v44, *v49, *v50, *v55, *v58, *v65, *v77, *v80,
        *v84, *v85, *v90, *v92, *v97, *v98, *v103, *v104, *v109, *v112, *v121, *v122, *v127;
    uint32_t v4, v5, v6, v7, v11, v15, v19, v21, v22, v25, v27, v28, v29, v33, v40, v46, v52, v56, v57,
        v59, v60, v61, v64, v67, v69, v73, v75, v76, v79, v81, v82, v83, v87, v94, v100, v106, v110, v111,
        v113, v114, v115, v116, v124, v128, v130, v131, v137;
    struct s_145087a20_32 *v8;
    uint128_t v20, v24, v74, v78;
    uint16_t v34, v41, v47, v53, v88, v95, v101, v107, v125, v138;
    bool v37, v91, v129;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_44;

    if (a1 == NULL) {
        return;
    }
    v1 = (int32_t)sub_1401cda80();
    memset(a1, 0, (v1 << 3) + (v1 << 4));
    sub_140004b40(&g_147663cc0);
    sub_145088760(a1);
    v2 = (int8_t)sub_145088750();
    v3 = *(ptr_u *)&g_147661190;
    v4 = *(uint32_u *)&g_147661188;
    v5 = v4 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v6 >> 4) * 8464 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = a1 + v2 * 24;
    v9 = (uint64_t)(v4 & 0xfffffff) * 8464;
    v10 = (uint64_t)(v6 >> 4) * 8464 + (v6 & 0xf) * 528;
    if (v10 != v9) {
        v12 = *(uint64_u *)&g_147661240;
        v11 = *(uint32_u *)&g_147661238;
        v13 = v9 + 16;
        local_50 = v11;
        *(uint32_u *)local_58 = v11 - 1;
        local_60 = v12;
        v14 = (void *)(v10 + 16);
        do {
            if (__builtin_expect(!!(v11 == 0), 0)) {
                v15 = 0xffffffff;
            } else {
                v16 = *(uint64_u *)(v3 + (uint64_t)v14);
                v17 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
                v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
                v19 = (v18 >> 33) ^ v18;
                v20 = (uint8_t)v19 & 0x7f;
                v21 = v19 >> 7;
                for (;;) {
                    v22 = v21 & *(uint32_u *)local_58;
                    v23 = v12 + (uint64_t)v22 * 272;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v25 != 0) {
                        v26 = (void *)(v23 + 16);
                        v27 = (uint16_t)v25;
                        for (;;) {
                            v28 = ctz32(v27);
                            if (*(uint64_u *)(v26 + (v28 << 4)) == v16) {
                                v15 = v28 | (v22 << 4);
                                goto break_b18;
                            }
                            v29 = (v27 - 1) & v27;
                            if (v29 == 0) break;
                            v27 = v29;
                        }
                    }
                    if (__builtin_expect(!!(movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0), 1)) {
                        v15 = 0xffffffff;
                        break;
                    }
                    v21 = v22 + 1;
                }
            }
        break_b18:
            v30 = v3 + (uint64_t)v14;
            v31 = v30 + 117;
            if (__builtin_expect(!!((*(uint8_t *)v31 & 0xc) != 0), 0)) {
                v32 = 0;
            } else {
                v32 = *(uint64_u *)(v30 + 72);
            }
            if (v32 == 0 && *(int8_t *)(v30 + 119) < 0) {
                v32 = sub_1401cdab0(*(uint8_t *)(v30 + 120));
            }
            v8->f0x8_64 = v32;
            if ((*(uint8_t *)v31 & 0xc) != 0) {
                v33 = 0xffffffff;
            } else {
                v34 = *(uint16_u *)(v30 + 114);
                v33 = (int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v34);
            }
            v8->f0x10_32 = v33;
            if ((*(uint8_t *)v31 & 0xc) != 0) {
                v35 = 0;
            } else {
                v35 = *(uint64_u *)(v30 + 88);
            }
            v8->f0x0_64 = v35;
            v8->f0x14_8 = v8->f0x14_8 & 0x80;
            v36 = v30 + 119;
            v37 = v15 == -1;
            v8->f0x14_8 = v37 ? 128 : (uint32_t)(uint8_t)(((*(uint8_t *)v36 & 0x3f) != 0) << 7);
            if (v35 != 0) {
                *(uint8_t *)v36 = *(uint8_t *)v36 & 0xc0;
            }
            v38 = v30 + 245;
            if (__builtin_expect(!!((*(uint8_t *)v38 & 0xc) != 0), 0)) {
                v39 = 0;
            } else {
                v39 = *(uint64_u *)(v30 + 200);
            }
            if (v39 == 0 && *(int8_t *)(v30 + 247) < 0) {
                v39 = ((uint64_t (*)(FD_ANYARGS))sub_1401cdab0)(*(uint8_t *)(v30 + 248), 128);
            }
            v8->f0x20_64 = v39;
            if ((*(uint8_t *)v38 & 0xc) != 0) {
                v40 = 0;
            } else {
                v41 = *(uint16_u *)(v30 + 242);
                v40 = (int32_t)(int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v41) + 1;
            }
            v8->f0x28_32 = v40;
            if ((*(uint8_t *)v38 & 0xc) != 0) {
                v42 = 0;
            } else {
                v42 = *(uint64_u *)(v30 + 216);
            }
            v8->f0x18_64 = v42;
            v8->f0x2c_8 = v8->f0x2c_8 & 0x80;
            v43 = v30 + 247;
            v8->f0x2c_8 = v37 ? 128 : (uint32_t)(uint8_t)(((*(uint8_t *)v43 & 0x3f) != 0) << 7);
            if (v42 != 0) {
                *(uint8_t *)v43 = *(uint8_t *)v43 & 0xc0;
            }
            v44 = v30 + 373;
            if (__builtin_expect(!!((*(uint8_t *)v44 & 0xc) != 0), 0)) {
                v45 = 0;
            } else {
                v45 = *(uint64_u *)(v30 + 328);
            }
            if (v45 == 0 && *(int8_t *)(v30 + 375) < 0) {
                v45 = ((uint64_t (*)(FD_ANYARGS))sub_1401cdab0)(*(uint8_t *)(v30 + 376), 128);
            }
            v8->f0x38_64 = v45;
            if ((*(uint8_t *)v44 & 0xc) != 0) {
                v46 = 1;
            } else {
                v47 = *(uint16_u *)(v30 + 370);
                v46 = (int32_t)(int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v47) + 2;
            }
            v8->f0x40_32 = v46;
            if ((*(uint8_t *)v44 & 0xc) != 0) {
                v48 = 0;
            } else {
                v48 = *(uint64_u *)(v30 + 344);
            }
            v8->f0x30_64 = v48;
            v8->f0x44_8 = v8->f0x44_8 & 0x80;
            v49 = v30 + 375;
            v8->f0x44_8 = v37 ? 128 : (uint32_t)(uint8_t)(((*(uint8_t *)v49 & 0x3f) != 0) << 7);
            if (v48 != 0) {
                *(uint8_t *)v49 = *(uint8_t *)v49 & 0xc0;
            }
            v50 = v30 + 501;
            if (__builtin_expect(!!((*(uint8_t *)v50 & 0xc) != 0), 0)) {
                v51 = 0;
            } else {
                v51 = *(uint64_u *)(v30 + 456);
            }
            if (v51 == 0 && *(int8_t *)(v30 + 503) < 0) {
                v51 = ((uint64_t (*)(FD_ANYARGS))sub_1401cdab0)(*(uint8_t *)(v30 + 504), 128);
            }
            v8->f0x50_64 = v51;
            if ((*(uint8_t *)v50 & 0xc) != 0) {
                v52 = 2;
            } else {
                v53 = *(uint16_u *)(v30 + 498);
                v52 = (int32_t)(int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v53) + 3;
            }
            v8->f0x58_32 = v52;
            if ((*(uint8_t *)v50 & 0xc) != 0) {
                v54 = 0;
            } else {
                v54 = *(uint64_u *)(v30 + 472);
            }
            v8->f0x48_64 = v54;
            v8->f0x5c_8 = v8->f0x5c_8 & 0x80;
            v55 = v30 + 503;
            v8->f0x5c_8 = v37 ? 128 : (uint32_t)(uint8_t)(((*(uint8_t *)v55 & 0x3f) != 0) << 7);
            if (v54 != 0) {
                *(uint8_t *)v55 = *(uint8_t *)v55 & 0xc0;
            }
            if (v6 == v5) {
                v56 = v5;
                goto continue_b56;
            }
            v56 = v6 + 1;
            for (;;) {
                if (__builtin_expect(!!(v56 >= v5), 1)) {
                    if (v56 == v5) {
                        v56 = v5;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v56 >> 4) * 8464 + (v56 & 0xf)))) break;
                v56 = v56 + 1;
            }
        continue_b56:
            v8 = (void *)v8 + 96;
            v14 = (void *)((uint64_t)(v56 >> 4) * 8464 + (v56 & 0xf) * 528 + 16);
            v6 = v56;
        } while ((uint64_t)v14 != v13);
    }
    v57 = *(uint32_u *)&g_147661198;
    v58 = *(ptr_u *)&g_1476611a0;
    v59 = v57 << 4;
    if (__builtin_expect(!!(v59 == 0), 0)) {
        v60 = 0;
    } else {
        v60 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v58 + (uint64_t)(v60 >> 4) * 8464 + (v60 & 0xf)))) break;
            v61 = v60 + 1;
            if (v59 == v61) {
                v60 = v59;
                break;
            }
            v60 = v61;
        }
    }
    v62 = (uint64_t)(v57 & 0xfffffff) * 8464;
    v63 = (uint64_t)(v60 >> 4) * 8464 + (v60 & 0xf) * 528;
    if (__builtin_expect(!!(v63 != v62), 1)) {
        v64 = *(uint32_u *)&g_147661238;
        v65 = *(ptr_u *)&g_147661240;
        v66 = v62 + 16;
        *(uint64_u *)local_58 = v64;
        v67 = v64 - 1;
        local_44 = v67;
        local_60 = (uint64_t)v65;
        local_50 = v66;
        v68 = v63 + 16;
        do {
            if (*(uint32_u *)local_58 == 0) {
                v69 = 0xffffffff;
            } else {
                v70 = *(uint64_u *)(v58 + v68);
                v71 = ((v70 >> 33) ^ v70) * 0xff51afd7ed558ccd;
                v72 = ((v71 >> 33) ^ v71) * 0xc4ceb9fe1a85ec53;
                v73 = (v72 >> 33) ^ v72;
                v74 = (uint8_t)v73 & 0x7f;
                v75 = v73 >> 7;
                for (;;) {
                    v76 = v75 & v67;
                    v77 = v65 + (uint64_t)v76 * 272;
                    v78 = *(uint128_t *)v77;
                    v79 = movemask8x16(v_eq8x16(v78, v_shuffle8x16(v74, v74, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v79 != 0) {
                        v80 = v77 + 16;
                        v81 = (uint16_t)v79;
                        for (;;) {
                            v82 = ctz32(v81);
                            if (__builtin_expect(!!(*(uint64_u *)(v80 + (v82 << 4)) == v70), 0)) {
                                v69 = v82 | (v76 << 4);
                                goto break_b78;
                            }
                            v83 = (v81 - 1) & v81;
                            if (v83 == 0) break;
                            v81 = v83;
                        }
                    }
                    if (movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0)) != 0) {
                        v69 = 0xffffffff;
                        break;
                    }
                    v75 = v76 + 1;
                }
            }
        break_b78:
            v84 = v58 + v68;
            v85 = v84 + 117;
            if ((*(uint8_t *)v85 & 0xc) != 0) {
                v86 = 0;
            } else {
                v86 = *(uint64_u *)(v84 + 72);
            }
            if (v86 == 0 && *(int8_t *)(v84 + 119) < 0) {
                v86 = sub_1401cdab0(*(uint8_t *)(v84 + 120));
            }
            v8->f0x8_64 = v86;
            if ((*(uint8_t *)v85 & 0xc) != 0) {
                v87 = 0xffffffff;
            } else {
                v88 = *(uint16_u *)(v84 + 114);
                v87 = (int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v88);
            }
            v8->f0x10_32 = v87;
            if ((*(uint8_t *)v85 & 0xc) != 0) {
                v89 = 0;
            } else {
                v89 = *(uint64_u *)(v84 + 88);
            }
            v8->f0x0_64 = v89;
            v8->f0x14_8 = v8->f0x14_8 & 0x80;
            v90 = v84 + 119;
            v91 = v69 == -1;
            v8->f0x14_8 = v91 ? 128 : (uint32_t)(uint8_t)(((*(uint8_t *)v90 & 0x3f) != 0) << 7);
            if (v89 != 0) {
                *(uint8_t *)v90 = *(uint8_t *)v90 & 0xc0;
            }
            v92 = v84 + 245;
            if ((*(uint8_t *)v92 & 0xc) != 0) {
                v93 = 0;
            } else {
                v93 = *(uint64_u *)(v84 + 200);
            }
            if (v93 == 0 && *(int8_t *)(v84 + 247) < 0) {
                v93 = ((uint64_t (*)(FD_ANYARGS))sub_1401cdab0)(*(uint8_t *)(v84 + 248), 128);
            }
            v8->f0x20_64 = v93;
            if ((*(uint8_t *)v92 & 0xc) != 0) {
                v94 = 0;
            } else {
                v95 = *(uint16_u *)(v84 + 242);
                v94 = (int32_t)(int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v95) + 1;
            }
            v8->f0x28_32 = v94;
            if ((*(uint8_t *)v92 & 0xc) != 0) {
                v96 = 0;
            } else {
                v96 = *(uint64_u *)(v84 + 216);
            }
            v8->f0x18_64 = v96;
            v8->f0x2c_8 = v8->f0x2c_8 & 0x80;
            v97 = v84 + 247;
            v8->f0x2c_8 = v91 ? 128 : (uint32_t)(uint8_t)(((*(uint8_t *)v97 & 0x3f) != 0) << 7);
            if (v96 != 0) {
                *(uint8_t *)v97 = *(uint8_t *)v97 & 0xc0;
            }
            v98 = v84 + 373;
            if ((*(uint8_t *)v98 & 0xc) != 0) {
                v99 = 0;
            } else {
                v99 = *(uint64_u *)(v84 + 328);
            }
            if (v99 == 0 && *(int8_t *)(v84 + 375) < 0) {
                v99 = ((uint64_t (*)(FD_ANYARGS))sub_1401cdab0)(*(uint8_t *)(v84 + 376), 128);
            }
            v8->f0x38_64 = v99;
            if ((*(uint8_t *)v98 & 0xc) != 0) {
                v100 = 1;
            } else {
                v101 = *(uint16_u *)(v84 + 370);
                v100 = (int32_t)(int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v101) + 2;
            }
            v8->f0x40_32 = v100;
            if ((*(uint8_t *)v98 & 0xc) != 0) {
                v102 = 0;
            } else {
                v102 = *(uint64_u *)(v84 + 344);
            }
            v8->f0x30_64 = v102;
            v8->f0x44_8 = v8->f0x44_8 & 0x80;
            v103 = v84 + 375;
            v8->f0x44_8 = v91 ? 128 : (uint32_t)(uint8_t)(((*(uint8_t *)v103 & 0x3f) != 0) << 7);
            if (v102 != 0) {
                *(uint8_t *)v103 = *(uint8_t *)v103 & 0xc0;
            }
            v104 = v84 + 501;
            if ((*(uint8_t *)v104 & 0xc) != 0) {
                v105 = 0;
            } else {
                v105 = *(uint64_u *)(v84 + 456);
            }
            if (v105 == 0 && *(int8_t *)(v84 + 503) < 0) {
                v105 = ((uint64_t (*)(FD_ANYARGS))sub_1401cdab0)(*(uint8_t *)(v84 + 504), 128);
            }
            v8->f0x50_64 = v105;
            if ((*(uint8_t *)v104 & 0xc) != 0) {
                v106 = 2;
            } else {
                v107 = *(uint16_u *)(v84 + 498);
                v106 = (int32_t)(int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v107) + 3;
            }
            v8->f0x58_32 = v106;
            if ((*(uint8_t *)v104 & 0xc) != 0) {
                v108 = 0;
            } else {
                v108 = *(uint64_u *)(v84 + 472);
            }
            v8->f0x48_64 = v108;
            v8->f0x5c_8 = v8->f0x5c_8 & 0x80;
            v109 = v84 + 503;
            v8->f0x5c_8 = v91 ? 128 : (uint32_t)(uint8_t)(((*(uint8_t *)v109 & 0x3f) != 0) << 7);
            if (v108 != 0) {
                *(uint8_t *)v109 = *(uint8_t *)v109 & 0xc0;
            }
            if (v60 == v59) {
                v110 = v59;
                goto continue_b127;
            }
            v110 = v60 + 1;
            for (;;) {
                if (v110 >= v59) {
                    if (v110 == v59) {
                        v110 = v59;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v58 + (uint64_t)(v110 >> 4) * 8464 + (v110 & 0xf)))) break;
                v110 = v110 + 1;
            }
        continue_b127:
            v8 = (void *)v8 + 96;
            v68 = (uint64_t)(v110 >> 4) * 8464 + (v110 & 0xf) * 528 + 16;
            v60 = v110;
        } while (v68 != v66);
    }
    v111 = *(uint32_u *)&g_147661208;
    v113 = v111 << 4;
    v112 = *(ptr_u *)&g_147661210;
    if (v113 != 0) {
        v114 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v112 + (uint64_t)(v114 >> 4) * 2192 + (v114 & 0xf)))) break;
            v115 = v114 + 1;
            if (v113 == v115) {
                v114 = v113;
                break;
            }
            v114 = v115;
        }
    } else {
        v114 = 0;
    }
    v116 = v114 & 0xf;
    v117 = (uint64_t)(v111 & 0xfffffff) * 2192;
    v118 = (uint64_t)(v114 >> 4) * 2192 + ((v116 << 7) + ((uint64_t)v116 << 3));
    if (__builtin_expect(!!(v118 != v117), 0)) {
        v119 = v117 + 16;
        v120 = v118 + 16;
        for (;;) {
            v121 = v112 + v120;
            v122 = v121 + 117;
            if ((*(uint8_t *)v122 & 0xc) != 0) {
                v123 = 0;
            } else {
                v123 = *(uint64_u *)(v121 + 72);
            }
            if (__builtin_expect(!!(v123 == 0 && *(int8_t *)(v121 + 119) <= -1), 1)) {
                v123 = sub_1401cdab0(*(uint8_t *)(v121 + 120));
            }
            v8->f0x8_64 = v123;
            if ((*(uint8_t *)v122 & 0xc) != 0) {
                v124 = 0xffffffff;
            } else {
                v125 = *(uint16_u *)(v121 + 114);
                v124 = (int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v125);
            }
            v8->f0x10_32 = v124;
            if ((*(uint8_t *)v122 & 0xc) != 0) {
                v126 = 0;
            } else {
                v126 = *(uint64_u *)(v121 + 88);
            }
            v8->f0x0_64 = v126;
            v8->f0x14_8 = v8->f0x14_8 & 0x80;
            v127 = v121 + 119;
            v8->f0x14_8 = ((*(uint8_t *)v127 & 0x3f) != 0) << 7;
            if (v126 != 0) {
                *(uint8_t *)v127 = *(uint8_t *)v127 & 0xc0;
            }
            if (__builtin_expect(!!(v114 != v113), 0)) {
                v128 = v114 + 1;
                for (;;) {
                    v129 = v128 == v113;
                    if (v128 >= v113) {
                        if (v129) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v112 + (uint64_t)(v128 >> 4) * 2192 + (v128 & 0xf)))) goto L_b205;
                    v128 = v128 + 1;
                }
                v128 = v113;
            } else {
                v128 = v113;
            }
        L_b205:
            v130 = v128 & 0xf;
            v120 = (uint64_t)(v128 >> 4) * 2192 + ((v130 << 7) + ((uint64_t)v130 << 3)) + 16;
            if (v120 == v119) {
                v8 = (void *)v8 + 24;
                break;
            }
            v8 = (void *)v8 + 24;
            v114 = v128;
        }
    }
    v131 = *(uint32_u *)&g_147662774;
    if (v131 == 0) {
        sub_144d9dab0(&g_147663cc0); return;
    }
    v132 = (uint64_t)v131 << 7;
    v133 = 0;
    do {
        v134 = *(uint64_u *)(g_1476627b8 + v133);
        if (*(uint16_u *)(g_1476627ea + v133) == 0xffff && v134 == 0) goto continue_b140;
        v135 = v133 + (uint64_t)g_1476627e5;
        v136 = (*(uint8_t *)v135 & 0xc) != 0 ? 0 : v134;
        if (__builtin_expect(!!(v136 == 0 && *(int8_t *)(g_1476627e7 + v133) < 0), 0)) {
            v136 = sub_1401cdab0(*(uint8_t *)(g_1476627e8 + v133));
        }
        v8->f0x8_64 = v136;
        if ((*(uint8_t *)v135 & 0xc) != 0) {
            v137 = 0xffffffff;
        } else {
            v138 = *(uint16_u *)(g_1476627e2 + v133);
            v137 = (int16_t)((int8_t)((uint8_t)sub_145088750() + 3) + v138);
        }
        v8->f0x10_32 = v137;
        if ((*(uint8_t *)v135 & 0xc) != 0) {
            v139 = 0;
        } else {
            v139 = *(uint64_u *)(g_1476627c8 + v133);
        }
        v8->f0x0_64 = v139;
        v8->f0x14_8 = v8->f0x14_8 & 0x80;
        v140 = v133 + (uint64_t)g_1476627e7;
        v8->f0x14_8 = ((*(uint8_t *)v140 & 0x3f) != 0) << 7;
        if (v139 != 0) {
            *(uint8_t *)v140 = *(uint8_t *)v140 & 0xc0;
        }
        v8 = (void *)v8 + 24;
    continue_b140:
        v133 = v133 + 128;
    } while (v132 != v133);
    sub_144d9dab0(&g_147663cc0); return;
}

int8_t sub_145088750(void)
{
    return *(uint8_t *)&g_14765f9dc;
}

void sub_145088760(void *a1)
{
    uint64_t v1, v3, v5, v7, v9;
    uint32_t v2, v11;
    void *v4, *v6, *v8, *v10, *v12;

    v1 = (int8_t)sub_145088750();
    memset(a1, 0, (v1 << 3) + (v1 << 4));
    v2 = *(uint32_u *)&g_14765f9dc;
    if (v2 == 0) {
        return;
    }
    v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
    v4 = (void *)&g_14765fa58;
    v5 = 0;
    do {
        v6 = v4 - 3;
        if (__builtin_expect(!!((*(uint8_t *)v6 & 0xc) != 0), 0)) {
            v7 = 0;
        } else {
            v7 = *(uint64_u *)(v4 - 48);
        }
        if (v7 == 0 && *(int8_t *)(v4 - 1) < 0) {
            v7 = sub_1401cdab0(*(uint8_t *)v4);
        }
        v8 = a1 + v5;
        *(uint64_u *)(v8 + 8) = v7;
        if ((*(uint8_t *)v6 & 0xc) != 0) {
            v9 = 0;
        } else {
            v9 = *(uint64_u *)(v4 - 32);
        }
        *(uint64_u *)v8 = v9;
        v10 = v8 + 20;
        *(uint8_t *)v10 = *(uint8_t *)v10 & 0x80;
        v11 = *(uint32_u *)(v4 - 120);
        if (__builtin_expect(!!(v11 != 0), 0)) {
            *(uint32_u *)(v8 + 16) = (uint32_t)sub_1401cdae0(v11);
            v12 = v4 - 1;
            *(uint8_t *)v10 = *(uint8_t *)v12 << 7;
            if (v9 != 0) {
                *(uint8_t *)v12 = *(uint8_t *)v12 & 0xc0;
            }
        } else {
            *(uint32_u *)(v8 + 16) = 0;
            *(uint8_t *)v10 = 128;
        }
        v5 = v5 + 24;
        v4 = v4 + 144;
    } while (v3 != v5);
    return;
}
