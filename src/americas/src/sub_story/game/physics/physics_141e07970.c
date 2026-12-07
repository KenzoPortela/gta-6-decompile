#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141e07970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/system/system_1408b3b60.h"
#include "americas/src/sub_story/game/stats/stats_140a28b50.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/physics/physics_143980540.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_141e07970(struct s_141e07970_0 *a1, struct s_141e07970_1 *a2)
{
    uint8_t v1, v22, v24;
    uint128_t v2, v4, v8, v13, v14, v30, v31, v59, v60, v66, v67, v70, v73, v74, v101, v102, v113, v114,
        v127, v128, v138, v139, v149, v150, v151, v157, v158;
    float v3, v5, v6, v7, v27, v28, v48, v57, v58, v64, v71, v91, v100, v111, v112, v137, v148, v156,
        v163;
    uint16_t v9, v15, v32, v36, v40, v44, v49, v53, v61, v68, v75, v79, v83, v87, v92, v96, v103, v107,
        v115, v123, v129, v133, v140, v144, v152, v159, v164;
    uint64_t v10, v16, v18, v33, v37, v41, v45, v50, v54, v62, v69, v76, v80, v84, v88, v93, v97, v104,
        v117, v120, v121, v124, v130, v134, v141, v145, v153, v160, v165;
    void *v11, *v12, *v17, *v19, *v29, *v34, *v35, *v38, *v39, *v42, *v43, *v46, *v47, *v51, *v52, *v55,
        *v56, *v63, *v65, *v72, *v77, *v78, *v81, *v82, *v85, *v86, *v89, *v90, *v94, *v95, *v98, *v99,
        *v105, *v106, *v108, *v109, *v110, *v116, *v118, *v122, *v125, *v126, *v131, *v132, *v135, *v136,
        *v142, *v143, *v146, *v147, *v154, *v155, *v161, *v162, *v166, *v167;
    uint32_t v20, v25, v119;
    struct s_141e07970_33 *v21;
    struct s_141e07970_35 *v23;
    struct s_141e07970_37 *v26;
    uint16_t local_19e;
    uint8_t local_19c;
    uint16_t local_19b;
    uint8_t local_199;
    uint8_t local_198[32];
    uint8_t local_178[16];
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a2->f0x30_8;
    if (__builtin_expect(!!(v1 != 3), 0)) {
        if (v1 != 4) {
            return;
        }
        a1->f0x38_16 = 0;
        class_1462e68f0__vf71((struct class_1462e68f0 *)a2, local_198);
        v2 = v_fsub32x4(*(uint128_t *)&local_198[16], *(uint128_u *)local_198);
        v3 = f32_min_x86(f32_min_x86(as_f32((uint32_t)v2), as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)));
        *(uint128_t *)local_178 = 0;
        VCALL(a2, 68)(a2, local_178);
        v4 = *(uint128_t *)local_178;
        v5 = f32_min_x86(*(float_u *)&local_178[12], v3);
        v6 = v5 + 0.2f;
        v7 = v5 * 0.5f;
        sub_144e40a00(sub_144dd11e0(a2->f0x9c_32), &local_168);
        v8 = local_168;
        v9 = a1->f0x38_16;
        if (v9 != a1->f0x3a_16) {
            v10 = v9;
        } else {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v9 + 16, v9);
            v10 = a1->f0x38_16;
        }
        v11 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v10 + 1;
        v12 = v11 + ((uint32_t)((uint64_t)(uint16_t)v10 * 5) << 4);
        *(uint64_u *)v12 = 0xffffffffffffffff;
        *(uint32_u *)(v12 + 8) = 0;
        *(float_u *)(v12 + 12) = v6;
        *(float_u *)(v12 + 16) = v6;
        *(uint64_u *)(v12 + 20) = 0x406000003f800000;
        *(uint32_u *)(v12 + 28) = 256;
        *(uint8_t *)(v12 + 32) = 0;
        *(float_u *)(v12 + 36) = v7;
        *(uint128_t *)(v12 + 48) = v4;
        *(uint128_t *)(v12 + 64) = v8;
        v13 = *(uint128_t *)local_178;
        sub_144e40a00(((void * (*)(FD_ANYARGS))sub_144dd11e0)(a2->f0x9c_32, __noarg), &local_168);
        v14 = local_168;
        v15 = a1->f0x38_16;
        if (__builtin_expect(!!(v15 == a1->f0x3a_16), 0)) {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v15 + 16, v15);
            v16 = a1->f0x38_16;
        } else {
            v16 = v15;
        }
        a1->f0x38_16 = v16 + 1;
        v17 = (void *)a1->f0x30_64;
        v18 = (uint32_t)((uint64_t)(uint16_t)v16 * 5) << 4;
        v19 = v17 + v18;
        *(uint64_u *)v19 = 0xffffffffffffffff;
        *(uint32_u *)(v19 + 8) = 0;
        *(float_u *)(v19 + 12) = v6;
        *(float_u *)(v19 + 16) = v6;
        *(uint64_u *)(v19 + 20) = 0x4040000042480000;
        *(uint32_u *)(v19 + 28) = 0x10001;
    } else {
        v20 = a2->f0x9c_32;
        v21 = *(ptr_u *)(sub_144e63d10(v20) + 2344);
        v22 = v21->f0xc_8;
        v23 = *(ptr_u *)(sub_144e63d10(v20) + 2344);
        v24 = v23->f0xc_8;
        if (__builtin_expect(!!(v21 == NULL || (uint8_t)(v22 - 3) < 254), 0)) {
            if (((v23 == NULL) | (v24 != 4)) != 0) {
                return;
            }
            a1->f0x38_16 = 0;
            v25 = a2->f0x9c_32;
            v26 = *(ptr_u *)(sub_144e63d10(v25) + 2344);
            v27 = *(float_u *)((v26->f0xc_8 == 4 ? (uint64_t)v26 : 0) + 148);
            if ((uint8_t)sub_143980540(v25) == 0) {
                v29 = (void *)a2 + 112;
                v28 = v27 * 0.6f;
                local_108 = *(uint128_t *)v29;
                sub_144dc3790(&local_108, local_198);
                v30 = *(uint128_t *)local_198;
                sub_144e40a00(sub_144e63d10(v25), local_198);
                v31 = *(uint128_t *)local_198;
                v32 = a1->f0x38_16;
                if (v32 != a1->f0x3a_16) {
                    v33 = v32;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v32 + 16, v32);
                    v33 = a1->f0x38_16;
                }
                v34 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v33 + 1;
                v35 = v34 + ((uint32_t)((uint64_t)(uint16_t)v33 * 5) << 4);
                *(uint64_u *)v35 = 0xaf6f89c0bad1f873;
                *(uint32_u *)(v35 + 8) = 0;
                *(uint64_u *)(v35 + 12) = 0;
                *(uint64_u *)(v35 + 20) = 0x406000003f19999a;
                *(uint32_u *)(v35 + 28) = 256;
                *(uint8_t *)(v35 + 32) = 0;
                *(float_u *)(v35 + 36) = v28;
                *(uint128_t *)(v35 + 48) = v30;
                *(uint128_t *)(v35 + 64) = v31;
                v36 = a1->f0x38_16;
                if (v36 != a1->f0x3a_16) {
                    v37 = v36;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v36 + 16, v36);
                    v37 = a1->f0x38_16;
                }
                v38 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v37 + 1;
                v39 = v38 + ((uint32_t)((uint64_t)(uint16_t)v37 * 5) << 4);
                *(uint64_u *)v39 = 0xd1bd2d01b0cf01c3;
                *(uint32_u *)(v39 + 8) = 0;
                *(uint64_u *)(v39 + 12) = 0;
                *(uint64_u *)(v39 + 20) = 0x406000003f19999a;
                *(uint32_u *)(v39 + 28) = 256;
                *(uint8_t *)(v39 + 32) = 0;
                *(float_u *)(v39 + 36) = v28;
                *(uint128_u *)(v39 + 48) = v30;
                *(uint128_u *)(v39 + 64) = v31;
                v40 = a1->f0x38_16;
                if (v40 != a1->f0x3a_16) {
                    v41 = v40;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v40 + 16, v40);
                    v41 = a1->f0x38_16;
                }
                v42 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v41 + 1;
                v43 = v42 + ((uint32_t)((uint64_t)(uint16_t)v41 * 5) << 4);
                *(uint64_u *)v43 = 0xaf6f89c03331f5d7;
                *(uint32_u *)(v43 + 8) = 0;
                *(uint64_u *)(v43 + 12) = 0;
                *(uint64_u *)(v43 + 20) = 0x406000003f19999a;
                *(uint32_u *)(v43 + 28) = 256;
                *(uint8_t *)(v43 + 32) = 0;
                *(float_u *)(v43 + 36) = v28;
                *(uint128_u *)(v43 + 48) = v30;
                *(uint128_u *)(v43 + 64) = v31;
                v44 = a1->f0x38_16;
                if (v44 != a1->f0x3a_16) {
                    v45 = v44;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v44 + 16, v44);
                    v45 = a1->f0x38_16;
                }
                v46 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v45 + 1;
                v47 = v46 + ((uint32_t)((uint64_t)(uint16_t)v45 * 5) << 4);
                *(uint64_u *)v47 = 0xd1bd2d0181d2d8be;
                *(uint32_u *)(v47 + 8) = 0;
                *(uint64_u *)(v47 + 12) = 0;
                *(uint64_u *)(v47 + 20) = 0x406000003f19999a;
                *(uint32_u *)(v47 + 28) = 256;
                *(uint8_t *)(v47 + 32) = 0;
                *(float_u *)(v47 + 36) = v28;
                v48 = v27 * 0.96000004f;
                *(uint128_u *)(v47 + 48) = v30;
                *(uint128_u *)(v47 + 64) = v31;
                v49 = a1->f0x38_16;
                if (v49 != a1->f0x3a_16) {
                    v50 = v49;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v49 + 16, v49);
                    v50 = a1->f0x38_16;
                }
                v51 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v50 + 1;
                v52 = v51 + ((uint32_t)((uint64_t)(uint16_t)v50 * 5) << 4);
                *(uint64_u *)v52 = 0xaf6f89c03331f5d7;
                *(uint64_u *)(v52 + 8) = 0;
                *(uint64_u *)(v52 + 16) = 0x3f75c2903fcccccd;
                *(uint32_u *)(v52 + 24) = 0x40600000;
                *(uint8_t *)(v52 + 28) = 1;
                *(uint32_u *)(v52 + 29) = 0;
                *(uint16_u *)(v52 + 33) = local_19e;
                *(uint8_t *)(v52 + 35) = local_19c;
                *(float_u *)(v52 + 36) = v48;
                *(uint128_u *)(v52 + 48) = v30;
                *(uint128_u *)(v52 + 64) = v31;
                v53 = a1->f0x38_16;
                if (v53 != a1->f0x3a_16) {
                    v54 = v53;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v53 + 16, v53);
                    v54 = a1->f0x38_16;
                }
                v55 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v54 + 1;
                v56 = v55 + ((uint32_t)((uint64_t)(uint16_t)v54 * 5) << 4);
                *(uint64_u *)v56 = 0xd1bd2d0181d2d8be;
                *(uint64_u *)(v56 + 8) = 0;
                *(uint64_u *)(v56 + 16) = 0x3f75c2903fcccccd;
                *(uint32_u *)(v56 + 24) = 0x40600000;
                *(uint8_t *)(v56 + 28) = 1;
                *(uint32_u *)(v56 + 29) = 0;
                *(uint16_u *)(v56 + 33) = local_19e;
                *(uint8_t *)(v56 + 35) = local_19c;
                *(float_u *)(v56 + 36) = v48;
                *(uint128_u *)(v56 + 48) = v30;
                *(uint128_u *)(v56 + 64) = v31;
                v57 = v27 * 1.2f;
                v58 = v27 * 0.7f;
                local_118 = *(uint128_t *)v29;
                sub_144dc3790(&local_118, local_198);
                v59 = *(uint128_t *)local_198;
                sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_198);
                v60 = *(uint128_t *)local_198;
                v61 = a1->f0x38_16;
                if (v61 != a1->f0x3a_16) {
                    v62 = v61;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v61 + 16, v61);
                    v62 = a1->f0x38_16;
                }
                v63 = (void *)a1->f0x30_64;
                v64 = v27 * 0.8f;
                a1->f0x38_16 = v62 + 1;
                v65 = v63 + ((uint32_t)((uint64_t)(uint16_t)v62 * 5) << 4);
                *(uint64_u *)v65 = 0xffffffff34c53e77;
                *(uint32_u *)(v65 + 8) = 0;
                *(float_u *)(v65 + 12) = v57;
                *(float_u *)(v65 + 16) = v57;
                *(uint64_u *)(v65 + 20) = 0x406000003f333333;
                *(uint32_u *)(v65 + 28) = 256;
                *(uint8_t *)(v65 + 32) = 0;
                *(float_u *)(v65 + 36) = v58;
                *(uint128_t *)(v65 + 48) = v59;
                *(uint128_t *)(v65 + 64) = v60;
                local_128 = *(uint128_t *)v29;
                sub_144dc3790(&local_128, local_198);
                v66 = *(uint128_t *)local_198;
                sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_198);
                v67 = *(uint128_t *)local_198;
                v68 = a1->f0x38_16;
                if (v68 != a1->f0x3a_16) {
                    v69 = v68;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v68 + 16, v68);
                    v69 = a1->f0x38_16;
                }
                v70 = u128(0x406000003f4ccccd, 0x3e4ccccd3f800000);
            } else {
                v71 = v27 * 0.3f;
                v72 = (void *)a2 + 112;
                local_138 = *(uint128_t *)v72;
                sub_144dc3790(&local_138, local_198);
                v73 = *(uint128_t *)local_198;
                sub_144e40a00(sub_144e63d10(v25), local_198);
                v74 = *(uint128_t *)local_198;
                v75 = a1->f0x38_16;
                if (v75 != a1->f0x3a_16) {
                    v76 = v75;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v75 + 16, v75);
                    v76 = a1->f0x38_16;
                }
                v77 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v76 + 1;
                v78 = v77 + ((uint32_t)((uint64_t)(uint16_t)v76 * 5) << 4);
                *(uint64_u *)v78 = 0xaf6f89c0bad1f873;
                *(uint32_u *)(v78 + 8) = 0;
                *(uint64_u *)(v78 + 12) = 0;
                *(uint64_u *)(v78 + 20) = 0x4060000040000000;
                *(uint32_u *)(v78 + 28) = 256;
                *(uint8_t *)(v78 + 32) = 0;
                *(float_u *)(v78 + 36) = v71;
                *(uint128_t *)(v78 + 48) = v73;
                *(uint128_t *)(v78 + 64) = v74;
                v79 = a1->f0x38_16;
                if (v79 != a1->f0x3a_16) {
                    v80 = v79;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v79 + 16, v79);
                    v80 = a1->f0x38_16;
                }
                v81 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v80 + 1;
                v82 = v81 + ((uint32_t)((uint64_t)(uint16_t)v80 * 5) << 4);
                *(uint64_u *)v82 = 0xd1bd2d01b0cf01c3;
                *(uint32_u *)(v82 + 8) = 0;
                *(uint64_u *)(v82 + 12) = 0;
                *(uint64_u *)(v82 + 20) = 0x4060000040000000;
                *(uint32_u *)(v82 + 28) = 256;
                *(uint8_t *)(v82 + 32) = 0;
                *(float_u *)(v82 + 36) = v71;
                *(uint128_u *)(v82 + 48) = v73;
                *(uint128_u *)(v82 + 64) = v74;
                v83 = a1->f0x38_16;
                if (v83 != a1->f0x3a_16) {
                    v84 = v83;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v83 + 16, v83);
                    v84 = a1->f0x38_16;
                }
                v85 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v84 + 1;
                v86 = v85 + ((uint32_t)((uint64_t)(uint16_t)v84 * 5) << 4);
                *(uint64_u *)v86 = 0xaf6f89c03331f5d7;
                *(uint32_u *)(v86 + 8) = 0;
                *(uint64_u *)(v86 + 12) = 0;
                *(uint64_u *)(v86 + 20) = 0x4060000040000000;
                *(uint32_u *)(v86 + 28) = 256;
                *(uint8_t *)(v86 + 32) = 0;
                *(float_u *)(v86 + 36) = v71;
                *(uint128_u *)(v86 + 48) = v73;
                *(uint128_u *)(v86 + 64) = v74;
                v87 = a1->f0x38_16;
                if (v87 != a1->f0x3a_16) {
                    v88 = v87;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v87 + 16, v87);
                    v88 = a1->f0x38_16;
                }
                v89 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v88 + 1;
                v90 = v89 + ((uint32_t)((uint64_t)(uint16_t)v88 * 5) << 4);
                *(uint64_u *)v90 = 0xd1bd2d0181d2d8be;
                *(uint32_u *)(v90 + 8) = 0;
                *(uint64_u *)(v90 + 12) = 0;
                *(uint64_u *)(v90 + 20) = 0x4060000040000000;
                v91 = v27 * 0.75f;
                *(uint32_u *)(v90 + 28) = 256;
                *(uint8_t *)(v90 + 32) = 0;
                *(float_u *)(v90 + 36) = v71;
                *(uint128_u *)(v90 + 48) = v73;
                *(uint128_u *)(v90 + 64) = v74;
                v92 = a1->f0x38_16;
                if (v92 != a1->f0x3a_16) {
                    v93 = v92;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v92 + 16, v92);
                    v93 = a1->f0x38_16;
                }
                v94 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v93 + 1;
                v95 = v94 + ((uint32_t)((uint64_t)(uint16_t)v93 * 5) << 4);
                *(uint64_u *)v95 = 0xaf6f89c03331f5d7;
                *(uint64_u *)(v95 + 8) = 0;
                *(uint64_u *)(v95 + 16) = 0x40a0000040200000;
                *(uint32_u *)(v95 + 24) = 0x40600000;
                *(uint8_t *)(v95 + 28) = 1;
                *(uint32_u *)(v95 + 29) = 0;
                *(uint16_u *)(v95 + 33) = local_19b;
                *(uint8_t *)(v95 + 35) = local_199;
                *(float_u *)(v95 + 36) = v91;
                *(uint128_u *)(v95 + 48) = v73;
                *(uint128_u *)(v95 + 64) = v74;
                v96 = a1->f0x38_16;
                if (v96 != a1->f0x3a_16) {
                    v97 = v96;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v96 + 16, v96);
                    v97 = a1->f0x38_16;
                }
                v98 = (void *)a1->f0x30_64;
                a1->f0x38_16 = v97 + 1;
                v99 = v98 + ((uint32_t)((uint64_t)(uint16_t)v97 * 5) << 4);
                *(uint64_u *)v99 = 0xd1bd2d0181d2d8be;
                *(uint64_u *)(v99 + 8) = 0;
                *(uint64_u *)(v99 + 16) = 0x40a0000040200000;
                *(uint32_u *)(v99 + 24) = 0x40600000;
                *(uint8_t *)(v99 + 28) = 1;
                *(uint32_u *)(v99 + 29) = 0;
                *(uint16_u *)(v99 + 33) = local_19b;
                *(uint8_t *)(v99 + 35) = local_199;
                *(float_u *)(v99 + 36) = v91;
                *(uint128_u *)(v99 + 48) = v73;
                *(uint128_u *)(v99 + 64) = v74;
                v100 = v27 * 1.6f;
                local_148 = *(uint128_t *)v72;
                sub_144dc3790(&local_148, local_198);
                v101 = *(uint128_t *)local_198;
                sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_198);
                v102 = *(uint128_t *)local_198;
                v103 = a1->f0x38_16;
                if (v103 != a1->f0x3a_16) {
                    v104 = v103;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v103 + 16, v103);
                    v104 = a1->f0x38_16;
                }
                v105 = (void *)a1->f0x30_64;
                v64 = v27 * 0.6f;
                a1->f0x38_16 = v104 + 1;
                v106 = v105 + ((uint32_t)((uint64_t)(uint16_t)v104 * 5) << 4);
                *(uint64_u *)v106 = 0xffffffff34c53e77;
                *(uint32_u *)(v106 + 8) = 0;
                *(float_u *)(v106 + 12) = v100;
                *(float_u *)(v106 + 16) = v100;
                *(uint64_u *)(v106 + 20) = 0x4060000040266666;
                *(uint32_u *)(v106 + 28) = 256;
                *(uint8_t *)(v106 + 32) = 0;
                *(float_u *)(v106 + 36) = v71;
                *(uint128_t *)(v106 + 48) = v101;
                *(uint128_t *)(v106 + 64) = v102;
                local_158 = *(uint128_t *)v72;
                sub_144dc3790(&local_158, local_198);
                v66 = *(uint128_t *)local_198;
                sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_198);
                v67 = *(uint128_t *)local_198;
                v107 = a1->f0x38_16;
                if (__builtin_expect(!!(v107 != a1->f0x3a_16), 0)) {
                    v69 = v107;
                } else {
                    sub_141e08e90((void *)a1 + 48, (uint64_t)v107 + 16, v107);
                    v69 = a1->f0x38_16;
                }
                v70 = u128(0x406000003f19999a, 0x3f0000003f800000);
            }
            v108 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v69 + 1;
            v109 = v108 + ((uint32_t)((uint64_t)(uint16_t)v69 * 5) << 4);
            *(uint64_u *)v109 = 0x7a8734695f057d66;
            *(uint32_u *)(v109 + 8) = 0;
            *(uint128_u *)(v109 + 12) = v70;
            *(uint32_u *)(v109 + 28) = 256;
            *(uint8_t *)(v109 + 32) = 0;
            *(float_u *)(v109 + 36) = v64;
            *(uint128_t *)(v109 + 48) = v66;
            *(uint128_t *)(v109 + 64) = v67;
            return;
        }
        v110 = (void *)a2 + 112;
        v111 = *(float_u *)(((uint8_t)(v24 - 1) < 2 ? (uint64_t)v23 : 0) + 112);
        v112 = v111 * 0.2f;
        local_a8 = *(uint128_t *)v110;
        sub_144dc3790(&local_a8, local_198);
        v113 = *(uint128_t *)local_198;
        sub_144e40a00(sub_144e63d10(v20), local_198);
        v114 = *(uint128_t *)local_198;
        v115 = a1->f0x38_16;
        v116 = (void *)a1->f0x30_64;
        if (v115 != a1->f0x3a_16) {
            v117 = v115;
            v118 = v116;
        } else {
            v119 = (uint32_t)v115 + 16;
            v118 = (void *)sub_144d9c140(16, (uint64_t)(v119 << 4) * 5);
            v120 = (uint64_t)((uint32_t)v115 << 4) * 5;
            memcpy(v118, v116, v120);
            v121 = v120 + (uint64_t)v118;
            if (v118 != NULL) {
                *(uint64_u *)v121 = 0xffffffffffffffff;
                *(uint32_u *)(v121 + 36) = 0;
                *(uint128_u *)(v121 + 8) = 0;
                *(uint128_u *)(v121 + 17) = 0;
                *(v256_u *)(v121 + 48) = v256(0, 0, 0, 0);
            }
            *(uint64_u *)(v121 + 80) = 0xffffffffffffffff;
            *(uint32_u *)(v121 + 116) = 0;
            *(uint128_u *)(v121 + 88) = 0;
            *(uint128_u *)(v121 + 97) = 0;
            *(v256_u *)(v121 + 128) = v256(0, 0, 0, 0);
            *(uint64_u *)(v121 + 160) = 0xffffffffffffffff;
            *(uint32_u *)(v121 + 196) = 0;
            *(uint128_u *)(v121 + 168) = 0;
            *(uint128_u *)(v121 + 177) = 0;
            *(v256_u *)(v121 + 208) = v256(0, 0, 0, 0);
            *(uint64_u *)(v121 + 240) = 0xffffffffffffffff;
            *(uint32_u *)(v121 + 276) = 0;
            *(uint128_u *)(v121 + 248) = 0;
            *(uint128_u *)(v121 + 257) = 0;
            *(v256_u *)(v121 + 288) = v256(0, 0, 0, 0);
            *(uint64_u *)(v121 + 320) = 0xffffffffffffffff;
            *(uint32_u *)(v121 + 356) = 0;
            *(uint128_u *)(v121 + 337) = 0;
            *(uint128_u *)(v121 + 328) = 0;
            *(v256_u *)(v121 + 368) = v256(0, 0, 0, 0);
            *(uint64_u *)(v121 + 400) = 0xffffffffffffffff;
            *(uint32_u *)(v121 + 436) = 0;
            *(uint128_u *)(v121 + 408) = 0;
            *(uint128_u *)(v121 + 417) = 0;
            *(v256_u *)(v121 + 448) = v256(0, 0, 0, 0);
            *(uint64_u *)(v121 + 480) = 0xffffffffffffffff;
            *(uint32_u *)(v121 + 516) = 0;
            *(uint128_u *)(v121 + 488) = 0;
            *(uint128_u *)(v121 + 497) = 0;
            *(v256_u *)(v121 + 528) = v256(0, 0, 0, 0);
            *(uint64_u *)(v121 + 560) = 0xffffffffffffffff;
            *(uint32_u *)(v121 + 596) = 0;
            *(uint128_u *)(v121 + 568) = 0;
            *(uint128_u *)(v121 + 577) = 0;
            *(v256_u *)(v121 + 608) = v256(0, 0, 0, 0);
            *(uint64_u *)(v121 + 640) = 0xffffffffffffffff;
            *(uint32_u *)(v121 + 676) = 0;
            *(uint128_u *)(v121 + 657) = 0;
            *(uint128_u *)(v121 + 648) = 0;
            *(v256_u *)(v121 + 688) = v256(0, 0, 0, 0);
            *(uint64_u *)(v121 + 720) = 0xffffffffffffffff;
            *(uint32_u *)(v121 + 756) = 0;
            *(uint128_u *)(v121 + 737) = 0;
            *(uint128_u *)(v121 + 728) = 0;
            *(v256_u *)(v121 + 768) = v256(0, 0, 0, 0);
            *(uint64_u *)(v121 + 800) = 0xffffffffffffffff;
            *(uint32_u *)(v121 + 836) = 0;
            *(uint128_u *)(v121 + 817) = 0;
            *(uint128_u *)(v121 + 808) = 0;
            *(v256_u *)(v121 + 848) = v256(0, 0, 0, 0);
            *(uint64_u *)(v121 + 880) = 0xffffffffffffffff;
            *(uint32_u *)(v121 + 916) = 0;
            *(uint128_u *)(v121 + 888) = 0;
            *(uint128_u *)(v121 + 897) = 0;
            *(v256_u *)(v121 + 928) = v256(0, 0, 0, 0);
            *(uint64_u *)(v121 + 960) = 0xffffffffffffffff;
            *(uint32_u *)(v121 + 996) = 0;
            *(uint128_u *)(v121 + 977) = 0;
            *(uint128_u *)(v121 + 968) = 0;
            *(v256_u *)(v121 + 1008) = v256(0, 0, 0, 0);
            *(uint64_u *)(v121 + 1040) = 0xffffffffffffffff;
            *(uint32_u *)(v121 + 1076) = 0;
            *(uint128_u *)(v121 + 1057) = 0;
            *(uint128_u *)(v121 + 1048) = 0;
            *(v256_u *)(v121 + 1088) = v256(0, 0, 0, 0);
            *(uint64_u *)(v121 + 1120) = 0xffffffffffffffff;
            *(uint32_u *)(v121 + 1156) = 0;
            *(uint128_u *)(v121 + 1137) = 0;
            *(uint128_u *)(v121 + 1128) = 0;
            *(v256_u *)(v121 + 1168) = v256(0, 0, 0, 0);
            *(uint64_u *)(v121 + 1200) = 0xffffffffffffffff;
            *(uint32_u *)(v121 + 1236) = 0;
            *(uint128_u *)(v121 + 1217) = 0;
            *(uint128_u *)(v121 + 1208) = 0;
            *(v256_u *)(v121 + 1248) = v256(0, 0, 0, 0);
            if (v116 != NULL) {
                sub_144d9c130(v116);
            }
            a1->f0x3a_16 = v119;
            a1->f0x30_64 = (uint64_t)v118;
            v117 = a1->f0x38_16;
        }
        a1->f0x38_16 = v117 + 1;
        v122 = v118 + ((uint32_t)((uint64_t)(uint16_t)v117 * 5) << 4);
        *(uint64_u *)v122 = 0xffffffffbad1f873;
        *(uint32_u *)(v122 + 8) = 0;
        *(uint64_u *)(v122 + 12) = 0x3e199998;
        *(uint64_u *)(v122 + 20) = 0x40a000003f800000;
        *(uint32_u *)(v122 + 28) = 0x1010100;
        *(uint8_t *)(v122 + 32) = 0;
        *(float_u *)(v122 + 36) = v112;
        *(uint128_t *)(v122 + 48) = v113;
        *(uint128_t *)(v122 + 64) = v114;
        v123 = a1->f0x38_16;
        if (v123 == a1->f0x3a_16) {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v123 + 16, v123);
            v124 = a1->f0x38_16;
        } else {
            v124 = v123;
        }
        v125 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v124 + 1;
        v126 = v125 + ((uint32_t)((uint64_t)(uint16_t)v124 * 5) << 4);
        *(uint64_u *)v126 = 0xffffffffb0cf01c3;
        *(uint32_u *)(v126 + 8) = 0;
        *(uint64_u *)(v126 + 12) = 0x3e199998;
        *(uint64_u *)(v126 + 20) = 0x40a000003f800000;
        *(uint32_u *)(v126 + 28) = 0x1010100;
        *(uint8_t *)(v126 + 32) = 0;
        *(float_u *)(v126 + 36) = v112;
        *(uint128_u *)(v126 + 48) = v113;
        *(uint128_u *)(v126 + 64) = v114;
        local_b8 = *(uint128_t *)v110;
        sub_144dc3790(&local_b8, local_198);
        v127 = *(uint128_t *)local_198;
        sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_198);
        v128 = *(uint128_t *)local_198;
        v129 = a1->f0x38_16;
        if (__builtin_expect(!!(v129 == a1->f0x3a_16), 0)) {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v129 + 16, v129);
            v130 = a1->f0x38_16;
        } else {
            v130 = v129;
        }
        v131 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v130 + 1;
        v132 = v131 + ((uint32_t)((uint64_t)(uint16_t)v130 * 5) << 4);
        *(uint64_u *)v132 = 0xffffffffaf6f89c0;
        *(uint32_u *)(v132 + 8) = 0;
        *(uint64_u *)(v132 + 12) = 0x3e8ccccd3e8ccccd;
        *(uint64_u *)(v132 + 20) = 0x40a000003f800000;
        *(uint32_u *)(v132 + 28) = 0x1010100;
        *(uint8_t *)(v132 + 32) = 0;
        *(float_u *)(v132 + 36) = v112;
        *(uint128_t *)(v132 + 48) = v127;
        *(uint128_t *)(v132 + 64) = v128;
        v133 = a1->f0x38_16;
        if (__builtin_expect(!!(v133 == a1->f0x3a_16), 0)) {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v133 + 16, v133);
            v134 = a1->f0x38_16;
        } else {
            v134 = v133;
        }
        v135 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v134 + 1;
        v136 = v135 + ((uint32_t)((uint64_t)(uint16_t)v134 * 5) << 4);
        *(uint64_u *)v136 = 0xffffffffd1bd2d01;
        *(uint32_u *)(v136 + 8) = 0;
        *(uint64_u *)(v136 + 12) = 0x3e8ccccd3e8ccccd;
        *(uint64_u *)(v136 + 20) = 0x40a000003f800000;
        *(uint32_u *)(v136 + 28) = 0x1010100;
        *(uint8_t *)(v136 + 32) = 0;
        *(float_u *)(v136 + 36) = v112;
        *(uint128_u *)(v136 + 48) = v127;
        *(uint128_u *)(v136 + 64) = v128;
        v137 = v111 * 0.1f;
        local_c8 = *(uint128_t *)v110;
        sub_144dc3790(&local_c8, local_198);
        v138 = *(uint128_t *)local_198;
        sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_198);
        v139 = *(uint128_t *)local_198;
        v140 = a1->f0x38_16;
        if (__builtin_expect(!!(v140 == a1->f0x3a_16), 0)) {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v140 + 16, v140);
            v141 = a1->f0x38_16;
        } else {
            v141 = v140;
        }
        v142 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v141 + 1;
        v143 = v142 + ((uint32_t)((uint64_t)(uint16_t)v141 * 5) << 4);
        *(uint64_u *)v143 = 0xffffffff3331f5d7;
        *(uint32_u *)(v143 + 8) = 0;
        *(uint64_u *)(v143 + 12) = 0x3e19999a3e800000;
        *(uint64_u *)(v143 + 20) = 0x4080000040000000;
        *(uint32_u *)(v143 + 28) = 0x1010000;
        *(uint8_t *)(v143 + 32) = 1;
        *(float_u *)(v143 + 36) = v137;
        *(uint128_t *)(v143 + 48) = v138;
        *(uint128_t *)(v143 + 64) = v139;
        v144 = a1->f0x38_16;
        if (__builtin_expect(!!(v144 == a1->f0x3a_16), 0)) {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v144 + 16, v144);
            v145 = a1->f0x38_16;
        } else {
            v145 = v144;
        }
        v146 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v145 + 1;
        v147 = v146 + ((uint32_t)((uint64_t)(uint16_t)v145 * 5) << 4);
        *(uint64_u *)v147 = 0xffffffff81d2d8be;
        *(uint32_u *)(v147 + 8) = 0;
        *(uint64_u *)(v147 + 12) = 0x3e19999a3e800000;
        *(uint64_u *)(v147 + 20) = 0x4080000040000000;
        *(uint32_u *)(v147 + 28) = 0x1010000;
        *(uint8_t *)(v147 + 32) = 1;
        *(float_u *)(v147 + 36) = v137;
        *(uint128_u *)(v147 + 48) = v138;
        *(uint128_u *)(v147 + 64) = v139;
        class_1462e6510__vf70((struct class_1462e6510 *)a2, local_198);
        v148 = v111 * 0.75f;
        v149 = v_shuffle32x4((uint128_t)*(uint32_u *)&local_198[24], (uint128_t)*(uint32_u *)&local_198[8], 0, 4, 2, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        local_d8 = *(uint128_t *)v110;
        sub_144dc3790(&local_d8, local_178);
        v150 = *(uint128_t *)local_178;
        sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_178);
        v151 = *(uint128_t *)local_178;
        v152 = a1->f0x38_16;
        if (__builtin_expect(!!(v152 == a1->f0x3a_16), 0)) {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v152 + 16, v152);
            v153 = a1->f0x38_16;
        } else {
            v153 = v152;
        }
        v154 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v153 + 1;
        v155 = v154 + ((uint32_t)((uint64_t)(uint16_t)v153 * 5) << 4);
        *(uint64_u *)v155 = 0xffffffff41e5d6a1;
        *(uint32_u *)(v155 + 8) = 0;
        *(uint128_u *)(v155 + 12) = v_shuffle64x2(v_fmul32x4(v149, 0x3e4ccccd3f266666), 0x3f4ccccd3f800000, 0, 2);
        *(uint32_u *)(v155 + 28) = 0x1000100;
        *(uint8_t *)(v155 + 32) = 0;
        *(float_u *)(v155 + 36) = v148;
        *(uint128_t *)(v155 + 48) = v150;
        *(uint128_t *)(v155 + 64) = v151;
        v156 = v111 * 1.75f;
        local_e8 = *(uint128_t *)v110;
        sub_144dc3790(&local_e8, local_178);
        v157 = *(uint128_t *)local_178;
        sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_178);
        v158 = *(uint128_t *)local_178;
        v159 = a1->f0x38_16;
        if (__builtin_expect(!!(v159 == a1->f0x3a_16), 0)) {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v159 + 16, v159);
            v160 = a1->f0x38_16;
        } else {
            v160 = v159;
        }
        v161 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v160 + 1;
        v162 = v161 + ((uint32_t)((uint64_t)(uint16_t)v160 * 5) << 4);
        *(uint64_u *)v162 = 0xffffffff41e5d6a1;
        *(uint32_u *)(v162 + 8) = 0;
        *(uint128_u *)(v162 + 12) = v_shuffle64x2(v_fmul32x4(v149, 0x3f33333340000000), 0x42c800003f800000, 0, 2);
        *(uint32_u *)(v162 + 28) = 0x10001;
        *(uint8_t *)(v162 + 32) = 0;
        *(float_u *)(v162 + 36) = v156;
        *(uint128_t *)(v162 + 48) = v157;
        *(uint128_t *)(v162 + 64) = v158;
        v163 = v111 * 1.2f;
        v7 = v111 * 0.4f;
        local_f8 = *(uint128_t *)v110;
        sub_144dc3790(&local_f8, local_178);
        v13 = *(uint128_t *)local_178;
        sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_178);
        v14 = *(uint128_t *)local_178;
        v164 = a1->f0x38_16;
        if (__builtin_expect(!!(v164 == a1->f0x3a_16), 0)) {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v164 + 16, v164);
            v165 = a1->f0x38_16;
        } else {
            v165 = v164;
        }
        v17 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v165 + 1;
        v18 = (uint32_t)((uint64_t)(uint16_t)v165 * 5) << 4;
        v166 = v17 + v18;
        *(uint64_u *)v166 = 0xffffffff34c53e77;
        *(uint32_u *)(v166 + 8) = 0;
        *(float_u *)(v166 + 12) = v163;
        *(float_u *)(v166 + 16) = v163;
        *(uint64_u *)(v166 + 20) = 0x400000003f800000;
        *(uint32_u *)(v166 + 28) = 0x1000100;
    }
    v167 = v17 + v18;
    *(uint8_t *)(v167 + 32) = 0;
    *(float_u *)(v167 + 36) = v7;
    *(uint128_t *)(v167 + 48) = v13;
    *(uint128_t *)(v167 + 64) = v14;
    return;
}

void sub_141e08e90(struct s_141e08e90_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v8;
    void *v2, *v4;
    struct s_141e08e90_32 *v7;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 4) + (v1 << 6);
    v4 = (void *)sub_144d9c140(16, v3);
    v5 = a3;
    v6 = (v5 << 4) + (v5 << 6);
    memcpy(v4, v2, v6);
    if (a3 != a2) {
        v7 = v4 + v6;
        v8 = v3 - v6;
        do {
            if (v7 != NULL) {
                v7->f0x0_64 = 0xffffffffffffffff;
                v7->f0x24_32 = 0;
                *(uint128_u *)((void *)v7 + 8) = 0;
                *(uint128_u *)((void *)v7 + 17) = 0;
                *(v256_u *)((void *)v7 + 48) = v256(0, 0, 0, 0);
            }
            v7 = (void *)v7 + 80;
            v8 = v8 - 80;
        } while (v8 != 0);
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}
