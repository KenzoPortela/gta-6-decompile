#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452ddea0.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/physics/physics_140c07190.h"
#include "americas/src/sub_story/game/audio/audio_14259c850.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

uint64_t sub_1452ddea0(void)
{
    int32_t v1;
    float v2, v11, v13, v14, v15, v17, v18, v19, v21, v22, v23, v25, v26, v27, v29, v30, v31, v34, v35,
        v36, v37, v39, v40, v41, v44, v46, v47, v48, v50, v51, v52, v54, v55, v56, v58, v59, v60, v62,
        v63, v64, v66, v67, v68, v70, v71, v72, v74, v75, v76, v82, v83, v84, v86, v87, v88, v89, v90,
        v93, v94, v103, v104, v105, v106, v110, v111, v113, v114, v115, v116, v117, v118, v119, v121,
        v122, v123, v125, v127, v128;
    struct s_1452ddea0_32 *v3;
    uint64_t v4, v6, v10, v101, v130, v132, v136;
    uint8_t v5, v80, v81, v92, v137, v139;
    uint128_t v7, v9, v91, v95, v97, v98, v99, v100, v107, v108, v112, v120;
    uint32_t v8, v32, v42, v78, v79, v102, v131, v133;
    struct s_1452ddea0_33 *v12;
    bool v16, v20, v24, v28, v33, v38, v43, v49, v53, v57, v61, v65, v69, v73, v77, v85, v124, v129;
    struct s_1452ddea0_34 *v45;
    struct s_1452ddea0_36 *v96;
    struct s_1452ddea0_37 *v109;
    void *v126, *v135;
    uint16_t v134;
    struct s_1452ddea0_38 *v138;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;

    v1 = *(uint32_u *)&g_14aa3fc30;
    v2 = *(float_u *)&g_14aa31c38;
    v3 = *(ptr_u *)&g_149e50650;
    v4 = ((int64_t)v1 << 3) + (uint64_t)g_14764c2a8;
    if (*(uint64_u *)v4 == 0) {
        v5 = *(uint8_t *)&g_149e58190;
    } else {
        if ((uint8_t)sub_144db0d70(v3->f0xdf30_32) != 0) {
            v6 = sub_144f22cb0(0x8c80518a);
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = *(uint32_u *)v6;
            }
        } else {
            v7 = 0;
        }
        v8 = v3->f0xdf30_32;
        if ((uint8_t)sub_144db0da0(v8) == 0) {
            if ((uint8_t)sub_144db0d40(v8) == 0) {
                v9 = 0;
                goto L_b4;
            }
        }
        v10 = sub_144f22cb0(0x6ea20a1);
        if (v10 == 0) {
            v9 = 0;
        } else {
            v9 = *(uint32_u *)v10;
        }
    L_b4:
        if (((uint8_t)((uint32_t)v_fcmp_olt32x4(0, v9) | (uint32_t)v_fcmp_olt32x4(0, v7)) & 1) != 0) {
            v11 = f32_max_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v7));
        } else {
            v11 = 1.0f;
        }
        v12 = *(ptr_u *)v4;
        v13 = *(float_u *)&g_149e58178;
        v14 = v11 * v12->f0x8_f32;
        if (v14 > v13) {
            v15 = f32_fma(v2, 0.22749999f, v13);
            v16 = !(v15 > v14);
        } else {
            if (!(v13 > v14)) goto L_1452ddfb5;
            v15 = f32_fma(v2, -0.22749999f, v13);
            v16 = !(v14 > v15);
        }
        *(float_u *)&g_149e58178 = v15;
        if (!v16) {
            *(float_u *)&g_149e58178 = v14;
        }
    L_1452ddfb5:
        v17 = v12->f0x10_f32;
        v18 = *(float_u *)&g_149e58180;
        if (v17 > v18) {
            v19 = f32_fma(v2, 0.35f, v18);
            v20 = !(v19 > v17);
        } else {
            if (!(v18 > v17)) goto L_1452ddfd6;
            v19 = f32_fma(v2, -0.35f, v18);
            v20 = !(v17 > v19);
        }
        *(float_u *)&g_149e58180 = v19;
        if (!v20) {
            *(float_u *)&g_149e58180 = v17;
        }
    L_1452ddfd6:
        v21 = v12->f0x14_f32;
        v22 = *(float_u *)&g_149e58184;
        if (v21 > v22) {
            v23 = f32_fma(v2, 0.35f, v22);
            v24 = !(v23 > v21);
        } else {
            if (!(v22 > v21)) goto L_1452ddff7;
            v23 = f32_fma(v2, -0.35f, v22);
            v24 = !(v21 > v23);
        }
        *(float_u *)&g_149e58184 = v23;
        if (!v24) {
            *(float_u *)&g_149e58184 = v21;
        }
    L_1452ddff7:
        v25 = v12->f0x18_f32;
        v26 = *(float_u *)&g_149e58188;
        if (v25 > v26) {
            v27 = f32_fma(v2, 0.35f, v26);
            v28 = !(v27 > v25);
        } else {
            if (!(v26 > v25)) goto L_1452de018;
            v27 = f32_fma(v2, -0.35f, v26);
            v28 = !(v25 > v27);
        }
        *(float_u *)&g_149e58188 = v27;
        if (!v28) {
            *(float_u *)&g_149e58188 = v25;
        }
    L_1452de018:
        v29 = v12->f0x1c_f32;
        v30 = *(float_u *)&g_149e5818c;
        if (v29 > v30) {
            v31 = f32_fma(v2, 0.35f, v30);
            v32 = as_u32(v31);
            v33 = !(v31 > v29);
        } else {
            if (!(v30 > v29)) goto L_b17;
            v34 = f32_fma(v2, -0.35f, v30);
            v32 = as_u32(v34);
            v33 = !(v29 > v34);
        }
        *(uint32_u *)&g_149e5818c = v32;
        if (!v33) {
            *(float_u *)&g_149e5818c = v29;
        }
    L_b17:
        v35 = f32_fma(v12->f0xc_f32 + -1.0f, v11, 1.0f);
        v36 = *(float_u *)&g_149e5817c;
        if (v35 > v36) {
            v37 = f32_fma(v2, 0.35f, v36);
            v38 = !(v37 > v35);
        } else {
            if (!(v36 > v35)) goto L_1452de06b;
            v37 = f32_fma(v2, -0.35f, v36);
            v38 = !(v35 > v37);
        }
        *(float_u *)&g_149e5817c = v37;
        if (!v38) {
            *(float_u *)&g_149e5817c = v35;
        }
    L_1452de06b:
        v39 = v12->f0x20_f32;
        v40 = *(float_u *)&g_149e58150;
        if (v39 > v40) {
            v41 = f32_fma(v2, 0.22749999f, v40);
            v42 = as_u32(v41);
            v43 = !(v41 > v39);
        } else {
            if (!(v40 > v39)) goto L_b21;
            v44 = f32_fma(v2, -0.22749999f, v40);
            v42 = as_u32(v44);
            v43 = !(v39 > v44);
        }
        *(uint32_u *)&g_149e58150 = v42;
        if (!v43) {
            *(float_u *)&g_149e58150 = v39;
        }
    L_b21:
        *(uint32_u *)&g_149e58148 = (uint32_t)sub_144e66270(v12->f0x24_32);
        v45 = *(ptr_u *)v4;
        v46 = *(float_u *)&g_149e58160;
        v47 = v45->f0x2c_f32;
        if (v47 > v46) {
            v48 = f32_fma(v2, 0.35f, v46);
            v49 = !(v48 > v47);
        } else {
            if (!(v46 > v47)) goto L_1452de0bf;
            v48 = f32_fma(v2, -0.35f, v46);
            v49 = !(v47 > v48);
        }
        *(float_u *)&g_149e58160 = v48;
        if (!v49) {
            *(float_u *)&g_149e58160 = v47;
        }
    L_1452de0bf:
        v50 = v45->f0x30_f32;
        v51 = *(float_u *)&g_149e5815c;
        if (v50 > v51) {
            v52 = f32_fma(v2, 0.35f, v51);
            v53 = !(v52 > v50);
        } else {
            if (!(v51 > v50)) goto L_1452de0e0;
            v52 = f32_fma(v2, -0.35f, v51);
            v53 = !(v50 > v52);
        }
        *(float_u *)&g_149e5815c = v52;
        if (!v53) {
            *(float_u *)&g_149e5815c = v50;
        }
    L_1452de0e0:
        v54 = v45->f0x28_f32;
        v55 = *(float_u *)&g_149e58158;
        if (v54 > v55) {
            v56 = f32_fma(v2, 0.22749999f, v55);
            v57 = !(v56 > v54);
        } else {
            if (!(v55 > v54)) goto L_1452de101;
            v56 = f32_fma(v2, -0.22749999f, v55);
            v57 = !(v54 > v56);
        }
        *(float_u *)&g_149e58158 = v56;
        if (!v57) {
            *(float_u *)&g_149e58158 = v54;
        }
    L_1452de101:
        v58 = v45->f0x40_f32;
        v59 = *(float_u *)&g_149e5816c;
        if (v58 > v59) {
            v60 = f32_fma(v2, 0.35f, v59);
            v61 = !(v60 > v58);
        } else {
            if (!(v59 > v58)) goto L_1452de122;
            v60 = f32_fma(v2, -0.35f, v59);
            v61 = !(v58 > v60);
        }
        *(float_u *)&g_149e5816c = v60;
        if (!v61) {
            *(float_u *)&g_149e5816c = v58;
        }
    L_1452de122:
        v62 = v45->f0x44_f32;
        v63 = *(float_u *)&g_149e58168;
        if (v62 > v63) {
            v64 = f32_fma(v2, 0.35f, v63);
            v65 = !(v64 > v62);
        } else {
            if (!(v63 > v62)) goto L_1452de143;
            v64 = f32_fma(v2, -0.35f, v63);
            v65 = !(v62 > v64);
        }
        *(float_u *)&g_149e58168 = v64;
        if (!v65) {
            *(float_u *)&g_149e58168 = v62;
        }
    L_1452de143:
        v66 = v45->f0x34_f32;
        v67 = *(float_u *)&g_149e58164;
        if (v66 > v67) {
            v68 = f32_fma(v2, 0.22749999f, v67);
            v69 = !(v68 > v66);
        } else {
            if (!(v67 > v66)) goto L_1452de164;
            v68 = f32_fma(v2, -0.22749999f, v67);
            v69 = !(v66 > v68);
        }
        *(float_u *)&g_149e58164 = v68;
        if (!v69) {
            *(float_u *)&g_149e58164 = v66;
        }
    L_1452de164:
        v70 = v45->f0x3c_f32;
        v71 = *(float_u *)&g_149e58174;
        if (v70 > v71) {
            v72 = f32_fma(v2, 8365.0f, v71);
            v73 = !(v72 > v70);
        } else {
            if (!(v71 > v70)) goto L_1452de185;
            v72 = f32_fma(v2, -8365.0f, v71);
            v73 = !(v70 > v72);
        }
        *(float_u *)&g_149e58174 = v72;
        if (!v73) {
            *(float_u *)&g_149e58174 = v70;
        }
    L_1452de185:
        v74 = v45->f0x38_f32;
        v75 = *(float_u *)&g_149e58170;
        if (v74 > v75) {
            v76 = f32_fma(v2, 7000.0f, v75);
            v77 = !(v76 > v74);
        } else {
            if (!(v75 > v74)) goto L_1452de1a6;
            v76 = f32_fma(v2, -7000.0f, v75);
            v77 = !(v74 > v76);
        }
        *(float_u *)&g_149e58170 = v76;
        if (!v77) {
            *(float_u *)&g_149e58170 = v74;
        }
    L_1452de1a6:
        v78 = v45->f0x4_32;
        *(uint8_t *)&g_149e58192 = (v78 & 0x300) == 256;
        if (v1 != 0) {
            v79 = v78;
            v80 = (v78 & 0xc00) == 1024;
        } else {
            v79 = *(uint32_u *)(*(uint64_u *)g_14764c2a8 + 4);
            v80 = 0;
        }
        *(uint8_t *)&g_149e58193 = v80;
        v81 = (v79 & 3) == 1;
        v5 = v81;
        *(uint8_t *)&g_149e58190 = v81;
        *(uint8_t *)&g_149e5814c = (v78 & 0xc) == 4;
        *(uint8_t *)&g_149e58191 = (v78 & 0x30) == 16;
        *(uint8_t *)&g_149e58194 = (v78 & 0xc0) == 64;
        v82 = v45->f0x48_f32;
        v83 = *(float_u *)&g_149e58154;
        if (v82 > v83) {
            v84 = f32_fma(v2, 0.7f, v83);
            v85 = !(v84 > v82);
        } else {
            if (!(v83 > v82)) goto L_b41;
            v84 = f32_fma(v2, -0.7f, v83);
            v85 = !(v82 > v84);
        }
        *(float_u *)&g_149e58154 = v84;
        if (!v85) {
            *(float_u *)&g_149e58154 = v82;
        }
    }
L_b41:
    v86 = v2 * 0.35f;
    v87 = *(float_u *)&g_149e58180;
    v88 = *(float_u *)&g_149e58184;
    v89 = *(float_u *)&g_149e58188;
    v90 = *(float_u *)&g_149e5818c;
    v91 = *(uint32_u *)&g_14aa3f79c;
    v92 = *(uint8_t *)&g_14aa3f900;
    local_104 = as_u32(v86);
    v93 = v88 - v87;
    local_fc = as_u32(v93);
    v94 = v90 - v89;
    local_100 = as_u32(v94);
    v95 = v_shuffle32x4(*(uint128_t *)&g_14aa3f790, v91, 0, 4, 2, 3);
    local_f8 = v95;
    v96 = (void *)v3 + 0xd494;
    v97 = (uint128_t)as_u32(v87);
    v98 = (uint128_t)as_u32(v88);
    v99 = (uint128_t)as_u32(v89);
    v100 = (uint128_t)as_u32(v90);
    v101 = 0;
    v102 = 0;
    do {
        v103 = v96->f0x0_f32;
        v104 = v96->f0x4_f32;
        v97 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v103), v97, (uint128_t)as_u32(f32_fma(v93, v103, v87)));
        v98 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v104), v98, (uint128_t)as_u32(f32_fma(v93, v104, v87)));
        v105 = v96->f0xc_f32;
        v99 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v105), v99, (uint128_t)as_u32(f32_fma(v94, v105, v89)));
        v106 = v96->f0x10_f32;
        v100 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v106), v100, (uint128_t)as_u32(f32_fma(v94, v106, v89)));
        if (v101 == 512) {
            v107 = v_shuffle32x4(v97, v99, 0, 4, 2, 3);
            v108 = v_select32x4(v_fcmp_olt32x4(v95, v107), v107, v_fmin_x86_32x4(v_shuffle32x4(v98, v100, 0, 4, 2, 3), v95));
            *(uint64_u *)&g_14764b9d8 = v108;
            *(uint8_t *)&g_14764b9e0 = v5;
            v109 = (struct s_1452ddea0_37 *)&g_14764bf30;
            v110 = as_f32((uint32_t)v108);
        } else {
            v111 = v96->f0x18_f32;
            v112 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v111 <= 0.0f), (uint128_t)as_u32(v111), u128(0x4248000042480000, 0x4248000042480000));
            if ((v92 & 1) != 0) {
                v113 = f32_min_x86(v96->f0x8c_f32 / as_f32((uint32_t)v112), 1.0f);
                v110 = f32_fma(v113, as_f32((uint32_t)v98) - as_f32((uint32_t)v97), as_f32((uint32_t)v97));
                v114 = f32_fma(1.0f - v113, as_f32((uint32_t)v100) - as_f32((uint32_t)v99), as_f32((uint32_t)v99));
            } else {
                v115 = f32_max_x86(as_f32((uint32_t)v97), 0.1f);
                v97 = insert128(v97, as_u32(v115), 0, 32);
                if (v96->f0x9c_8 != 1) {
                    v116 = as_f32((uint32_t)v99);
                    v117 = as_f32((uint32_t)v98);
                    v118 = 1.0f;
                } else {
                    v119 = v96->f0x8c_f32;
                    ((void (*)(FD_ANYARGS))sub_144db5de0)(&g_14aa333f8, v102,   &v120);
                    v121 = f32_min_x86(v119 / as_f32((uint32_t)v112), 1.0f);
                    v116 = f32_fma(1.0f - v121, as_f32((uint32_t)v100) - as_f32((uint32_t)v99), as_f32((uint32_t)v99));
                    v117 = f32_fma(v121, as_f32((uint32_t)v98) - v115, v115);
                    v118 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v120)), insert128(0x3f800000, as_u32(f32_fma(1.0f - as_f32((uint32_t)v120), 1.0f - as_f32((uint32_t)v99), as_f32((uint32_t)v99))), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                }
                v110 = f32_max_x86(0.0f, v117);
                v114 = f32_min_x86(f32_min_x86(1.0f, v116), v118);
            }
            *(float_u *)(g_14764b7d8 + v101) = v110;
            *(float_u *)(g_14764b7dc + v101) = v114;
            *(uint8_t *)(g_14764b7e0 + v101) = v5;
            v109 = (void *)&g_14764bd30 + v101;
        }
        v122 = v109->f0x30_f32;
        if (v110 > v122) {
            v123 = v122 + v86;
            v124 = !(v123 > v110);
        } else {
            if (!(v122 > v110)) goto L_1452de413;
            v123 = v122 - v86;
            v124 = !(v110 > v123);
        }
        v109->f0x30_f32 = v123;
        if (!v124) {
            v109->f0x30_f32 = v110;
        }
    L_1452de413:
        v125 = *(float_u *)(g_14764b7dc + v101);
        v126 = (void *)g_14764bd64 + v101;
        v127 = *(float_u *)v126;
        if (v125 > v127) {
            v128 = v127 + v86;
            v129 = !(v128 > v125);
        } else {
            if (!(v127 > v125)) goto continue_1452de435;
            v128 = v127 - v86;
            v129 = !(v125 > v128);
        }
        *(float_u *)v126 = v128;
        if (!v129) {
            *(float_u *)v126 = v125;
        }
    continue_1452de435:
        v130 = *(uint64_u *)(g_14764b7b0 + v101);
        v131 = *(uint32_u *)(g_14764b7b8 + v101);
        v132 = *(uint64_u *)(g_14764b7c8 + v101);
        v96 = (void *)v96 + 192;
        *(uint8_t *)(g_14764bd68 + v101) = *(uint8_t *)(g_14764b7e0 + v101);
        *(uint16_u *)(g_14764bd44 + v101) = *(uint16_u *)(g_14764b7bc + v101);
        *(uint64_u *)(g_14764bd38 + v101) = v130;
        *(uint32_u *)(g_14764bd40 + v101) = v131;
        v133 = *(uint32_u *)(g_14764b7d0 + v101);
        v134 = *(uint16_u *)(g_14764b7d4 + v101);
        *(uint8_t *)(g_14764bd46 + v101) = 0;
        *(uint16_u *)(g_14764bd5c + v101) = v134;
        *(uint64_u *)(g_14764bd50 + v101) = v132;
        *(uint32_u *)(g_14764bd58 + v101) = v133;
        *(uint8_t *)(g_14764bd5e + v101) = 0;
        v101 = v101 + 64;
        v102 = v102 + 1;
    } while (v101 != 640);
    v135 = (void *)(*(uint64_u *)&g_149e50650 + 0x4c50);
    v136 = 0;
    v137 = 1;
    for (;;) {
        v138 = (struct s_1452ddea0_38 *)sub_144db2b70(v135, v136);
        if (v138->f0x1080_f32 > 1e-5f) {
            *(uint8_t *)g_14764b7bc = v138->f0x644_8;
            *(uint64_u *)g_14764b7b0 = v138->f0x638_64;
            *(uint32_u *)g_14764b7b8 = v138->f0x640_32;
            *(uint8_t *)&g_14764b7bd = v138->f0x645_8;
            *(uint8_t *)&g_14764b7be = 0;
            *(uint8_t *)g_14764b7d4 = v138->f0x65c_8;
            *(uint64_u *)g_14764b7c8 = v138->f0x650_64;
            *(uint32_u *)g_14764b7d0 = v138->f0x658_32;
            *(uint8_t *)&g_14764b7d5 = v138->f0x65d_8;
            *(uint8_t *)&g_14764b7d6 = 0;
            *(uint8_t *)&g_14764b7fc = v138->f0x704_8;
            *(uint64_u *)&g_14764b7f0 = v138->f0x6f8_64;
            *(uint32_u *)&g_14764b7f8 = v138->f0x700_32;
            *(uint8_t *)&g_14764b7fd = v138->f0x705_8;
            *(uint8_t *)&g_14764b7fe = 0;
            *(uint8_t *)&g_14764b814 = v138->f0x71c_8;
            *(uint64_u *)&g_14764b808 = v138->f0x710_64;
            *(uint32_u *)&g_14764b810 = v138->f0x718_32;
            *(uint8_t *)&g_14764b815 = v138->f0x71d_8;
            *(uint8_t *)&g_14764b816 = 0;
            *(uint8_t *)&g_14764b83c = v138->f0x7c4_8;
            *(uint64_u *)&g_14764b830 = v138->f0x7b8_64;
            *(uint32_u *)&g_14764b838 = v138->f0x7c0_32;
            *(uint8_t *)&g_14764b83d = v138->f0x7c5_8;
            *(uint8_t *)&g_14764b83e = 0;
            *(uint8_t *)&g_14764b854 = v138->f0x7dc_8;
            *(uint64_u *)&g_14764b848 = v138->f0x7d0_64;
            *(uint32_u *)&g_14764b850 = v138->f0x7d8_32;
            *(uint8_t *)&g_14764b855 = v138->f0x7dd_8;
            *(uint8_t *)&g_14764b856 = 0;
            *(uint8_t *)&g_14764b87c = v138->f0x884_8;
            *(uint64_u *)&g_14764b870 = v138->f0x878_64;
            *(uint32_u *)&g_14764b878 = v138->f0x880_32;
            *(uint8_t *)&g_14764b87d = v138->f0x885_8;
            *(uint8_t *)&g_14764b87e = 0;
            *(uint8_t *)&g_14764b894 = v138->f0x89c_8;
            *(uint64_u *)&g_14764b888 = v138->f0x890_64;
            *(uint32_u *)&g_14764b890 = v138->f0x898_32;
            *(uint8_t *)&g_14764b895 = v138->f0x89d_8;
            *(uint8_t *)&g_14764b896 = 0;
            *(uint8_t *)&g_14764b8bc = v138->f0x944_8;
            *(uint64_u *)&g_14764b8b0 = v138->f0x938_64;
            *(uint32_u *)&g_14764b8b8 = v138->f0x940_32;
            *(uint8_t *)&g_14764b8bd = v138->f0x945_8;
            *(uint8_t *)&g_14764b8be = 0;
            *(uint8_t *)&g_14764b8d4 = v138->f0x95c_8;
            *(uint64_u *)&g_14764b8c8 = v138->f0x950_64;
            *(uint32_u *)&g_14764b8d0 = v138->f0x958_32;
            *(uint8_t *)&g_14764b8d5 = v138->f0x95d_8;
            *(uint8_t *)&g_14764b8d6 = 0;
            *(uint8_t *)&g_14764b8fc = v138->f0xa04_8;
            *(uint64_u *)&g_14764b8f0 = v138->f0x9f8_64;
            *(uint32_u *)&g_14764b8f8 = v138->f0xa00_32;
            *(uint8_t *)&g_14764b8fd = v138->f0xa05_8;
            *(uint8_t *)&g_14764b8fe = 0;
            *(uint8_t *)&g_14764b914 = v138->f0xa1c_8;
            *(uint64_u *)&g_14764b908 = v138->f0xa10_64;
            *(uint32_u *)&g_14764b910 = v138->f0xa18_32;
            *(uint8_t *)&g_14764b915 = v138->f0xa1d_8;
            *(uint8_t *)&g_14764b916 = 0;
            *(uint8_t *)&g_14764b93c = v138->f0xac4_8;
            *(uint64_u *)&g_14764b930 = v138->f0xab8_64;
            *(uint32_u *)&g_14764b938 = v138->f0xac0_32;
            *(uint8_t *)&g_14764b93d = v138->f0xac5_8;
            *(uint8_t *)&g_14764b93e = 0;
            *(uint8_t *)&g_14764b954 = v138->f0xadc_8;
            *(uint64_u *)&g_14764b948 = v138->f0xad0_64;
            *(uint32_u *)&g_14764b950 = v138->f0xad8_32;
            *(uint8_t *)&g_14764b955 = v138->f0xadd_8;
            *(uint8_t *)&g_14764b956 = 0;
            *(uint8_t *)&g_14764b97c = v138->f0xb84_8;
            *(uint64_u *)&g_14764b970 = v138->f0xb78_64;
            *(uint32_u *)&g_14764b978 = v138->f0xb80_32;
            *(uint8_t *)&g_14764b97d = v138->f0xb85_8;
            *(uint8_t *)&g_14764b97e = 0;
            *(uint8_t *)&g_14764b994 = v138->f0xb9c_8;
            *(uint64_u *)&g_14764b988 = v138->f0xb90_64;
            *(uint32_u *)&g_14764b990 = v138->f0xb98_32;
            *(uint8_t *)&g_14764b995 = v138->f0xb9d_8;
            *(uint8_t *)&g_14764b996 = 0;
            *(uint8_t *)&g_14764b9bc = v138->f0xc44_8;
            *(uint64_u *)&g_14764b9b0 = v138->f0xc38_64;
            *(uint32_u *)&g_14764b9b8 = v138->f0xc40_32;
            *(uint8_t *)&g_14764b9bd = v138->f0xc45_8;
            *(uint8_t *)&g_14764b9be = 0;
            *(uint8_t *)&g_14764b9d4 = v138->f0xc5c_8;
            *(uint64_u *)&g_14764b9c8 = v138->f0xc50_64;
            *(uint32_u *)&g_14764b9d0 = v138->f0xc58_32;
            *(uint8_t *)&g_14764b9d5 = v138->f0xc5d_8;
            *(uint8_t *)&g_14764b9d6 = 0;
            *(uint8_t *)&g_14764b9fc = v138->f0xd04_8;
            *(uint64_u *)&g_14764b9f0 = v138->f0xcf8_64;
            *(uint32_u *)&g_14764b9f8 = v138->f0xd00_32;
            *(uint8_t *)&g_14764b9fd = v138->f0xd05_8;
            *(uint8_t *)&g_14764b9fe = 0;
            *(uint8_t *)&g_14764ba14 = v138->f0xd1c_8;
            *(uint64_u *)&g_14764ba08 = v138->f0xd10_64;
            *(uint32_u *)&g_14764ba10 = v138->f0xd18_32;
            v139 = v138->f0xd1d_8;
            *(uint8_t *)&g_14764ba15 = v139;
            *(uint8_t *)&g_14764ba16 = 0;
            v138 = (struct s_1452ddea0_38 *)(((uint64_t)v138 & 0xffffffffffffff00) | v139);
        }
        if ((v137 & 1) != 0) {
            v136 = 1;
            v137 = 0;
        } else {
            break;
        }
    }
    return (uint64_t)v138;
}
