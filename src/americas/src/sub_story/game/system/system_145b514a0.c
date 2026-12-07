#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b514a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14010a790.h"
#include "americas/src/sub_story/game/system/system_141d6ba10.h"

void sub_145b514a0(void)
{
    sub_145b514b0(); return;
}

void sub_145b514b0(void)
{
    struct class_1463d19d0 *v1;
    uint32_t v2, v6, v10, v14, v18, v22, v26, v30, v34, v38, v42, v46, v50, v54, v58, v62, v66, v70, v74,
        v78, v82, v86, v90, v94, v98, v102, v106, v110, v114, v118;
    uint64_t v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v37, v39,
        v41, v43, v45, v47, v49, v51, v53, v55, v57, v59, v61, v63, v65, v67, v69, v71, v73, v75, v77,
        v79, v81, v83, v85, v87, v89, v91, v93, v95, v97, v99, v101, v103, v105, v107, v109, v111, v113,
        v115, v117, v119, v121;
    void *v4, *v8, *v12, *v16, *v20, *v24, *v28, *v32, *v36, *v40, *v44, *v48, *v52, *v56, *v60, *v64,
        *v68, *v72, *v76, *v80, *v84, *v88, *v92, *v96, *v100, *v104, *v108, *v112, *v116, *v120;
    uint32_t local_34;
    uint8_t local_30[17];

    if (*(uint32_u *)&g_149fee014 != 0) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)&g_14ab7ef10 + 24);
    v1->vt->vf122(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v2 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v3 = v2 >> 4;
        v4 = *(ptr_u *)local_30;
        v5 = v2 & 0xf;
    } else {
        v4 = *(ptr_u *)local_30;
        v5 = v2 & 0xf;
        v3 = v2 >> 4;
        *(uint32_u *)(v4 + v3 * 144 + (v5 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v4 + v3 * 144 + (v5 << 3) + 20) = 0;
    v1->vt->vf123(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v6 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v7 = v6 >> 4;
        v8 = *(ptr_u *)local_30;
        v9 = v6 & 0xf;
    } else {
        v8 = *(ptr_u *)local_30;
        v9 = v6 & 0xf;
        v7 = v6 >> 4;
        *(uint32_u *)(v8 + v7 * 144 + (v9 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v8 + v7 * 144 + (v9 << 3) + 20) = 1;
    v1->vt->vf124(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v10 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v11 = v10 >> 4;
        v12 = *(ptr_u *)local_30;
        v13 = v10 & 0xf;
    } else {
        v12 = *(ptr_u *)local_30;
        v13 = v10 & 0xf;
        v11 = v10 >> 4;
        *(uint32_u *)(v12 + v11 * 144 + (v13 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v12 + v11 * 144 + (v13 << 3) + 20) = 2;
    v1->vt->vf125(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v14 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v15 = v14 >> 4;
        v16 = *(ptr_u *)local_30;
        v17 = v14 & 0xf;
    } else {
        v16 = *(ptr_u *)local_30;
        v17 = v14 & 0xf;
        v15 = v14 >> 4;
        *(uint32_u *)(v16 + v15 * 144 + (v17 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v16 + v15 * 144 + (v17 << 3) + 20) = 3;
    v1->vt->vf126(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v18 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v19 = v18 >> 4;
        v20 = *(ptr_u *)local_30;
        v21 = v18 & 0xf;
    } else {
        v20 = *(ptr_u *)local_30;
        v21 = v18 & 0xf;
        v19 = v18 >> 4;
        *(uint32_u *)(v20 + v19 * 144 + (v21 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v20 + v19 * 144 + (v21 << 3) + 20) = 4;
    v1->vt->vf127(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v22 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v23 = v22 >> 4;
        v24 = *(ptr_u *)local_30;
        v25 = v22 & 0xf;
    } else {
        v24 = *(ptr_u *)local_30;
        v25 = v22 & 0xf;
        v23 = v22 >> 4;
        *(uint32_u *)(v24 + v23 * 144 + (v25 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v24 + v23 * 144 + (v25 << 3) + 20) = 5;
    v1->vt->vf128(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v26 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v27 = v26 >> 4;
        v28 = *(ptr_u *)local_30;
        v29 = v26 & 0xf;
    } else {
        v28 = *(ptr_u *)local_30;
        v29 = v26 & 0xf;
        v27 = v26 >> 4;
        *(uint32_u *)(v28 + v27 * 144 + (v29 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v28 + v27 * 144 + (v29 << 3) + 20) = 6;
    v1->vt->vf129(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v30 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v31 = v30 >> 4;
        v32 = *(ptr_u *)local_30;
        v33 = v30 & 0xf;
    } else {
        v32 = *(ptr_u *)local_30;
        v33 = v30 & 0xf;
        v31 = v30 >> 4;
        *(uint32_u *)(v32 + v31 * 144 + (v33 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v32 + v31 * 144 + (v33 << 3) + 20) = 7;
    v1->vt->vf181(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v34 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v35 = v34 >> 4;
        v36 = *(ptr_u *)local_30;
        v37 = v34 & 0xf;
    } else {
        v36 = *(ptr_u *)local_30;
        v37 = v34 & 0xf;
        v35 = v34 >> 4;
        *(uint32_u *)(v36 + v35 * 144 + (v37 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v36 + v35 * 144 + (v37 << 3) + 20) = 0;
    v1->vt->vf182(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v38 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v39 = v38 >> 4;
        v40 = *(ptr_u *)local_30;
        v41 = v38 & 0xf;
    } else {
        v40 = *(ptr_u *)local_30;
        v41 = v38 & 0xf;
        v39 = v38 >> 4;
        *(uint32_u *)(v40 + v39 * 144 + (v41 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v40 + v39 * 144 + (v41 << 3) + 20) = 1;
    v1->vt->vf183(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v42 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v43 = v42 >> 4;
        v44 = *(ptr_u *)local_30;
        v45 = v42 & 0xf;
    } else {
        v44 = *(ptr_u *)local_30;
        v45 = v42 & 0xf;
        v43 = v42 >> 4;
        *(uint32_u *)(v44 + v43 * 144 + (v45 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v44 + v43 * 144 + (v45 << 3) + 20) = 2;
    v1->vt->vf184(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v46 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v47 = v46 >> 4;
        v48 = *(ptr_u *)local_30;
        v49 = v46 & 0xf;
    } else {
        v48 = *(ptr_u *)local_30;
        v49 = v46 & 0xf;
        v47 = v46 >> 4;
        *(uint32_u *)(v48 + v47 * 144 + (v49 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v48 + v47 * 144 + (v49 << 3) + 20) = 3;
    v1->vt->vf185(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v50 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v51 = v50 >> 4;
        v52 = *(ptr_u *)local_30;
        v53 = v50 & 0xf;
    } else {
        v52 = *(ptr_u *)local_30;
        v53 = v50 & 0xf;
        v51 = v50 >> 4;
        *(uint32_u *)(v52 + v51 * 144 + (v53 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v52 + v51 * 144 + (v53 << 3) + 20) = 4;
    v1->vt->vf180(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v54 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v55 = v54 >> 4;
        v56 = *(ptr_u *)local_30;
        v57 = v54 & 0xf;
    } else {
        v56 = *(ptr_u *)local_30;
        v57 = v54 & 0xf;
        v55 = v54 >> 4;
        *(uint32_u *)(v56 + v55 * 144 + (v57 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v56 + v55 * 144 + (v57 << 3) + 20) = 5;
    v1->vt->vf102(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v58 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v59 = v58 >> 4;
        v60 = *(ptr_u *)local_30;
        v61 = v58 & 0xf;
    } else {
        v60 = *(ptr_u *)local_30;
        v61 = v58 & 0xf;
        v59 = v58 >> 4;
        *(uint32_u *)(v60 + v59 * 144 + (v61 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v60 + v59 * 144 + (v61 << 3) + 20) = 0;
    v1->vt->vf100(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v62 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v63 = v62 >> 4;
        v64 = *(ptr_u *)local_30;
        v65 = v62 & 0xf;
    } else {
        v64 = *(ptr_u *)local_30;
        v65 = v62 & 0xf;
        v63 = v62 >> 4;
        *(uint32_u *)(v64 + v63 * 144 + (v65 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v64 + v63 * 144 + (v65 << 3) + 20) = 1;
    v1->vt->vf98(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v66 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v67 = v66 >> 4;
        v68 = *(ptr_u *)local_30;
        v69 = v66 & 0xf;
    } else {
        v68 = *(ptr_u *)local_30;
        v69 = v66 & 0xf;
        v67 = v66 >> 4;
        *(uint32_u *)(v68 + v67 * 144 + (v69 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v68 + v67 * 144 + (v69 << 3) + 20) = 2;
    v1->vt->vf42(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v70 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v71 = v70 >> 4;
        v72 = *(ptr_u *)local_30;
        v73 = v70 & 0xf;
    } else {
        v72 = *(ptr_u *)local_30;
        v73 = v70 & 0xf;
        v71 = v70 >> 4;
        *(uint32_u *)(v72 + v71 * 144 + (v73 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v72 + v71 * 144 + (v73 << 3) + 20) = 3;
    v1->vt->vf103(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v74 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v75 = v74 >> 4;
        v76 = *(ptr_u *)local_30;
        v77 = v74 & 0xf;
    } else {
        v76 = *(ptr_u *)local_30;
        v77 = v74 & 0xf;
        v75 = v74 >> 4;
        *(uint32_u *)(v76 + v75 * 144 + (v77 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v76 + v75 * 144 + (v77 << 3) + 20) = 0;
    v1->vt->vf101(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v78 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v79 = v78 >> 4;
        v80 = *(ptr_u *)local_30;
        v81 = v78 & 0xf;
    } else {
        v80 = *(ptr_u *)local_30;
        v81 = v78 & 0xf;
        v79 = v78 >> 4;
        *(uint32_u *)(v80 + v79 * 144 + (v81 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v80 + v79 * 144 + (v81 << 3) + 20) = 1;
    v1->vt->vf99(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v82 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v83 = v82 >> 4;
        v84 = *(ptr_u *)local_30;
        v85 = v82 & 0xf;
    } else {
        v84 = *(ptr_u *)local_30;
        v85 = v82 & 0xf;
        v83 = v82 >> 4;
        *(uint32_u *)(v84 + v83 * 144 + (v85 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v84 + v83 * 144 + (v85 << 3) + 20) = 2;
    v1->vt->vf70(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v86 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v87 = v86 >> 4;
        v88 = *(ptr_u *)local_30;
        v89 = v86 & 0xf;
    } else {
        v88 = *(ptr_u *)local_30;
        v89 = v86 & 0xf;
        v87 = v86 >> 4;
        *(uint32_u *)(v88 + v87 * 144 + (v89 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v88 + v87 * 144 + (v89 << 3) + 20) = 3;
    v1->vt->vf120(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v90 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v91 = v90 >> 4;
        v92 = *(ptr_u *)local_30;
        v93 = v90 & 0xf;
    } else {
        v92 = *(ptr_u *)local_30;
        v93 = v90 & 0xf;
        v91 = v90 >> 4;
        *(uint32_u *)(v92 + v91 * 144 + (v93 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v92 + v91 * 144 + (v93 << 3) + 20) = 0;
    v1->vt->vf118(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v94 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v95 = v94 >> 4;
        v96 = *(ptr_u *)local_30;
        v97 = v94 & 0xf;
    } else {
        v96 = *(ptr_u *)local_30;
        v97 = v94 & 0xf;
        v95 = v94 >> 4;
        *(uint32_u *)(v96 + v95 * 144 + (v97 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v96 + v95 * 144 + (v97 << 3) + 20) = 1;
    v1->vt->vf112(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v98 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v99 = v98 >> 4;
        v100 = *(ptr_u *)local_30;
        v101 = v98 & 0xf;
    } else {
        v100 = *(ptr_u *)local_30;
        v101 = v98 & 0xf;
        v99 = v98 >> 4;
        *(uint32_u *)(v100 + v99 * 144 + (v101 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v100 + v99 * 144 + (v101 << 3) + 20) = 2;
    v1->vt->vf113(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v102 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v103 = v102 >> 4;
        v104 = *(ptr_u *)local_30;
        v105 = v102 & 0xf;
    } else {
        v104 = *(ptr_u *)local_30;
        v105 = v102 & 0xf;
        v103 = v102 >> 4;
        *(uint32_u *)(v104 + v103 * 144 + (v105 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v104 + v103 * 144 + (v105 << 3) + 20) = 3;
    v1->vt->vf121(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v106 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v107 = v106 >> 4;
        v108 = *(ptr_u *)local_30;
        v109 = v106 & 0xf;
    } else {
        v108 = *(ptr_u *)local_30;
        v109 = v106 & 0xf;
        v107 = v106 >> 4;
        *(uint32_u *)(v108 + v107 * 144 + (v109 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v108 + v107 * 144 + (v109 << 3) + 20) = 0;
    v1->vt->vf119(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v110 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v111 = v110 >> 4;
        v112 = *(ptr_u *)local_30;
        v113 = v110 & 0xf;
    } else {
        v112 = *(ptr_u *)local_30;
        v113 = v110 & 0xf;
        v111 = v110 >> 4;
        *(uint32_u *)(v112 + v111 * 144 + (v113 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v112 + v111 * 144 + (v113 << 3) + 20) = 1;
    v1->vt->vf115(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v114 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v115 = v114 >> 4;
        v116 = *(ptr_u *)local_30;
        v117 = v114 & 0xf;
    } else {
        v116 = *(ptr_u *)local_30;
        v117 = v114 & 0xf;
        v115 = v114 >> 4;
        *(uint32_u *)(v116 + v115 * 144 + (v117 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v116 + v115 * 144 + (v117 << 3) + 20) = 2;
    v1->vt->vf116(v1, &local_34);
    sub_141d6ba10(local_30, &local_34);
    v118 = *(uint32_u *)&local_30[12];
    if (*(uint8_t *)&local_30[16] == 0) {
        v119 = v118 >> 4;
        v120 = *(ptr_u *)local_30;
        v121 = v118 & 0xf;
    } else {
        v120 = *(ptr_u *)local_30;
        v121 = v118 & 0xf;
        v119 = v118 >> 4;
        *(uint32_u *)(v120 + v119 * 144 + (v121 << 3) + 16) = local_34;
    }
    *(uint8_t *)(v120 + v119 * 144 + (v121 << 3) + 20) = 3;
    return;
}
