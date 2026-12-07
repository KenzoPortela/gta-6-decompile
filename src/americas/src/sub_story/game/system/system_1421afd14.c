#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421afd14.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_14062f280.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

void sub_1421afd14(struct s_1421afd14_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v36, v37, v38, v39, v40, v41, v54, v65;
    int64_t v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64;
    int32_t v66;

    v1 = sub_1421b3aa4(a1) & 0x1fffff;
    v2 = ((uint32_t)sub_1421b3ac0((void *)a1 + 2) >> 5) & 0x1fffff;
    v3 = ((uint32_t)sub_1421b3aa4((void *)a1 + 5) >> 2) & 0x1fffff;
    v4 = ((uint32_t)sub_1421b3ac0((void *)a1 + 7) >> 7) & 0x1fffff;
    v5 = ((uint32_t)sub_1421b3ac0((void *)a1 + 10) >> 4) & 0x1fffff;
    v6 = ((uint32_t)sub_1421b3aa4((void *)a1 + 13) >> 1) & 0x1fffff;
    v7 = ((uint32_t)sub_1421b3ac0((void *)a1 + 15) >> 6) & 0x1fffff;
    v8 = ((uint32_t)sub_1421b3aa4((void *)a1 + 18) >> 3) & 0x1fffff;
    v9 = sub_1421b3aa4((void *)a1 + 21) & 0x1fffff;
    v10 = ((uint32_t)sub_1421b3ac0((void *)a1 + 23) >> 5) & 0x1fffff;
    v11 = ((uint32_t)sub_1421b3aa4((void *)a1 + 26) >> 2) & 0x1fffff;
    v12 = ((uint32_t)sub_1421b3ac0((void *)a1 + 28) >> 7) & 0x1fffff;
    v13 = ((uint32_t)sub_1421b3ac0((void *)a1 + 31) >> 4) & 0x1fffff;
    v14 = ((uint32_t)sub_1421b3aa4((void *)a1 + 34) >> 1) & 0x1fffff;
    v15 = ((uint32_t)sub_1421b3ac0((void *)a1 + 36) >> 6) & 0x1fffff;
    v16 = ((uint32_t)sub_1421b3aa4((void *)a1 + 39) >> 3) & 0x1fffff;
    v17 = sub_1421b3aa4((void *)a1 + 42) & 0x1fffff;
    v18 = ((uint32_t)sub_1421b3ac0((void *)a1 + 44) >> 5) & 0x1fffff;
    v19 = ((uint32_t)sub_1421b3aa4((void *)a1 + 47) >> 2) & 0x1fffff;
    v20 = ((uint32_t)sub_1421b3ac0((void *)a1 + 49) >> 7) & 0x1fffff;
    v21 = ((uint32_t)sub_1421b3ac0((void *)a1 + 52) >> 4) & 0x1fffff;
    v22 = ((uint32_t)sub_1421b3aa4((void *)a1 + 55) >> 1) & 0x1fffff;
    v23 = ((uint32_t)sub_1421b3ac0((void *)a1 + 57) >> 6) & 0x1fffff;
    v24 = (int64_t)sub_1421b3ac0((void *)a1 + 60) >> 3;
    v25 = v24 * 0xfffffffffff59084 + v17;
    v26 = v22 * 0xfffffffffff59084 + v15 + (v23 * 0xffffffffffe215d1 + v24 * 0xfffffffffff0c654);
    v27 = v20 * 0xfffffffffff59084 + v13 + (v21 * 0xffffffffffe215d1 + v22 * 0xfffffffffff0c654) + (v23 * 0xffffffffffe9fb68 + v24 * 0xffffffffffe72d19);
    v28 = v19 * 0xffffffffffea2c13 + v7;
    v29 = v19 * 0xffffffffffe9fb68 + v9 + (v20 * 0xffffffffffe72d19 + v21 * 0xffffffffffea2c13);
    v30 = (v29 >> 21) + (v19 * 0xfffffffffff0c654 + v10 + (v20 * 0xffffffffffe9fb68 + v21 * 0xffffffffffe72d19) + v22 * 0xffffffffffea2c13);
    v31 = v19 * 0xffffffffffe215d1 + v11 + (v20 * 0xfffffffffff0c654 + v21 * 0xffffffffffe9fb68) + (v22 * 0xffffffffffe72d19 + v23 * 0xffffffffffea2c13);
    v32 = (v31 >> 21) + (v19 * 0xfffffffffff59084 + v12 + (v20 * 0xffffffffffe215d1 + v21 * 0xfffffffffff0c654) + (v22 * 0xffffffffffe9fb68 + v24 * 0xffffffffffea2c13 + v23 * 0xffffffffffe72d19));
    v33 = (v27 >> 21) + (v21 * 0xfffffffffff59084 + v14 + (v22 * 0xffffffffffe215d1 + v24 * 0xffffffffffe9fb68) + v23 * 0xfffffffffff0c654);
    v34 = (v28 >> 21) + (v19 * 0xffffffffffe72d19 + v8 + v20 * 0xffffffffffea2c13);
    v36 = (v25 >> 21) + v18;
    v35 = (v26 >> 21) + (v23 * 0xfffffffffff59084 + (v24 * 0xffffffffffe215d1 + v16));
    v37 = (v32 >> 21) + ((uint64_t)v27 & 0x1fffff);
    v38 = (v33 >> 21) + ((uint64_t)v26 & 0x1fffff);
    v39 = (v35 >> 21) + ((uint64_t)v25 & 0x1fffff);
    v40 = (uint64_t)v35 & 0x1fffff;
    v41 = (uint64_t)v33 & 0x1fffff;
    v42 = v37 * 0xffffffffffea2c13 + v1;
    v43 = (v42 >> 21) + (v37 * 0xffffffffffe72d19 + (v41 * 0xffffffffffea2c13 + v2));
    v44 = (v43 >> 21) + (v37 * 0xffffffffffe9fb68 + (v41 * 0xffffffffffe72d19 + v3 + v38 * 0xffffffffffea2c13));
    v45 = (v44 >> 21) + (v37 * 0xfffffffffff0c654 + (v41 * 0xffffffffffe9fb68 + (v40 * 0xffffffffffea2c13 + v4) + v38 * 0xffffffffffe72d19));
    v46 = (v45 >> 21) + (v37 * 0xffffffffffe215d1 + v38 * 0xffffffffffe9fb68 + (v41 * 0xfffffffffff0c654 + (v40 * 0xffffffffffe72d19 + v5 + v39 * 0xffffffffffea2c13)));
    v47 = (v46 >> 21) + (v37 * 0xfffffffffff59084 + v38 * 0xfffffffffff0c654 + (v41 * 0xffffffffffe215d1 + (v40 * 0xffffffffffe9fb68 + (v36 * 0xffffffffffea2c13 + v6) + v39 * 0xffffffffffe72d19)));
    v48 = (v47 >> 21) + (v41 * 0xfffffffffff59084 + (v40 * 0xfffffffffff0c654 + (v36 * 0xffffffffffe72d19 + ((uint64_t)v28 & 0x1fffff)) + v39 * 0xffffffffffe9fb68) + v38 * 0xffffffffffe215d1);
    v49 = (v48 >> 21) + (v38 * 0xfffffffffff59084 + (v40 * 0xffffffffffe215d1 + (v36 * 0xffffffffffe9fb68 + ((uint64_t)v34 & 0x1fffff)) + v39 * 0xfffffffffff0c654));
    v50 = (v49 >> 21) + (v40 * 0xfffffffffff59084 + (v36 * 0xfffffffffff0c654 + ((v34 >> 21) + ((uint64_t)v29 & 0x1fffff))) + v39 * 0xffffffffffe215d1);
    v51 = (v50 >> 21) + (v39 * 0xfffffffffff59084 + (v36 * 0xffffffffffe215d1 + ((uint64_t)v30 & 0x1fffff)));
    v52 = (v51 >> 21) + (v36 * 0xfffffffffff59084 + ((v30 >> 21) + ((uint64_t)v31 & 0x1fffff)));
    v53 = (v52 >> 21) + ((uint64_t)v32 & 0x1fffff);
    v54 = v53 >> 21;
    v55 = v54 * 0xffffffffffea2c13 + ((uint64_t)v42 & 0x1fffff);
    a1->f0x0_8 = v55;
    a1->f0x1_8 = (uint8_t)((uint64_t)v55 >> 8);
    v56 = (v55 >> 21) + (v54 * 0xffffffffffe72d19 + ((uint64_t)v43 & 0x1fffff));
    v57 = (v56 >> 21) + (v54 * 0xffffffffffe9fb68 + ((uint64_t)v44 & 0x1fffff));
    v58 = (v57 >> 21) + (v54 * 0xfffffffffff0c654 + ((uint64_t)v45 & 0x1fffff));
    v59 = (v58 >> 21) + (v54 * 0xffffffffffe215d1 + ((uint64_t)v46 & 0x1fffff));
    v60 = (v59 >> 21) + (v54 * 0xfffffffffff59084 + ((uint64_t)v47 & 0x1fffff));
    a1->f0x2_8 = ((uint32_t)v56 << 5) | (((uint32_t)v55 >> 16) & 0x1f);
    a1->f0x3_8 = (uint8_t)((uint64_t)v56 >> 3);
    a1->f0x4_8 = (uint8_t)((uint64_t)v56 >> 11);
    v61 = (v60 >> 21) + ((uint64_t)v48 & 0x1fffff);
    v62 = (v61 >> 21) + ((uint64_t)v49 & 0x1fffff);
    a1->f0x5_8 = (((uint32_t)v56 >> 19) & 3) + (uint64_t)(v57 << 2);
    a1->f0x6_8 = (uint8_t)((uint64_t)v57 >> 6);
    a1->f0x7_8 = ((uint32_t)v58 << 7) | (((uint32_t)v57 >> 14) & 0x7f);
    v63 = (v62 >> 21) + ((uint64_t)v50 & 0x1fffff);
    a1->f0x8_8 = (uint8_t)((uint64_t)v58 >> 1);
    a1->f0x9_8 = (uint8_t)((uint64_t)v58 >> 9);
    a1->f0xa_8 = ((uint32_t)v59 << 4) | (((uint32_t)v58 >> 17) & 0xf);
    a1->f0xb_8 = (uint8_t)((uint64_t)v59 >> 4);
    a1->f0xc_8 = (uint8_t)((uint64_t)v59 >> 12);
    a1->f0xd_8 = (((uint32_t)v59 >> 20) & 1) + (uint64_t)(v60 << 1);
    a1->f0xe_8 = (uint8_t)((uint64_t)v60 >> 7);
    a1->f0xf_8 = ((uint32_t)v61 << 6) | (((uint32_t)v60 >> 15) & 0x3f);
    a1->f0x10_8 = (uint8_t)((uint64_t)v61 >> 2);
    a1->f0x11_8 = (uint8_t)((uint64_t)v61 >> 10);
    a1->f0x12_8 = (((uint32_t)v61 >> 18) & 7) + (uint64_t)(v62 << 3);
    a1->f0x13_8 = (uint8_t)((uint64_t)v62 >> 5);
    a1->f0x14_8 = (uint8_t)((uint64_t)v62 >> 13);
    a1->f0x15_8 = v63;
    a1->f0x16_8 = (uint8_t)((uint64_t)v63 >> 8);
    v64 = (v63 >> 21) + ((uint64_t)v51 & 0x1fffff);
    a1->f0x17_8 = ((uint32_t)v64 << 5) | (((uint32_t)v63 >> 16) & 0x1f);
    v65 = (v64 >> 21) + ((uint64_t)v52 & 0x1fffff);
    a1->f0x18_8 = (uint8_t)((uint64_t)v64 >> 3);
    a1->f0x19_8 = (uint8_t)((uint64_t)v64 >> 11);
    a1->f0x1a_8 = (((uint32_t)v64 >> 19) & 3) + (v65 << 2);
    v66 = (uint32_t)(v65 >> 21) + ((uint32_t)v53 & 0x1fffff);
    a1->f0x1b_8 = (uint8_t)(v65 >> 6);
    a1->f0x1c_8 = (v66 << 7) | (((uint32_t)v65 >> 14) & 0x7f);
    a1->f0x1d_8 = (uint8_t)(v66 >> 1);
    a1->f0x1e_8 = (uint8_t)(v66 >> 9);
    a1->f0x1f_8 = (uint8_t)(v66 >> 17);
    return;
}

void sub_1421b05e6(void *a1, struct s_1421b3aa4_0 *a2, struct s_1421b3aa4_0 *a3, struct s_1421b3aa4_0 *a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v69, v79, v80, v81, v82, v83, v84, v97, v108;
    int64_t v67, v68, v70, v71, v72, v73, v74, v75, v76, v77, v78, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v95, v96, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107;
    uint32_t v109;

    v1 = sub_1421b3aa4(a2) & 0x1fffff;
    v2 = ((uint32_t)sub_1421b3ac0((void *)a2 + 2) >> 5) & 0x1fffff;
    v3 = ((uint32_t)sub_1421b3aa4((void *)a2 + 5) >> 2) & 0x1fffff;
    v4 = ((uint32_t)sub_1421b3ac0((void *)a2 + 7) >> 7) & 0x1fffff;
    v5 = ((uint32_t)sub_1421b3ac0((void *)a2 + 10) >> 4) & 0x1fffff;
    v6 = ((uint32_t)sub_1421b3aa4((void *)a2 + 13) >> 1) & 0x1fffff;
    v7 = ((uint32_t)sub_1421b3ac0((void *)a2 + 15) >> 6) & 0x1fffff;
    v8 = ((uint32_t)sub_1421b3aa4((void *)a2 + 18) >> 3) & 0x1fffff;
    v9 = sub_1421b3aa4((void *)a2 + 21) & 0x1fffff;
    v10 = ((uint32_t)sub_1421b3ac0((void *)a2 + 23) >> 5) & 0x1fffff;
    v11 = ((uint32_t)sub_1421b3aa4((void *)a2 + 26) >> 2) & 0x1fffff;
    v12 = sub_1421b3ac0((void *)a2 + 28);
    v13 = sub_1421b3aa4(a3) & 0x1fffff;
    v14 = ((uint32_t)sub_1421b3ac0((void *)a3 + 2) >> 5) & 0x1fffff;
    v15 = ((uint32_t)sub_1421b3aa4((void *)a3 + 5) >> 2) & 0x1fffff;
    v16 = ((uint32_t)sub_1421b3ac0((void *)a3 + 7) >> 7) & 0x1fffff;
    v17 = ((uint32_t)sub_1421b3ac0((void *)a3 + 10) >> 4) & 0x1fffff;
    v18 = ((uint32_t)sub_1421b3aa4((void *)a3 + 13) >> 1) & 0x1fffff;
    v19 = ((uint32_t)sub_1421b3ac0((void *)a3 + 15) >> 6) & 0x1fffff;
    v20 = ((uint32_t)sub_1421b3aa4((void *)a3 + 18) >> 3) & 0x1fffff;
    v21 = sub_1421b3aa4((void *)a3 + 21) & 0x1fffff;
    v22 = ((uint32_t)sub_1421b3ac0((void *)a3 + 23) >> 5) & 0x1fffff;
    v23 = ((uint32_t)sub_1421b3aa4((void *)a3 + 26) >> 2) & 0x1fffff;
    v24 = sub_1421b3ac0((void *)a3 + 28);
    v25 = sub_1421b3aa4(a4) & 0x1fffff;
    v26 = ((uint32_t)sub_1421b3ac0((void *)a4 + 2) >> 5) & 0x1fffff;
    v27 = ((uint32_t)sub_1421b3aa4((void *)a4 + 5) >> 2) & 0x1fffff;
    v28 = ((uint32_t)sub_1421b3ac0((void *)a4 + 7) >> 7) & 0x1fffff;
    v29 = ((uint32_t)sub_1421b3ac0((void *)a4 + 10) >> 4) & 0x1fffff;
    v30 = ((uint32_t)sub_1421b3aa4((void *)a4 + 13) >> 1) & 0x1fffff;
    v31 = ((uint32_t)sub_1421b3ac0((void *)a4 + 15) >> 6) & 0x1fffff;
    v32 = ((uint32_t)sub_1421b3aa4((void *)a4 + 18) >> 3) & 0x1fffff;
    v33 = sub_1421b3aa4((void *)a4 + 21) & 0x1fffff;
    v34 = ((uint32_t)sub_1421b3ac0((void *)a4 + 23) >> 5) & 0x1fffff;
    v35 = ((uint32_t)sub_1421b3aa4((void *)a4 + 26) >> 2) & 0x1fffff;
    v36 = sub_1421b3ac0((void *)a4 + 28);
    v37 = v13 * v1 + v25;
    v39 = v13 * v5 + v14 * v4 + (v15 * v3 + v16 * v2) + (v17 * v1 + v29);
    v38 = v13 * v3 + v14 * v2 + (v15 * v1 + v27);
    v40 = v13 * v7 + v14 * v6 + (v15 * v5 + v16 * v4) + (v17 * v3 + v18 * v2 + v19 * v1) + v31;
    v41 = v13 * v9 + v14 * v8 + (v15 * v7 + v16 * v6) + (v17 * v5 + v18 * v4 + v19 * v3) + (v20 * v2 + v21 * v1 + v33);
    v42 = (v24 >> 7) & 0xffffffff;
    v43 = v13 * v11 + v14 * v10 + (v15 * v9 + v16 * v8) + (v17 * v7 + v18 * v6 + v19 * v5) + (v20 * v4 + v21 * v3 + v22 * v2 + v23 * v1) + v35;
    v44 = (v12 >> 7) & 0xffffffff;
    v46 = v16 * v44 + v17 * v11 + (v18 * v10 + v19 * v9) + (v20 * v8 + v21 * v7 + v22 * v6) + (v23 * v5 + v4 * v42);
    v45 = v14 * v44 + v15 * v11 + (v16 * v10 + v17 * v9) + (v18 * v8 + v19 * v7 + v21 * v5) + (v20 * v6 + v22 * v4 + v23 * v3 + v2 * v42);
    v48 = v20 * v44 + v21 * v11 + (v22 * v10 + v23 * v9) + v8 * v42;
    v47 = v18 * v44 + v19 * v11 + (v20 * v10 + v21 * v9) + (v22 * v8 + v23 * v7 + v6 * v42);
    v49 = (v37 >> 21) + (v13 * v2 + v14 * v1 + v26);
    v50 = v42 * v44;
    v51 = v22 * v44 + v23 * v11 + v10 * v42;
    v52 = (v45 >> 21) + (v15 * v44 + v16 * v11 + (v17 * v10 + v18 * v9) + (v19 * v8 + v21 * v6 + v20 * v7) + (v22 * v5 + v23 * v4 + v3 * v42));
    v53 = (v46 >> 21) + (v17 * v44 + v18 * v11 + (v19 * v10 + v21 * v8) + (v20 * v9 + v22 * v7 + v23 * v6) + v5 * v42);
    v54 = (v40 >> 21) + (v13 * v8 + v14 * v7 + (v15 * v6 + v16 * v5) + (v17 * v4 + v18 * v3 + v19 * v2) + (v20 * v1 + v32));
    v55 = (v48 >> 21) + (v21 * v44 + v22 * v11 + (v23 * v10 + v9 * v42));
    v56 = (v38 >> 21) + (v13 * v4 + v14 * v3 + (v15 * v2 + v16 * v1) + v28);
    v57 = (v39 >> 21) + (v13 * v6 + v14 * v5 + (v15 * v4 + v16 * v3) + (v17 * v2 + v18 * v1 + v30));
    v58 = (v41 >> 21) + (v13 * v10 + v14 * v9 + (v15 * v8 + v16 * v7) + (v17 * v6 + v18 * v5 + v19 * v4) + (v20 * v3 + v21 * v2 + v22 * v1 + v34));
    v59 = (v43 >> 21) + (v13 * v44 + v14 * v11 + (v15 * v10 + v16 * v9) + (v17 * v8 + v18 * v7 + v19 * v6) + (v20 * v5 + v21 * v4 + v22 * v3 + v23 * v2) + (v1 * v42 + ((v36 >> 7) & 0xffffffff)));
    v60 = (v47 >> 21) + (v19 * v44 + v21 * v10 + (v20 * v11 + v22 * v9) + (v23 * v8 + v7 * v42));
    v61 = (v51 >> 21) + (v23 * v44 + v11 * v42);
    v62 = (v60 >> 21) + (v48 & 0x1fffff);
    v63 = (v55 >> 21) + (v51 & 0x1fffff);
    v65 = v61 & 0x1fffff;
    v64 = v50 >> 21;
    v66 = (v61 >> 21) + (v50 & 0x1fffff);
    v67 = v64 * 0xfffffffffff59084 + (v47 & 0x1fffff) + (v53 >> 21);
    v68 = v65 * 0xfffffffffff59084 + v64 * 0xfffffffffff0c654 + v66 * 0xffffffffffe215d1 + ((v52 >> 21) + (v46 & 0x1fffff));
    v69 = v55 & 0x1fffff;
    v70 = v62 * 0xffffffffffea2c13 + ((v57 >> 21) + (v40 & 0x1fffff));
    v71 = v69 * 0xfffffffffff59084 + (v65 * 0xfffffffffff0c654 + v64 * 0xffffffffffe72d19 + v66 * 0xffffffffffe9fb68) + (v63 * 0xffffffffffe215d1 + (v45 & 0x1fffff)) + (v59 >> 21);
    v72 = v62 * 0xffffffffffe9fb68 + (v54 >> 21) + (v69 * 0xffffffffffe72d19 + v63 * 0xffffffffffea2c13) + (v41 & 0x1fffff);
    v73 = v62 * 0xffffffffffe215d1 + v63 * 0xffffffffffe9fb68 + (v69 * 0xfffffffffff0c654 + (v65 * 0xffffffffffe72d19 + v66 * 0xffffffffffea2c13)) + ((v58 >> 21) + (v43 & 0x1fffff));
    v75 = (v70 >> 21) + (v62 * 0xffffffffffe72d19 + (v69 * 0xffffffffffea2c13 + (v54 & 0x1fffff)));
    v74 = (v71 >> 21) + (v63 * 0xfffffffffff59084 + (v65 * 0xffffffffffe215d1 + v64 * 0xffffffffffe9fb68 + v66 * 0xfffffffffff0c654) + (v52 & 0x1fffff));
    v76 = (v68 >> 21) + (v66 * 0xfffffffffff59084 + (v64 * 0xffffffffffe215d1 + (v53 & 0x1fffff)));
    v77 = (v72 >> 21) + (v62 * 0xfffffffffff0c654 + (v58 & 0x1fffff) + (v69 * 0xffffffffffe9fb68 + v65 * 0xffffffffffea2c13 + v63 * 0xffffffffffe72d19));
    v78 = (v73 >> 21) + (v62 * 0xfffffffffff59084 + v63 * 0xfffffffffff0c654 + (v69 * 0xffffffffffe215d1 + (v65 * 0xffffffffffe9fb68 + v64 * 0xffffffffffea2c13 + v66 * 0xffffffffffe72d19)) + (v59 & 0x1fffff));
    v80 = (v67 >> 21) + (v60 & 0x1fffff);
    v79 = (v78 >> 21) + ((uint64_t)v71 & 0x1fffff);
    v82 = (v76 >> 21) + ((uint64_t)v67 & 0x1fffff);
    v81 = (v74 >> 21) + ((uint64_t)v68 & 0x1fffff);
    v83 = (uint64_t)v76 & 0x1fffff;
    v84 = (uint64_t)v74 & 0x1fffff;
    v85 = v79 * 0xffffffffffea2c13 + (v37 & 0x1fffff);
    v86 = (v85 >> 21) + (v79 * 0xffffffffffe72d19 + (v84 * 0xffffffffffea2c13 + (v49 & 0x1fffff)));
    v87 = (v86 >> 21) + (v79 * 0xffffffffffe9fb68 + (v84 * 0xffffffffffe72d19 + ((v49 >> 21) + (v38 & 0x1fffff))) + v81 * 0xffffffffffea2c13);
    v88 = (v87 >> 21) + (v79 * 0xfffffffffff0c654 + (v84 * 0xffffffffffe9fb68 + (v83 * 0xffffffffffea2c13 + (v56 & 0x1fffff))) + v81 * 0xffffffffffe72d19);
    v89 = (v88 >> 21) + (v79 * 0xffffffffffe215d1 + (v84 * 0xfffffffffff0c654 + (v83 * 0xffffffffffe72d19 + ((v56 >> 21) + (v39 & 0x1fffff)) + v82 * 0xffffffffffea2c13)) + v81 * 0xffffffffffe9fb68);
    v90 = (v89 >> 21) + (v79 * 0xfffffffffff59084 + (v84 * 0xffffffffffe215d1 + (v83 * 0xffffffffffe9fb68 + (v80 * 0xffffffffffea2c13 + (v57 & 0x1fffff)) + v82 * 0xffffffffffe72d19)) + v81 * 0xfffffffffff0c654);
    v91 = (v90 >> 21) + (v84 * 0xfffffffffff59084 + (v83 * 0xfffffffffff0c654 + (v80 * 0xffffffffffe72d19 + ((uint64_t)v70 & 0x1fffff)) + v82 * 0xffffffffffe9fb68) + v81 * 0xffffffffffe215d1);
    v92 = (v91 >> 21) + (v81 * 0xfffffffffff59084 + (v83 * 0xffffffffffe215d1 + (v80 * 0xffffffffffe9fb68 + ((uint64_t)v75 & 0x1fffff)) + v82 * 0xfffffffffff0c654));
    v93 = (v92 >> 21) + (v83 * 0xfffffffffff59084 + (v80 * 0xfffffffffff0c654 + (v75 >> 21) + ((uint64_t)v72 & 0x1fffff)) + v82 * 0xffffffffffe215d1);
    v94 = (v93 >> 21) + (v82 * 0xfffffffffff59084 + (v80 * 0xffffffffffe215d1 + ((uint64_t)v77 & 0x1fffff)));
    v95 = (v94 >> 21) + (v80 * 0xfffffffffff59084 + ((uint64_t)v73 & 0x1fffff) + (v77 >> 21));
    v96 = (v95 >> 21) + ((uint64_t)v78 & 0x1fffff);
    v97 = v96 >> 21;
    v98 = v97 * 0xffffffffffea2c13 + ((uint64_t)v85 & 0x1fffff);
    *(uint8_t *)a1 = v98;
    *(uint8_t *)(a1 + 1) = (uint8_t)((uint64_t)v98 >> 8);
    v99 = (v98 >> 21) + (v97 * 0xffffffffffe72d19 + ((uint64_t)v86 & 0x1fffff));
    v100 = (v99 >> 21) + (v97 * 0xffffffffffe9fb68 + ((uint64_t)v87 & 0x1fffff));
    v101 = (v100 >> 21) + (v97 * 0xfffffffffff0c654 + ((uint64_t)v88 & 0x1fffff));
    v102 = (v101 >> 21) + (v97 * 0xffffffffffe215d1 + ((uint64_t)v89 & 0x1fffff));
    v103 = (v102 >> 21) + (v97 * 0xfffffffffff59084 + ((uint64_t)v90 & 0x1fffff));
    *(uint8_t *)(a1 + 2) = ((uint32_t)v99 << 5) | (((uint32_t)v98 >> 16) & 0x1f);
    *(uint8_t *)(a1 + 3) = (uint8_t)((uint64_t)v99 >> 3);
    *(uint8_t *)(a1 + 4) = (uint8_t)((uint64_t)v99 >> 11);
    v104 = (v103 >> 21) + ((uint64_t)v91 & 0x1fffff);
    v105 = (v104 >> 21) + ((uint64_t)v92 & 0x1fffff);
    v106 = (v105 >> 21) + ((uint64_t)v93 & 0x1fffff);
    *(uint8_t *)(a1 + 5) = (((uint32_t)v99 >> 19) & 3) + (uint64_t)(v100 << 2);
    *(uint8_t *)(a1 + 6) = (uint8_t)((uint64_t)v100 >> 6);
    *(uint8_t *)(a1 + 7) = ((uint32_t)v101 << 7) | (((uint32_t)v100 >> 14) & 0x7f);
    *(uint8_t *)(a1 + 8) = (uint8_t)((uint64_t)v101 >> 1);
    *(uint8_t *)(a1 + 9) = (uint8_t)((uint64_t)v101 >> 9);
    *(uint8_t *)(a1 + 10) = ((uint32_t)v102 << 4) | (((uint32_t)v101 >> 17) & 0xf);
    *(uint8_t *)(a1 + 11) = (uint8_t)((uint64_t)v102 >> 4);
    *(uint8_t *)(a1 + 12) = (uint8_t)((uint64_t)v102 >> 12);
    *(uint8_t *)(a1 + 13) = (((uint32_t)v102 >> 20) & 1) + (uint64_t)(v103 << 1);
    *(uint8_t *)(a1 + 14) = (uint8_t)((uint64_t)v103 >> 7);
    *(uint8_t *)(a1 + 15) = ((uint32_t)v104 << 6) | (((uint32_t)v103 >> 15) & 0x3f);
    *(uint8_t *)(a1 + 16) = (uint8_t)((uint64_t)v104 >> 2);
    *(uint8_t *)(a1 + 17) = (uint8_t)((uint64_t)v104 >> 10);
    *(uint8_t *)(a1 + 18) = (((uint32_t)v104 >> 18) & 7) + (uint64_t)(v105 << 3);
    *(uint8_t *)(a1 + 19) = (uint8_t)((uint64_t)v105 >> 5);
    *(uint8_t *)(a1 + 20) = (uint8_t)((uint64_t)v105 >> 13);
    *(uint8_t *)(a1 + 21) = v106;
    *(uint8_t *)(a1 + 22) = (uint8_t)((uint64_t)v106 >> 8);
    v107 = (v106 >> 21) + ((uint64_t)v94 & 0x1fffff);
    v108 = (v107 >> 21) + ((uint64_t)v95 & 0x1fffff);
    v109 = (uint32_t)(v108 >> 21) + ((uint32_t)v96 & 0x1fffff);
    *(uint8_t *)(a1 + 23) = ((uint32_t)v107 << 5) | (((uint32_t)v106 >> 16) & 0x1f);
    *(uint8_t *)(a1 + 24) = (uint8_t)((uint64_t)v107 >> 3);
    *(uint8_t *)(a1 + 25) = (uint8_t)((uint64_t)v107 >> 11);
    *(uint8_t *)(a1 + 26) = (((uint32_t)v107 >> 19) & 3) + (v108 << 2);
    *(uint8_t *)(a1 + 27) = (uint8_t)(v108 >> 6);
    *(uint8_t *)(a1 + 28) = (v109 << 7) | (((uint32_t)v108 >> 14) & 0x7f);
    *(uint8_t *)(a1 + 29) = (uint8_t)(v109 >> 1);
    *(uint8_t *)(a1 + 30) = (uint8_t)(v109 >> 9);
    *(uint8_t *)(a1 + 31) = (uint8_t)(v109 >> 17);
    return;
}

int32_t sub_1421b1b9d(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[48];
    uint8_t local_88[48];
    uint8_t local_58[56];

    *(v256_u *)local_d8 = *(v256_u *)a2;
    *(v256_u *)local_f8 = *(v256_u *)a3;
    sub_1421b3f5f(local_b8, local_d8);
    sub_1421b3f5f(local_88, local_f8);
    sub_1421b3ac3(local_58);
    sub_1421b1c35(local_118, local_b8);
    if (a4 != 0) {
        v1 = 0;
        v2 = a4 - 1;
        do {
            v3 = v1 + 1;
            *(uint8_t *)(a1 + v2) = *(uint8_t *)(local_138 + v1 + 32);
            v1 = v3;
            v2 = v2 - 1;
        } while (a4 != v1);
    }
    return 0;
}

void sub_1421b1c35(struct s_1421b1c35_0 *a1, struct s_1421b415d_1 *a2)
{
    uint64_t v1;
    uint8_t local_b8[48];
    uint8_t local_88[48];
    uint8_t local_58[48];

    sub_1421b502b(local_58, (void *)a2 + 96);
    sub_1421b415d(local_88, a2, local_58);
    sub_1421b415d(local_b8, (void *)a2 + 48, local_58);
    sub_1421b52a3(a1, local_b8);
    v1 = sub_1421b5c63(local_88);
    a1->f0x1f_8 = a1->f0x1f_8 ^ ((uint8_t)v1 << 7);
    return;
}

void sub_1421b1caf(struct s_1421b1caf_0 *a1, void *a2)
{
    v256_t v1, v2, v3, v4, v5;
    int32_t v6, v10, v16, v23;
    uint64_t v7, v8, v15, v22;
    uint8_t v9, v11;
    struct s_1421b415d_2 *v12;
    void *v13;
    struct s_1421b415d_0 *v14;
    struct s_1421b415d_0 *v17;
    struct s_1421b415d_0 *v18;
    struct s_1421b415d_0 *v19;
    struct s_1421b415d_2 *v20;
    struct s_1421b415d_0 *v21;
    struct s_1421b415d_0 *v24;
    struct s_1421b415d_0 *v25;
    struct s_1421b415d_0 *v26;
    uint8_t local_2e8[80];
    uint8_t local_298[112];
    uint8_t local_228[48];
    uint8_t local_1f8[48];
    uint8_t local_1c8[48];
    uint8_t local_198[48];
    uint8_t local_168[48];
    uint8_t local_138[48];
    uint8_t local_108[48];
    uint8_t local_d8[48];
    uint8_t local_a8[48];
    uint8_t local_78[56];

    v1 = *(v256_u *)a2;
    v2 = and256(v1, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v3 = and256(v_lshr16x16(v1, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
    v4 = v_shuffle8x32(v2, v3, 8, 40, 9, 41, 10, 42, 11, 43, 12, 44, 13, 45, 14, 46, 15, 47, 24, 56, 25, 57, 26, 58, 27, 59, 28, 60, 29, 61, 30, 62, 31, 63);
    v5 = v_shuffle8x32(v2, v3, 0, 32, 1, 33, 2, 34, 3, 35, 4, 36, 5, 37, 6, 38, 7, 39, 16, 48, 17, 49, 18, 50, 19, 51, 20, 52, 21, 53, 22, 54, 23, 55);
    *(v256_u *)&local_298[80] = v_shuffle128x2(v5, v4, 1, 3);
    *(v256_u *)&local_298[48] = v_shuffle128x2(v5, v4, 0, 2);
    v6 = 0;
    v7 = 0;
    do {
        v8 = (uint64_t)local_2e8 + v7 + 128;
        v9 = (uint8_t)v6 + *(uint8_t *)v8;
        v10 = (((uint64_t)v6 & 0xffffffffffffff00) | v9) + 8;
        *(uint8_t *)v8 = v9 - ((uint8_t)v10 & 0xf0);
        v11 = (int8_t)v10 >> 4;
        v6 = ((uint64_t)v10 & 0xffffffffffffff00) | v11;
        v7 = v7 + 1;
    } while (v7 != 63);
    *(uint8_t *)&local_298[111] = *(uint8_t *)&local_298[111] + v11;
    sub_1421b2298(local_168, 0, *(uint8_t *)&local_298[49]);
    sub_1421b49df(a1, local_168, local_138);
    v12 = (void *)a1 + 48;
    sub_1421b4a04(v12, local_168, local_138);
    *(ptr_u *)&local_2e8[72] = (void *)a1 + 96;
    sub_14062f280((void *)a1 + 96);
    a1->f0x60_32 = 4;
    v13 = (void *)a1 + 144;
    *(ptr_u *)&local_2e8[40] = v13;
    sub_1421b415d(v13, a1, v12);
    sub_1421b4a04(a1, a1, a1);
    *(ptr_u *)&local_2e8[64] = v12;
    sub_1421b4a04(v12, v12, v12);
    *(ptr_u *)&local_2e8[48] = a1;
    v14 = *(ptr_u *)&local_2e8[64];
    *(ptr_u *)&local_2e8[56] = local_198;
    v15 = 1;
    v16 = 1;
    do {
        sub_1421b2298(local_168, v16, *(uint8_t *)(local_2e8 + v15 + 130));
        v17 = *(ptr_u *)&local_2e8[48];
        sub_1421b4a04(local_228, v14, v17);
        sub_1421b49df(local_1f8, v14, v17);
        sub_1421b415d(local_1c8, local_228, local_168);
        sub_1421b415d(local_1f8, local_1f8, local_138);
        v18 = *(ptr_u *)&local_2e8[56];
        sub_1421b415d(v18, local_108, *(uint64_u *)&local_2e8[40]);
        v19 = *(ptr_u *)&local_2e8[72];
        sub_1421b4a04(local_d8, v19, v19);
        sub_1421b49df(local_228, local_1c8, local_1f8);
        sub_1421b4a04(local_1f8, local_1c8, local_1f8);
        sub_1421b4a04(local_1c8, local_d8, v18);
        sub_1421b49df(v18, local_d8, v18);
        sub_1421b415d(v17, local_228, v18);
        sub_1421b415d(v14, local_1f8, local_1c8);
        sub_1421b415d(v19, local_1c8, v18);
        sub_1421b415d(*(uint64_u *)&local_2e8[40], local_228, local_1f8);
        v15 = v15 + 2;
        v16 = v16 + 1;
    } while (v15 < 62);
    sub_1421b2565(local_228, *(uint64_u *)&local_2e8[48]);
    sub_1421b264b(local_d8, local_228);
    sub_1421b4a29(local_228, local_d8);
    sub_1421b4a29(local_1c8, local_a8);
    v20 = *(ptr_u *)&local_2e8[56];
    sub_1421b54db(v20, local_78);
    sub_1421b4a04(local_1f8, local_d8, local_a8);
    sub_1421b4a29(local_298, local_1f8);
    sub_1421b4a04(local_1f8, local_1c8, local_228);
    sub_1421b49df(local_1c8, local_1c8, local_228);
    sub_1421b49df(local_228, local_298, local_1f8);
    sub_1421b49df(v20, v20, local_1c8);
    sub_1421b264b(local_d8, local_228);
    sub_1421b4a29(local_228, local_d8);
    sub_1421b4a29(local_1c8, local_a8);
    sub_1421b54db(v20, local_78);
    sub_1421b4a04(local_1f8, local_d8, local_a8);
    sub_1421b4a29(local_298, local_1f8);
    sub_1421b4a04(local_1f8, local_1c8, local_228);
    sub_1421b49df(local_1c8, local_1c8, local_228);
    sub_1421b49df(local_228, local_298, local_1f8);
    sub_1421b49df(v20, v20, local_1c8);
    sub_1421b264b(local_d8, local_228);
    sub_1421b4a29(local_228, local_d8);
    sub_1421b4a29(local_1c8, local_a8);
    sub_1421b54db(v20, local_78);
    sub_1421b4a04(local_1f8, local_d8, local_a8);
    sub_1421b4a29(local_298, local_1f8);
    sub_1421b4a04(local_1f8, local_1c8, local_228);
    sub_1421b49df(local_1c8, local_1c8, local_228);
    sub_1421b49df(local_228, local_298, local_1f8);
    sub_1421b49df(v20, v20, local_1c8);
    sub_1421b415d(*(uint64_u *)&local_2e8[48], local_228, v20);
    sub_1421b415d(*(uint64_u *)&local_2e8[64], local_1f8, local_1c8);
    sub_1421b415d(*(uint64_u *)&local_2e8[72], local_1c8, v20);
    sub_1421b415d(*(uint64_u *)&local_2e8[40], local_228, local_1f8);
    v21 = *(ptr_u *)&local_2e8[64];
    v22 = 0xfffffffffffffffe;
    v23 = 0;
    do {
        sub_1421b2298(local_168, v23, *(uint8_t *)(local_2e8 + v22 + 130));
        v24 = *(ptr_u *)&local_2e8[48];
        sub_1421b4a04(local_228, v21, v24);
        sub_1421b49df(local_1f8, v21, v24);
        sub_1421b415d(local_1c8, local_228, local_168);
        sub_1421b415d(local_1f8, local_1f8, local_138);
        v25 = *(ptr_u *)&local_2e8[56];
        sub_1421b415d(v25, local_108, *(uint64_u *)&local_2e8[40]);
        v26 = *(ptr_u *)&local_2e8[72];
        sub_1421b4a04(local_298, v26, v26);
        sub_1421b49df(local_228, local_1c8, local_1f8);
        sub_1421b4a04(local_1f8, local_1c8, local_1f8);
        sub_1421b4a04(local_1c8, local_298, v25);
        sub_1421b49df(v25, local_298, v25);
        sub_1421b415d(v24, local_228, v25);
        sub_1421b415d(v21, local_1f8, local_1c8);
        sub_1421b415d(v26, local_1c8, v25);
        sub_1421b415d(*(uint64_u *)&local_2e8[40], local_228, local_1f8);
        v22 = v22 + 2;
        v23 = v23 + 1;
    } while (v22 < 62);
    return;
}

void sub_1421b2298(struct s_1421b3ac3_0 *a1, int32_t a2, uint8_t a3)
{
    uint8_t v1, v2;
    void *v3, *v4;
    uint64_t v5;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_78[56];

    v1 = a3 >> 7;
    v2 = a3 - ((uint8_t)((int8_t)a3 < 0 ? (uint32_t)a3 : 0) << 1);
    sub_1421b3ac3(a1);
    v3 = (void *)a1 + 48;
    sub_1421b3ac3(v3);
    v4 = (void *)a1 + 96;
    sub_14062f280(v4);
    v5 = (int64_t)a2 * 1152;
    v6 = ((uint32_t)(v2 ^ 1) - 1) >> 31;
    sub_1421b5c84(a1, g_14614fcf0 + v5, v6);
    sub_1421b5c84(v3, (void *)&g_14614fd20 + v5, v6);
    sub_1421b5c84(v4, (void *)&g_14614fd50 + v5, v6);
    v7 = ((uint32_t)(v2 ^ 2) - 1) >> 31;
    sub_1421b5c84(a1, (void *)&g_14614fd80 + v5, v7);
    sub_1421b5c84(v3, (void *)&g_14614fdb0 + v5, v7);
    sub_1421b5c84(v4, (void *)&g_14614fde0 + v5, v7);
    v8 = ((uint32_t)(v2 ^ 3) - 1) >> 31;
    sub_1421b5c84(a1, (void *)&g_14614fe10 + v5, v8);
    sub_1421b5c84(v3, (void *)&g_14614fe40 + v5, v8);
    sub_1421b5c84(v4, (void *)&g_14614fe70 + v5, v8);
    v9 = ((uint32_t)(v2 ^ 4) - 1) >> 31;
    sub_1421b5c84(a1, (void *)&g_14614fea0 + v5, v9);
    sub_1421b5c84(v3, (void *)&g_14614fed0 + v5, v9);
    sub_1421b5c84(v4, (void *)&g_14614ff00 + v5, v9);
    v10 = ((uint32_t)(v2 ^ 5) - 1) >> 31;
    sub_1421b5c84(a1, (void *)&g_14614ff30 + v5, v10);
    sub_1421b5c84(v3, (void *)&g_14614ff60 + v5, v10);
    sub_1421b5c84(v4, (void *)&g_14614ff90 + v5, v10);
    v11 = ((uint32_t)(v2 ^ 6) - 1) >> 31;
    sub_1421b5c84(a1, (void *)&g_14614ffc0 + v5, v11);
    sub_1421b5c84(v3, (void *)&g_14614fff0 + v5, v11);
    sub_1421b5c84(v4, (void *)&g_146150020 + v5, v11);
    v12 = ((uint32_t)(v2 ^ 7) - 1) >> 31;
    sub_1421b5c84(a1, "\322\243N" + v5, v12);
    sub_1421b5c84(v3, (void *)&g_146150080 + v5, v12);
    sub_1421b5c84(v4, (void *)&g_1461500b0 + v5, v12);
    v13 = ((uint32_t)(v2 ^ 8) - 1) >> 31;
    sub_1421b5c84(a1, (void *)&g_1461500e0 + v5, v13);
    sub_1421b5c84(v3, (void *)&g_146150110 + v5, v13);
    sub_1421b5c84(v4, (void *)&g_146150140 + v5, v13);
    sub_1421b4971(v3, a1, v1);
    sub_1421b5bed(local_78, v4);
    sub_1421b5c84(v4, local_78, v1);
    return;
}

void sub_1421b2565(struct s_1421b49df_0 *a1, struct s_1421b4149_1 *a2)
{
    void *v1, *v2, *v3;
    uint8_t local_f8[48];
    uint8_t local_c8[48];
    uint8_t local_98[48];
    uint8_t local_68[56];

    sub_1421b4149(local_c8, a2);
    sub_1421b4149(local_98, (void *)a2 + 48);
    sub_1421b4149(local_68, (void *)a2 + 96);
    sub_1421b4a29(a1, local_c8);
    v1 = (void *)a1 + 96;
    sub_1421b4a29(v1, local_98);
    v2 = (void *)a1 + 144;
    sub_1421b54db(v2, local_68);
    v3 = (void *)a1 + 48;
    sub_1421b4a04(v3, local_c8, local_98);
    sub_1421b4a29(local_f8, v3);
    sub_1421b4a04(v3, v1, a1);
    sub_1421b49df(v1, v1, a1);
    sub_1421b49df(a1, local_f8, v3);
    sub_1421b49df(v2, v2, v1);
    return;
}

void sub_1421b264b(struct s_1421b415d_0 *a1, struct s_1421b415d_1 *a2)
{
    void *v1, *v2;

    v1 = (void *)a2 + 144;
    sub_1421b415d(a1, a2, v1);
    v2 = (void *)a2 + 96;
    sub_1421b415d((void *)a1 + 48, (void *)a2 + 48, v2);
    sub_1421b415d((void *)a1 + 96, v2, v1); return;
}

int32_t sub_1421b269b(struct s_14062f280_0 *a1, void *a2, struct s_1421b4149_1 *a3, void *a4)
{
    void *v1, *v8, *v9, *v24, *v27;
    struct s_1421b415d_0 *v2;
    struct s_1421b415d_0 *v3;
    struct s_1421b415d_0 *v4;
    struct s_1421b415d_0 *v5;
    struct s_1421b415d_0 *v6;
    struct s_1421b415d_0 *v7;
    uint32_t v10;
    uint64_t v11, v12, v13, v16, v18, v20, v21, v23, v26;
    int64_t v14;
    struct s_1421b4a04_2 *v15;
    int8_t v17, v22;
    struct s_1421b415d_0 *v19;
    struct s_1421b415d_0 *v25;
    uint8_t local_b08[48];
    uint8_t local_ad8[80];
    uint8_t local_a88[48];
    uint8_t local_a58[48];
    uint8_t local_a28[48];
    uint8_t local_9f8[48];
    uint8_t local_9c8[48];
    uint8_t local_998[48];
    uint8_t local_968[48];
    uint8_t local_938[48];
    uint8_t local_908[48];
    uint8_t local_8d8[48];
    uint8_t local_8a8[48];
    uint8_t local_878[48];
    uint8_t local_848[48];
    uint8_t local_818[48];
    uint8_t local_7e8[48];
    uint8_t local_7b8[48];
    uint8_t local_788[48];
    uint8_t local_758[48];
    uint8_t local_728[48];
    uint8_t local_6f8[48];
    uint8_t local_6c8[48];
    uint8_t local_698[48];
    uint8_t local_668[48];
    uint8_t local_638[48];
    uint8_t local_608[48];
    uint8_t local_5d8[48];
    uint8_t local_5a8[48];
    uint8_t local_578[48];
    uint8_t local_548[48];
    uint8_t local_518[48];
    uint8_t local_4e8[48];
    uint8_t local_4b8[48];
    uint8_t local_488[48];
    uint8_t local_458[48];
    uint8_t local_428[48];
    uint8_t local_3f8[48];
    uint8_t local_3c8[48];
    uint8_t local_398[48];
    uint8_t local_368[48];
    uint8_t local_338[48];
    uint8_t local_308[48];
    uint8_t local_2d8[48];
    uint8_t local_2a8[48];
    uint8_t local_278[48];
    uint8_t local_248[256];
    uint8_t local_148[264];

    sub_1421b3819(local_148, a2);
    sub_1421b3819(local_248, a4);
    v1 = (void *)a3 + 48;
    sub_1421b4a04(local_848, v1, a3);
    sub_1421b49df(local_818, v1, a3);
    sub_1421b4149(local_7e8, (void *)a3 + 96);
    sub_1421b415d(local_7b8, (void *)a3 + 144, &g_146158cf0);
    sub_1421b2565(local_9c8, a3);
    sub_1421b415d(local_908, local_9c8, local_938);
    sub_1421b415d(local_8d8, local_998, local_968);
    sub_1421b415d(local_8a8, local_968, local_938);
    *(ptr_u *)&local_b08[32] = local_878;
    sub_1421b415d(local_878, local_9c8, local_998);
    sub_1421b4a04(local_9c8, local_8d8, local_908);
    sub_1421b49df(local_998, local_8d8, local_908);
    sub_1421b415d(local_968, local_9c8, local_848);
    sub_1421b415d(local_998, local_998, local_818);
    sub_1421b415d(local_938, local_7b8, local_878);
    sub_1421b415d(local_9c8, local_8a8, local_7e8);
    sub_1421b4a04(local_a88, local_9c8, local_9c8);
    sub_1421b49df(local_9c8, local_968, local_998);
    sub_1421b4a04(local_998, local_968, local_998);
    sub_1421b4a04(local_968, local_a88, local_938);
    sub_1421b49df(local_938, local_a88, local_938);
    sub_1421b415d(local_a88, local_9c8, local_938);
    sub_1421b415d(local_a58, local_998, local_968);
    sub_1421b415d(local_a28, local_968, local_938);
    *(ptr_u *)&local_b08[40] = local_9f8;
    sub_1421b415d(local_9f8, local_9c8, local_998);
    sub_1421b4a04(local_788, local_a58, local_a88);
    sub_1421b49df(local_758, local_a58, local_a88);
    sub_1421b4149(local_728, local_a28);
    sub_1421b415d(local_6f8, local_9f8, &g_146158cf0);
    sub_1421b4a04(local_9c8, local_8d8, local_908);
    sub_1421b49df(local_998, local_8d8, local_908);
    sub_1421b415d(local_968, local_9c8, local_788);
    sub_1421b415d(local_998, local_998, local_758);
    sub_1421b415d(local_938, local_6f8, *(uint64_u *)&local_b08[32]);
    sub_1421b415d(local_9c8, local_8a8, local_728);
    sub_1421b4a04(local_ad8, local_9c8, local_9c8);
    sub_1421b49df(local_9c8, local_968, local_998);
    sub_1421b4a04(local_998, local_968, local_998);
    sub_1421b4a04(local_968, local_ad8, local_938);
    sub_1421b49df(local_938, local_ad8, local_938);
    sub_1421b415d(local_a88, local_9c8, local_938);
    sub_1421b415d(local_a58, local_998, local_968);
    sub_1421b415d(local_a28, local_968, local_938);
    v2 = *(ptr_u *)&local_b08[40];
    sub_1421b415d(v2, local_9c8, local_998);
    sub_1421b4a04(local_6c8, local_a58, local_a88);
    sub_1421b49df(local_698, local_a58, local_a88);
    sub_1421b4149(local_668, local_a28);
    sub_1421b415d(local_638, v2, &g_146158cf0);
    sub_1421b4a04(local_9c8, local_8d8, local_908);
    sub_1421b49df(local_998, local_8d8, local_908);
    sub_1421b415d(local_968, local_9c8, local_6c8);
    sub_1421b415d(local_998, local_998, local_698);
    sub_1421b415d(local_938, local_638, *(uint64_u *)&local_b08[32]);
    sub_1421b415d(local_9c8, local_8a8, local_668);
    sub_1421b4a04(local_ad8, local_9c8, local_9c8);
    sub_1421b49df(local_9c8, local_968, local_998);
    sub_1421b4a04(local_998, local_968, local_998);
    sub_1421b4a04(local_968, local_ad8, local_938);
    sub_1421b49df(local_938, local_ad8, local_938);
    sub_1421b415d(local_a88, local_9c8, local_938);
    sub_1421b415d(local_a58, local_998, local_968);
    sub_1421b415d(local_a28, local_968, local_938);
    v3 = *(ptr_u *)&local_b08[40];
    sub_1421b415d(v3, local_9c8, local_998);
    sub_1421b4a04(local_608, local_a58, local_a88);
    sub_1421b49df(local_5d8, local_a58, local_a88);
    sub_1421b4149(local_5a8, local_a28);
    sub_1421b415d(local_578, v3, &g_146158cf0);
    sub_1421b4a04(local_9c8, local_8d8, local_908);
    sub_1421b49df(local_998, local_8d8, local_908);
    sub_1421b415d(local_968, local_9c8, local_608);
    sub_1421b415d(local_998, local_998, local_5d8);
    sub_1421b415d(local_938, local_578, *(uint64_u *)&local_b08[32]);
    sub_1421b415d(local_9c8, local_8a8, local_5a8);
    sub_1421b4a04(local_ad8, local_9c8, local_9c8);
    sub_1421b49df(local_9c8, local_968, local_998);
    sub_1421b4a04(local_998, local_968, local_998);
    sub_1421b4a04(local_968, local_ad8, local_938);
    sub_1421b49df(local_938, local_ad8, local_938);
    sub_1421b415d(local_a88, local_9c8, local_938);
    sub_1421b415d(local_a58, local_998, local_968);
    sub_1421b415d(local_a28, local_968, local_938);
    v4 = *(ptr_u *)&local_b08[40];
    sub_1421b415d(v4, local_9c8, local_998);
    sub_1421b4a04(local_548, local_a58, local_a88);
    sub_1421b49df(local_518, local_a58, local_a88);
    sub_1421b4149(local_4e8, local_a28);
    sub_1421b415d(local_4b8, v4, &g_146158cf0);
    sub_1421b4a04(local_9c8, local_8d8, local_908);
    sub_1421b49df(local_998, local_8d8, local_908);
    sub_1421b415d(local_968, local_9c8, local_548);
    sub_1421b415d(local_998, local_998, local_518);
    sub_1421b415d(local_938, local_4b8, *(uint64_u *)&local_b08[32]);
    sub_1421b415d(local_9c8, local_8a8, local_4e8);
    sub_1421b4a04(local_ad8, local_9c8, local_9c8);
    sub_1421b49df(local_9c8, local_968, local_998);
    sub_1421b4a04(local_998, local_968, local_998);
    sub_1421b4a04(local_968, local_ad8, local_938);
    sub_1421b49df(local_938, local_ad8, local_938);
    sub_1421b415d(local_a88, local_9c8, local_938);
    sub_1421b415d(local_a58, local_998, local_968);
    sub_1421b415d(local_a28, local_968, local_938);
    v5 = *(ptr_u *)&local_b08[40];
    sub_1421b415d(v5, local_9c8, local_998);
    sub_1421b4a04(local_488, local_a58, local_a88);
    sub_1421b49df(local_458, local_a58, local_a88);
    sub_1421b4149(local_428, local_a28);
    sub_1421b415d(local_3f8, v5, &g_146158cf0);
    sub_1421b4a04(local_9c8, local_8d8, local_908);
    sub_1421b49df(local_998, local_8d8, local_908);
    sub_1421b415d(local_968, local_9c8, local_488);
    sub_1421b415d(local_998, local_998, local_458);
    sub_1421b415d(local_938, local_3f8, *(uint64_u *)&local_b08[32]);
    sub_1421b415d(local_9c8, local_8a8, local_428);
    sub_1421b4a04(local_ad8, local_9c8, local_9c8);
    sub_1421b49df(local_9c8, local_968, local_998);
    sub_1421b4a04(local_998, local_968, local_998);
    sub_1421b4a04(local_968, local_ad8, local_938);
    sub_1421b49df(local_938, local_ad8, local_938);
    sub_1421b415d(local_a88, local_9c8, local_938);
    sub_1421b415d(local_a58, local_998, local_968);
    sub_1421b415d(local_a28, local_968, local_938);
    v6 = *(ptr_u *)&local_b08[40];
    sub_1421b415d(v6, local_9c8, local_998);
    sub_1421b4a04(local_3c8, local_a58, local_a88);
    sub_1421b49df(local_398, local_a58, local_a88);
    sub_1421b4149(local_368, local_a28);
    sub_1421b415d(local_338, v6, &g_146158cf0);
    sub_1421b4a04(local_9c8, local_8d8, local_908);
    sub_1421b49df(local_998, local_8d8, local_908);
    sub_1421b415d(local_968, local_9c8, local_3c8);
    sub_1421b415d(local_998, local_998, local_398);
    sub_1421b415d(local_938, local_338, *(uint64_u *)&local_b08[32]);
    sub_1421b415d(local_9c8, local_8a8, local_368);
    sub_1421b4a04(local_ad8, local_9c8, local_9c8);
    sub_1421b49df(local_9c8, local_968, local_998);
    sub_1421b4a04(local_998, local_968, local_998);
    sub_1421b4a04(local_968, local_ad8, local_938);
    sub_1421b49df(local_938, local_ad8, local_938);
    sub_1421b415d(local_a88, local_9c8, local_938);
    sub_1421b415d(local_a58, local_998, local_968);
    sub_1421b415d(local_a28, local_968, local_938);
    v7 = *(ptr_u *)&local_b08[40];
    sub_1421b415d(v7, local_9c8, local_998);
    sub_1421b4a04(local_308, local_a58, local_a88);
    sub_1421b49df(local_2d8, local_a58, local_a88);
    sub_1421b4149(local_2a8, local_a28);
    sub_1421b415d(local_278, v7, &g_146158cf0);
    sub_14062f280(a1);
    v8 = (void *)a1 + 48;
    *(ptr_u *)&local_ad8[72] = v8;
    sub_1421b3ac3(v8);
    v9 = (void *)a1 + 96;
    *(ptr_u *)&local_ad8[64] = v9;
    sub_1421b3ac3(v9);
    v10 = 255;
    for (;;) {
        v11 = v10;
        v12 = (uint64_t)local_b08 + v11;
        if (*(uint8_t *)(v12 + 2496) == 0 && *(uint8_t *)(v12 + 2240) == 0) goto continue_1421b3222;
        if ((int32_t)v10 < 0) {
            return 0;
        }
        *(ptr_u *)&local_b08[32] = local_938;
        *(ptr_u *)&local_ad8[56] = a1;
        v13 = (uint64_t)local_938;
        v14 = v11 + 1;
        for (;;) {
            sub_1421b4a29(local_9c8, a1);
            v15 = *(ptr_u *)&local_ad8[72];
            sub_1421b4a29(local_968, v15);
            sub_1421b54db(v13, *(uint64_u *)&local_ad8[64]);
            sub_1421b4a04(local_998, a1, v15);
            sub_1421b4a29(local_ad8, local_998);
            sub_1421b4a04(local_998, local_968, local_9c8);
            sub_1421b49df(local_968, local_968, local_9c8);
            sub_1421b49df(local_9c8, local_ad8, local_998);
            sub_1421b49df(v13, v13, local_968);
            v16 = (uint64_t)local_b08 + v14;
            v17 = *(uint8_t *)(v16 + 2495);
            if (v17 < 1) {
                if (v17 <= -1) {
                    sub_1421b415d(local_a88, local_9c8, v13);
                    sub_1421b415d(local_a58, local_998, local_968);
                    sub_1421b415d(local_a28, local_968, v13);
                    sub_1421b415d(*(uint64_u *)&local_b08[40], local_9c8, local_998);
                    v18 = (uint64_t)local_b08 + ((uint32_t)((uint64_t)((uint8_t)-v17 >> 1) * 3) << 6);
                    *(uint64_u *)&local_ad8[48] = v18 + 704;
                    sub_1421b4a04(local_9c8, local_a58, local_a88);
                    sub_1421b49df(local_998, local_a58, local_a88);
                    sub_1421b415d(local_968, local_9c8, v18 + 752);
                    sub_1421b415d(local_998, local_998, *(uint64_u *)&local_ad8[48]);
                    sub_1421b415d(v13, v18 + 848, *(uint64_u *)&local_b08[40]);
                    sub_1421b415d(local_9c8, local_a28, v18 + 800);
                    sub_1421b4a04(local_ad8, local_9c8, local_9c8);
                    sub_1421b49df(local_9c8, local_968, local_998);
                    sub_1421b4a04(local_998, local_968, local_998);
                    sub_1421b49df(local_968, local_ad8, v13);
                    sub_1421b4a04(v13, local_ad8, v13);
                }
            } else {
                sub_1421b415d(local_a88, local_9c8, *(uint64_u *)&local_b08[32]);
                sub_1421b415d(local_a58, local_998, local_968);
                sub_1421b415d(local_a28, local_968, *(uint64_u *)&local_b08[32]);
                v19 = *(ptr_u *)&local_b08[40];
                sub_1421b415d(v19, local_9c8, local_998);
                v20 = (uint64_t)local_b08 + ((uint32_t)(uint8_t)v17 >> 1) * 192;
                v21 = v20 + 704;
                sub_1421b4a04(local_9c8, local_a58, local_a88);
                v13 = *(uint64_u *)&local_b08[32];
                sub_1421b49df(local_998, local_a58, local_a88);
                sub_1421b415d(local_968, local_9c8, v21);
                sub_1421b415d(local_998, local_998, v20 + 752);
                sub_1421b415d(v13, v20 + 848, v19);
                sub_1421b415d(local_9c8, local_a28, v20 + 800);
                sub_1421b4a04(local_ad8, local_9c8, local_9c8);
                sub_1421b49df(local_9c8, local_968, local_998);
                sub_1421b4a04(local_998, local_968, local_998);
                sub_1421b4a04(local_968, local_ad8, v13);
                sub_1421b49df(v13, local_ad8, v13);
            }
            v22 = *(uint8_t *)(v16 + 2239);
            if (v22 < 1) {
                if (v22 <= -1) {
                    sub_1421b415d(local_a88, local_9c8, v13);
                    sub_1421b415d(local_a58, local_998, local_968);
                    sub_1421b415d(local_a28, local_968, v13);
                    sub_1421b415d(*(uint64_u *)&local_b08[40], local_9c8, local_998);
                    v23 = (uint32_t)((uint64_t)((uint8_t)-v22 >> 1) * 9) << 4;
                    v24 = (void *)g_14614f810 + v23;
                    sub_1421b4a04(local_9c8, local_a58, local_a88);
                    sub_1421b49df(local_998, local_a58, local_a88);
                    sub_1421b415d(local_968, local_9c8, (void *)&g_14614f840 + v23);
                    sub_1421b415d(local_998, local_998, v24);
                    sub_1421b415d(v13, (void *)&g_14614f870 + v23, *(uint64_u *)&local_b08[40]);
                    sub_1421b4a04(local_ad8, local_a28, local_a28);
                    sub_1421b49df(local_9c8, local_968, local_998);
                    sub_1421b4a04(local_998, local_968, local_998);
                    sub_1421b49df(local_968, local_ad8, v13);
                    sub_1421b4a04(v13, local_ad8, v13);
                }
            } else {
                sub_1421b415d(local_a88, local_9c8, *(uint64_u *)&local_b08[32]);
                sub_1421b415d(local_a58, local_998, local_968);
                sub_1421b415d(local_a28, local_968, *(uint64_u *)&local_b08[32]);
                v25 = *(ptr_u *)&local_b08[40];
                sub_1421b415d(v25, local_9c8, local_998);
                v26 = ((uint32_t)(uint8_t)v22 >> 1) * 144;
                v27 = (void *)g_14614f810 + v26;
                sub_1421b4a04(local_9c8, local_a58, local_a88);
                v13 = *(uint64_u *)&local_b08[32];
                sub_1421b49df(local_998, local_a58, local_a88);
                sub_1421b415d(local_968, local_9c8, v27);
                sub_1421b415d(local_998, local_998, (void *)&g_14614f840 + v26);
                sub_1421b415d(v13, (void *)&g_14614f870 + v26, v25);
                sub_1421b4a04(local_ad8, local_a28, local_a28);
                sub_1421b49df(local_9c8, local_968, local_998);
                sub_1421b4a04(local_998, local_968, local_998);
                sub_1421b4a04(local_968, local_ad8, v13);
                sub_1421b49df(v13, local_ad8, v13);
            }
            a1 = *(ptr_u *)&local_ad8[56];
            sub_1421b264b(a1, local_9c8);
            if (v14 > 1) {
                v14 = v14 - 1;
            } else {
                break;
            }
        }
        return 0;
    continue_1421b3222:
        if (v10 == 0) {
            return 0;
        }
        v10 = v10 - 1;
    }
}

void sub_1421b3819(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v14, v15;
    void *v4, *v8;
    int8_t v9;
    uint32_t v10, v11;
    int32_t v12, v13;

    v1 = 0;
    do {
        *(uint8_t *)(a1 + v1) = ((uint32_t)*(uint8_t *)(a2 + ((uint32_t)v1 >> 3)) >> ((uint32_t)v1 & 7)) & 1;
        v1 = v1 + 1;
    } while (v1 != 256);
    v2 = 0;
    v3 = 1;
    do {
        v4 = a1 + v2;
        if (((v2 > 254) | (*(uint8_t *)v4 == 0)) != 0) goto continue_1421b38e8;
        v5 = v3;
        v6 = 1;
        v7 = v2;
        for (;;) {
            v8 = a1 + v5;
            v9 = *(uint8_t *)v8;
            if (v9 != 0) {
                v11 = (int32_t)v9 << ((uint8_t)v6 & 0x1f);
                v10 = *(int8_t *)v4;
                v12 = v11 + v10;
                if (v12 > 15) {
                    v13 = v10 - v11;
                    if (v13 < -15) break;
                    *(uint8_t *)v4 = v13;
                    v14 = v7;
                    do {
                        v15 = (uint64_t)a1 + v14 + 1;
                        if (*(uint8_t *)v15 == 0) {
                            *(uint8_t *)v15 = 1;
                            break;
                        }
                        *(uint8_t *)v15 = 0;
                        v14 = v14 + 1;
                    } while (v14 < 255);
                } else {
                    *(uint8_t *)v4 = v12;
                    *(uint8_t *)v8 = 0;
                }
            }
            if (v6 > 5) break;
            if (v6 + v2 + 1 < 256) {
                v5 = v5 + 1;
                v6 = v6 + 1;
                v7 = v7 + 1;
            } else {
                break;
            }
        }
    continue_1421b38e8:
        v2 = v2 + 1;
        v3 = v3 + 1;
    } while (v2 != 256);
    return;
}

int32_t sub_1421b38fe(struct s_1421b415d_0 *a1, struct s_1421b38fe_1 *a2)
{
    void *v1, *v2;
    int64_t v3;
    uint8_t local_118[48];
    uint8_t local_e8[48];
    uint8_t local_b8[48];
    uint8_t local_88[48];
    uint8_t local_58[40];

    v1 = (void *)a1 + 48;
    sub_1421b3f5f(v1, a2);
    v2 = (void *)a1 + 96;
    sub_1421b3ac3(v2);
    sub_1421b4a29(local_b8, v1);
    sub_1421b415d(local_58, local_b8, &g_14614fc90);
    sub_1421b49df(local_b8, local_b8, v2);
    sub_1421b4a04(local_58, local_58, v2);
    sub_1421b4a29(local_88, local_58);
    sub_1421b415d(local_88, local_88, local_58);
    sub_1421b4a29(a1, local_88);
    sub_1421b415d(a1, a1, local_58);
    sub_1421b415d(a1, a1, local_b8);
    sub_1421b5997(a1, a1);
    sub_1421b415d(a1, a1, local_88);
    sub_1421b415d(a1, a1, local_b8);
    sub_1421b4a29(local_e8, a1);
    sub_1421b415d(local_e8, local_e8, local_58);
    sub_1421b49df(local_118, local_e8, local_b8);
    if ((uint32_t)sub_1421b5c0f(local_118) != 0) {
        sub_1421b4a04(local_118, local_e8, local_b8);
        if ((uint32_t)sub_1421b5c0f(local_118) != 0) {
            return 0xffffffff;
        }
        sub_1421b415d(a1, a1, &g_14614fcc0);
    }
    v3 = sub_1421b5c63(a1);
    if ((uint32_t)v3 == (uint32_t)a2->f0x1f_8 >> 7) {
        sub_1421b5bed(a1, a1);
    }
    sub_1421b415d((void *)a1 + 144, a1, v1);
    return 0;
}

uint64_t sub_1421b3aa4(struct s_1421b3aa4_0 *a1)
{
    return ((uint32_t)a1->f0x2_8 << 16) | (uint64_t)a1->f0x0_16;
}

int32_t sub_1421b3ac0(void *a1)
{
    return *(uint32_u *)a1;
}

void sub_1421b3ac3(struct s_1421b3ac3_0 *a1)
{
    a1->f0x0_32 = 1;
    a1->f0x24_32 = 0;
    *(v256_u *)((void *)a1 + 4) = v256(0, 0, 0, 0);
    return;
}

int32_t sub_1421b3add(uint64_t a1, uint64_t a2, struct s_1421b3add_2 *a3, struct s_1421b3f5f_1 *a4, uint64_t a5)
{
    struct s_1421b3f5f_1 *v1;
    v256_t v2, v8, v9, v10, v19, v21, v22, v28, v30;
    uint64_t v3;
    uint32_t v4, v5, v6, v7, v11, v12, v13, v14, v15, v16, v17, v18, v20, v23, v24, v25, v26, v27, v32,
        v33, v34;
    uint128_t v29, v31;
    uint64_t local_1e0;
    uint8_t local_1d8[40];
    uint8_t local_1a8[64];
    uint8_t local_168[40];
    uint8_t local_138[40];
    uint8_t local_108[40];
    uint8_t local_d8[80];
    uint8_t local_88[40];

    v1 = (struct s_1421b3f5f_1 *)a5;
    local_1e0 = a2;
    *(uint64_u *)&local_1a8[48] = a1;
    *(uint64_u *)&local_138[32] = 0;
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[32] = 0;
    *(uint64_u *)&local_1a8[32] = 0;
    *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_168[32] = 0;
    *(v256_u *)local_168 = v256(0, 0, 0, 0);
    sub_1421b3f5f(local_88, a4);
    v2 = *(v256_u *)local_88;
    v3 = *(uint64_u *)&local_88[32];
    *(uint32_u *)local_d8 = 1;
    *(v256_u *)&local_d8[4] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_d8[36] = 0;
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1d8[32] = 0;
    *(v256_u *)local_108 = v2;
    *(uint64_u *)&local_108[32] = v3;
    sub_1421b3f5f(local_1a8, v1);
    sub_1421b415d(local_108, local_108, local_1a8);
    v4 = a3->f0x1f_8;
    *(ptr_u *)&local_1a8[56] = a3;
    v5 = v4 >> 7;
    sub_1421b4971(local_d8, local_108, v5);
    sub_1421b4971(local_1d8, local_1a8, v5);
    v6 = 255;
    for (;;) {
        v7 = ((uint32_t)*(uint8_t *)(local_1e0 + (v6 >> 3)) >> ((uint8_t)v6 & 7)) & 1;
        sub_1421b4971(local_d8, local_108, v7);
        sub_1421b4971(local_1d8, local_1a8, v7);
        v8 = *(v256_u *)local_108;
        v9 = *(v256_u *)local_1a8;
        v10 = *(v256_u *)local_1d8;
        v11 = *(uint32_u *)&local_108[32];
        v12 = *(uint32_u *)&local_108[36];
        v13 = *(uint32_u *)&local_1a8[32];
        v15 = *(uint32_u *)&local_d8[32];
        v14 = *(uint32_u *)&local_1a8[36];
        v16 = *(uint32_u *)&local_d8[36];
        v17 = *(uint32_u *)&local_1d8[32];
        v18 = *(uint32_u *)&local_1d8[36];
        *(v256_u *)local_138 = v_sub32x8(v8, v9);
        v19 = *(v256_u *)local_d8;
        *(uint32_u *)&local_138[32] = v11 - v13;
        *(uint32_u *)&local_138[36] = v12 - v14;
        *(v256_u *)local_1d8 = v_add32x8(v9, v8);
        *(uint32_u *)&local_1d8[32] = v13 + v11;
        *(uint32_u *)&local_1d8[36] = v14 + v12;
        v20 = v15 - v17;
        *(v256_u *)local_d8 = v_add32x8(v10, v19);
        *(uint32_u *)&local_d8[32] = v17 + v15;
        *(uint32_u *)&local_d8[36] = v18 + v16;
        *(v256_u *)local_168 = v_sub32x8(v19, v10);
        *(uint32_u *)&local_168[32] = v20;
        *(uint32_u *)&local_168[36] = v16 - v18;
        ((void (*)(FD_ANYARGS))sub_1421b415d)(local_1a8, local_138, local_d8, (uint8_t)v20);
        sub_1421b415d(local_1d8, local_1d8, local_168);
        sub_1421b4a29(local_138, local_168);
        sub_1421b4a29(local_168, local_d8);
        v21 = *(v256_u *)local_1a8;
        v22 = *(v256_u *)local_1d8;
        v23 = *(uint32_u *)&local_1a8[32];
        v25 = *(uint32_u *)&local_1a8[36];
        v24 = *(uint32_u *)&local_1d8[32];
        v26 = *(uint32_u *)&local_1d8[36];
        v27 = v24 + v23;
        *(uint32_u *)&local_108[36] = v26 + v25;
        *(uint32_u *)&local_108[32] = v27;
        *(v256_u *)local_1d8 = v_sub32x8(v21, v22);
        *(uint32_u *)&local_1d8[32] = v23 - v24;
        *(uint32_u *)&local_1d8[36] = v25 - v26;
        *(v256_u *)local_108 = v_add32x8(v22, v21);
        ((void (*)(FD_ANYARGS))sub_1421b415d)(local_d8, local_168, local_138, (uint8_t)v27);
        sub_1421b4a29(local_1d8, local_1d8);
        v28 = *(v256_u *)local_138;
        v29 = *(uint64_u *)&local_138[32];
        v30 = v_sub32x8(*(v256_u *)local_168, v28);
        *(v256_u *)&local_d8[48] = v28;
        *(v256_u *)local_168 = v30;
        *(uint64_u *)&local_168[32] = v_sub32x4((uint128_t)*(uint64_u *)&local_168[32], v29);
        sub_1421b4e9b(local_1a8, local_168);
        sub_1421b4a29(local_108, local_108);
        v31 = v_add32x4((uint128_t)*(uint64_u *)&local_1a8[32], v29);
        *(v256_u *)local_138 = v_add32x8(*(v256_u *)&local_d8[48], *(v256_u *)local_1a8);
        *(uint64_u *)&local_138[32] = v31;
        sub_1421b415d(local_1a8, local_88, local_1d8);
        sub_1421b415d(local_1d8, local_168, local_138);
        v32 = v6 - 1;
        v33 = ((uint32_t)*(uint8_t *)(*(uint64_u *)&local_1a8[56] + (v32 >> 3)) >> ((uint8_t)v32 & 7)) & 1;
        sub_1421b4971(local_d8, local_108, v33);
        sub_1421b4971(local_1d8, local_1a8, v33);
        if (__builtin_expect(!!(v6 != 1), 1)) {
            v6 = v32;
        } else {
            break;
        }
    }
    v34 = (uint32_t)*(uint8_t *)local_1e0 & 1;
    sub_1421b4971(local_d8, local_108, v34);
    sub_1421b4971(local_1d8, local_1a8, v34);
    sub_1421b502b(local_1d8, local_1d8);
    sub_1421b415d(local_d8, local_d8, local_1d8);
    sub_1421b52a3(*(uint64_u *)&local_1a8[48], local_d8);
    return 0;
}

void sub_1421b3f5f(struct s_1421b3f5f_0 *a1, struct s_1421b3f5f_1 *a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v10, v12, v14, v18, v19, v20;
    uint64_t v3, v7, v11, v13, v15, v16, v17;

    v2 = ((uint32_t)a2->f0x4_16 << 6) | ((uint32_t)a2->f0x6_8 << 22);
    v1 = a2->f0x10_32;
    v3 = ((uint32_t)a2->f0xc_8 << 19) + ((uint64_t)a2->f0xa_16 << 3);
    v4 = ((uint32_t)a2->f0x17_16 << 5) | ((uint32_t)a2->f0x19_8 << 21);
    v5 = v3 + 0x1000000;
    v6 = (v5 >> 25) + (uint32_t)(((uint32_t)a2->f0xf_8 << 18) + ((uint64_t)a2->f0xd_16 << 2));
    v7 = (((uint32_t)a2->f0x1f_8 & 0x7f) << 18) + ((uint64_t)a2->f0x1d_16 << 2);
    v8 = v7 + 0x1000000;
    v9 = v2 + 0x1000000;
    v10 = v4 + 0x1000000;
    v11 = (v8 >> 25) * 19 + (uint64_t)a2->f0x0_32;
    v12 = (v9 >> 25) + (((uint32_t)a2->f0x7_16 << 5) | ((uint32_t)a2->f0x9_8 << 21));
    v13 = (uint64_t)v1 + 0x1000000;
    v14 = (v10 >> 25) + (((uint32_t)a2->f0x1a_16 << 4) | ((uint32_t)a2->f0x1c_8 << 20));
    v15 = (v13 >> 25) + (((uint32_t)a2->f0x14_16 << 7) | ((uint32_t)a2->f0x16_8 << 23));
    v17 = v15 + 0x2000000;
    v16 = v11 + 0x2000000;
    v18 = v12 + 0x2000000;
    a1->f0x0_32 = (uint32_t)v11 - ((uint32_t)v16 & 0xfc000000);
    a1->f0x4_32 = (uint32_t)(v16 >> 26) + (v2 - (v9 & 0x7e000000));
    v19 = v6 + 0x2000000;
    v20 = v14 + 0x2000000;
    a1->f0x8_32 = v12 - (v18 & 0x7c000000);
    a1->f0x10_32 = v6 - (v19 & 0xc000000);
    a1->f0xc_32 = (v18 >> 26) + (uint32_t)v3 - (v5 & 0xe000000);
    a1->f0x18_32 = (uint32_t)v15 - ((uint32_t)v17 & 0xfc000000);
    a1->f0x14_32 = (v19 >> 26) + (v1 - ((uint32_t)v13 & 0xfe000000));
    a1->f0x1c_32 = (uint32_t)(v17 >> 26) + v4 - (v10 & 0x3e000000);
    a1->f0x20_32 = v14 - (v20 & 0x3c000000);
    a1->f0x24_32 = (v20 >> 26) + (uint32_t)v7 - (v8 & 0x2000000);
    return;
}

void sub_1421b4149(struct s_1421b4149_0 *a1, struct s_1421b4149_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0x20_64;
    *(v256_u *)a1 = *(v256_u *)a2;
    a1->f0x20_64 = v1;
    return;
}

void sub_1421b415d(struct s_1421b415d_0 *a1, struct s_1421b415d_1 *a2, struct s_1421b415d_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v38, v39, v42, v44,
        v46, v47, v49, v51, v52, v54, v56, v57;
    int64_t v36, v37, v40, v41, v43, v45, v48, v50, v53, v55;

    v2 = (int32_t)a2->f0x0_32;
    v1 = (int32_t)a3->f0x8_32;
    v3 = (int32_t)a3->f0x0_32;
    v4 = (int32_t)a3->f0x4_32;
    v5 = (int32_t)a3->f0x14_32;
    v6 = (int32_t)a3->f0x10_32;
    v7 = (int32_t)a3->f0xc_32;
    v8 = (int32_t)a3->f0x18_32;
    v9 = (int32_t)a3->f0x1c_32;
    v10 = (int32_t)a3->f0x20_32;
    v11 = (int32_t)a3->f0x24_32;
    v12 = v11 * 19;
    v13 = (int32_t)a2->f0x4_32;
    v14 = v13 << 1;
    v15 = v10 * 19;
    v16 = (int32_t)a2->f0x8_32;
    v18 = (int32_t)a2->f0xc_32;
    v17 = v9 * 19;
    v19 = v18 << 1;
    v20 = v8 * 19;
    v22 = (int32_t)a2->f0x14_32;
    v21 = (int32_t)a2->f0x10_32;
    v23 = v22 << 1;
    v24 = (int32_t)a2->f0x18_32;
    v25 = v6 * 19;
    v26 = v5 * 19;
    v27 = (int32_t)a2->f0x1c_32;
    v28 = v7 * 19;
    v29 = v1 * 19;
    v30 = v27 << 1;
    v32 = (int32_t)a2->f0x24_32;
    v31 = (int32_t)a2->f0x20_32;
    v33 = v32 << 1;
    v34 = v4 * v33 * 19 + (v29 * v31 + v3 * v2) + (v28 * v30 + v25 * v24 + v26 * v23) + (v20 * v21 + v17 * v19 + v15 * v16 + v14 * v12);
    v35 = v26 * v33 + v20 * v31 + (v3 * v21 + v1 * v16 + v4 * v19 + (v7 * v14 + v6 * v2)) + (v17 * v30 + v15 * v24 + v23 * v12);
    v36 = v34 + 0x2000000;
    v37 = v35 + 0x2000000;
    v38 = (v36 >> 26) + (v29 * v32 + (v3 * v13 + v4 * v2) + (v28 * v31 + v25 * v27) + (v26 * v24 + v20 * v22 + v17 * v21) + (v18 * v15 + v16 * v12));
    v39 = (v37 >> 26) + (v20 * v32 + v17 * v31 + (v3 * v22 + v4 * v21 + (v1 * v18 + v7 * v16) + (v6 * v13 + v5 * v2)) + (v27 * v15 + v24 * v12));
    v40 = v38 + 0x1000000;
    v41 = v39 + 0x1000000;
    v42 = (v40 >> 25) + (v28 * v33 + (v3 * v16 + v1 * v2 + v4 * v14) + (v25 * v31 + v26 * v30) + (v20 * v24 + v17 * v23 + v15 * v21) + v19 * v12);
    v43 = v42 + 0x2000000;
    v44 = (v41 >> 25) + (v17 * v33 + (v5 * v14 + v8 * v2) + (v3 * v24 + v1 * v21 + v4 * v23 + (v7 * v19 + v6 * v16)) + (v15 * v31 + v30 * v12));
    v45 = v44 + 0x2000000;
    v46 = (v43 >> 26) + (v25 * v32 + (v3 * v18 + v4 * v16 + (v1 * v13 + v7 * v2)) + (v26 * v31 + v20 * v27) + (v17 * v24 + v22 * v15 + v21 * v12));
    v47 = (v45 >> 26) + (v15 * v32 + v9 * v2 + (v3 * v27 + v4 * v24 + (v1 * v22 + v7 * v21) + (v6 * v18 + v5 * v16 + v8 * v13)) + v31 * v12);
    v48 = v46 + 0x1000000;
    v49 = (v48 >> 25) + (v35 - ((uint64_t)v37 & 0xfffffffffc000000));
    v50 = v47 + 0x1000000;
    v51 = (v50 >> 25) + (v12 * v33 + v10 * v2 + (v3 * v31 + v1 * v24 + v4 * v30 + (v7 * v23 + v6 * v21) + (v5 * v19 + v8 * v16 + v9 * v14)));
    v52 = v49 + 0x2000000;
    v53 = v51 + 0x2000000;
    v54 = (v53 >> 26) + (v3 * v32 + v4 * v31 + (v1 * v27 + v7 * v24) + (v6 * v22 + v5 * v21 + v8 * v18) + (v9 * v16 + v10 * v13 + v11 * v2));
    v55 = v54 + 0x1000000;
    v56 = (v55 >> 25) * 19 + (v34 - ((uint64_t)v36 & 0xfffffffffc000000));
    v57 = v56 + 0x2000000;
    a1->f0x0_32 = (uint32_t)v56 - ((uint32_t)v57 & 0xfc000000);
    a1->f0x4_32 = (uint32_t)(v57 >> 26) + ((uint32_t)v38 - ((uint32_t)v40 & 0xfe000000));
    a1->f0x8_32 = (uint32_t)v42 - ((uint32_t)v43 & 0xfc000000);
    a1->f0xc_32 = (uint32_t)v46 - ((uint32_t)v48 & 0xfe000000);
    a1->f0x10_32 = (uint32_t)v49 - ((uint32_t)v52 & 0xfc000000);
    a1->f0x14_32 = (uint32_t)(v52 >> 26) + ((uint32_t)v39 - ((uint32_t)v41 & 0xfe000000));
    a1->f0x18_32 = (uint32_t)v44 - ((uint32_t)v45 & 0xfc000000);
    a1->f0x1c_32 = (uint32_t)v47 - ((uint32_t)v50 & 0xfe000000);
    a1->f0x20_32 = (uint32_t)v51 - ((uint32_t)v53 & 0xfc000000);
    a1->f0x24_32 = (uint32_t)v54 - ((uint32_t)v55 & 0xfe000000);
    return;
}

void sub_1421b4971(struct s_1421b4971_0 *a1, struct s_1421b4971_1 *a2, uint32_t a3)
{
    v256_t v1, v2, v10;
    uint32_t v3, v4, v5, v6, v7, v8, v9;

    v1 = *(v256_u *)a1;
    v2 = *(v256_u *)a2;
    v3 = a2->f0x20_32;
    v4 = a2->f0x24_32;
    v5 = -a3;
    v7 = a1->f0x24_32;
    v6 = a1->f0x20_32;
    v8 = (v3 ^ v6) & v5;
    v9 = (v4 ^ v7) & v5;
    v10 = and256(xor256(v2, v1), v_shuffle32x8(zext256_32(v5), zext256_32(v5), 0, 0, 0, 0, 0, 0, 0, 0));
    *(v256_u *)a1 = xor256(v10, v1);
    a1->f0x20_32 = v6 ^ v8;
    a1->f0x24_32 = v7 ^ v9;
    *(v256_u *)a2 = xor256(v10, v2);
    a2->f0x20_32 = v8 ^ v3;
    a2->f0x24_32 = v9 ^ v4;
    return;
}

void sub_1421b49df(struct s_1421b49df_0 *a1, struct s_1421b49df_1 *a2, struct s_1421b49df_2 *a3)
{
    uint128_t v1;

    v1 = v_sub32x4((uint128_t)a2->f0x20_64, (uint128_t)a3->f0x20_64);
    *(v256_u *)a1 = v_sub32x8(*(v256_u *)a2, *(v256_u *)a3);
    a1->f0x20_64 = v1;
    return;
}

void sub_1421b4a04(struct s_1421b4a04_0 *a1, struct s_1421b4a04_1 *a2, struct s_1421b4a04_2 *a3)
{
    uint128_t v1;

    v1 = v_add32x4((uint128_t)a3->f0x20_64, (uint128_t)a2->f0x20_64);
    *(v256_u *)a1 = v_add32x8(*(v256_u *)a3, *(v256_u *)a2);
    a1->f0x20_64 = v1;
    return;
}

void sub_1421b4a29(struct s_1421b4a29_0 *a1, struct s_1421b4a29_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v26, v28, v30, v32, v34, v35, v38, v39, v40, v42, v44, v45;
    int64_t v24, v25, v27, v29, v31, v33, v36, v37, v41, v43;

    v1 = (int32_t)a2->f0x0_32;
    v2 = (int32_t)a2->f0x4_32;
    v3 = (int32_t)a2->f0x8_32;
    v4 = (int32_t)a2->f0xc_32;
    v5 = (int32_t)a2->f0x10_32;
    v6 = (int32_t)a2->f0x1c_32;
    v7 = (int32_t)a2->f0x18_32;
    v8 = v1 << 1;
    v9 = v2 << 1;
    v10 = v4 << 1;
    v11 = v3 << 1;
    v12 = (int32_t)a2->f0x14_32;
    v13 = v12 << 1;
    v14 = (int32_t)a2->f0x20_32;
    v15 = v6 << 1;
    v16 = v6 * 38;
    v17 = v14 * 19;
    v18 = (int32_t)a2->f0x24_32;
    v19 = v5 << 1;
    v20 = v7 * 19;
    v21 = v18 * 38;
    v22 = v12 * v12 * 38 + (v20 * v19 + v1 * v1) + (v16 * v10 + v11 * v17) + v9 * v21;
    v23 = v16 * v6 + (v3 * v3 + v10 * v9 + v5 * v8) + ((v7 * v17) << 1) + v13 * v21;
    v24 = v22 + 0x2000000;
    v25 = v23 + 0x2000000;
    v26 = (v24 >> 26) + (v20 * v13 + v8 * v2 + v17 * v10 + v16 * v5 + v3 * v21);
    v28 = (v25 >> 26) + (v17 * v15 + (v11 * v4 + v5 * v9 + v12 * v8) + v21 * v7);
    v27 = v26 + 0x1000000;
    v29 = v28 + 0x1000000;
    v30 = (v27 >> 25) + (v20 * v7 + (v2 * v9 + v3 * v8) + v19 * v17 + v16 * v13 + v10 * v21);
    v31 = v30 + 0x2000000;
    v32 = (v29 >> 25) + (v17 * v14 + (v4 * v10 + v5 * v11 + (v13 * v9 + v7 * v8)) + v15 * v21);
    v33 = v32 + 0x2000000;
    v34 = (v31 >> 26) + (v16 * v7 + (v17 * v13 + (v9 * v3 + v4 * v8)) + v5 * v21);
    v35 = (v33 >> 26) + (v14 * v21 + (v10 * v5 + v12 * v11 + (v7 * v9 + v6 * v8)));
    v36 = v34 + 0x1000000;
    v37 = v35 + 0x1000000;
    v38 = (v36 >> 25) + (v23 - ((uint64_t)v25 & 0xfffffffffc000000));
    v39 = v38 + 0x2000000;
    v40 = (v37 >> 25) + (v21 * v18 + (v5 * v5 + v7 * v11 + (v13 * v10 + v15 * v9) + v14 * v8));
    v41 = v40 + 0x2000000;
    v42 = (v41 >> 26) + (v12 * v19 + v7 * v10 + (v6 * v11 + v14 * v9) + v8 * v18);
    v43 = v42 + 0x1000000;
    v44 = (v43 >> 25) * 19 + (v22 - ((uint64_t)v24 & 0xfffffffffc000000));
    v45 = v44 + 0x2000000;
    a1->f0x0_32 = (uint32_t)v44 - ((uint32_t)v45 & 0xfc000000);
    a1->f0x4_32 = (uint32_t)(v45 >> 26) + ((uint32_t)v26 - ((uint32_t)v27 & 0xfe000000));
    a1->f0x8_32 = (uint32_t)v30 - ((uint32_t)v31 & 0xfc000000);
    a1->f0xc_32 = (uint32_t)v34 - ((uint32_t)v36 & 0xfe000000);
    a1->f0x10_32 = (uint32_t)v38 - ((uint32_t)v39 & 0xfc000000);
    a1->f0x14_32 = (uint32_t)(v39 >> 26) + ((uint32_t)v28 - ((uint32_t)v29 & 0xfe000000));
    a1->f0x18_32 = (uint32_t)v32 - ((uint32_t)v33 & 0xfc000000);
    a1->f0x1c_32 = (uint32_t)v35 - ((uint32_t)v37 & 0xfe000000);
    a1->f0x20_32 = (uint32_t)v40 - ((uint32_t)v41 & 0xfc000000);
    a1->f0x24_32 = (uint32_t)v42 - ((uint32_t)v43 & 0xfe000000);
    return;
}

void sub_1421b4e9b(struct s_1421b4e9b_0 *a1, struct s_1421b4e9b_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20;
    int64_t v6, v7, v10, v11, v12;

    v1 = (int64_t)(int32_t)a2->f0x24_32 * 121666;
    v2 = (int64_t)(int32_t)a2->f0x14_32 * 121666;
    v3 = (int64_t)(int32_t)a2->f0x4_32 * 121666;
    v4 = (int64_t)(int32_t)a2->f0xc_32 * 121666;
    v5 = (int64_t)(int32_t)a2->f0x1c_32 * 121666;
    v7 = v3 + 0x1000000;
    v6 = v1 + 0x1000000;
    v8 = (v6 >> 25) * 19 + (int64_t)(int32_t)a2->f0x0_32 * 121666;
    v9 = (v7 >> 25) + (int64_t)(int32_t)a2->f0x8_32 * 121666;
    v10 = v4 + 0x1000000;
    v11 = v2 + 0x1000000;
    v12 = v5 + 0x1000000;
    v13 = (v10 >> 25) + (int64_t)(int32_t)a2->f0x10_32 * 121666;
    v14 = (v11 >> 25) + (int64_t)(int32_t)a2->f0x18_32 * 121666;
    v15 = (v12 >> 25) + (int64_t)(int32_t)a2->f0x20_32 * 121666;
    v16 = v8 + 0x2000000;
    v17 = v9 + 0x2000000;
    a1->f0x0_32 = (uint32_t)v8 - ((uint32_t)v16 & 0xfc000000);
    v18 = v13 + 0x2000000;
    a1->f0x4_32 = (uint32_t)(v16 >> 26) + ((uint32_t)v3 - ((uint32_t)v7 & 0xfe000000));
    a1->f0x8_32 = (uint32_t)v9 - ((uint32_t)v17 & 0xfc000000);
    v19 = v14 + 0x2000000;
    v20 = v15 + 0x2000000;
    a1->f0xc_32 = (uint32_t)(v17 >> 26) + ((uint32_t)v4 - ((uint32_t)v10 & 0xfe000000));
    a1->f0x10_32 = (uint32_t)v13 - ((uint32_t)v18 & 0xfc000000);
    a1->f0x14_32 = (uint32_t)(v18 >> 26) + ((uint32_t)v2 - ((uint32_t)v11 & 0xfe000000));
    a1->f0x18_32 = (uint32_t)v14 - ((uint32_t)v19 & 0xfc000000);
    a1->f0x1c_32 = (uint32_t)(v19 >> 26) + ((uint32_t)v5 - ((uint32_t)v12 & 0xfe000000));
    a1->f0x20_32 = (uint32_t)v15 - ((uint32_t)v20 & 0xfc000000);
    a1->f0x24_32 = (uint32_t)(v20 >> 26) + ((uint32_t)v1 - ((uint32_t)v6 & 0xfe000000));
    return;
}

void sub_1421b502b(struct s_1421b415d_0 *a1, struct s_1421b415d_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint8_t local_e8[40];
    uint8_t local_b8[40];
    uint8_t local_88[40];
    uint8_t local_58[40];

    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[32] = 0;
    *(uint64_u *)&local_b8[32] = 0;
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_e8[32] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[32] = 0;
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    sub_1421b4a29(local_58, a2);
    sub_1421b4a29(local_b8, local_58);
    sub_1421b4a29(local_b8, local_b8);
    sub_1421b415d(local_b8, a2, local_b8);
    sub_1421b415d(local_58, local_58, local_b8);
    sub_1421b4a29(local_e8, local_58);
    sub_1421b415d(local_b8, local_b8, local_e8);
    sub_1421b4a29(local_e8, local_b8);
    v1 = 4;
    do {
        sub_1421b4a29(local_e8, local_e8);
        v1 = v1 - 1;
    } while (v1 != 0);
    sub_1421b415d(local_b8, local_e8, local_b8);
    sub_1421b4a29(local_e8, local_b8);
    v2 = 9;
    do {
        sub_1421b4a29(local_e8, local_e8);
        v2 = v2 - 1;
    } while (v2 != 0);
    sub_1421b415d(local_e8, local_e8, local_b8);
    sub_1421b4a29(local_88, local_e8);
    v3 = 19;
    do {
        sub_1421b4a29(local_88, local_88);
        v3 = v3 - 1;
    } while (v3 != 0);
    sub_1421b415d(local_e8, local_88, local_e8);
    sub_1421b4a29(local_e8, local_e8);
    v4 = 9;
    do {
        sub_1421b4a29(local_e8, local_e8);
        v4 = v4 - 1;
    } while (v4 != 0);
    sub_1421b415d(local_b8, local_e8, local_b8);
    sub_1421b4a29(local_e8, local_b8);
    v5 = 49;
    do {
        sub_1421b4a29(local_e8, local_e8);
        v5 = v5 - 1;
    } while (v5 != 0);
    sub_1421b415d(local_e8, local_e8, local_b8);
    sub_1421b4a29(local_88, local_e8);
    v6 = 99;
    do {
        sub_1421b4a29(local_88, local_88);
        v6 = v6 - 1;
    } while (v6 != 0);
    sub_1421b415d(local_e8, local_88, local_e8);
    sub_1421b4a29(local_e8, local_e8);
    v7 = 49;
    do {
        sub_1421b4a29(local_e8, local_e8);
        v7 = v7 - 1;
    } while (v7 != 0);
    sub_1421b415d(local_b8, local_e8, local_b8);
    sub_1421b4a29(local_b8, local_b8);
    v8 = 4;
    do {
        sub_1421b4a29(local_b8, local_b8);
        v8 = v8 - 1;
    } while (v8 != 0);
    sub_1421b415d(a1, local_b8, local_58);
    return;
}

void sub_1421b52a3(void *a1, struct s_1421b52a3_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v19, v20, v21, v22,
        v23;
    int32_t v12, v18;

    v1 = a2->f0x24_32;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    v4 = a2->f0x8_32;
    v5 = a2->f0xc_32;
    v6 = a2->f0x10_32;
    v7 = a2->f0x14_32;
    v8 = a2->f0x18_32;
    v9 = a2->f0x1c_32;
    v10 = a2->f0x20_32;
    v11 = (int32_t)(((int32_t)(((int32_t)(((int32_t)(v1 + ((uint64_t)(v1 * 9) << 1) + 0x1000000) >> 25) + v2) >> 26) + v3) >> 25) + v4) >> 26;
    v12 = ((int32_t)(((int32_t)(((int32_t)(((int32_t)(((int32_t)(((int32_t)(v11 + v5) >> 25) + v6) >> 26) + v7) >> 25) + v8) >> 26) + v9) >> 25) + v10) >> 26) + v1;
    v13 = v12 >> 25;
    v14 = (uint32_t)(v13 + ((uint64_t)(v13 * 9) << 1)) + v2;
    *(uint8_t *)a1 = v14;
    *(uint8_t *)(a1 + 1) = (uint8_t)(v14 >> 8);
    v15 = ((int32_t)v14 >> 26) + v3;
    *(uint8_t *)(a1 + 2) = (uint8_t)(v14 >> 16);
    *(uint8_t *)(a1 + 3) = ((v14 >> 24) & 3) + ((uint64_t)v15 << 2);
    v16 = ((int32_t)v15 >> 25) + v4;
    *(uint8_t *)(a1 + 4) = (uint8_t)(v15 >> 6);
    *(uint8_t *)(a1 + 5) = (uint8_t)(v15 >> 14);
    *(uint8_t *)(a1 + 6) = ((v15 >> 22) & 7) + ((uint64_t)v16 << 3);
    v17 = ((int32_t)v16 >> 26) + v5;
    v18 = ((int32_t)v17 >> 25) + v6;
    v19 = (v18 >> 26) + v7;
    *(uint8_t *)(a1 + 7) = (uint8_t)(v16 >> 5);
    *(uint8_t *)(a1 + 8) = (uint8_t)(v16 >> 13);
    *(uint8_t *)(a1 + 9) = (v17 << 5) | ((v16 >> 21) & 0x1f);
    *(uint8_t *)(a1 + 10) = (uint8_t)(v17 >> 3);
    *(uint8_t *)(a1 + 11) = (uint8_t)(v17 >> 11);
    *(uint8_t *)(a1 + 12) = (v18 << 6) | ((v17 >> 19) & 0x3f);
    *(uint8_t *)(a1 + 13) = (uint8_t)((uint32_t)v18 >> 2);
    *(uint8_t *)(a1 + 14) = (uint8_t)((uint32_t)v18 >> 10);
    *(uint8_t *)(a1 + 15) = (uint8_t)((uint32_t)v18 >> 18);
    *(uint8_t *)(a1 + 16) = v19;
    *(uint8_t *)(a1 + 17) = (uint8_t)(v19 >> 8);
    *(uint8_t *)(a1 + 18) = (uint8_t)(v19 >> 16);
    v20 = ((int32_t)v19 >> 25) + v8;
    v21 = ((int32_t)v20 >> 26) + v9;
    *(uint8_t *)(a1 + 19) = ((v19 >> 24) & 1) + ((uint64_t)v20 << 1);
    *(uint8_t *)(a1 + 20) = (uint8_t)(v20 >> 7);
    *(uint8_t *)(a1 + 21) = (uint8_t)(v20 >> 15);
    *(uint8_t *)(a1 + 22) = ((v20 >> 23) & 7) + ((uint64_t)v21 << 3);
    v22 = ((int32_t)v21 >> 25) + v10;
    *(uint8_t *)(a1 + 23) = (uint8_t)(v21 >> 5);
    *(uint8_t *)(a1 + 24) = (uint8_t)(v21 >> 13);
    v23 = ((int32_t)v22 >> 26) + v1;
    *(uint8_t *)(a1 + 25) = (v22 << 4) | ((v21 >> 21) & 0xf);
    *(uint8_t *)(a1 + 26) = (uint8_t)(v22 >> 4);
    *(uint8_t *)(a1 + 27) = (uint8_t)(v22 >> 12);
    *(uint8_t *)(a1 + 28) = (v23 << 6) | ((v22 >> 20) & 0x3f);
    *(uint8_t *)(a1 + 29) = (uint8_t)(v23 >> 2);
    *(uint8_t *)(a1 + 30) = (uint8_t)(v23 >> 10);
    *(uint8_t *)(a1 + 31) = (v23 >> 18) & 0x7f;
    return;
}

void sub_1421b54db(struct s_1421b54db_0 *a1, struct s_1421b54db_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v26, v28, v30, v32, v33, v36, v37, v39, v40, v42, v44, v45;
    int64_t v24, v25, v27, v29, v31, v34, v35, v38, v41, v43;

    v1 = (int32_t)a2->f0x0_32;
    v2 = (int32_t)a2->f0x4_32;
    v3 = (int32_t)a2->f0x8_32;
    v4 = (int32_t)a2->f0xc_32;
    v5 = (int32_t)a2->f0x14_32;
    v6 = (int32_t)a2->f0x18_32;
    v8 = v2 << 1;
    v7 = v1 << 1;
    v10 = v4 << 1;
    v9 = v5 << 1;
    v11 = (int32_t)a2->f0x10_32;
    v12 = v3 << 1;
    v13 = (int32_t)a2->f0x1c_32;
    v14 = (int32_t)a2->f0x20_32;
    v15 = v13 * 38;
    v16 = v13 << 1;
    v17 = v11 << 1;
    v18 = v14 * 19;
    v19 = v6 * 19;
    v20 = (int32_t)a2->f0x24_32;
    v21 = v20 * 38;
    v22 = (v15 * v13 + (v3 * v3 + v10 * v8 + v11 * v7) + ((v6 * v18) << 1) + v9 * v21) << 1;
    v23 = (v5 * v5 * 38 + (v19 * v17 + v1 * v1) + (v15 * v10 + v12 * v18) + v8 * v21) << 1;
    v24 = v23 + 0x2000000;
    v25 = v22 + 0x2000000;
    v26 = (v24 >> 26) + ((v19 * v9 + v7 * v2 + v18 * v10 + v15 * v11 + v3 * v21) << 1);
    v27 = v26 + 0x1000000;
    v28 = (v25 >> 26) + ((v18 * v16 + (v12 * v4 + v11 * v8 + v5 * v7) + v21 * v6) << 1);
    v29 = v28 + 0x1000000;
    v30 = (v27 >> 25) + ((v19 * v6 + (v2 * v8 + v3 * v7) + v17 * v18 + v15 * v9 + v10 * v21) << 1);
    v31 = v30 + 0x2000000;
    v32 = (v29 >> 25) + ((v18 * v14 + (v4 * v10 + v11 * v12 + (v9 * v8 + v6 * v7)) + v16 * v21) << 1);
    v33 = (v31 >> 26) + ((v15 * v6 + (v18 * v9 + (v8 * v3 + v4 * v7)) + v11 * v21) << 1);
    v34 = v32 + 0x2000000;
    v35 = v33 + 0x1000000;
    v36 = (v34 >> 26) + ((v14 * v21 + (v10 * v11 + v5 * v12 + (v6 * v8 + v13 * v7))) << 1);
    v37 = (v35 >> 25) + (v22 - ((uint64_t)v25 & 0xfffffffffc000000));
    v38 = v36 + 0x1000000;
    v39 = v37 + 0x2000000;
    v40 = (v38 >> 25) + ((v21 * v20 + (v11 * v11 + v6 * v12 + (v9 * v10 + v16 * v8) + v14 * v7)) << 1);
    v41 = v40 + 0x2000000;
    v42 = (v41 >> 26) + ((v5 * v17 + v6 * v10 + (v13 * v12 + v14 * v8) + v7 * v20) << 1);
    v43 = v42 + 0x1000000;
    v44 = (v43 >> 25) * 19 + (v23 - ((uint64_t)v24 & 0xfffffffffc000000));
    v45 = v44 + 0x2000000;
    a1->f0x0_32 = (uint32_t)v44 - ((uint32_t)v45 & 0xfc000000);
    a1->f0x4_32 = (uint32_t)(v45 >> 26) + ((uint32_t)v26 - ((uint32_t)v27 & 0xfe000000));
    a1->f0x8_32 = (uint32_t)v30 - ((uint32_t)v31 & 0xfc000000);
    a1->f0xc_32 = (uint32_t)v33 - ((uint32_t)v35 & 0xfe000000);
    a1->f0x10_32 = (uint32_t)v37 - ((uint32_t)v39 & 0xfc000000);
    a1->f0x14_32 = (uint32_t)(v39 >> 26) + ((uint32_t)v28 - ((uint32_t)v29 & 0xfe000000));
    a1->f0x18_32 = (uint32_t)v32 - ((uint32_t)v34 & 0xfc000000);
    a1->f0x1c_32 = (uint32_t)v36 - ((uint32_t)v38 & 0xfe000000);
    a1->f0x20_32 = (uint32_t)v40 - ((uint32_t)v41 & 0xfc000000);
    a1->f0x24_32 = (uint32_t)v42 - ((uint32_t)v43 & 0xfe000000);
    return;
}

void sub_1421b5997(struct s_1421b415d_0 *a1, struct s_1421b415d_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t local_b8[40];
    uint8_t local_88[40];
    uint8_t local_58[40];

    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_b8[32] = 0;
    *(uint64_u *)&local_58[32] = 0;
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[32] = 0;
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    sub_1421b4a29(local_58, a2);
    sub_1421b4a29(local_b8, local_58);
    sub_1421b4a29(local_b8, local_b8);
    sub_1421b415d(local_b8, a2, local_b8);
    sub_1421b415d(local_58, local_58, local_b8);
    sub_1421b4a29(local_58, local_58);
    sub_1421b415d(local_58, local_b8, local_58);
    sub_1421b4a29(local_b8, local_58);
    v1 = 4;
    do {
        sub_1421b4a29(local_b8, local_b8);
        v1 = v1 - 1;
    } while (v1 != 0);
    sub_1421b415d(local_58, local_b8, local_58);
    sub_1421b4a29(local_b8, local_58);
    v2 = 9;
    do {
        sub_1421b4a29(local_b8, local_b8);
        v2 = v2 - 1;
    } while (v2 != 0);
    sub_1421b415d(local_b8, local_b8, local_58);
    sub_1421b4a29(local_88, local_b8);
    v3 = 19;
    do {
        sub_1421b4a29(local_88, local_88);
        v3 = v3 - 1;
    } while (v3 != 0);
    sub_1421b415d(local_b8, local_88, local_b8);
    sub_1421b4a29(local_b8, local_b8);
    v4 = 9;
    do {
        sub_1421b4a29(local_b8, local_b8);
        v4 = v4 - 1;
    } while (v4 != 0);
    sub_1421b415d(local_58, local_b8, local_58);
    sub_1421b4a29(local_b8, local_58);
    v5 = 49;
    do {
        sub_1421b4a29(local_b8, local_b8);
        v5 = v5 - 1;
    } while (v5 != 0);
    sub_1421b415d(local_b8, local_b8, local_58);
    sub_1421b4a29(local_88, local_b8);
    v6 = 99;
    do {
        sub_1421b4a29(local_88, local_88);
        v6 = v6 - 1;
    } while (v6 != 0);
    sub_1421b415d(local_b8, local_88, local_b8);
    sub_1421b4a29(local_b8, local_b8);
    v7 = 49;
    do {
        sub_1421b4a29(local_b8, local_b8);
        v7 = v7 - 1;
    } while (v7 != 0);
    sub_1421b415d(local_58, local_b8, local_58);
    sub_1421b4a29(local_58, local_58);
    sub_1421b4a29(local_58, local_58);
    sub_1421b415d(a1, local_58, a2);
    return;
}

void sub_1421b5bed(struct s_1421b5bed_0 *a1, struct s_1421b5bed_1 *a2)
{
    uint128_t v1;

    v1 = v_sub32x4(0, (uint128_t)a2->f0x20_64);
    *(v256_u *)a1 = v_sub32x8(v256(0, 0, 0, 0), *(v256_u *)a2);
    a1->f0x20_64 = v1;
    return;
}

int32_t sub_1421b5c0f(struct s_1421b52a3_1 *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v5, v6;
    v256_t v4;
    uint8_t local_48[32];
    uint8_t local_28[40];

    sub_1421b52a3(local_28, a1);
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = or256(concat256_128(v3, v2), v_zext8to32x8(*(uint64_u *)(local_48 + v1 + 32)));
        v1 = v1 + 8;
        v2 = trunc128_256(v4);
        v3 = extract128_256(v4, 128);
    } while (v1 != 32);
    v5 = trunc128_256(v4) | extract128_256(v4, 128);
    v6 = v5 | v_shuffle32x4(v5, v5, 2, 3, 2, 3);
    return (uint32_t)(v6 | v_shuffle32x4(v6, v6, 1, 1, 1, 1));
}

int32_t sub_1421b5c63(struct s_1421b52a3_1 *a1)
{
    uint8_t local_28;

    sub_1421b52a3(&local_28, a1);
    return (uint32_t)local_28 & 1;
}

void sub_1421b5c84(struct s_1421b5c84_0 *a1, struct s_1421b5c84_1 *a2, uint32_t a3)
{
    uint128_t v1, v2;
    v256_t v3, v4;

    v1 = a1->f0x20_64;
    v2 = a2->f0x20_64;
    v3 = zext256_32(-a3);
    v4 = v_shuffle32x8(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0);
    *(v256_u *)a1 = or256(and256(v4, *(v256_u *)a2), and256(not256(v4), *(v256_u *)a1));
    a1->f0x20_64 = (v2 & trunc128_256(v4)) | (~trunc128_256(v4) & v1);
    return;
}
