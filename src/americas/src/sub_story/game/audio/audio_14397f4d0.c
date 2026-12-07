#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14397f4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/system/system_1408b3b60.h"
#include "americas/src/sub_story/game/stats/stats_140a28b50.h"
#include "americas/src/sub_story/game/control/control_141aadb90.h"
#include "americas/src/sub_story/game/physics/physics_141e07970.h"
#include "americas/src/sub_story/game/physics/physics_143980540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_14397f4d0(struct s_14397f4d0_0 *a1, struct s_14397f4d0_1 *a2)
{
    uint32_t v1, v6, v126, v127;
    struct s_14397f4d0_33 *v2;
    uint8_t v3, v5;
    struct s_14397f4d0_35 *v4;
    struct s_14397f4d0_37 *v7;
    float v8, v9, v29, v38, v39, v45, v52, v72, v81, v82, v93, v94, v105, v128, v129, v142, v144;
    void *v10, *v15, *v16, *v19, *v20, *v23, *v24, *v27, *v28, *v32, *v33, *v36, *v37, *v44, *v46, *v53,
        *v58, *v59, *v62, *v63, *v66, *v67, *v70, *v71, *v75, *v76, *v79, *v80, *v87, *v88, *v90, *v91,
        *v92, *v99, *v100, *v103, *v104, *v110, *v111, *v114, *v115, *v120, *v121, *v124, *v125, *v134,
        *v135, *v141, *v143, *v149, *v150;
    uint128_t v11, v12, v40, v41, v47, v48, v51, v54, v55, v83, v84, v95, v96, v106, v107, v116, v117,
        v130, v131, v136, v137, v138, v145, v146;
    uint16_t v13, v17, v21, v25, v30, v34, v42, v49, v56, v60, v64, v68, v73, v77, v85, v89, v97, v101,
        v108, v112, v118, v122, v132, v139, v147;
    uint64_t v14, v18, v22, v26, v31, v35, v43, v50, v57, v61, v65, v69, v74, v78, v86, v98, v102, v109,
        v113, v119, v123, v133, v140, v148;
    uint16_t local_1ae;
    uint8_t local_1ac;
    uint16_t local_1ab;
    uint8_t local_1a9;
    uint8_t local_1a8[28];
    uint128_t local_188;
    uint128_t local_178;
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

    if (a2->f0x30_8 != 3) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = *(ptr_u *)(sub_144e63d10(v1) + 2344);
    v3 = v2->f0xc_8;
    v4 = *(ptr_u *)(sub_144e63d10(v1) + 2344);
    v5 = v4->f0xc_8;
    if (v2 == NULL || (uint8_t)(v3 - 3) < 254) {
        if (((v4 == NULL) | (v5 != 4)) != 0) {
            return;
        }
        a1->f0x38_16 = 0;
        v6 = a2->f0x9c_32;
        v7 = *(ptr_u *)(sub_144e63d10(v6) + 2344);
        v8 = *(float_u *)((v7->f0xc_8 == 4 ? (uint64_t)v7 : 0) + 148);
        if ((uint8_t)sub_143980540(v6) == 0) {
            v9 = v8 * 0.6f;
            v10 = (void *)a2 + 112;
            local_128 = *(uint128_t *)v10;
            sub_144dc3790(&local_128, local_1a8);
            v11 = *(uint128_t *)local_1a8;
            sub_144e40a00(sub_144e63d10(v6), local_1a8);
            v12 = *(uint128_t *)local_1a8;
            v13 = a1->f0x38_16;
            if (v13 != a1->f0x3a_16) {
                v14 = v13;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v13 + 16, v13);
                v14 = a1->f0x38_16;
            }
            v15 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v14 + 1;
            v16 = v15 + ((uint32_t)((uint64_t)(uint16_t)v14 * 5) << 4);
            *(uint64_u *)v16 = 0xaf6f89c0bad1f873;
            *(uint32_u *)(v16 + 8) = 0;
            *(uint64_u *)(v16 + 12) = 0;
            *(uint64_u *)(v16 + 20) = 0x406000003f19999a;
            *(uint32_u *)(v16 + 28) = 256;
            *(uint8_t *)(v16 + 32) = 0;
            *(float_u *)(v16 + 36) = v9;
            *(uint128_t *)(v16 + 48) = v11;
            *(uint128_t *)(v16 + 64) = v12;
            v17 = a1->f0x38_16;
            if (v17 != a1->f0x3a_16) {
                v18 = v17;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v17 + 16, v17);
                v18 = a1->f0x38_16;
            }
            v19 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v18 + 1;
            v20 = v19 + ((uint32_t)((uint64_t)(uint16_t)v18 * 5) << 4);
            *(uint64_u *)v20 = 0xd1bd2d01b0cf01c3;
            *(uint32_u *)(v20 + 8) = 0;
            *(uint64_u *)(v20 + 12) = 0;
            *(uint64_u *)(v20 + 20) = 0x406000003f19999a;
            *(uint32_u *)(v20 + 28) = 256;
            *(uint8_t *)(v20 + 32) = 0;
            *(float_u *)(v20 + 36) = v9;
            *(uint128_u *)(v20 + 48) = v11;
            *(uint128_u *)(v20 + 64) = v12;
            v21 = a1->f0x38_16;
            if (v21 != a1->f0x3a_16) {
                v22 = v21;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v21 + 16, v21);
                v22 = a1->f0x38_16;
            }
            v23 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v22 + 1;
            v24 = v23 + ((uint32_t)((uint64_t)(uint16_t)v22 * 5) << 4);
            *(uint64_u *)v24 = 0xaf6f89c03331f5d7;
            *(uint32_u *)(v24 + 8) = 0;
            *(uint64_u *)(v24 + 12) = 0;
            *(uint64_u *)(v24 + 20) = 0x406000003f19999a;
            *(uint32_u *)(v24 + 28) = 256;
            *(uint8_t *)(v24 + 32) = 0;
            *(float_u *)(v24 + 36) = v9;
            *(uint128_u *)(v24 + 48) = v11;
            *(uint128_u *)(v24 + 64) = v12;
            v25 = a1->f0x38_16;
            if (v25 != a1->f0x3a_16) {
                v26 = v25;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v25 + 16, v25);
                v26 = a1->f0x38_16;
            }
            v27 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v26 + 1;
            v28 = v27 + ((uint32_t)((uint64_t)(uint16_t)v26 * 5) << 4);
            *(uint64_u *)v28 = 0xd1bd2d0181d2d8be;
            *(uint32_u *)(v28 + 8) = 0;
            *(uint64_u *)(v28 + 12) = 0;
            *(uint64_u *)(v28 + 20) = 0x406000003f19999a;
            *(uint32_u *)(v28 + 28) = 256;
            *(uint8_t *)(v28 + 32) = 0;
            *(float_u *)(v28 + 36) = v9;
            v29 = v8 * 0.96000004f;
            *(uint128_u *)(v28 + 48) = v11;
            *(uint128_u *)(v28 + 64) = v12;
            v30 = a1->f0x38_16;
            if (v30 != a1->f0x3a_16) {
                v31 = v30;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v30 + 16, v30);
                v31 = a1->f0x38_16;
            }
            v32 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v31 + 1;
            v33 = v32 + ((uint32_t)((uint64_t)(uint16_t)v31 * 5) << 4);
            *(uint64_u *)v33 = 0xaf6f89c03331f5d7;
            *(uint64_u *)(v33 + 8) = 0;
            *(uint64_u *)(v33 + 16) = 0x3f75c2903fcccccd;
            *(uint32_u *)(v33 + 24) = 0x40600000;
            *(uint8_t *)(v33 + 28) = 1;
            *(uint32_u *)(v33 + 29) = 0;
            *(uint16_u *)(v33 + 33) = local_1ae;
            *(uint8_t *)(v33 + 35) = local_1ac;
            *(float_u *)(v33 + 36) = v29;
            *(uint128_u *)(v33 + 48) = v11;
            *(uint128_u *)(v33 + 64) = v12;
            v34 = a1->f0x38_16;
            if (v34 != a1->f0x3a_16) {
                v35 = v34;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v34 + 16, v34);
                v35 = a1->f0x38_16;
            }
            v36 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v35 + 1;
            v37 = v36 + ((uint32_t)((uint64_t)(uint16_t)v35 * 5) << 4);
            *(uint64_u *)v37 = 0xd1bd2d0181d2d8be;
            *(uint64_u *)(v37 + 8) = 0;
            *(uint64_u *)(v37 + 16) = 0x3f75c2903fcccccd;
            *(uint32_u *)(v37 + 24) = 0x40600000;
            *(uint8_t *)(v37 + 28) = 1;
            *(uint32_u *)(v37 + 29) = 0;
            *(uint16_u *)(v37 + 33) = local_1ae;
            *(uint8_t *)(v37 + 35) = local_1ac;
            *(float_u *)(v37 + 36) = v29;
            *(uint128_u *)(v37 + 48) = v11;
            *(uint128_u *)(v37 + 64) = v12;
            v38 = v8 * 1.2f;
            v39 = v8 * 0.7f;
            local_138 = *(uint128_t *)v10;
            sub_144dc3790(&local_138, local_1a8);
            v40 = *(uint128_t *)local_1a8;
            sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_1a8);
            v41 = *(uint128_t *)local_1a8;
            v42 = a1->f0x38_16;
            if (v42 != a1->f0x3a_16) {
                v43 = v42;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v42 + 16, v42);
                v43 = a1->f0x38_16;
            }
            v44 = (void *)a1->f0x30_64;
            v45 = v8 * 0.8f;
            a1->f0x38_16 = v43 + 1;
            v46 = v44 + ((uint32_t)((uint64_t)(uint16_t)v43 * 5) << 4);
            *(uint64_u *)v46 = 0xffffffff34c53e77;
            *(uint32_u *)(v46 + 8) = 0;
            *(float_u *)(v46 + 12) = v38;
            *(float_u *)(v46 + 16) = v38;
            *(uint64_u *)(v46 + 20) = 0x406000003f333333;
            *(uint32_u *)(v46 + 28) = 256;
            *(uint8_t *)(v46 + 32) = 0;
            *(float_u *)(v46 + 36) = v39;
            *(uint128_t *)(v46 + 48) = v40;
            *(uint128_t *)(v46 + 64) = v41;
            local_148 = *(uint128_t *)v10;
            sub_144dc3790(&local_148, local_1a8);
            v47 = *(uint128_t *)local_1a8;
            sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_1a8);
            v48 = *(uint128_t *)local_1a8;
            v49 = a1->f0x38_16;
            if (v49 != a1->f0x3a_16) {
                v50 = v49;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v49 + 16, v49);
                v50 = a1->f0x38_16;
            }
            v51 = u128(0x406000003f4ccccd, 0x3e4ccccd3f800000);
        } else {
            v52 = v8 * 0.2f;
            v53 = (void *)a2 + 112;
            local_158 = *(uint128_t *)v53;
            sub_144dc3790(&local_158, local_1a8);
            v54 = *(uint128_t *)local_1a8;
            sub_144e40a00(sub_144e63d10(v6), local_1a8);
            v55 = *(uint128_t *)local_1a8;
            v56 = a1->f0x38_16;
            if (v56 != a1->f0x3a_16) {
                v57 = v56;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v56 + 16, v56);
                v57 = a1->f0x38_16;
            }
            v58 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v57 + 1;
            v59 = v58 + ((uint32_t)((uint64_t)(uint16_t)v57 * 5) << 4);
            *(uint64_u *)v59 = 0xaf6f89c0bad1f873;
            *(uint32_u *)(v59 + 8) = 0;
            *(uint64_u *)(v59 + 12) = 0;
            *(uint64_u *)(v59 + 20) = 0x4060000040800000;
            *(uint32_u *)(v59 + 28) = 256;
            *(uint8_t *)(v59 + 32) = 0;
            *(float_u *)(v59 + 36) = v52;
            *(uint128_t *)(v59 + 48) = v54;
            *(uint128_t *)(v59 + 64) = v55;
            v60 = a1->f0x38_16;
            if (v60 != a1->f0x3a_16) {
                v61 = v60;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v60 + 16, v60);
                v61 = a1->f0x38_16;
            }
            v62 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v61 + 1;
            v63 = v62 + ((uint32_t)((uint64_t)(uint16_t)v61 * 5) << 4);
            *(uint64_u *)v63 = 0xd1bd2d01b0cf01c3;
            *(uint32_u *)(v63 + 8) = 0;
            *(uint64_u *)(v63 + 12) = 0;
            *(uint64_u *)(v63 + 20) = 0x4060000040800000;
            *(uint32_u *)(v63 + 28) = 256;
            *(uint8_t *)(v63 + 32) = 0;
            *(float_u *)(v63 + 36) = v52;
            *(uint128_u *)(v63 + 48) = v54;
            *(uint128_u *)(v63 + 64) = v55;
            v64 = a1->f0x38_16;
            if (v64 != a1->f0x3a_16) {
                v65 = v64;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v64 + 16, v64);
                v65 = a1->f0x38_16;
            }
            v66 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v65 + 1;
            v67 = v66 + ((uint32_t)((uint64_t)(uint16_t)v65 * 5) << 4);
            *(uint64_u *)v67 = 0xaf6f89c03331f5d7;
            *(uint32_u *)(v67 + 8) = 0;
            *(uint64_u *)(v67 + 12) = 0;
            *(uint64_u *)(v67 + 20) = 0x4060000040800000;
            *(uint32_u *)(v67 + 28) = 256;
            *(uint8_t *)(v67 + 32) = 0;
            *(float_u *)(v67 + 36) = v52;
            *(uint128_u *)(v67 + 48) = v54;
            *(uint128_u *)(v67 + 64) = v55;
            v68 = a1->f0x38_16;
            if (v68 != a1->f0x3a_16) {
                v69 = v68;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v68 + 16, v68);
                v69 = a1->f0x38_16;
            }
            v70 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v69 + 1;
            v71 = v70 + ((uint32_t)((uint64_t)(uint16_t)v69 * 5) << 4);
            *(uint64_u *)v71 = 0xd1bd2d0181d2d8be;
            *(uint32_u *)(v71 + 8) = 0;
            *(uint64_u *)(v71 + 12) = 0;
            *(uint64_u *)(v71 + 20) = 0x4060000040800000;
            *(uint32_u *)(v71 + 28) = 256;
            *(uint8_t *)(v71 + 32) = 0;
            *(float_u *)(v71 + 36) = v52;
            v72 = v8 * 0.5f;
            *(uint128_u *)(v71 + 48) = v54;
            *(uint128_u *)(v71 + 64) = v55;
            v73 = a1->f0x38_16;
            if (v73 != a1->f0x3a_16) {
                v74 = v73;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v73 + 16, v73);
                v74 = a1->f0x38_16;
            }
            v75 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v74 + 1;
            v76 = v75 + ((uint32_t)((uint64_t)(uint16_t)v74 * 5) << 4);
            *(uint64_u *)v76 = 0xaf6f89c03331f5d7;
            *(uint64_u *)(v76 + 8) = 0;
            *(uint64_u *)(v76 + 16) = 0x4120000040200000;
            *(uint32_u *)(v76 + 24) = 0x40600000;
            *(uint8_t *)(v76 + 28) = 1;
            *(uint32_u *)(v76 + 29) = 0;
            *(uint16_u *)(v76 + 33) = local_1ab;
            *(uint8_t *)(v76 + 35) = local_1a9;
            *(float_u *)(v76 + 36) = v72;
            *(uint128_u *)(v76 + 48) = v54;
            *(uint128_u *)(v76 + 64) = v55;
            v77 = a1->f0x38_16;
            if (v77 != a1->f0x3a_16) {
                v78 = v77;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v77 + 16, v77);
                v78 = a1->f0x38_16;
            }
            v79 = (void *)a1->f0x30_64;
            a1->f0x38_16 = v78 + 1;
            v80 = v79 + ((uint32_t)((uint64_t)(uint16_t)v78 * 5) << 4);
            *(uint64_u *)v80 = 0xd1bd2d0181d2d8be;
            *(uint64_u *)(v80 + 8) = 0;
            *(uint64_u *)(v80 + 16) = 0x4120000040200000;
            *(uint32_u *)(v80 + 24) = 0x40600000;
            *(uint8_t *)(v80 + 28) = 1;
            *(uint32_u *)(v80 + 29) = 0;
            *(uint16_u *)(v80 + 33) = local_1ab;
            *(uint8_t *)(v80 + 35) = local_1a9;
            *(float_u *)(v80 + 36) = v72;
            *(uint128_u *)(v80 + 48) = v54;
            *(uint128_u *)(v80 + 64) = v55;
            v81 = v8 * 1.6f;
            v82 = v8 * 0.3f;
            local_168 = *(uint128_t *)v53;
            sub_144dc3790(&local_168, local_1a8);
            v83 = *(uint128_t *)local_1a8;
            sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_1a8);
            v84 = *(uint128_t *)local_1a8;
            v85 = a1->f0x38_16;
            if (v85 != a1->f0x3a_16) {
                v86 = v85;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v85 + 16, v85);
                v86 = a1->f0x38_16;
            }
            v87 = (void *)a1->f0x30_64;
            v45 = v8 * 0.6f;
            a1->f0x38_16 = v86 + 1;
            v88 = v87 + ((uint32_t)((uint64_t)(uint16_t)v86 * 5) << 4);
            *(uint64_u *)v88 = 0xffffffff34c53e77;
            *(uint32_u *)(v88 + 8) = 0;
            *(float_u *)(v88 + 12) = v81;
            *(float_u *)(v88 + 16) = v81;
            *(uint64_u *)(v88 + 20) = 0x4060000040266666;
            *(uint32_u *)(v88 + 28) = 256;
            *(uint8_t *)(v88 + 32) = 0;
            *(float_u *)(v88 + 36) = v82;
            *(uint128_t *)(v88 + 48) = v83;
            *(uint128_t *)(v88 + 64) = v84;
            local_178 = *(uint128_t *)v53;
            sub_144dc3790(&local_178, local_1a8);
            v47 = *(uint128_t *)local_1a8;
            sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_1a8);
            v48 = *(uint128_t *)local_1a8;
            v89 = a1->f0x38_16;
            if (v89 != a1->f0x3a_16) {
                v50 = v89;
            } else {
                sub_141e08e90((void *)a1 + 48, (uint64_t)v89 + 16, v89);
                v50 = a1->f0x38_16;
            }
            v51 = u128(0x406000003f19999a, 0x3f0000003f800000);
        }
        v90 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v50 + 1;
        v91 = v90 + ((uint32_t)((uint64_t)(uint16_t)v50 * 5) << 4);
        *(uint64_u *)v91 = 0x7a8734695f057d66;
        *(uint32_u *)(v91 + 8) = 0;
        *(uint128_u *)(v91 + 12) = v51;
        *(uint32_u *)(v91 + 28) = 256;
        *(uint8_t *)(v91 + 32) = 0;
        *(float_u *)(v91 + 36) = v45;
        *(uint128_t *)(v91 + 48) = v47;
        *(uint128_t *)(v91 + 64) = v48;
    } else {
        v92 = (void *)a2 + 112;
        v93 = *(float_u *)(((uint8_t)(v5 - 1) < 2 ? (uint64_t)v4 : 0) + 112);
        v94 = v93 * 0.3f;
        local_c8 = *(uint128_t *)v92;
        sub_144dc3790(&local_c8, local_1a8);
        v95 = *(uint128_t *)local_1a8;
        sub_144e40a00(sub_144e63d10(v1), local_1a8);
        v96 = *(uint128_t *)local_1a8;
        v97 = a1->f0x38_16;
        if (v97 != a1->f0x3a_16) {
            v98 = v97;
        } else {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v97 + 16, v97);
            v98 = a1->f0x38_16;
        }
        v99 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v98 + 1;
        v100 = v99 + ((uint32_t)((uint64_t)(uint16_t)v98 * 5) << 4);
        *(uint64_u *)v100 = 0xffffffffbad1f873;
        *(uint32_u *)(v100 + 8) = 0;
        *(uint64_u *)(v100 + 12) = 0x3e99999a;
        *(uint64_u *)(v100 + 20) = 0x4040000040800000;
        *(uint32_u *)(v100 + 28) = 0x10100;
        *(uint8_t *)(v100 + 32) = 0;
        *(float_u *)(v100 + 36) = v94;
        *(uint128_t *)(v100 + 48) = v95;
        *(uint128_t *)(v100 + 64) = v96;
        v101 = a1->f0x38_16;
        if (v101 != a1->f0x3a_16) {
            v102 = v101;
        } else {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v101 + 16, v101);
            v102 = a1->f0x38_16;
        }
        v103 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v102 + 1;
        v104 = v103 + ((uint32_t)((uint64_t)(uint16_t)v102 * 5) << 4);
        *(uint64_u *)v104 = 0xffffffffb0cf01c3;
        *(uint32_u *)(v104 + 8) = 0;
        *(uint64_u *)(v104 + 12) = 0x3e99999a;
        *(uint64_u *)(v104 + 20) = 0x4040000040800000;
        *(uint32_u *)(v104 + 28) = 0x10100;
        *(uint8_t *)(v104 + 32) = 0;
        *(float_u *)(v104 + 36) = v94;
        *(uint128_u *)(v104 + 48) = v95;
        *(uint128_u *)(v104 + 64) = v96;
        v105 = v93 * 0.4f;
        local_d8 = *(uint128_t *)v92;
        sub_144dc3790(&local_d8, local_1a8);
        v106 = *(uint128_t *)local_1a8;
        sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_1a8);
        v107 = *(uint128_t *)local_1a8;
        v108 = a1->f0x38_16;
        if (v108 != a1->f0x3a_16) {
            v109 = v108;
        } else {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v108 + 16, v108);
            v109 = a1->f0x38_16;
        }
        v110 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v109 + 1;
        v111 = v110 + ((uint32_t)((uint64_t)(uint16_t)v109 * 5) << 4);
        *(uint64_u *)v111 = 0xffffffffaf6f89c0;
        *(uint32_u *)(v111 + 8) = 0;
        *(uint64_u *)(v111 + 12) = 0x3e6666663e666666;
        *(uint64_u *)(v111 + 20) = 0x3fc000003fc00000;
        *(uint32_u *)(v111 + 28) = 0x1010100;
        *(uint8_t *)(v111 + 32) = 0;
        *(float_u *)(v111 + 36) = v105;
        *(uint128_t *)(v111 + 48) = v106;
        *(uint128_t *)(v111 + 64) = v107;
        v112 = a1->f0x38_16;
        if (v112 != a1->f0x3a_16) {
            v113 = v112;
        } else {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v112 + 16, v112);
            v113 = a1->f0x38_16;
        }
        v114 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v113 + 1;
        v115 = v114 + ((uint32_t)((uint64_t)(uint16_t)v113 * 5) << 4);
        *(uint64_u *)v115 = 0xffffffffd1bd2d01;
        *(uint32_u *)(v115 + 8) = 0;
        *(uint64_u *)(v115 + 12) = 0x3e6666663e666666;
        *(uint64_u *)(v115 + 20) = 0x3fc000003fc00000;
        *(uint32_u *)(v115 + 28) = 0x1010100;
        *(uint8_t *)(v115 + 32) = 0;
        *(float_u *)(v115 + 36) = v105;
        *(uint128_u *)(v115 + 48) = v106;
        *(uint128_u *)(v115 + 64) = v107;
        local_e8 = *(uint128_t *)v92;
        sub_144dc3790(&local_e8, local_1a8);
        v116 = *(uint128_t *)local_1a8;
        sub_144e40a00(sub_144e63d10(a2->f0x9c_32), local_1a8);
        v117 = *(uint128_t *)local_1a8;
        v118 = a1->f0x38_16;
        if (v118 != a1->f0x3a_16) {
            v119 = v118;
        } else {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v118 + 16, v118);
            v119 = a1->f0x38_16;
        }
        v120 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v119 + 1;
        v121 = v120 + ((uint32_t)((uint64_t)(uint16_t)v119 * 5) << 4);
        *(uint64_u *)v121 = 0xffffffff3331f5d7;
        *(uint32_u *)(v121 + 8) = 0;
        *(uint64_u *)(v121 + 12) = 0x3dcccccd3e4ccccd;
        *(uint64_u *)(v121 + 20) = 0x4060000041200000;
        *(uint32_u *)(v121 + 28) = 0x1010000;
        *(uint8_t *)(v121 + 32) = 1;
        *(float_u *)(v121 + 36) = v94;
        *(uint128_t *)(v121 + 48) = v116;
        *(uint128_t *)(v121 + 64) = v117;
        v122 = a1->f0x38_16;
        if (v122 != a1->f0x3a_16) {
            v123 = v122;
        } else {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v122 + 16, v122);
            v123 = a1->f0x38_16;
        }
        v124 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v123 + 1;
        v125 = v124 + ((uint32_t)((uint64_t)(uint16_t)v123 * 5) << 4);
        *(uint64_u *)v125 = 0xffffffff81d2d8be;
        *(uint32_u *)(v125 + 8) = 0;
        *(uint64_u *)(v125 + 12) = 0x3dcccccd3e4ccccd;
        *(uint64_u *)(v125 + 20) = 0x4060000041200000;
        *(uint32_u *)(v125 + 28) = 0x1010000;
        *(uint8_t *)(v125 + 32) = 1;
        *(float_u *)(v125 + 36) = v94;
        *(uint128_u *)(v125 + 48) = v116;
        *(uint128_u *)(v125 + 64) = v117;
        class_1462e6510__vf70((struct class_1462e6510 *)a2, local_1a8);
        v126 = *(uint32_u *)&local_1a8[8];
        v127 = *(uint32_u *)&local_1a8[24];
        v128 = v93 * 0.8f;
        v129 = as_f32(v126 & 0x7fffffff) + -0.75f;
        local_f8 = *(uint128_t *)v92;
        sub_144dc3790(&local_f8, &local_188);
        v130 = local_188;
        sub_144e40a00(sub_144e63d10(a2->f0x9c_32), &local_188);
        v131 = local_188;
        v132 = a1->f0x38_16;
        if (v132 != a1->f0x3a_16) {
            v133 = v132;
        } else {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v132 + 16, v132);
            v133 = a1->f0x38_16;
        }
        v134 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v133 + 1;
        v135 = v134 + ((uint32_t)((uint64_t)(uint16_t)v133 * 5) << 4);
        *(uint64_u *)v135 = 0xffffffffffffffff;
        *(uint32_u *)(v135 + 8) = 0;
        *(uint32_u *)(v135 + 12) = v127 & 0x7fffffff;
        *(float_u *)(v135 + 16) = v129;
        *(uint64_u *)(v135 + 20) = 0x406000003e99999a;
        *(uint32_u *)(v135 + 28) = 256;
        *(uint8_t *)(v135 + 32) = 0;
        *(float_u *)(v135 + 36) = v128;
        *(uint128_t *)(v135 + 48) = v130;
        *(uint128_t *)(v135 + 64) = v131;
        v136 = v_shuffle32x4((uint128_t)v127, (uint128_t)v126, 0, 4, 2, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        local_108 = *(uint128_t *)v92;
        sub_144dc3790(&local_108, &local_188);
        v137 = local_188;
        sub_144e40a00(sub_144e63d10(a2->f0x9c_32), &local_188);
        v138 = local_188;
        v139 = a1->f0x38_16;
        if (v139 != a1->f0x3a_16) {
            v140 = v139;
        } else {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v139 + 16, v139);
            v140 = a1->f0x38_16;
        }
        v141 = (void *)a1->f0x30_64;
        v142 = v93 * 1.2f;
        a1->f0x38_16 = v140 + 1;
        v143 = v141 + ((uint32_t)((uint64_t)(uint16_t)v140 * 5) << 4);
        *(uint64_u *)v143 = 0xffffffffffffffff;
        *(uint32_u *)(v143 + 8) = 0;
        *(uint128_u *)(v143 + 12) = v_shuffle64x2(v136, 0x3fc000003fa00000, 0, 2);
        *(uint32_u *)(v143 + 28) = 0x10001;
        *(uint8_t *)(v143 + 32) = 0;
        *(float_u *)(v143 + 36) = v93;
        *(uint128_t *)(v143 + 48) = v137;
        *(uint128_t *)(v143 + 64) = v138;
        v144 = v93 * 0.2f;
        local_118 = *(uint128_t *)v92;
        sub_144dc3790(&local_118, &local_188);
        v145 = local_188;
        sub_144e40a00(sub_144e63d10(a2->f0x9c_32), &local_188);
        v146 = local_188;
        v147 = a1->f0x38_16;
        if (v147 != a1->f0x3a_16) {
            v148 = v147;
        } else {
            sub_141e08e90((void *)a1 + 48, (uint64_t)v147 + 16, v147);
            v148 = a1->f0x38_16;
        }
        v149 = (void *)a1->f0x30_64;
        a1->f0x38_16 = v148 + 1;
        v150 = v149 + ((uint32_t)((uint64_t)(uint16_t)v148 * 5) << 4);
        *(uint64_u *)v150 = 0xffffffff34c53e77;
        *(uint32_u *)(v150 + 8) = 0;
        *(float_u *)(v150 + 12) = v142;
        *(float_u *)(v150 + 16) = v142;
        *(uint64_u *)(v150 + 20) = 0x406000003f000000;
        *(uint32_u *)(v150 + 28) = 256;
        *(uint8_t *)(v150 + 32) = 0;
        *(float_u *)(v150 + 36) = v144;
        *(uint128_t *)(v150 + 48) = v145;
        *(uint128_t *)(v150 + 64) = v146;
    }
    return;
}
