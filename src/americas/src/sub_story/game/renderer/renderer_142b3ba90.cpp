#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142b3ba90.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/task/ai_140547ab0.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/script/script_142ac47d0.h"
#include "americas/src/sub_story/game/script/script_142ac4910.h"
#include "americas/src/sub_story/game/scene/scene_142ac4a50.h"
#include "americas/src/sub_story/game/script/script_142ac4ab0.h"
#include "americas/src/sub_story/game/audio/audio_142b36fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14552b5f0.h"

int8_t sub_142b3ba90(void)
{
    return *(uint8_t *)&g_147bdb958;
}

void sub_142b3baa0(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23,
        v24, v43, v44, v61, v62, v63, v64, v66, v67, v68, v74, v88, v99, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v113, v119, v124, v129, v130, v131, v132, v135, v136, v139, v140;
    uint32_t v2, v21, v41, v69, v71, v72, v73, v76, v79, v81, v82, v83, v84, v85, v86, v87, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v100, v117, v118, v122, v123, v137;
    void *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v42, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58,
        *v59, *v60, *v65, *v70, *v77, *v80, *v111, *v112, *v114, *v115, *v116, *v120, *v133, *v134;
    uint8_t v75;
    uint128_t v78, v121;
    uint16_t v125, v126, v127, v128, v138;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[12];
    uint8_t local_88[28];

    local_a0 = (uint64_t)a1;
    v1 = sub_142b3ba90();
    if (a2 == 0) {
        return;
    }
    if ((uint8_t)v1 != 0) {
        return;
    }
    v2 = *(uint32_u *)&g_147bd8800;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 784;
        v4 = 0;
        do {
            v5 = v4 + (uint64_t)g_147bd8810;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + (uint64_t)g_147bd8811;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + (uint64_t)g_147bd8812;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + (uint64_t)g_147bd8813;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + (uint64_t)g_147bd8814;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + (uint64_t)g_147bd8815;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + (uint64_t)g_147bd8816;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + (uint64_t)g_147bd8817;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + (uint64_t)g_147bd8818;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + (uint64_t)g_147bd8819;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + (uint64_t)g_147bd881a;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + (uint64_t)g_147bd881b;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + (uint64_t)g_147bd881c;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + (uint64_t)g_147bd881d;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + (uint64_t)g_147bd881e;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v4 + (uint64_t)g_147bd881f;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 784;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_147bd8804 = 0;
    v21 = *(uint32_u *)&g_147bd87e0;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_147bd87e8;
        v23 = (uint64_t)v21 * 912;
        v24 = 0;
        do {
            v25 = ((char *)(v22)) + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v25)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v25)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v25)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v25)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v25)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v25)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v25)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v25)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v25)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v25)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v25)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v25)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v25)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v25)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v25)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 912;
        } while (v23 != v24);
    }
    *(uint32_u *)&g_147bd87e4 = 0;
    v41 = *(uint32_u *)&g_147bd87f0;
    if (v41 != 0) {
        v42 = *(ptr_u *)&g_147bd87f8;
        v43 = (uint64_t)v41 * 528;
        v44 = 0;
        do {
            v45 = ((char *)(v42)) + v44;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v45)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v45)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v45)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v45)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v45)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v45)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v45)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v45)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v45)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v45)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v45)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v45)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v45)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v45)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v45)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v44 = v44 + 528;
        } while (v43 != v44);
    }
    *(uint32_u *)&g_147bd87f4 = 0;
    sub_142b38d10(&g_147bdb910);
    v61 = a2;
    v62 = v61 << 3;
    local_a8 = v61;
    v63 = sub_144d9c140(8, v62);
    v64 = 0;
    do {
        v65 = (void *)(v63 + v64);
        if (v65 != NULL) {
            *(uint64_u *)v65 = 0;
        }
        v64 = v64 + 8;
    } while (v62 != v64);
    *(uint16_u *)&local_98[10] = a2;
    *(uint64_u *)local_98 = v63;
    *(uint16_u *)&local_98[8] = a2;
    local_b0 = v63;
    v66 = 0;
    do {
        v67 = local_a0 + v66 * 24;
        v68 = v66 << 3;
        *(uint64_u *)(v63 + v68) = *(uint64_u *)v67;
        for (;;) {
            v69 = *(uint32_u *)&g_147bd87f0;
            v70 = *(ptr_u *)&g_147bd87f8;
            if (v69 == 0) {
                v71 = 0;
                v72 = 0;
            } else {
                v73 = v69 - 1;
                v74 = *(uint64_u *)(local_b0 + v68);
                v75 = (uint8_t)v74 & 0x7f;
                v76 = ((uint32_t)v74 >> 7) & v73;
                for (;;) {
                    v77 = ((char *)(v70)) + (uint64_t)v76 * 528;
                    v78 = *(uint128_t *)v77;
                    v79 = movemask8x16(v_eq8x16(v78, v_shuffle8x16((uint128_t)v75, (uint128_t)v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v79 != 0) {
                        v80 = ((char *)(v77)) + 16;
                        v81 = (uint16_t)v79;
                        do {
                            v82 = ctz32(v81);
                            if (*(uint64_u *)(((char *)(v80)) + (v82 << 5)) != v74) goto continue_142b3bef4;
                            v84 = v82 | (v76 << 4);
                            v83 = v69 << 4;
                            if (v84 != v83) {
                                v63 = local_b0;
                                v85 = v84;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v70)) + (uint64_t)(v85 >> 4) * 528 + (v85 & 0xf)))) {
                                        v86 = v85;
                                        goto L_b145;
                                    }
                                    v87 = v85 + 1;
                                    v85 = v87;
                                } while (v83 != v85);
                                v86 = v83;
                            } else {
                                v86 = v83;
                                v63 = local_b0;
                            }
                        L_b145:
                            v88 = v86 >> 4;
                            v89 = v86 & 0xf;
                            goto break_b146;
                        continue_142b3bef4:
                            v90 = (v81 - 1) & v81;
                            v81 = v90;
                        } while (v81 != 0);
                    }
                    v91 = movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0));
                    if (v91 != 0) break;
                    v76 = (v76 + 1) & v73;
                }
                v92 = *(uint32_u *)&g_147bd87f4;
                if (__builtin_expect(!!(v92 != v69 * 1392 / 100), 1)) {
                    v93 = ctz32(v91);
                    *(uint8_t *)(((char *)(v77)) + v93) = v75;
                    *(uint32_u *)&g_147bd87f4 = *(uint32_u *)&g_147bd87f4 + 1;
                    v94 = (v76 << 4) | v93;
                    v70 = *(ptr_u *)&g_147bd87f8;
                    v95 = *(uint32_u *)&g_147bd87f0 << 4;
                    if (v94 == v95) {
                        v96 = v94;
                    } else {
                        v96 = v94;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v70)) + (uint64_t)(v96 >> 4) * 528 + (v96 & 0xf)))) break;
                            v97 = v96 + 1;
                            if (v95 == v97) {
                                v96 = v95;
                                break;
                            }
                            v96 = v97;
                        }
                    }
                    v63 = local_b0;
                    v98 = v96 & 0xf;
                    v88 = v96 >> 4;
                    v99 = (v98 << 5) + (v88 * 528 + (uint64_t)v70);
                    *(uint64_u *)(v99 + 16) = *(uint64_u *)(v63 + v68);
                    *(uint128_u *)(v99 + 24) = 0;
                    *(uint32_u *)(v99 + 40) = 0;
                    v89 = v98;
                    break;
                }
                v71 = v92;
                v72 = v69;
            }
            v100 = v71 << 1;
            v101 = mulhi_u64((uint64_t)(v100 < 17 ? 16 : v100) * 100 + 86, 0x2f149902f149903) - 1;
            v102 = (v101 >> 1) | v101;
            v103 = (v102 >> 2) | v102;
            v104 = (v103 >> 4) | v103;
            v105 = (v104 >> 8) | v104;
            v106 = ((v105 >> 16) | v105) + 1;
            v107 = (v106 >> 4) * 528;
            v108 = sub_144d9c140(16, v107);
            *(uint64_u *)&g_147bd87f8 = v108;
            *(uint32_u *)&g_147bd87f0 = (uint32_t)(v106 >> 4);
            v109 = 0;
            do {
                *(uint64_u *)(v108 + v109) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v108 + v109))) + 8) = 0x8080808080808080;
                v109 = v109 + 528;
            } while (v107 != v109);
            if (v72 != 0) {
                v110 = (uint64_t)v72 * 528 + (uint64_t)v70;
                v111 = v70;
                do {
                    v112 = ((char *)(v111)) + 16;
                    v113 = 0;
                    do {
                        v114 = ((char *)(v111)) + v113;
                        if (sub_overflow_s8(0, *(uint8_t *)v114)) goto continue_b134;
                        v115 = *(ptr_u *)&g_147bd87f8;
                        v116 = ((char *)(v112)) + (v113 << 5);
                        v117 = *(uint64_u *)v116;
                        v118 = *(uint32_u *)&g_147bd87f0 - 1;
                        v119 = (v117 >> 7) & v118;
                        for (;;) {
                            v120 = ((char *)(v115)) + v119 * 528;
                            v121 = *(uint128_t *)v120;
                            v122 = movemask8x16(v_select8x16(v121, v_neg8x16(v121), v121) & v_ne8x16(v121, 0));
                            if (v122 != 0) break;
                            v119 = ((uint32_t)v119 + 1) & v118;
                        }
                        v123 = ctz32(v122);
                        *(uint8_t *)(((char *)(v120)) + v123) = (uint8_t)v117 & 0x7f;
                        *(v256_u *)(((char *)(v120)) + (v123 << 5) + 16) = *(v256_u *)v116;
                        *(uint8_t *)v114 = 128;
                    continue_b134:
                        v113 = v113 + 1;
                    } while (v113 != 16);
                    v111 = ((char *)(v111)) + 528;
                } while ((uint64_t)v111 != v110);
            }
            if (v70 != NULL) {
                sub_144d9c130(((uint64_t)(v70)));
            }
        }
    break_b146:
        v66 = v66 + 1;
        v124 = (v89 << 5) + (v88 * 528 + (uint64_t)v70);
        *(uint64_u *)(v124 + 40) = *(uint64_u *)(v67 + 16);
        *(uint128_u *)(v124 + 24) = *(uint128_u *)v67;
    } while (v66 != local_a8);
    ((struct class_1463278c0 *)((struct class_1463278c0 *)local_88))->ctor(((struct s_140040120_33 *)(local_98)));
    v125 = *(uint16_u *)&g_147bdb920;
    v126 = *(uint16_u *)&local_88[16];
    if (v125 == v126 || *(uint16_u *)&g_147bdb922 == 0) {
        v127 = v125;
        v128 = v126;
    } else {
        v129 = *(uint64_u *)&g_147bdb918;
        if (v129 == 0) {
            v127 = v125;
            v128 = v126;
        } else {
            sub_144d9c130(v129);
            v127 = *(uint16_u *)&g_147bdb920;
            v128 = *(uint16_u *)&local_88[16];
        }
    }
    if (v127 != v128) {
        *(uint16_u *)&g_147bdb920 = v128;
        *(uint16_u *)&g_147bdb922 = v128;
        if (v128 == 0) {
            *(uint64_u *)&g_147bdb918 = 0;
            goto L_b168;
        }
        v130 = (uint32_t)v128 << 3;
        v131 = sub_144d9c140(8, v130);
        v132 = 0;
        do {
            v133 = (void *)(v131 + v132);
            if (v133 != NULL) {
                *(uint64_u *)v133 = 0;
            }
            v132 = v132 + 8;
        } while (v130 != v132);
        *(uint64_u *)&g_147bdb918 = v131;
        v128 = *(uint16_u *)&g_147bdb920;
    } else {
        v131 = *(uint64_u *)&g_147bdb918;
    }
    if (v128 != 0) {
        v134 = *(ptr_u *)&local_88[8];
        v135 = (uint32_t)v128 << 3;
        v136 = 0;
        do {
            *(uint64_u *)(v131 + v136) = *(uint64_u *)(((char *)(v134)) + v136);
            v136 = v136 + 8;
        } while (v135 != v136);
    }
L_b168:
    v137 = *(uint32_u *)&local_88[24];
    *(ptr_u *)local_88 = (void *)&g_1461ae0e0;
    v138 = *(uint16_u *)&local_88[18];
    *(uint32_u *)&g_147bdb928 = v137;
    if (v138 != 0) {
        v139 = *(uint64_u *)&local_88[8];
        if (v139 != 0) {
            sub_144d9c130(v139);
        }
    }
    sub_14552b5f0(((struct class_146622ef0 *)(&g_147bdb910)));
    v140 = local_b0;
    if (v140 != 0) {
        sub_144d9c130(v140);
    }
    return;
}

struct class_1463278c0 *class_1463278c0::ctor(struct s_140040120_33 *a2)
{
    uint16_t v1, v6;
    uint64_t v2, v3, v4, v8, v9;
    void *v5, *v7;

    this->vt = ((struct class_1463278c0_vtbl *)((void *)&g_1461ae0e0));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    v1 = a2->f0x8_16;
    if (v1 != 0) {
        this->f0x10_16 = v1;
        this->f0x12_16 = v1;
        v2 = (uint32_t)v1 << 3;
        v3 = sub_144d9c140(8, v2);
        v4 = 0;
        do {
            v5 = (void *)(v3 + v4);
            if (v5 != NULL) {
                *(uint64_u *)v5 = 0;
            }
            v4 = v4 + 8;
        } while (v2 != v4);
        this->f0x8_64 = v3;
        v6 = this->f0x10_16;
        if (v6 != 0) {
            v7 = (void *)a2->f0x0_64;
            v8 = (uint32_t)v6 << 3;
            v9 = 0;
            do {
                *(uint64_u *)(v3 + v9) = *(uint64_u *)(((char *)(v7)) + v9);
                v9 = v9 + 8;
            } while (v8 != v9);
        }
    }
    this->f0x18_32 = 0;
    this->vt = ((struct class_1463278c0_vtbl *)((void *)&g_1463278c0));
    return this;
}

void sub_142b3c3b0(void)
{
    uint32_t v1, v21, v41;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40;
    uint64_t v3, v4, v23, v24, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59;

    if (__builtin_expect(!!((uint8_t)sub_142b3ba90() != 0), 0)) {
        return;
    }
    v1 = *(uint32_u *)&g_147bd87e0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147bd87e8;
        v3 = (uint64_t)v1 * 912;
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 912;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_147bd87e4 = 0;
    v21 = *(uint32_u *)&g_147bd87f0;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_147bd87f8;
        v23 = (uint64_t)v21 * 528;
        v24 = 0;
        do {
            v25 = ((char *)(v22)) + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v25)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v25)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v25)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v25)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v25)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v25)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v25)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v25)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v25)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v25)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v25)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v25)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v25)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v25)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v25)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 528;
        } while (v23 != v24);
    }
    *(uint32_u *)&g_147bd87f4 = 0;
    v41 = *(uint32_u *)&g_147bd8800;
    if (v41 == 0) {
        *(uint32_u *)&g_147bd8804 = 0;
        sub_142b38d10(&g_147bdb910); return;
    }
    v42 = (uint64_t)v41 * 784;
    v43 = 0;
    do {
        v44 = v43 + (uint64_t)g_147bd8810;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = v43 + (uint64_t)g_147bd8811;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = v43 + (uint64_t)g_147bd8812;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = v43 + (uint64_t)g_147bd8813;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = v43 + (uint64_t)g_147bd8814;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = v43 + (uint64_t)g_147bd8815;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = v43 + (uint64_t)g_147bd8816;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = v43 + (uint64_t)g_147bd8817;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = v43 + (uint64_t)g_147bd8818;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = v43 + (uint64_t)g_147bd8819;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = v43 + (uint64_t)g_147bd881a;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = v43 + (uint64_t)g_147bd881b;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = v43 + (uint64_t)g_147bd881c;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = v43 + (uint64_t)g_147bd881d;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = v43 + (uint64_t)g_147bd881e;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = v43 + (uint64_t)g_147bd881f;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v43 = v43 + 784;
    } while (v42 != v43);
    *(uint32_u *)&g_147bd8804 = 0;
    sub_142b38d10(&g_147bdb910); return;
}
