#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c475c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ff470.h"
#include "americas/src/sub_story/game/scene/scene_141e40cf0.h"
#include "americas/src/sub_story/game/scene/scene_143981e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c475c0(void)
{
    uint16_t v1, v2, v4, v13, v14, v16, v25, v26, v28, v37, v38, v40, v49, v50, v52, v61, v62, v64, v73,
        v74, v76, v85, v86, v88, v97, v98, v100, v109, v110, v112, v121, v122, v124, v133, v134, v136,
        v145, v146, v148, v157, v161;
    uint64_t v3, v8, v11, v15, v20, v23, v27, v32, v35, v39, v44, v47, v51, v56, v59, v63, v68, v71, v75,
        v80, v83, v87, v92, v95, v99, v104, v107, v111, v116, v119, v123, v128, v131, v135, v140, v143,
        v147, v152, v155, v158;
    void *v5, *v7, *v10, *v12, *v17, *v19, *v22, *v24, *v29, *v31, *v34, *v36, *v41, *v43, *v46, *v48,
        *v53, *v55, *v58, *v60, *v65, *v67, *v70, *v72, *v77, *v79, *v82, *v84, *v89, *v91, *v94, *v96,
        *v101, *v103, *v106, *v108, *v113, *v115, *v118, *v120, *v125, *v127, *v130, *v132, *v137, *v139,
        *v142, *v144, *v149, *v151, *v154, *v156, *v160, *v162;
    uint32_t v6, v9, v18, v21, v30, v33, v42, v45, v54, v57, v66, v69, v78, v81, v90, v93, v102, v105,
        v114, v117, v126, v129, v138, v141, v150, v153;
    uint8_t v159;

    v1 = *(uint16_u *)&g_149097008;
    v2 = *(uint16_u *)&g_149097010;
    *(uint8_t *)&g_149096ff8 = 0;
    if (v1 != v2) {
        v3 = v1;
        v4 = v2;
    } else {
        sub_145c484b0((uint64_t)v1 + 16, v1);
        v3 = *(uint16_u *)&g_149097008;
        v4 = *(uint16_u *)&g_149097010;
    }
    v5 = *(ptr_u *)&g_149097000;
    v6 = v3 + 1;
    *(uint16_u *)&g_149097008 = v6;
    v7 = v5 + ((uint32_t)(uint16_t)v3 << 4);
    *(uint64_u *)v7 = 0x339c728071d39bd9;
    *(uint8_t *)(v7 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v6 == v4) {
        sub_145c484b0((uint64_t)v4 + 16, v4);
        v8 = *(uint16_u *)&g_149097008;
        v5 = *(ptr_u *)&g_149097000;
        v4 = *(uint16_u *)&g_149097010;
    } else {
        v8 = v6;
    }
    v9 = v8 + 1;
    *(uint16_u *)&g_149097008 = v9;
    v10 = v5 + ((uint32_t)(uint16_t)v8 << 4);
    *(uint64_u *)v10 = 0xf7020f7f579008f5;
    *(uint8_t *)(v10 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v9 == v4) {
        sub_145c484b0((uint64_t)v4 + 16, v4);
        v11 = *(uint16_u *)&g_149097008;
        v5 = *(ptr_u *)&g_149097000;
    } else {
        v11 = v9;
    }
    *(uint16_u *)&g_149097008 = v11 + 1;
    v12 = v5 + ((uint32_t)(uint16_t)v11 << 4);
    *(uint64_u *)v12 = 0x7fb9981b7fd3a357;
    *(uint8_t *)(v12 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    v13 = *(uint16_u *)&g_149097008;
    v14 = *(uint16_u *)&g_149097010;
    if (v13 == v14) {
        sub_145c484b0((uint64_t)v13 + 16, v13);
        v15 = *(uint16_u *)&g_149097008;
        v16 = *(uint16_u *)&g_149097010;
    } else {
        v15 = v13;
        v16 = v14;
    }
    v17 = *(ptr_u *)&g_149097000;
    v18 = v15 + 1;
    *(uint16_u *)&g_149097008 = v18;
    v19 = v17 + ((uint32_t)(uint16_t)v15 << 4);
    *(uint64_u *)v19 = 0x34d5cbbd0affb61f;
    *(uint8_t *)(v19 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v18 == v16) {
        sub_145c484b0((uint64_t)v16 + 16, v16);
        v20 = *(uint16_u *)&g_149097008;
        v17 = *(ptr_u *)&g_149097000;
        v16 = *(uint16_u *)&g_149097010;
    } else {
        v20 = v18;
    }
    v21 = v20 + 1;
    *(uint16_u *)&g_149097008 = v21;
    v22 = v17 + ((uint32_t)(uint16_t)v20 << 4);
    *(uint64_u *)v22 = 0x2a26c771cb137e82;
    *(uint8_t *)(v22 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v21 == v16) {
        sub_145c484b0((uint64_t)v16 + 16, v16);
        v23 = *(uint16_u *)&g_149097008;
        v17 = *(ptr_u *)&g_149097000;
    } else {
        v23 = v21;
    }
    *(uint16_u *)&g_149097008 = v23 + 1;
    v24 = v17 + ((uint32_t)(uint16_t)v23 << 4);
    *(uint64_u *)v24 = 0xddaedd0d1e169759;
    *(uint8_t *)(v24 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    v25 = *(uint16_u *)&g_149097008;
    v26 = *(uint16_u *)&g_149097010;
    if (v25 == v26) {
        sub_145c484b0((uint64_t)v25 + 16, v25);
        v27 = *(uint16_u *)&g_149097008;
        v28 = *(uint16_u *)&g_149097010;
    } else {
        v27 = v25;
        v28 = v26;
    }
    v29 = *(ptr_u *)&g_149097000;
    v30 = v27 + 1;
    *(uint16_u *)&g_149097008 = v30;
    v31 = v29 + ((uint32_t)(uint16_t)v27 << 4);
    *(uint64_u *)v31 = 0xf6178aa9b89bec20;
    *(uint8_t *)(v31 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v30 == v28) {
        sub_145c484b0((uint64_t)v28 + 16, v28);
        v32 = *(uint16_u *)&g_149097008;
        v29 = *(ptr_u *)&g_149097000;
        v28 = *(uint16_u *)&g_149097010;
    } else {
        v32 = v30;
    }
    v33 = v32 + 1;
    *(uint16_u *)&g_149097008 = v33;
    v34 = v29 + ((uint32_t)(uint16_t)v32 << 4);
    *(uint64_u *)v34 = 0x10e933cef4bc8c44;
    *(uint8_t *)(v34 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v33 == v28) {
        sub_145c484b0((uint64_t)v28 + 16, v28);
        v35 = *(uint16_u *)&g_149097008;
        v29 = *(ptr_u *)&g_149097000;
    } else {
        v35 = v33;
    }
    *(uint16_u *)&g_149097008 = v35 + 1;
    v36 = v29 + ((uint32_t)(uint16_t)v35 << 4);
    *(uint64_u *)v36 = 0x955b9851b70baac7;
    *(uint8_t *)(v36 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    v37 = *(uint16_u *)&g_149097008;
    v38 = *(uint16_u *)&g_149097010;
    if (v37 == v38) {
        sub_145c484b0((uint64_t)v37 + 16, v37);
        v39 = *(uint16_u *)&g_149097008;
        v40 = *(uint16_u *)&g_149097010;
    } else {
        v39 = v37;
        v40 = v38;
    }
    v41 = *(ptr_u *)&g_149097000;
    v42 = v39 + 1;
    *(uint16_u *)&g_149097008 = v42;
    v43 = v41 + ((uint32_t)(uint16_t)v39 << 4);
    *(uint64_u *)v43 = 0x3a203ecd032dae81;
    *(uint8_t *)(v43 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v42 == v40) {
        sub_145c484b0((uint64_t)v40 + 16, v40);
        v44 = *(uint16_u *)&g_149097008;
        v41 = *(ptr_u *)&g_149097000;
        v40 = *(uint16_u *)&g_149097010;
    } else {
        v44 = v42;
    }
    v45 = v44 + 1;
    *(uint16_u *)&g_149097008 = v45;
    v46 = v41 + ((uint32_t)(uint16_t)v44 << 4);
    *(uint64_u *)v46 = 0x90a7a68a0f08d564;
    *(uint8_t *)(v46 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v45 == v40) {
        sub_145c484b0((uint64_t)v40 + 16, v40);
        v47 = *(uint16_u *)&g_149097008;
        v41 = *(ptr_u *)&g_149097000;
    } else {
        v47 = v45;
    }
    *(uint16_u *)&g_149097008 = v47 + 1;
    v48 = v41 + ((uint32_t)(uint16_t)v47 << 4);
    *(uint64_u *)v48 = 0x89d16d797eab450d;
    *(uint8_t *)(v48 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    v49 = *(uint16_u *)&g_149097008;
    v50 = *(uint16_u *)&g_149097010;
    if (v49 == v50) {
        sub_145c484b0((uint64_t)v49 + 16, v49);
        v51 = *(uint16_u *)&g_149097008;
        v52 = *(uint16_u *)&g_149097010;
    } else {
        v51 = v49;
        v52 = v50;
    }
    v53 = *(ptr_u *)&g_149097000;
    v54 = v51 + 1;
    *(uint16_u *)&g_149097008 = v54;
    v55 = v53 + ((uint32_t)(uint16_t)v51 << 4);
    *(uint64_u *)v55 = 0xcc208a8376bf7cbd;
    *(uint8_t *)(v55 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v54 == v52) {
        sub_145c484b0((uint64_t)v52 + 16, v52);
        v56 = *(uint16_u *)&g_149097008;
        v53 = *(ptr_u *)&g_149097000;
        v52 = *(uint16_u *)&g_149097010;
    } else {
        v56 = v54;
    }
    v57 = v56 + 1;
    *(uint16_u *)&g_149097008 = v57;
    v58 = v53 + ((uint32_t)(uint16_t)v56 << 4);
    *(uint64_u *)v58 = 0x7ad697967bcd3392;
    *(uint8_t *)(v58 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v57 == v52) {
        sub_145c484b0((uint64_t)v52 + 16, v52);
        v59 = *(uint16_u *)&g_149097008;
        v53 = *(ptr_u *)&g_149097000;
    } else {
        v59 = v57;
    }
    *(uint16_u *)&g_149097008 = v59 + 1;
    v60 = v53 + ((uint32_t)(uint16_t)v59 << 4);
    *(uint64_u *)v60 = 0xdf51ee4c9635cd22;
    *(uint8_t *)(v60 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    v61 = *(uint16_u *)&g_149097008;
    v62 = *(uint16_u *)&g_149097010;
    if (v61 == v62) {
        sub_145c484b0((uint64_t)v61 + 16, v61);
        v63 = *(uint16_u *)&g_149097008;
        v64 = *(uint16_u *)&g_149097010;
    } else {
        v63 = v61;
        v64 = v62;
    }
    v65 = *(ptr_u *)&g_149097000;
    v66 = v63 + 1;
    *(uint16_u *)&g_149097008 = v66;
    v67 = v65 + ((uint32_t)(uint16_t)v63 << 4);
    *(uint64_u *)v67 = 0x2fe912b4ca73d27e;
    *(uint8_t *)(v67 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v66 != v64) {
        v68 = v66;
    } else {
        sub_145c484b0((uint64_t)v64 + 16, v64);
        v68 = *(uint16_u *)&g_149097008;
        v65 = *(ptr_u *)&g_149097000;
        v64 = *(uint16_u *)&g_149097010;
    }
    v69 = v68 + 1;
    *(uint16_u *)&g_149097008 = v69;
    v70 = v65 + ((uint32_t)(uint16_t)v68 << 4);
    *(uint64_u *)v70 = 0xbb2e72274cf821e5;
    *(uint8_t *)(v70 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v69 == v64) {
        sub_145c484b0((uint64_t)v64 + 16, v64);
        v71 = *(uint16_u *)&g_149097008;
        v65 = *(ptr_u *)&g_149097000;
    } else {
        v71 = v69;
    }
    *(uint16_u *)&g_149097008 = v71 + 1;
    v72 = v65 + ((uint32_t)(uint16_t)v71 << 4);
    *(uint64_u *)v72 = 0x972245d655a155ec;
    *(uint8_t *)(v72 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    v73 = *(uint16_u *)&g_149097008;
    v74 = *(uint16_u *)&g_149097010;
    if (v73 == v74) {
        sub_145c484b0((uint64_t)v73 + 16, v73);
        v75 = *(uint16_u *)&g_149097008;
        v76 = *(uint16_u *)&g_149097010;
    } else {
        v75 = v73;
        v76 = v74;
    }
    v77 = *(ptr_u *)&g_149097000;
    v78 = v75 + 1;
    *(uint16_u *)&g_149097008 = v78;
    v79 = v77 + ((uint32_t)(uint16_t)v75 << 4);
    *(uint64_u *)v79 = 0x13dbaa34bc5f8e55;
    *(uint8_t *)(v79 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v78 == v76) {
        sub_145c484b0((uint64_t)v76 + 16, v76);
        v80 = *(uint16_u *)&g_149097008;
        v77 = *(ptr_u *)&g_149097000;
        v76 = *(uint16_u *)&g_149097010;
    } else {
        v80 = v78;
    }
    v81 = v80 + 1;
    *(uint16_u *)&g_149097008 = v81;
    v82 = v77 + ((uint32_t)(uint16_t)v80 << 4);
    *(uint64_u *)v82 = 0xbef4567bac08b1b;
    *(uint8_t *)(v82 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v81 == v76) {
        sub_145c484b0((uint64_t)v76 + 16, v76);
        v83 = *(uint16_u *)&g_149097008;
        v77 = *(ptr_u *)&g_149097000;
    } else {
        v83 = v81;
    }
    *(uint16_u *)&g_149097008 = v83 + 1;
    v84 = v77 + ((uint32_t)(uint16_t)v83 << 4);
    *(uint64_u *)v84 = 0xa0fc7c72f2e4da86;
    *(uint8_t *)(v84 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    v85 = *(uint16_u *)&g_149097008;
    v86 = *(uint16_u *)&g_149097010;
    if (v85 == v86) {
        sub_145c484b0((uint64_t)v85 + 16, v85);
        v87 = *(uint16_u *)&g_149097008;
        v88 = *(uint16_u *)&g_149097010;
    } else {
        v87 = v85;
        v88 = v86;
    }
    v89 = *(ptr_u *)&g_149097000;
    v90 = v87 + 1;
    *(uint16_u *)&g_149097008 = v90;
    v91 = v89 + ((uint32_t)(uint16_t)v87 << 4);
    *(uint64_u *)v91 = 0x7bc489a2121225f;
    *(uint8_t *)(v91 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v90 == v88) {
        sub_145c484b0((uint64_t)v88 + 16, v88);
        v92 = *(uint16_u *)&g_149097008;
        v89 = *(ptr_u *)&g_149097000;
        v88 = *(uint16_u *)&g_149097010;
    } else {
        v92 = v90;
    }
    v93 = v92 + 1;
    *(uint16_u *)&g_149097008 = v93;
    v94 = v89 + ((uint32_t)(uint16_t)v92 << 4);
    *(uint64_u *)v94 = 0x516b26204d7b0e6e;
    *(uint8_t *)(v94 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v93 == v88) {
        sub_145c484b0((uint64_t)v88 + 16, v88);
        v95 = *(uint16_u *)&g_149097008;
        v89 = *(ptr_u *)&g_149097000;
    } else {
        v95 = v93;
    }
    *(uint16_u *)&g_149097008 = v95 + 1;
    v96 = v89 + ((uint32_t)(uint16_t)v95 << 4);
    *(uint64_u *)v96 = 0xdc5fe9a001d46c9c;
    *(uint8_t *)(v96 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    v97 = *(uint16_u *)&g_149097008;
    v98 = *(uint16_u *)&g_149097010;
    if (v97 == v98) {
        sub_145c484b0((uint64_t)v97 + 16, v97);
        v99 = *(uint16_u *)&g_149097008;
        v100 = *(uint16_u *)&g_149097010;
    } else {
        v99 = v97;
        v100 = v98;
    }
    v101 = *(ptr_u *)&g_149097000;
    v102 = v99 + 1;
    *(uint16_u *)&g_149097008 = v102;
    v103 = v101 + ((uint32_t)(uint16_t)v99 << 4);
    *(uint64_u *)v103 = 0xa9d2c79001e8ab20;
    *(uint8_t *)(v103 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v102 == v100) {
        sub_145c484b0((uint64_t)v100 + 16, v100);
        v104 = *(uint16_u *)&g_149097008;
        v101 = *(ptr_u *)&g_149097000;
        v100 = *(uint16_u *)&g_149097010;
    } else {
        v104 = v102;
    }
    v105 = v104 + 1;
    *(uint16_u *)&g_149097008 = v105;
    v106 = v101 + ((uint32_t)(uint16_t)v104 << 4);
    *(uint64_u *)v106 = 0x929b179b42fbffa7;
    *(uint8_t *)(v106 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v105 == v100) {
        sub_145c484b0((uint64_t)v100 + 16, v100);
        v107 = *(uint16_u *)&g_149097008;
        v101 = *(ptr_u *)&g_149097000;
    } else {
        v107 = v105;
    }
    *(uint16_u *)&g_149097008 = v107 + 1;
    v108 = v101 + ((uint32_t)(uint16_t)v107 << 4);
    *(uint64_u *)v108 = 0x15babf0300fe1fc1;
    *(uint8_t *)(v108 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    v109 = *(uint16_u *)&g_149097008;
    v110 = *(uint16_u *)&g_149097010;
    if (v109 == v110) {
        sub_145c484b0((uint64_t)v109 + 16, v109);
        v111 = *(uint16_u *)&g_149097008;
        v112 = *(uint16_u *)&g_149097010;
    } else {
        v111 = v109;
        v112 = v110;
    }
    v113 = *(ptr_u *)&g_149097000;
    v114 = v111 + 1;
    *(uint16_u *)&g_149097008 = v114;
    v115 = v113 + ((uint32_t)(uint16_t)v111 << 4);
    *(uint64_u *)v115 = 0x33f7b649c46312da;
    *(uint8_t *)(v115 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v114 == v112) {
        sub_145c484b0((uint64_t)v112 + 16, v112);
        v116 = *(uint16_u *)&g_149097008;
        v113 = *(ptr_u *)&g_149097000;
        v112 = *(uint16_u *)&g_149097010;
    } else {
        v116 = v114;
    }
    v117 = v116 + 1;
    *(uint16_u *)&g_149097008 = v117;
    v118 = v113 + ((uint32_t)(uint16_t)v116 << 4);
    *(uint64_u *)v118 = 0x495c71f8fa2a8d11;
    *(uint8_t *)(v118 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v117 == v112) {
        sub_145c484b0((uint64_t)v112 + 16, v112);
        v119 = *(uint16_u *)&g_149097008;
        v113 = *(ptr_u *)&g_149097000;
    } else {
        v119 = v117;
    }
    *(uint16_u *)&g_149097008 = v119 + 1;
    v120 = v113 + ((uint32_t)(uint16_t)v119 << 4);
    *(uint64_u *)v120 = 0x20544efa42807364;
    *(uint8_t *)(v120 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    v121 = *(uint16_u *)&g_149097008;
    v122 = *(uint16_u *)&g_149097010;
    if (v121 == v122) {
        sub_145c484b0((uint64_t)v121 + 16, v121);
        v123 = *(uint16_u *)&g_149097008;
        v124 = *(uint16_u *)&g_149097010;
    } else {
        v123 = v121;
        v124 = v122;
    }
    v125 = *(ptr_u *)&g_149097000;
    v126 = v123 + 1;
    *(uint16_u *)&g_149097008 = v126;
    v127 = v125 + ((uint32_t)(uint16_t)v123 << 4);
    *(uint64_u *)v127 = 0x8ecac33c816f1afa;
    *(uint8_t *)(v127 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v126 == v124) {
        sub_145c484b0((uint64_t)v124 + 16, v124);
        v128 = *(uint16_u *)&g_149097008;
        v125 = *(ptr_u *)&g_149097000;
        v124 = *(uint16_u *)&g_149097010;
    } else {
        v128 = v126;
    }
    v129 = v128 + 1;
    *(uint16_u *)&g_149097008 = v129;
    v130 = v125 + ((uint32_t)(uint16_t)v128 << 4);
    *(uint64_u *)v130 = 0x3df20c1aa4b6b9e4;
    *(uint8_t *)(v130 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v129 != v124) {
        v131 = v129;
    } else {
        sub_145c484b0((uint64_t)v124 + 16, v124);
        v131 = *(uint16_u *)&g_149097008;
        v125 = *(ptr_u *)&g_149097000;
    }
    *(uint16_u *)&g_149097008 = v131 + 1;
    v132 = v125 + ((uint32_t)(uint16_t)v131 << 4);
    *(uint64_u *)v132 = 0x3802857a46bbf37b;
    *(uint8_t *)(v132 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    v133 = *(uint16_u *)&g_149097008;
    v134 = *(uint16_u *)&g_149097010;
    if (v133 == v134) {
        sub_145c484b0((uint64_t)v133 + 16, v133);
        v135 = *(uint16_u *)&g_149097008;
        v136 = *(uint16_u *)&g_149097010;
    } else {
        v135 = v133;
        v136 = v134;
    }
    v137 = *(ptr_u *)&g_149097000;
    v138 = v135 + 1;
    *(uint16_u *)&g_149097008 = v138;
    v139 = v137 + ((uint32_t)(uint16_t)v135 << 4);
    *(uint64_u *)v139 = 0xed84f778675e13a3;
    *(uint8_t *)(v139 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v138 == v136) {
        sub_145c484b0((uint64_t)v136 + 16, v136);
        v140 = *(uint16_u *)&g_149097008;
        v137 = *(ptr_u *)&g_149097000;
        v136 = *(uint16_u *)&g_149097010;
    } else {
        v140 = v138;
    }
    v141 = v140 + 1;
    *(uint16_u *)&g_149097008 = v141;
    v142 = v137 + ((uint32_t)(uint16_t)v140 << 4);
    *(uint64_u *)v142 = 0xd1255b7cc363ad38;
    *(uint8_t *)(v142 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v141 == v136) {
        sub_145c484b0((uint64_t)v136 + 16, v136);
        v143 = *(uint16_u *)&g_149097008;
        v137 = *(ptr_u *)&g_149097000;
    } else {
        v143 = v141;
    }
    *(uint16_u *)&g_149097008 = v143 + 1;
    v144 = v137 + ((uint32_t)(uint16_t)v143 << 4);
    *(uint64_u *)v144 = 0x766d2f4ae69a769d;
    *(uint8_t *)(v144 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    v145 = *(uint16_u *)&g_149097008;
    v146 = *(uint16_u *)&g_149097010;
    if (v145 == v146) {
        sub_145c484b0((uint64_t)v145 + 16, v145);
        v147 = *(uint16_u *)&g_149097008;
        v148 = *(uint16_u *)&g_149097010;
    } else {
        v147 = v145;
        v148 = v146;
    }
    v149 = *(ptr_u *)&g_149097000;
    v150 = v147 + 1;
    *(uint16_u *)&g_149097008 = v150;
    v151 = v149 + ((uint32_t)(uint16_t)v147 << 4);
    *(uint64_u *)v151 = 0xae118a35a25f4e25;
    *(uint8_t *)(v151 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v150 == v148) {
        sub_145c484b0((uint64_t)v148 + 16, v148);
        v152 = *(uint16_u *)&g_149097008;
        v149 = *(ptr_u *)&g_149097000;
        v148 = *(uint16_u *)&g_149097010;
    } else {
        v152 = v150;
    }
    v153 = v152 + 1;
    *(uint16_u *)&g_149097008 = v153;
    v154 = v149 + ((uint32_t)(uint16_t)v152 << 4);
    *(uint64_u *)v154 = 0x94dc7b2a1b59f5e3;
    *(uint8_t *)(v154 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    if ((uint16_t)v153 == v148) {
        sub_145c484b0((uint64_t)v148 + 16, v148);
        v155 = *(uint16_u *)&g_149097008;
        v149 = *(ptr_u *)&g_149097000;
    } else {
        v155 = v153;
    }
    *(uint16_u *)&g_149097008 = v155 + 1;
    v156 = v149 + ((uint32_t)(uint16_t)v155 << 4);
    *(uint64_u *)v156 = 0xad2a51bf04bd1f77;
    *(uint8_t *)(v156 + 8) = 1;
    *(uint8_t *)&g_149096ff8 = 0;
    v157 = *(uint16_u *)&g_149097008;
    if (v157 == *(uint16_u *)&g_149097010) {
        sub_145c484b0((uint64_t)v157 + 16, v157);
        v158 = *(uint16_u *)&g_149097008;
        v159 = *(uint8_t *)&g_149096ff8;
    } else {
        v158 = v157;
        v159 = 0;
    }
    v160 = *(ptr_u *)&g_149097000;
    v161 = v158 + 1;
    *(uint16_u *)&g_149097008 = v161;
    v162 = v160 + ((uint32_t)(uint16_t)v158 << 4);
    *(uint64_u *)v162 = 0xd4c4f79bcd801d;
    *(uint8_t *)(v162 + 8) = 1;
    if ((v159 & 1) == 0) {
        if (v161 != 0) {
            ((void (*)(FD_ANYARGS))sub_141e40cf0)(v160, v160 + ((uint32_t)v161 << 4), v161, 29);
        }
        *(uint8_t *)&g_149096ff8 = 1;
    }
    return;
}

void sub_145c484b0(uint32_t a1, uint32_t a2)
{
    void *v1, *v3, *v9, *v11, *v12, *v13;
    uint64_t v2, v4, v6, v7, v10, v15;
    v256_t v5, v8, v14;

    v1 = *(ptr_u *)&g_149097000;
    v2 = (uint64_t)a1 << 4;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = (uint64_t)a2 << 4;
    memcpy(v3, v1, v4);
    if (a2 != a1) {
        v5 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v6 = v2 - v4 - 16;
        v7 = ((v6 >> 4) + 4) & 0xfffffffffffffffc;
        v8 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = v3 + v4;
        v10 = 0;
        do {
            v11 = v9 + 32;
            v12 = v9 + 48;
            v13 = v9 + 16;
            v14 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)(uint64_t)v12, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v9, (uint128_t)(uint64_t)v13, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v5, v5));
            if ((trunc8_256(v14) & 1) != 0) {
                *(uint64_u *)v9 = 0;
            }
            v15 = v_truncsats32to16x4(extract128_256(v14, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v14)) >> 32) & 1) != 0) {
                *(uint64_u *)v13 = 0;
            }
            if (((uint8_t)v15 & 1) != 0) {
                *(uint64_u *)v11 = 0;
            }
            if (((uint8_t)(v15 >> 32) & 1) != 0) {
                *(uint64_u *)v12 = 0;
            }
            v10 = v10 + 4;
            v9 = v9 + 64;
        } while (v7 != v10);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_149097010 = a1;
    *(ptr_u *)&g_149097000 = v3;
    return;
}
