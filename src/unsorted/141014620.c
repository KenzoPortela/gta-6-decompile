#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141014620.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140007d70.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001a900.h"
#include "unsorted/14005b270.h"
#include "unsorted/140196350.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/140253860.h"
#include "unsorted/140260530.h"
#include "unsorted/1407de650.h"
#include "unsorted/140d47120.h"
#include "unsorted/140e82830.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144da3240.h"
#include "unsorted/144dd30b0.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e77710.h"
#include "unsorted/144e7c540.h"
#include "unsorted/145007090.h"
#include "unsorted/1450b4690.h"
#include "unsorted/145185ae0.h"
#include "unsorted/145350ce0.h"
#include "unsorted/1454bc200.h"
#include "unsorted/1456c6220.h"
#include "unsorted/145729190.h"
#include "unsorted/145bd2ed0.h"

void sub_141014620(struct s_141014620_0 *a1)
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
    sub_1410146b0(a1); return;
}

void *sub_141014680(struct s_141014680_0 *a1)
{
    return a1->f0x30_8 == 3 ? (void *)a1 : NULL;
}

uint128_t sub_141014690(struct s_141014690_0 *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = v_sub32x4((uint128_t)a1->f0x118_64, v_eq32x4(a2, a2));
    a1->f0x118_64 = v1;
    return v1;
}

void sub_1410146b0(struct s_1410146b0_0 *a1)
{
    struct s_1410146b0_32 *v1;
    uint32_t v2;
    struct s_1410146b0_33 *v3;
    void *v4;
    struct s_141014770_0 *v5;
    uint64_t v6;
    uint8_t v7;
    bool v8;
    uint128_t local_28;

    v1 = (struct s_1410146b0_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1410146b0_33 *)sub_144e63d10(v2);
    if (v3 != NULL && (v3->f0x234_8 & 0x10) != 0) {
        return;
    }
    v4 = (void *)sub_144dd30b0(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_141014770_0 *)sub_144dd9c70(VCALL(v4, 44)(v4), 0x6a7c1695);
    if (v5 != NULL) {
        v6 = sub_145007090(v1->f0x9c_32);
        if (v6 != 0) {
            v7 = a1->f0x56_16;
            if ((v7 & 0x20) != 0) {
                v8 = (v7 & 0x40) == 0;
                local_28 = *(uint128_t *)(v6 + ((uint32_t)((uint64_t)v8 * 9) << 4) + 288);
                sub_141014770(v5, v8, &local_28);
            }
        }
    }
    return;
}

void sub_141014770(struct s_141014770_0 *a1, int8_t a2, struct s_141014770_2 *a3)
{
    void *v1, *v3, *v7, *v11, *v15, *v19, *v23, *v27, *v31, *v35, *v39, *v43, *v47, *v51, *v55, *v59,
        *v63, *v68, *v79, *v81, *v84, *v85, *v88, *v89, *v92, *v93, *v96, *v97, *v100, *v101, *v104, *v105,
        *v108, *v109, *v112, *v119;
    uint32_t v2, v6, v10, v14, v18, v22, v26, v30, v34, v38, v42, v46, v50, v54, v58, v62, v66, v67, v74,
        v116, v128;
    uint64_t v4, v5, v8, v9, v12, v13, v16, v17, v20, v21, v24, v25, v28, v29, v32, v33, v36, v37, v40,
        v41, v44, v45, v48, v49, v52, v53, v56, v57, v60, v61, v64, v65, v69, v70, v75, v110, v111, v117,
        v129;
    int32_t v71, v76, v78, v82, v83, v86, v87, v90, v91, v94, v95, v98, v99, v102, v103, v106, v107;
    struct s_141014770_33 *v72;
    float v73, v77, v80, v113, v114, v120, v121, v123, v130, v131, v132, v133;
    uint128_t v115, v118, v122, v124;
    struct s_141014770_32 *v125;
    struct s_141014770_34 *v126;
    uint8_t v127;
    uint8_t local_150[48];
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if ((int32_t)sub_144e7c6e0(a1->f0x40_64) > 2) {
        return;
    }
    a1->f0x220_64 = 0;
    v1 = (void *)a1 + 528;
    *(uint128_t *)v1 = 0;
    sub_140e84700(a3->f0x0_32, a3->f0x4_32, (void *)a1 + 464);
    sub_1410153c0(local_150, (void *)a1 + 464);
    v2 = *(uint32_u *)&local_150[12];
    v3 = *(ptr_u *)local_150;
    v4 = v2 & 0xf;
    v5 = v2 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v3 + v5 * 144 + (v4 << 3) + 16) = a1->f0x1d0_32;
    }
    a1->f0x190_32 = *(uint32_u *)(v3 + v5 * 144 + (v4 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 468);
    v6 = *(uint32_u *)&local_150[12];
    v7 = *(ptr_u *)local_150;
    v8 = v6 & 0xf;
    v9 = v6 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v7 + v9 * 144 + (v8 << 3) + 16) = a1->f0x1d4_32;
    }
    a1->f0x194_32 = *(uint32_u *)(v7 + v9 * 144 + (v8 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 472);
    v10 = *(uint32_u *)&local_150[12];
    v11 = *(ptr_u *)local_150;
    v12 = v10 & 0xf;
    v13 = v10 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v11 + v13 * 144 + (v12 << 3) + 16) = a1->f0x1d8_32;
    }
    a1->f0x198_32 = *(uint32_u *)(v11 + v13 * 144 + (v12 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 476);
    v14 = *(uint32_u *)&local_150[12];
    v15 = *(ptr_u *)local_150;
    v16 = v14 & 0xf;
    v17 = v14 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v15 + v17 * 144 + (v16 << 3) + 16) = a1->f0x1dc_32;
    }
    a1->f0x19c_32 = *(uint32_u *)(v15 + v17 * 144 + (v16 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 480);
    v18 = *(uint32_u *)&local_150[12];
    v19 = *(ptr_u *)local_150;
    v20 = v18 & 0xf;
    v21 = v18 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v19 + v21 * 144 + (v20 << 3) + 16) = a1->f0x1e0_32;
    }
    a1->f0x1a0_32 = *(uint32_u *)(v19 + v21 * 144 + (v20 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 484);
    v22 = *(uint32_u *)&local_150[12];
    v23 = *(ptr_u *)local_150;
    v24 = v22 & 0xf;
    v25 = v22 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v23 + v25 * 144 + (v24 << 3) + 16) = a1->f0x1e4_32;
    }
    a1->f0x1a4_32 = *(uint32_u *)(v23 + v25 * 144 + (v24 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 488);
    v26 = *(uint32_u *)&local_150[12];
    v27 = *(ptr_u *)local_150;
    v28 = v26 & 0xf;
    v29 = v26 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v27 + v29 * 144 + (v28 << 3) + 16) = a1->f0x1e8_32;
    }
    a1->f0x1a8_32 = *(uint32_u *)(v27 + v29 * 144 + (v28 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 492);
    v30 = *(uint32_u *)&local_150[12];
    v31 = *(ptr_u *)local_150;
    v32 = v30 & 0xf;
    v33 = v30 >> 4;
    if (__builtin_expect(!!(*(uint8_t *)&local_150[16] == 1), 0)) {
        *(uint32_u *)(v31 + v33 * 144 + (v32 << 3) + 16) = a1->f0x1ec_32;
    }
    a1->f0x1ac_32 = *(uint32_u *)(v31 + v33 * 144 + (v32 << 3) + 20);
    sub_141015590(a3->f0x0_32, a3->f0x4_32, (void *)a1 + 496);
    sub_1410153c0(local_150, (void *)a1 + 496);
    v34 = *(uint32_u *)&local_150[12];
    v35 = *(ptr_u *)local_150;
    v36 = v34 & 0xf;
    v37 = v34 >> 4;
    if (*(uint8_t *)&local_150[16] != 0) {
        *(uint32_u *)(v35 + v37 * 144 + (v36 << 3) + 16) = a1->f0x1f0_32;
    }
    a1->f0x1b0_32 = *(uint32_u *)(v35 + v37 * 144 + (v36 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 500);
    v38 = *(uint32_u *)&local_150[12];
    v39 = *(ptr_u *)local_150;
    v40 = v38 & 0xf;
    v41 = v38 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v39 + v41 * 144 + (v40 << 3) + 16) = a1->f0x1f4_32;
    }
    a1->f0x1b4_32 = *(uint32_u *)(v39 + v41 * 144 + (v40 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 504);
    v42 = *(uint32_u *)&local_150[12];
    v43 = *(ptr_u *)local_150;
    v44 = v42 & 0xf;
    v45 = v42 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v43 + v45 * 144 + (v44 << 3) + 16) = a1->f0x1f8_32;
    }
    a1->f0x1b8_32 = *(uint32_u *)(v43 + v45 * 144 + (v44 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 508);
    v46 = *(uint32_u *)&local_150[12];
    v47 = *(ptr_u *)local_150;
    v48 = v46 & 0xf;
    v49 = v46 >> 4;
    if (__builtin_expect(!!(*(uint8_t *)&local_150[16] == 1), 1)) {
        *(uint32_u *)(v47 + v49 * 144 + (v48 << 3) + 16) = a1->f0x1fc_32;
    }
    a1->f0x1bc_32 = *(uint32_u *)(v47 + v49 * 144 + (v48 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 512);
    v50 = *(uint32_u *)&local_150[12];
    v51 = *(ptr_u *)local_150;
    v52 = v50 & 0xf;
    v53 = v50 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v51 + v53 * 144 + (v52 << 3) + 16) = a1->f0x200_32;
    }
    a1->f0x1c0_32 = *(uint32_u *)(v51 + v53 * 144 + (v52 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 516);
    v54 = *(uint32_u *)&local_150[12];
    v55 = *(ptr_u *)local_150;
    v56 = v54 & 0xf;
    v57 = v54 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v55 + v57 * 144 + (v56 << 3) + 16) = a1->f0x204_32;
    }
    a1->f0x1c4_32 = *(uint32_u *)(v55 + v57 * 144 + (v56 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 520);
    v58 = *(uint32_u *)&local_150[12];
    v59 = *(ptr_u *)local_150;
    v60 = v58 & 0xf;
    v61 = v58 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v59 + v61 * 144 + (v60 << 3) + 16) = a1->f0x208_32;
    }
    a1->f0x1c8_32 = *(uint32_u *)(v59 + v61 * 144 + (v60 << 3) + 20);
    sub_1410153c0(local_150, (void *)a1 + 524);
    v62 = *(uint32_u *)&local_150[12];
    v63 = *(ptr_u *)local_150;
    v64 = v62 & 0xf;
    v65 = v62 >> 4;
    if (*(uint8_t *)&local_150[16] == 1) {
        *(uint32_u *)(v63 + v65 * 144 + (v64 << 3) + 16) = a1->f0x20c_32;
    }
    a1->f0x1cc_32 = *(uint32_u *)(v63 + v65 * 144 + (v64 << 3) + 20);
    v66 = (uint32_t)sub_1450b4690(a3->f0x0_32, a3->f0x4_32);
    local_11c = v66;
    sub_1410153c0(local_150, &local_11c);
    v67 = *(uint32_u *)&local_150[12];
    if (*(uint8_t *)&local_150[16] != 0) {
        v68 = *(ptr_u *)local_150;
        v69 = v67 & 0xf;
        v70 = v67 >> 4;
        *(uint32_u *)(v68 + v70 * 144 + (v69 << 3) + 16) = v66;
    } else {
        v70 = v67 >> 4;
        v68 = *(ptr_u *)local_150;
        v69 = v67 & 0xf;
    }
    v71 = *(uint32_u *)(v68 + v70 * 144 + (v69 << 3) + 20);
    v72 = (struct s_141014770_33 *)sub_145350ce0(a1->f0x40_64, (uint8_t)a2);
    if (v72 == NULL) {
        v73 = 0.0f;
    } else {
        v73 = as_f32(v72->f0x18c_32);
    }
    v74 = v72->f0x170_32;
    *(uint32_u *)((void *)a1 + ((int64_t)v71 << 2) + 528) = 0x41000000;
    *(ptr_u *)&local_150[32] = v72;
    v75 = *(uint8_t *)&g_1499fab64;
    v76 = a1->f0x190_32;
    *(uint32_u *)&local_150[28] = v74;
    v77 = *(float_u *)(g_1499fab58 + (v75 << 2));
    v78 = a1->f0x1b0_32;
    if (v76 != v71) {
        v79 = v1 + ((int64_t)v76 << 2);
        *(float_u *)v79 = v77 + *(float_u *)v79;
    }
    v80 = 1.0f - v77;
    if (v78 != v71) {
        v81 = v1 + ((int64_t)v78 << 2);
        *(float_u *)v81 = v80 + *(float_u *)v81;
    }
    v82 = a1->f0x194_32;
    v83 = a1->f0x1b4_32;
    if (v82 != v71) {
        v84 = v1 + ((int64_t)v82 << 2);
        *(float_u *)v84 = v77 + *(float_u *)v84;
    }
    if (v83 != v71) {
        v85 = v1 + ((int64_t)v83 << 2);
        *(float_u *)v85 = v80 + *(float_u *)v85;
    }
    v86 = a1->f0x198_32;
    v87 = a1->f0x1b8_32;
    if (v86 != v71) {
        v88 = v1 + ((int64_t)v86 << 2);
        *(float_u *)v88 = v77 + *(float_u *)v88;
    }
    if (v87 != v71) {
        v89 = v1 + ((int64_t)v87 << 2);
        *(float_u *)v89 = v80 + *(float_u *)v89;
    }
    v90 = a1->f0x19c_32;
    v91 = a1->f0x1bc_32;
    if (v90 != v71) {
        v92 = v1 + ((int64_t)v90 << 2);
        *(float_u *)v92 = v77 + *(float_u *)v92;
    }
    if (v91 != v71) {
        v93 = v1 + ((int64_t)v91 << 2);
        *(float_u *)v93 = v80 + *(float_u *)v93;
    }
    v94 = a1->f0x1a0_32;
    v95 = a1->f0x1c0_32;
    if (v94 != v71) {
        v96 = v1 + ((int64_t)v94 << 2);
        *(float_u *)v96 = v77 + *(float_u *)v96;
    }
    if (v95 != v71) {
        v97 = v1 + ((int64_t)v95 << 2);
        *(float_u *)v97 = v80 + *(float_u *)v97;
    }
    v98 = a1->f0x1a4_32;
    v99 = a1->f0x1c4_32;
    if (v98 != v71) {
        v100 = v1 + ((int64_t)v98 << 2);
        *(float_u *)v100 = v77 + *(float_u *)v100;
    }
    if (v99 != v71) {
        v101 = v1 + ((int64_t)v99 << 2);
        *(float_u *)v101 = v80 + *(float_u *)v101;
    }
    v102 = a1->f0x1a8_32;
    v103 = a1->f0x1c8_32;
    if (v102 != v71) {
        v104 = v1 + ((int64_t)v102 << 2);
        *(float_u *)v104 = v77 + *(float_u *)v104;
    }
    if (v103 != v71) {
        v105 = v1 + ((int64_t)v103 << 2);
        *(float_u *)v105 = v80 + *(float_u *)v105;
    }
    v106 = a1->f0x1ac_32;
    v107 = a1->f0x1cc_32;
    if (v106 != v71) {
        v108 = v1 + ((int64_t)v106 << 2);
        *(float_u *)v108 = v77 + *(float_u *)v108;
    }
    if (v107 != v71) {
        v109 = v1 + ((int64_t)v107 << 2);
        *(float_u *)v109 = v80 + *(float_u *)v109;
    }
    v110 = (int64_t)a2 * 24;
    *(ptr_u *)&local_150[40] = (void *)a1 + 748 + v110 + 16;
    v111 = 0xfffffffffffffffb;
    v112 = (void *)a1 + v110 + 748;
    do {
        if ((uint32_t)((uint32_t)-v71 + v111) == -5) {
            v113 = 1.0f;
        } else {
            v114 = *(float_u *)((void *)a1 + (v111 << 2) + 548);
            v113 = as_f32((uint32_t)~(int32_t)-(int32_t)(v114 < 0.0f) & as_u32(0.125f * f32_min_x86(8.0f, v114)));
        }
        if (v111 == -1) {
            local_f8 = *(uint128_t *)a3;
            v115 = sub_140d47120(&local_f8, 4);
            v116 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
            v117 = sub_144da28f0(v116);
            local_108 = *(uint128_t *)a3;
            v118 = insert128(v115, as_u32(f32_max_x86(as_f32((uint32_t)v115), as_f32((uint32_t)sub_1454bc200(&local_108, (uint8_t)v117, 0.005f, v115)))), 0, 32);
            v119 = *(ptr_u *)&local_150[40];
            v120 = 1.0f;
        } else {
            v121 = v73 * v113;
            local_118 = *(uint128_t *)a3;
            v122 = sub_140d47120(&local_118, v111 + 5);
            v119 = v112;
            v118 = insert128(v122, as_u32(f32_max_x86(as_f32((uint32_t)v122), v121)), 0, 32);
            v120 = f32_max_x86(v121, as_f32((uint32_t)v122));
        }
        v123 = *(float_u *)v119;
        v124 = insert128(v118, as_u32(as_f32((uint32_t)v118) - v123), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (!(as_f32((uint32_t)v118) > 0.0f) || !(as_f32((uint32_t)v118) >= v123)) {
            v125 = (struct s_141014770_32 *)a1->f0x40_64;
            v126 = (struct s_141014770_34 *)sub_144dd9c70(VCALL(v125, 44)(v125, v123, v124), 0xd244e9cb);
            if (v126 == NULL) {
                v127 = 0;
            } else {
                v127 = (uint8_t)sub_1410153b0(v126->f0x70_32);
            }
            v128 = *(uint32_u *)(sub_144da3240(a1->f0x40_64) + 156);
            v129 = sub_144e72530(v128);
            if (v127 != 0 || (uint8_t)v129 != 0) {
                v130 = as_f32((uint32_t)v118);
                goto continue_b48;
            }
            v131 = (float)v71;
            v132 = (1e-6f + as_f32((uint32_t)v124)) * ((1.0f - *(float_u *)&local_150[28]) * (float)(int32_t)(int8_t)(v111 + 5)) * *(float_u *)(g_1499fab08 + ((uint64_t)*(uint8_t *)&g_1499fab14 << 2));
            if (v132 != v131) {
                v133 = 1.0f;
            } else {
                v133 = 1.0f - *(float_u *)(*(uint64_u *)&local_150[32] + 368);
            }
            v130 = f32_max_x86(as_f32((uint32_t)v118), *(float_u *)v119 - f32_max_x86(v133, *(float_u *)(g_1499fab18 + ((uint64_t)*(uint8_t *)&g_1499fab24 << 2))));
        } else {
            v130 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v118) < 0.0f) & as_u32(f32_min_x86(v120, as_f32((uint32_t)v118))));
        }
    continue_b48:
        *(float_u *)v119 = v130;
        v111 = v111 + 1;
        v112 = v112 + 4;
    } while (v111 != 0);
    return;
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
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = v8 + (uint64_t)v10 * 144;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_1410154c2;
                        v16 = v1 << 4;
                        v17 = v15 | (v10 << 4);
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
    v4 = a1->f0xc_32;
    v5 = a1->f0x8_32;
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
