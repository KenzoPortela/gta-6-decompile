#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145336eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ed9490.h"

void class_1465f71a0::vf10(struct s_145336eb0_1 *a2)
{
    uint128_t xmm1;
    void *v1, *v2, *v3, *v4, *v7, *v8, *v9, *v10;
    uint64_t v5, v6;
    uint8_t local_218[512];

    if (this->f0x12_8 != 0) {
        return;
    }
    if (this->f0x790_64 == 0) {
        return;
    }
    if ((v_sext16to32x4((uint64_t)v_eq16x8((uint128_t)a2->f0x120_64, v_eq32x4(xmm1, xmm1))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v1 = (void *)a2->f0x0_64;
        v2 = (void *)a2->f0x8_64;
        v3 = (void *)a2->f0x10_64;
        v4 = (void *)a2->f0x18_64;
        v5 = 0;
        do {
            v6 = v5 << 1;
            v7 = ((char *)(v1)) + v6;
            *(uint128_t *)(((char *)(v1)) + v5) = v_fmul32x4(v_fadd32x4(*(uint128_t *)v7, *(uint128_u *)(((char *)(v7)) + 16)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v8 = ((char *)(v2)) + v6;
            *(uint128_t *)(((char *)(v2)) + v5) = v_fmul32x4(v_fadd32x4(*(uint128_t *)v8, *(uint128_u *)(((char *)(v8)) + 16)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v9 = ((char *)(v3)) + v6;
            *(uint128_t *)(((char *)(v3)) + v5) = v_fmul32x4(v_fadd32x4(*(uint128_t *)v9, *(uint128_u *)(((char *)(v9)) + 16)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v10 = ((char *)(v4)) + v6;
            *(uint128_t *)(((char *)(v4)) + v5) = v_fmul32x4(v_fadd32x4(*(uint128_t *)v10, *(uint128_u *)(((char *)(v10)) + 16)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v5 = v5 + 16;
        } while (v5 != 512);
        sub_145337180(this, ((void *)(a2->f0x0_64)), local_218);
        sub_145337000(this, local_218, ((void *)(a2->f0x0_64)));
        sub_145337180(this, ((void *)(a2->f0x8_64)), local_218);
        sub_145337000(this, local_218, ((void *)(a2->f0x8_64)));
        sub_145337180(this, ((void *)(a2->f0x10_64)), local_218);
        sub_145337000(this, local_218, ((void *)(a2->f0x10_64)));
        sub_145337180(this, ((void *)(a2->f0x18_64)), local_218);
        sub_145337000(this, local_218, ((void *)(a2->f0x18_64)));
    }
    return;
}

void sub_145337000(struct class_1465f71a0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v4, v7, v10, v12, v13, v14, v16, v19, v21, v22, v23, v24, v25, v26, v27;
    void *v3, *v5, *v6, *v8, *v9, *v11, *v15, *v17, *v18, *v20;

    v1 = 0;
    do {
        v2 = *(uint128_t *)(((char *)(a2)) + v1);
        v3 = ((char *)((void *)a1)) + 1792;
        v4 = *(uint128_t *)v3;
        v5 = ((char *)((void *)a1)) + 1872;
        v6 = ((char *)((void *)a1)) + 1840;
        v7 = *(uint128_t *)v6;
        v8 = ((char *)((void *)a1)) + 1888;
        v9 = ((char *)((void *)a1)) + 1808;
        v10 = *(uint128_t *)v9;
        v11 = ((char *)((void *)a1)) + 1824;
        v12 = *(uint128_t *)v11;
        v13 = v_fadd32x4(v2, v2);
        v14 = v_fmuladd32x4(v4, v13, *(uint128_t *)v5);
        v15 = ((char *)((void *)a1)) + 1904;
        v16 = v_fmuladd32x4(v14, v4, *(uint128_u *)v15);
        *(uint128_t *)v5 = v_fmuladd32x4(v10, v13, v_fneg32x4(v_fmuladd32x4(v14, v7, v_fneg32x4(*(uint128_t *)v8))));
        v17 = ((char *)((void *)a1)) + 1920;
        *(uint128_t *)v15 = v_fadd32x4(v_fmuladd32x4(v14, v10, v_fneg32x4(v_fmul32x4(v16, v7))), *(uint128_u *)v17);
        v18 = ((char *)((void *)a1)) + 1856;
        v19 = *(uint128_t *)v18;
        *(uint128_t *)v8 = v_fmuladd32x4(v12, v13, v_fneg32x4(v_fmul32x4(v19, v14)));
        *(uint128_t *)v17 = v_fmuladd32x4(v12, v14, v_fneg32x4(v_fmul32x4(v19, v16)));
        v20 = ((char *)(a3)) + (v1 << 1);
        *(uint128_t *)v20 = v16;
        v21 = *(uint128_t *)v3;
        v22 = *(uint128_t *)v6;
        v23 = *(uint128_t *)v9;
        v24 = *(uint128_t *)v11;
        v25 = v_fmuladd32x4(v21, 0, *(uint128_t *)v5);
        v26 = v_fmuladd32x4(v25, v21, *(uint128_u *)v15);
        *(uint128_t *)v5 = v_fmuladd32x4(v23, 0, v_fneg32x4(v_fmuladd32x4(v25, v22, v_fneg32x4(*(uint128_t *)v8))));
        *(uint128_t *)v15 = v_fadd32x4(v_fmuladd32x4(v25, v23, v_fneg32x4(v_fmul32x4(v26, v22))), *(uint128_u *)v17);
        v27 = *(uint128_t *)v18;
        *(uint128_t *)v8 = v_fmuladd32x4(v24, 0, v_fneg32x4(v_fmul32x4(v27, v25)));
        *(uint128_t *)v17 = v_fmuladd32x4(v24, v25, v_fneg32x4(v_fmul32x4(v27, v26)));
        *(uint128_t *)(((char *)(v20)) + 16) = v26;
        v1 = v1 + 16;
    } while ((uint32_t)v1 != 512);
    return;
}

void sub_145337180(struct class_1465f71a0 *a1, void *a2, void *a3)
{
    void *v1, *v79, *v82, *v83, *v89, *v95, *v100, *v118, *v128;
    uint32_t v2, v11, v18, v25, v32, v87, v88, v93, v94, v123, v124;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v12, v13, v15, v16, v17, v19, v20, v22, v23, v24, v26, v27,
        v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v80, v81, v84, v86, v90, v92, v96, v97, v98,
        v99, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115,
        v116, v117, v119, v120, v122, v125, v126, v127, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147;
    uint64_t v7, v14, v21, v28, v78, v85, v91, v121;

    v1 = ((char *)((void *)a1)) + 608;
    v2 = 16;
    do {
        v3 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1616));
        v4 = *(uint128_t *)a2;
        v5 = *(uint128_t *)(((char *)(a2)) + 16);
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 1600);
        v7 = a1->f0x660_64 + ((int64_t)(int32_t)a1->f0x668_32 << 4);
        v8 = *(uint128_t *)v7;
        v9 = v_fmuladd32x4(v_fneg32x4(v5), v6, v_fmul32x4(v3, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16))));
        v10 = v_fmuladd32x4(v_fneg32x4(v4), v6, v_fmul32x4(v3, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 0, 8, 1, 9, 2, 10, 3, 11), 16))));
        *(uint64_u *)v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fmuladd32x4(v10, v6, v4), u128(0x4700000047000000, 0x4700000047000000))));
        *(uint64_u *)(((char *)((void *)v7)) + 8) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fmuladd32x4(v9, v6, v5), u128(0x4700000047000000, 0x4700000047000000))));
        v11 = a1->f0x668_32;
        a1->f0x668_32 = (int32_t)(v11 - a1->f0x66c_32) > -2 ? 0 : v11 + 1;
        v12 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1664));
        v13 = *(uint128_t *)(((char *)((void *)a1)) + 1648);
        v14 = a1->f0x690_64 + ((int64_t)(int32_t)a1->f0x698_32 << 4);
        v15 = *(uint128_t *)v14;
        v16 = v_fmuladd32x4(v_fneg32x4(v10), v13, v_fmul32x4(v12, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 0, 8, 1, 9, 2, 10, 3, 11), 16))));
        v17 = v_fmuladd32x4(v_fneg32x4(v9), v13, v_fmul32x4(v12, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16))));
        *(uint64_u *)v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fmuladd32x4(v16, v13, v10), u128(0x4700000047000000, 0x4700000047000000))));
        *(uint64_u *)(((char *)((void *)v14)) + 8) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fmuladd32x4(v17, v13, v9), u128(0x4700000047000000, 0x4700000047000000))));
        v18 = a1->f0x698_32;
        a1->f0x698_32 = (int32_t)(v18 - a1->f0x69c_32) > -2 ? 0 : v18 + 1;
        v19 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1712));
        v20 = *(uint128_t *)(((char *)((void *)a1)) + 1696);
        v21 = a1->f0x6c0_64 + ((int64_t)(int32_t)a1->f0x6c8_32 << 4);
        v22 = *(uint128_t *)v21;
        v23 = v_fmuladd32x4(v_fneg32x4(v16), v20, v_fmul32x4(v19, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 0, 8, 1, 9, 2, 10, 3, 11), 16))));
        v24 = v_fmuladd32x4(v_fneg32x4(v17), v20, v_fmul32x4(v19, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16))));
        *(uint64_u *)v21 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fmuladd32x4(v23, v20, v16), u128(0x4700000047000000, 0x4700000047000000))));
        *(uint64_u *)(((char *)((void *)v21)) + 8) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fmuladd32x4(v24, v20, v17), u128(0x4700000047000000, 0x4700000047000000))));
        v25 = a1->f0x6c8_32;
        a1->f0x6c8_32 = (int32_t)(v25 - a1->f0x6cc_32) > -2 ? 0 : v25 + 1;
        v26 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1760));
        v27 = *(uint128_t *)(((char *)((void *)a1)) + 1744);
        v28 = a1->f0x6f0_64 + ((int64_t)(int32_t)a1->f0x6f8_32 << 4);
        v29 = *(uint128_t *)v28;
        v30 = v_fmuladd32x4(v_fneg32x4(v23), v27, v_fmul32x4(v26, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 0, 8, 1, 9, 2, 10, 3, 11), 16))));
        v31 = v_fmuladd32x4(v_fneg32x4(v24), v27, v_fmul32x4(v26, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16))));
        *(uint64_u *)v28 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fmuladd32x4(v30, v27, v23), u128(0x4700000047000000, 0x4700000047000000))));
        *(uint64_u *)(((char *)((void *)v28)) + 8) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fmuladd32x4(v31, v27, v24), u128(0x4700000047000000, 0x4700000047000000))));
        v32 = a1->f0x6f8_32;
        a1->f0x6f8_32 = (int32_t)(v32 - a1->f0x6fc_32) > -2 ? 0 : v32 + 1;
        v33 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1216));
        v34 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1408));
        v35 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1024));
        v36 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1056));
        v37 = *(uint128_t *)(a1->f0x410_64 + ((int64_t)(int32_t)a1->f0x418_32 << 4));
        v38 = *(uint128_t *)(a1->f0x4d0_64 + ((int64_t)(int32_t)a1->f0x4d8_32 << 4));
        v39 = *(uint128_t *)(a1->f0x590_64 + ((int64_t)(int32_t)a1->f0x598_32 << 4));
        v40 = *(uint128_t *)(a1->f0x430_64 + ((int64_t)(int32_t)a1->f0x438_32 << 4));
        v41 = *(uint128_t *)(a1->f0x4f0_64 + ((int64_t)(int32_t)a1->f0x4f8_32 << 4));
        v42 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1248));
        v43 = *(uint128_t *)(a1->f0x5b0_64 + ((int64_t)(int32_t)a1->f0x5b8_32 << 4));
        v44 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1440));
        v45 = *(uint128_t *)(a1->f0x450_64 + ((int64_t)(int32_t)a1->f0x458_32 << 4));
        v46 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1088));
        v47 = *(uint128_t *)(a1->f0x510_64 + ((int64_t)(int32_t)a1->f0x518_32 << 4));
        v48 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1280));
        v49 = *(uint128_t *)(a1->f0x5d0_64 + ((int64_t)(int32_t)a1->f0x5d8_32 << 4));
        v50 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1472));
        v51 = *(uint128_t *)(a1->f0x470_64 + ((int64_t)(int32_t)a1->f0x478_32 << 4));
        v52 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1120));
        v53 = *(uint128_t *)(a1->f0x530_64 + ((int64_t)(int32_t)a1->f0x538_32 << 4));
        v54 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1312));
        v55 = *(uint128_t *)(a1->f0x5f0_64 + ((int64_t)(int32_t)a1->f0x5f8_32 << 4));
        v56 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1504));
        v57 = *(uint128_t *)(a1->f0x490_64 + ((int64_t)(int32_t)a1->f0x498_32 << 4));
        v58 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1152));
        v59 = *(uint128_t *)(a1->f0x550_64 + ((int64_t)(int32_t)a1->f0x558_32 << 4));
        v60 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1344));
        v61 = *(uint128_t *)(a1->f0x610_64 + ((int64_t)(int32_t)a1->f0x618_32 << 4));
        v62 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1536));
        v63 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1184));
        v64 = *(uint128_t *)(a1->f0x4b0_64 + ((int64_t)(int32_t)a1->f0x4b8_32 << 4));
        v65 = v_fmuladd32x4(v63, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v58, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v52, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v46, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v36, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v35, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v30))))));
        v66 = *(uint128_t *)(a1->f0x570_64 + ((int64_t)(int32_t)a1->f0x578_32 << 4));
        v67 = v_fmuladd32x4(v63, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v64, v64, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v58, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v52, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v46, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v45, v45, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v36, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v35, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v31))))));
        v68 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1376));
        v69 = v_fmuladd32x4(v68, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v60, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v54, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v48, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v42, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmul32x4(v33, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 0, 8, 1, 9, 2, 10, 3, 11), 16))))))));
        v70 = *(uint128_t *)(a1->f0x630_64 + ((int64_t)(int32_t)a1->f0x638_32 << 4));
        v71 = v_fmuladd32x4(v68, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v60, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v54, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v48, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v42, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmul32x4(v33, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16))))))));
        v72 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)((void *)a1)) + 1568));
        v73 = v_fmuladd32x4(v72, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v62, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v56, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v50, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmuladd32x4(v44, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 0, 8, 1, 9, 2, 10, 3, 11), 16)), v_fmul32x4(v34, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 0, 8, 1, 9, 2, 10, 3, 11), 16))))))));
        v74 = v_fmuladd32x4(v72, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v62, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v56, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v50, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmuladd32x4(v44, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16)), v_fmul32x4(v34, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16))))))));
        v75 = ((uint128_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fadd32x4(v74, v_fadd32x4(v71, v31)), u128(0x4700000047000000, 0x4700000047000000)))) << 64) | v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fadd32x4(v73, v_fadd32x4(v69, v30)), u128(0x4700000047000000, 0x4700000047000000))));
        v76 = ((uint128_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fadd32x4(v67, v71), u128(0x4700000047000000, 0x4700000047000000)))) << 64) | v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fadd32x4(v65, v69), u128(0x4700000047000000, 0x4700000047000000))));
        v77 = ((uint128_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fadd32x4(v74, v67), u128(0x4700000047000000, 0x4700000047000000)))) << 64) | v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_fadd32x4(v73, v65), u128(0x4700000047000000, 0x4700000047000000))));
        v78 = 0xffffffffffffff40;
        v79 = v1;
        v80 = 0;
        v81 = 0;
        do {
            v82 = ((char *)((void *)a1)) + v78;
            v83 = ((char *)(v82)) + 1240;
            v84 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)(v82)) + 1216));
            v85 = *(uint64_u *)(((char *)(v82)) + 1232) + ((int64_t)*(int32_u *)v83 << 4);
            *(uint128_t *)v85 = v75;
            v86 = *(uint128_t *)v85;
            v87 = *(uint32_u *)v83;
            if ((int32_t)(v87 - *(uint32_u *)(((char *)(v82)) + 1244)) > -2) {
                v88 = 0;
            } else {
                v88 = v87 + 1;
            }
            *(uint32_u *)v83 = v88;
            v89 = ((char *)(v82)) + 1432;
            v90 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)(v82)) + 1408));
            v91 = *(uint64_u *)(((char *)(v82)) + 1424) + ((int64_t)*(int32_u *)v89 << 4);
            v92 = *(uint128_t *)v91;
            *(uint128_t *)v91 = v77;
            v93 = *(uint32_u *)v89;
            if ((int32_t)(v93 - *(uint32_u *)(((char *)(v82)) + 1436)) > -2) {
                v94 = 0;
            } else {
                v94 = v93 + 1;
            }
            *(uint32_u *)v89 = v94;
            v95 = ((char *)(v79)) - 480;
            v96 = *(uint128_t *)v95;
            v97 = *(uint128_t *)(((char *)(v79)) - 544);
            v98 = *(uint128_t *)(((char *)(v79)) - 528);
            v99 = v_fmul32x4(v90, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 0, 8, 1, 9, 2, 10, 3, 11), 16)));
            v100 = ((char *)(v79)) - 512;
            v101 = v_fmuladd32x4(v98, v96, *(uint128_t *)v100);
            v102 = v_fmuladd32x4(v98, v_fmuladd32x4(v97, v96, v_fsub32x4(v99, v101)), v96);
            v103 = v_fmuladd32x4(v98, v102, v101);
            v104 = v_fmuladd32x4(v98, v_fmuladd32x4(v97, v102, v_fsub32x4(v99, v103)), v102);
            v105 = v_fmuladd32x4(v98, v104, v103);
            v106 = v_fmuladd32x4(v98, v_fmuladd32x4(v97, v104, v_fsub32x4(v99, v105)), v104);
            v107 = v_fmuladd32x4(v98, v106, v105);
            v108 = v_fmuladd32x4(v98, v_fmuladd32x4(v97, v106, v_fsub32x4(v99, v107)), v106);
            v109 = v_fmul32x4(v90, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16)));
            v110 = v_fmuladd32x4(v98, v108, v107);
            v111 = v_fmuladd32x4(v98, v_fmuladd32x4(v97, v108, v_fsub32x4(v109, v110)), v108);
            v112 = v_fmuladd32x4(v98, v111, v110);
            v113 = v_fmuladd32x4(v98, v_fmuladd32x4(v97, v111, v_fsub32x4(v109, v112)), v111);
            v114 = v_fmuladd32x4(v98, v113, v112);
            v115 = v_fmuladd32x4(v98, v_fmuladd32x4(v97, v113, v_fsub32x4(v109, v114)), v113);
            v116 = v_fmuladd32x4(v98, v115, v114);
            v117 = v_fmuladd32x4(v115, v97, v_fsub32x4(v109, v116));
            *(uint128_t *)v95 = v_fmuladd32x4(v117, v98, v115);
            *(uint128_t *)v100 = v116;
            *(uint128_t *)(((char *)(v79)) - 496) = v117;
            v118 = ((char *)(v82)) + 1624;
            v119 = *(uint128_t *)(((char *)((void *)a1)) + 32);
            v120 = v_fmul32x4(u128(0x3800000038000000, 0x3800000038000000), *(uint128_u *)(((char *)(v82)) + 1600));
            v121 = *(uint64_u *)(((char *)(v82)) + 1616) + ((int64_t)*(int32_u *)v118 << 4);
            v122 = *(uint128_t *)v121;
            *(uint128_t *)v121 = v76;
            v123 = *(uint32_u *)v118;
            if ((int32_t)(v123 - *(uint32_u *)(((char *)(v82)) + 1628)) > -2) {
                v124 = 0;
            } else {
                v124 = v123 + 1;
            }
            v125 = *(uint128_t *)v79;
            *(uint32_u *)v118 = v124;
            v126 = *(uint128_t *)(((char *)(v79)) - 64);
            v127 = *(uint128_t *)(((char *)(v79)) - 48);
            v128 = ((char *)(v79)) - 32;
            v129 = v_fmul32x4(v120, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v122, v122, 0, 8, 1, 9, 2, 10, 3, 11), 16)));
            v130 = v_fmul32x4(v120, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v122, v122, 4, 12, 5, 13, 6, 14, 7, 15), 16)));
            v131 = v_fmuladd32x4(v127, v125, *(uint128_t *)v128);
            v132 = v_fmuladd32x4(v127, v_fmuladd32x4(v126, v125, v_fsub32x4(v129, v131)), v125);
            v133 = v_fmuladd32x4(v127, v132, v131);
            v134 = v_fmuladd32x4(v127, v_fmuladd32x4(v126, v132, v_fsub32x4(v129, v133)), v132);
            v135 = v_fmuladd32x4(v127, v134, v133);
            v136 = v_fmuladd32x4(v127, v_fmuladd32x4(v126, v134, v_fsub32x4(v129, v135)), v134);
            v137 = v_fmuladd32x4(v127, v136, v135);
            v138 = v_fmuladd32x4(v127, v_fmuladd32x4(v126, v136, v_fsub32x4(v129, v137)), v136);
            v139 = v_fmuladd32x4(v127, v138, v137);
            v140 = v_fmuladd32x4(v127, v_fmuladd32x4(v126, v138, v_fsub32x4(v130, v139)), v138);
            v141 = v_fmuladd32x4(v127, v140, v139);
            v142 = v_fmuladd32x4(v127, v_fmuladd32x4(v126, v140, v_fsub32x4(v130, v141)), v140);
            v143 = v_fmuladd32x4(v127, v142, v141);
            v144 = v_fmuladd32x4(v127, v_fmuladd32x4(v126, v142, v_fsub32x4(v130, v143)), v142);
            v145 = v_fmuladd32x4(v127, v144, v143);
            v146 = v_fmuladd32x4(v144, v126, v_fsub32x4(v130, v145));
            *(uint128_t *)v79 = v_fmuladd32x4(v146, v127, v144);
            *(uint128_t *)v128 = v145;
            *(uint128_t *)(((char *)(v79)) - 16) = v146;
            v147 = *(uint128_t *)(((char *)((void *)a1)) + 48);
            v80 = v_fmuladd32x4(v147, v137, v_fmuladd32x4(v119, v107, v_fadd32x4(v_fmul32x4(v84, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v86, v86, 0, 8, 1, 9, 2, 10, 3, 11), 16))), v80)));
            v81 = v_fmuladd32x4(v147, v145, v_fmuladd32x4(v119, v116, v_fadd32x4(v_fmul32x4(v84, v_sitof32x4(v_ashr32x4(v_shuffle16x8(v86, v86, 4, 12, 5, 13, 6, 14, 7, 15), 16))), v81)));
            v78 = v78 + 32;
            v79 = ((char *)(v79)) + 80;
        } while (v78 != 0);
        *(uint128_t *)a3 = v80;
        *(uint128_t *)(((char *)(a3)) + 16) = v81;
        a2 = ((char *)(a2)) + 32;
        a3 = ((char *)(a3)) + 32;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
