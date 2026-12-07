#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141014620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/network/network_1407de650.h"
#include "americas/src/sub_story/game/network/network_140d47120.h"
#include "americas/src/sub_story/game/system/system_140e82830.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/peds/peds_1450b4690.h"
#include "americas/src/sub_story/game/physics/physics_145185ae0.h"
#include "americas/src/sub_story/game/scene/scene_145350ce0.h"
#include "americas/src/sub_story/game/network/network_1454bc200.h"
#include "americas/src/sub_story/game/network/network_1456c6220.h"
#include "americas/src/sub_story/game/task/ai_145729190.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd2ed0.h"

uint64_t sub_141014620(struct s_141014620_0 *a1)
{
    struct s_141014620_32 *v1;
    void *v2;
    struct s_141014690_0 *v3;

    v1 = (struct s_141014620_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v2 = (void *)sub_144dd30b0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_141014690_0 *)sub_144dd9c70(VCALL(v2, 44)(v2), 0xf48be66a);
            if (v3 != NULL) {
                sub_141014690(v3, __noarg);
            }
        }
    }
    return sub_1410146b0(a1);
}

void *sub_141014680(struct s_141014680_0 *a1)
{
    return a1->f0x30_8 == 3 ? (void *)a1 : NULL;
}

void sub_141014690(struct s_141014690_0 *a1, uint128_t a2)
{
    a1->f0x118_64 = v_sub32x4((uint128_t)a1->f0x118_64, v_eq32x4(a2, a2));
    return;
}

uint64_t sub_1410146b0(struct s_1410146b0_0 *a1)
{
    struct s_1410146b0_32 *v1;
    uint32_t v2;
    struct s_1410146b0_33 *v3;
    void *v4;
    struct s_141014770_0 *v5;
    uint8_t v6;
    bool v7;
    uint128_t local_28;

    v1 = (struct s_1410146b0_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1410146b0_33 *)sub_144e63d10(v2);
    if (v3 != NULL && (v3->f0x234_8 & 0x10) != 0) {
        return (uint64_t)v3;
    }
    v4 = (void *)sub_144dd30b0(v2);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (struct s_141014770_0 *)sub_144dd9c70(VCALL(v4, 44)(v4), 0x6a7c1695);
    if (v5 == NULL) {
        v1 = (struct s_1410146b0_32 *)v5;
    } else {
        v1 = (struct s_1410146b0_32 *)sub_145007090(v1->f0x9c_32);
        if (v1 != NULL) {
            v6 = a1->f0x56_16;
            if ((v6 & 0x20) != 0) {
                v7 = (v6 & 0x40) == 0;
                local_28 = *(uint128_t *)((void *)v1 + ((uint32_t)((uint64_t)v7 * 9) << 4) + 288);
                v1 = (struct s_1410146b0_32 *)sub_141014770(v5, v7, &local_28);
            }
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_141014770(struct s_141014770_0 *a1, int8_t a2, struct s_141014770_2 *a3)
{
    uint64_t v1, v5, v6, v9, v10, v13, v14, v17, v18, v21, v22, v25, v26, v29, v30, v33, v34, v37, v38,
        v41, v42, v45, v46, v49, v50, v53, v54, v57, v58, v61, v62, v65, v66, v70, v71, v76, v111, v112,
        v113, v119;
    void *v2, *v4, *v8, *v12, *v16, *v20, *v24, *v28, *v32, *v36, *v40, *v44, *v48, *v52, *v56, *v60,
        *v64, *v69, *v80, *v82, *v85, *v86, *v89, *v90, *v93, *v94, *v97, *v98, *v101, *v102, *v105, *v106,
        *v109, *v110, *v114, *v121;
    uint32_t v3, v7, v11, v15, v19, v23, v27, v31, v35, v39, v43, v47, v51, v55, v59, v63, v67, v68, v75,
        v118, v132;
    int32_t v72, v77, v79, v83, v84, v87, v88, v91, v92, v95, v96, v99, v100, v103, v104, v107, v108;
    struct s_141014770_33 *v73;
    float v74, v78, v81, v115, v116, v123, v124, v126, v128, v133, v134, v135, v137;
    uint128_t v117, v120, v122, v125, v127;
    struct s_141014770_32 *v129;
    struct s_141014770_34 *v130;
    uint8_t v131;
    bool v136;
    uint8_t local_150[48];
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = sub_144e7c6e0(a1->f0x40_64);
    if ((int32_t)v1 > 2) {
        return v1;
    }
    a1->f0x220_64 = 0;
    v2 = (void *)a1 + 528;
    *(uint128_t *)v2 = 0;
    sub_140e84700(a3->f0x0_32, a3->f0x4_32, (void *)a1 + 464);
    sub_1410153c0(local_150, (void *)a1 + 464);
    v3 = *(uint32_u *)&local_150[12];
    v5 = v3 & 0xf;
    v4 = *(ptr_u *)local_150;
    v6 = v3 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v4 + v6 * 144 + (v5 << 3) + 16) = a1->f0x1d0_32;
    }
    a1->f0x190_32 = *(uint32_u *)(v4 + v6 * 144 + (v5 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 468);
    v7 = *(uint32_u *)&local_150[12];
    v9 = v7 & 0xf;
    v8 = *(ptr_u *)local_150;
    v10 = v7 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v8 + v10 * 144 + (v9 << 3) + 16) = a1->f0x1d4_32;
    }
    a1->f0x194_32 = *(uint32_u *)(v8 + v10 * 144 + (v9 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 472);
    v11 = *(uint32_u *)&local_150[12];
    v13 = v11 & 0xf;
    v12 = *(ptr_u *)local_150;
    v14 = v11 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v12 + v14 * 144 + (v13 << 3) + 16) = a1->f0x1d8_32;
    }
    a1->f0x198_32 = *(uint32_u *)(v12 + v14 * 144 + (v13 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 476);
    v15 = *(uint32_u *)&local_150[12];
    v17 = v15 & 0xf;
    v16 = *(ptr_u *)local_150;
    v18 = v15 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v16 + v18 * 144 + (v17 << 3) + 16) = a1->f0x1dc_32;
    }
    a1->f0x19c_32 = *(uint32_u *)(v16 + v18 * 144 + (v17 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 480);
    v19 = *(uint32_u *)&local_150[12];
    v21 = v19 & 0xf;
    v20 = *(ptr_u *)local_150;
    v22 = v19 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v20 + v22 * 144 + (v21 << 3) + 16) = a1->f0x1e0_32;
    }
    a1->f0x1a0_32 = *(uint32_u *)(v20 + v22 * 144 + (v21 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 484);
    v23 = *(uint32_u *)&local_150[12];
    v25 = v23 & 0xf;
    v24 = *(ptr_u *)local_150;
    v26 = v23 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v24 + v26 * 144 + (v25 << 3) + 16) = a1->f0x1e4_32;
    }
    a1->f0x1a4_32 = *(uint32_u *)(v24 + v26 * 144 + (v25 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 488);
    v27 = *(uint32_u *)&local_150[12];
    v29 = v27 & 0xf;
    v28 = *(ptr_u *)local_150;
    v30 = v27 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v28 + v30 * 144 + (v29 << 3) + 16) = a1->f0x1e8_32;
    }
    a1->f0x1a8_32 = *(uint32_u *)(v28 + v30 * 144 + (v29 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 492);
    v31 = *(uint32_u *)&local_150[12];
    v33 = v31 & 0xf;
    v32 = *(ptr_u *)local_150;
    v34 = v31 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v32 + v34 * 144 + (v33 << 3) + 16) = a1->f0x1ec_32;
    }
    a1->f0x1ac_32 = *(uint32_u *)(v32 + v34 * 144 + (v33 << 3) + 20);
    sub_141015590(a3->f0x0_32, a3->f0x4_32, (void *)a1 + 496);
    sub_1410153c0(local_150, (void *)a1 + 496);
    v35 = *(uint32_u *)&local_150[12];
    v37 = v35 & 0xf;
    v36 = *(ptr_u *)local_150;
    v38 = v35 >> 4;
    if (*(uint8_t *)&local_150[16] != 0) {
        *(uint32_u *)(v36 + v38 * 144 + (v37 << 3) + 16) = a1->f0x1f0_32;
    }
    a1->f0x1b0_32 = *(uint32_u *)(v36 + v38 * 144 + (v37 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 500);
    v39 = *(uint32_u *)&local_150[12];
    v41 = v39 & 0xf;
    v40 = *(ptr_u *)local_150;
    v42 = v39 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v40 + v42 * 144 + (v41 << 3) + 16) = a1->f0x1f4_32;
    }
    a1->f0x1b4_32 = *(uint32_u *)(v40 + v42 * 144 + (v41 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 504);
    v43 = *(uint32_u *)&local_150[12];
    v45 = v43 & 0xf;
    v44 = *(ptr_u *)local_150;
    v46 = v43 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v44 + v46 * 144 + (v45 << 3) + 16) = a1->f0x1f8_32;
    }
    a1->f0x1b8_32 = *(uint32_u *)(v44 + v46 * 144 + (v45 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 508);
    v47 = *(uint32_u *)&local_150[12];
    v49 = v47 & 0xf;
    v48 = *(ptr_u *)local_150;
    v50 = v47 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v48 + v50 * 144 + (v49 << 3) + 16) = a1->f0x1fc_32;
    }
    a1->f0x1bc_32 = *(uint32_u *)(v48 + v50 * 144 + (v49 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 512);
    v51 = *(uint32_u *)&local_150[12];
    v53 = v51 & 0xf;
    v52 = *(ptr_u *)local_150;
    v54 = v51 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v52 + v54 * 144 + (v53 << 3) + 16) = a1->f0x200_32;
    }
    a1->f0x1c0_32 = *(uint32_u *)(v52 + v54 * 144 + (v53 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 516);
    v55 = *(uint32_u *)&local_150[12];
    v57 = v55 & 0xf;
    v56 = *(ptr_u *)local_150;
    v58 = v55 >> 4;
    if (__builtin_expect(!!(*(uint8_t *)&local_150[16] == 1), 0)) {
        *(uint32_u *)(v56 + v58 * 144 + (v57 << 3) + 16) = a1->f0x204_32;
    }
    a1->f0x1c4_32 = *(uint32_u *)(v56 + v58 * 144 + (v57 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 520);
    v59 = *(uint32_u *)&local_150[12];
    v61 = v59 & 0xf;
    v60 = *(ptr_u *)local_150;
    v62 = v59 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v60 + v62 * 144 + (v61 << 3) + 16) = a1->f0x208_32;
    }
    a1->f0x1c8_32 = *(uint32_u *)(v60 + v62 * 144 + (v61 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 524);
    v63 = *(uint32_u *)&local_150[12];
    v65 = v63 & 0xf;
    v64 = *(ptr_u *)local_150;
    v66 = v63 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v64 + v66 * 144 + (v65 << 3) + 16) = a1->f0x20c_32;
    }
    a1->f0x1cc_32 = *(uint32_u *)(v64 + v66 * 144 + (v65 << 3) + 20);
    v67 = (uint32_t)sub_1450b4690(a3->f0x0_32, a3->f0x4_32);
    local_11c = v67;
    sub_1410153c0(local_150, &local_11c);
    v68 = *(uint32_u *)&local_150[12];
    if (*(uint8_t *)&local_150[16] != 0) {
        v69 = *(ptr_u *)local_150;
        v70 = v68 & 0xf;
        v71 = v68 >> 4;
        *(uint32_u *)(v69 + v71 * 144 + (v70 << 3) + 16) = v67;
    } else {
        v69 = *(ptr_u *)local_150;
        v71 = v68 >> 4;
        v70 = v68 & 0xf;
    }
    v72 = *(uint32_u *)(v69 + v71 * 144 + (v70 << 3) + 20);
    v73 = (struct s_141014770_33 *)sub_145350ce0(a1->f0x40_64, (uint8_t)a2);
    if (__builtin_expect(!!(v73 == NULL), 0)) {
        v74 = 0.0f;
    } else {
        v74 = as_f32(v73->f0x18c_32);
    }
    v75 = v73->f0x170_32;
    *(uint32_u *)((void *)a1 + ((int64_t)v72 << 2) + 528) = 0x41000000;
    *(ptr_u *)&local_150[32] = v73;
    v76 = *(uint8_t *)&g_1499fab64;
    v77 = a1->f0x190_32;
    *(uint32_u *)&local_150[28] = v75;
    v78 = *(float_u *)(g_1499fab58 + (v76 << 2));
    v79 = a1->f0x1b0_32;
    if (v77 != v72) {
        v80 = v2 + ((int64_t)v77 << 2);
        *(float_u *)v80 = v78 + *(float_u *)v80;
    }
    v81 = 1.0f - v78;
    if (v79 != v72) {
        v82 = v2 + ((int64_t)v79 << 2);
        *(float_u *)v82 = v81 + *(float_u *)v82;
    }
    v83 = a1->f0x194_32;
    v84 = a1->f0x1b4_32;
    if (v83 != v72) {
        v85 = v2 + ((int64_t)v83 << 2);
        *(float_u *)v85 = v78 + *(float_u *)v85;
    }
    if (v84 != v72) {
        v86 = v2 + ((int64_t)v84 << 2);
        *(float_u *)v86 = v81 + *(float_u *)v86;
    }
    v87 = a1->f0x198_32;
    v88 = a1->f0x1b8_32;
    if (v87 != v72) {
        v89 = v2 + ((int64_t)v87 << 2);
        *(float_u *)v89 = v78 + *(float_u *)v89;
    }
    if (v88 != v72) {
        v90 = v2 + ((int64_t)v88 << 2);
        *(float_u *)v90 = v81 + *(float_u *)v90;
    }
    v91 = a1->f0x19c_32;
    v92 = a1->f0x1bc_32;
    if (v91 != v72) {
        v93 = v2 + ((int64_t)v91 << 2);
        *(float_u *)v93 = v78 + *(float_u *)v93;
    }
    if (v92 != v72) {
        v94 = v2 + ((int64_t)v92 << 2);
        *(float_u *)v94 = v81 + *(float_u *)v94;
    }
    v95 = a1->f0x1a0_32;
    v96 = a1->f0x1c0_32;
    if (v95 != v72) {
        v97 = v2 + ((int64_t)v95 << 2);
        *(float_u *)v97 = v78 + *(float_u *)v97;
    }
    if (v96 != v72) {
        v98 = v2 + ((int64_t)v96 << 2);
        *(float_u *)v98 = v81 + *(float_u *)v98;
    }
    v99 = a1->f0x1a4_32;
    v100 = a1->f0x1c4_32;
    if (v99 != v72) {
        v101 = v2 + ((int64_t)v99 << 2);
        *(float_u *)v101 = v78 + *(float_u *)v101;
    }
    if (v100 != v72) {
        v102 = v2 + ((int64_t)v100 << 2);
        *(float_u *)v102 = v81 + *(float_u *)v102;
    }
    v103 = a1->f0x1a8_32;
    v104 = a1->f0x1c8_32;
    if (v103 != v72) {
        v105 = v2 + ((int64_t)v103 << 2);
        *(float_u *)v105 = v78 + *(float_u *)v105;
    }
    if (v104 != v72) {
        v106 = v2 + ((int64_t)v104 << 2);
        *(float_u *)v106 = v81 + *(float_u *)v106;
    }
    v107 = a1->f0x1ac_32;
    v108 = a1->f0x1cc_32;
    if (v107 != v72) {
        v109 = v2 + ((int64_t)v107 << 2);
        *(float_u *)v109 = v78 + *(float_u *)v109;
    }
    if (v108 != v72) {
        v110 = v2 + ((int64_t)v108 << 2);
        *(float_u *)v110 = v81 + *(float_u *)v110;
    }
    v111 = (uint32_t)-v72;
    v112 = (int64_t)a2 * 24;
    *(ptr_u *)&local_150[40] = (void *)a1 + 748 + v112 + 16;
    v113 = 0xfffffffffffffffb;
    v114 = (void *)a1 + v112 + 748;
    do {
        if ((uint32_t)(v111 + v113) == -5) {
            v115 = 1.0f;
        } else {
            v116 = *(float_u *)((void *)a1 + (v113 << 2) + 548);
            v115 = as_f32((uint32_t)~(int32_t)-(int32_t)(v116 < 0.0f) & as_u32(0.125f * f32_min_x86(8.0f, v116)));
        }
        if (__builtin_expect(!!(v113 == -1), 0)) {
            local_f8 = *(uint128_t *)a3;
            v117 = sub_140d47120(&local_f8, 4);
            v118 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
            v119 = sub_144da28f0(v118);
            local_108 = *(uint128_t *)a3;
            v120 = ((uint128_t (*)(FD_ANYARGS))sub_1454bc200)(&local_108, (uint8_t)v119, 0.005f, v117,   &v1);
            v121 = *(ptr_u *)&local_150[40];
            v122 = insert128(v117, as_u32(f32_max_x86(as_f32((uint32_t)v117), as_f32((uint32_t)v120))), 0, 32);
            v123 = 1.0f;
        } else {
            v124 = v74 * v115;
            local_118 = *(uint128_t *)a3;
            v125 = ((float (*)(FD_ANYARGS))sub_140d47120)(&local_118, v113 + 5,   &v1);
            v121 = v114;
            v122 = insert128(v125, as_u32(f32_max_x86(as_f32((uint32_t)v125), v124)), 0, 32);
            v123 = f32_max_x86(v124, as_f32((uint32_t)v125));
        }
        v126 = *(float_u *)v121;
        v127 = insert128(v122, as_u32(as_f32((uint32_t)v122) - v126), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v128 = 1e-6f + as_f32((uint32_t)v127);
        if (!(as_f32((uint32_t)v122) > 0.0f) || !(as_f32((uint32_t)v122) >= v126)) {
            v129 = (struct s_141014770_32 *)a1->f0x40_64;
            v130 = (struct s_141014770_34 *)sub_144dd9c70(VCALL(v129, 44)(v129, v126, v127), 0xd244e9cb);
            if (v130 == NULL) {
                v131 = 0;
            } else {
                v131 = (uint8_t)sub_1410153b0(v130->f0x70_32);
            }
            v132 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
            v1 = sub_144e72530(v132);
            if (v131 != 0 || (uint8_t)v1 != 0) {
                v133 = as_f32((uint32_t)v122);
                goto continue_b48;
            }
            v134 = (float)v72;
            v135 = v128 * ((1.0f - *(float_u *)&local_150[28]) * (float)(int32_t)(int8_t)(v113 + 5)) * *(float_u *)(g_1499fab08 + ((uint64_t)*(uint8_t *)&g_1499fab14 << 2));
            v136 = f32_unordered(v135, v134);
            if (f32_lessgreater(v135, v134) || v136) {
                v137 = 1.0f;
            } else {
                v137 = 1.0f - *(float_u *)(*(uint64_u *)&local_150[32] + 368);
            }
            v1 = *(uint8_t *)&g_1499fab24;
            v133 = f32_max_x86(as_f32((uint32_t)v122), *(float_u *)v121 - f32_max_x86(v137, *(float_u *)(g_1499fab18 + (v1 << 2))));
        } else {
            v133 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v122) < 0.0f) & as_u32(f32_min_x86(v123, as_f32((uint32_t)v122))));
        }
    continue_b48:
        *(float_u *)v121 = v133;
        v113 = v113 + 1;
        v114 = v114 + 4;
    } while (v113 != 0);
    return v1;
}

int8_t sub_1410153b0(uint32_t a1)
{
    return a1 == 0xeb6ba3ff;
}

void sub_1410153c0(struct s_1410153c0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    void *v8, *v11;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_1499fae58;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = 0;
        } else {
            v3 = *(uint32_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_1499fae60;
            v10 = (v7 >> 7) & v4;
            v9 = (uint8_t)v7 & 0x7f;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 144;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_1410154c2;
                        v17 = v15 | (v10 << 4);
                        v16 = v1 << 4;
                        if (__builtin_expect(!!(v17 == v16), 1)) {
                            v18 = v16;
                        } else {
                            v19 = v17;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v19 >> 4) * 144 + (v19 & 0xf)))) {
                                    v18 = v19;
                                    goto L_b10;
                                }
                                v20 = v19 + 1;
                                v19 = v20;
                            } while (v16 != v19);
                            v18 = v16;
                        }
                    L_b10:
                        a1->f0x8_32 = v16;
                        a1->f0xc_32 = v18;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v8;
                        return;
                    continue_1410154c2:
                        v21 = (v14 - 1) & v14;
                        v14 = v21;
                    } while (v14 != 0);
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = *(uint32_u *)&g_1499fae5c;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = v1 << 4;
                *(uint8_t *)(v11 + v24) = v9;
                *(uint32_u *)&g_1499fae5c = v23 + 1;
                v26 = (v10 << 4) | v24;
                if (__builtin_expect(!!(v26 == v25), 1)) {
                    v27 = v25;
                } else {
                    v28 = v26;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v28 >> 4) * 144 + (v28 & 0xf)))) {
                            v27 = v28;
                            goto L_b21;
                        }
                        v29 = v28 + 1;
                        v28 = v29;
                    } while (v25 != v28);
                    v27 = v25;
                }
            L_b21:
                a1->f0x0_64 = (uint64_t)v8;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_145bd2ed0(v2 << 1);
    }
    return;
}

void sub_141015590(uint128_t a1, uint128_t a2, void *a3)
{
    uint128_t v1, v2, v11, v12, v13, v16;
    uint64_t v3, v4, v7, v17, v18, v23;
    struct s_141015590_32 *v5;
    void *v6;
    uint32_t v8, v9, v10, v14, v15, v19, v20, v21, v22;
    uint8_t local_158[68];
    uint32_t local_114;
    uint8_t local_110[16];
    uint64_t local_100;
    uint8_t local_f8[24];
    uint8_t local_e0[24];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[32];

    v1 = sub_144e79500(a1);
    v2 = sub_144e79500(a2);
    v3 = sub_144e79150(&g_149ed7c28, v1, v2);
    *(ptr_u *)&local_110[8] = a3;
    *(v256_u *)a3 = v256(0xa0000000a, 0xa0000000a, 0xa0000000a, 0xa0000000a);
    if ((uint32_t)v3 >= *(uint32_u *)&g_149ed7d0c) {
        return;
    }
    v4 = (uint32_t)v3;
    v5 = *(ptr_u *)(*(uint64_u *)&g_149ed7d10 + (v4 << 3));
    v6 = *(ptr_u *)(*(uint64_u *)&g_149ed8468 + (v4 << 4));
    local_b8 = v5->f0x0_64;
    sub_144e7aa90(&g_149ed7c28, local_f8, &local_b8);
    v7 = sub_1456c6220(local_f8, v1, v2);
    if (v6 == NULL) {
        return;
    }
    if ((uint32_t)v7 == -1) {
        return;
    }
    v8 = *(uint32_u *)&local_f8[8];
    v9 = *(uint32_u *)&local_f8[12] * v8 - 1;
    v10 = v9 < (uint32_t)v7 ? v9 : (uint32_t)v7;
    v11 = *(uint64_u *)&local_f8[16];
    v12 = v_fmuladd32x4(v11, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_umin32x4(v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), insert128((uint128_t)(v10 % v8), v10 / v8, 32, 32))) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), (uint128_t)*(uint64_u *)local_f8);
    *(uint64_u *)local_e0 = v12;
    *(uint64_u *)&local_e0[8] = 0x400000004;
    v13 = v_fmul32x4(v11, u128(0x3e8000003e800000, 0x3e8000003e800000));
    *(uint64_u *)&local_e0[16] = v13;
    v14 = (uint32_t)sub_1456c6220(local_e0, v1, v2);
    *(uint32_u *)&local_110[4] = v14;
    v15 = v14 < 15 ? v14 : 15;
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    v16 = v_fmuladd32x4(v13, v_fadd32x4(v_sitof32x4(insert128((uint128_t)(v15 & 3), v15 >> 2, 32, 32)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12);
    local_c8 = v_shuffle32x4(v16, v16, 0, 1, 4, 4);
    sub_145729190(local_e0, &local_c8, local_a8);
    v17 = 0;
    do {
        v18 = v17 << 2;
        v19 = *(uint32_u *)(local_158 + v18 + 176);
        *(uint32_u *)local_110 = v7;
        local_114 = v19;
        if (__builtin_expect(!!(v19 == -1), 0)) {
            sub_141015880(local_f8, local_e0, (uint32_t)v7, *(uint32_u *)&local_110[4], (uint32_t)v17, local_110, &local_114);
            v20 = local_114;
            if (v20 == -1) goto continue_b6;
            v21 = *(uint32_u *)local_110;
            v22 = v20;
        } else {
            v21 = v7;
            v22 = v19;
        }
        local_100 = 0x7777777777777777;
        v23 = sub_144e792a0(*(uint64_u *)((uint8_t)sub_145187870(v5->f0x0_32, v5->f0x4_32, v21, v22, &local_100) != 0 ? (uint64_t)&local_100 : (uint64_t)v6 + ((int64_t)(int32_t)v21 << 3)), (uint8_t)v22);
        *(uint32_u *)(*(uint64_u *)&local_110[8] + v18) = v23;
    continue_b6:
        v17 = v17 + 1;
    } while (v17 != 8);
    return;
}

void sub_141015880(struct s_141015880_0 *a1, struct s_141015880_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21;
    void *v2, *v3;
    uint64_t v15;

    v1 = a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    *(uint32_u *)v2 = 0xffffffff;
    *(uint32_u *)v3 = 0xffffffff;
    v5 = a1->f0x8_32;
    v4 = a1->f0xc_32;
    v6 = v4 * v5 - 1;
    v7 = v6 >= a3 ? a3 : v6;
    v8 = v7 / v5;
    v9 = v7 % v5;
    v10 = a2->f0x8_32;
    v11 = a2->f0xc_32 * v10 - 1;
    v12 = v11 >= a4 ? a4 : v11;
    v13 = v12 / v10;
    v14 = v12 % v10;
    v15 = sub_141015970(v9, v8, v14, v13);
    v16 = (uint32_t)sub_141015990((uint32_t)v15, v1);
    if (v16 != -1) {
        v17 = v16 >> 11;
        v18 = (v16 >> 2) & 0x7f;
        v19 = (v16 >> 9) & 3;
        v20 = v16 & 3;
        *(uint32_u *)v2 = v4 <= v17 ? 0xffffffff : (v5 <= v18 ? 0xffffffff : v17 * v5 + v18);
        v21 = a2->f0x8_32;
        *(uint32_u *)v3 = v21 <= v20 ? 0xffffffff : (a2->f0xc_32 <= v19 ? 0xffffffff : v21 * v19 + v20);
    }
    return;
}

int32_t sub_141015970(uint64_t a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    return (uint32_t)(a3 + (a1 << 2)) + (a2 << 11) + (a4 << 9);
}

int32_t sub_141015990(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2;

    if (a2 > 7) {
        return 0xffffffff;
    }
    v1 = a1 & 0x1ff;
    switch ((uint64_t)a2) {
    case 0:
        v2 = a1 + 512;
        break;
    case 1:
        if (__builtin_expect(!!(v1 == 511), 0)) {
            return 0xffffffff;
        }
        v2 = a1 + 513;
        break;
    case 2:
        if (__builtin_expect(!!(v1 == 511), 1)) {
            return 0xffffffff;
        }
        v2 = a1 + 1;
        break;
    case 3:
        if (__builtin_expect(!!(v1 == 511), 1)) {
            return 0xffffffff;
        }
        v2 = a1 - 511;
        break;
    case 4:
        v2 = a1 - 512;
        break;
    case 5:
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return 0xffffffff;
        }
        v2 = a1 - 513;
        break;
    case 6:
        if (v1 == 0) {
            return 0xffffffff;
        }
        v2 = a1 - 1;
        break;
    case 7:
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return 0xffffffff;
        }
        v2 = a1 + 511;
        break;
    default:
        __unreachable();
    }
    return v2 < 0x40000 ? v2 : 0xffffffff;
}
