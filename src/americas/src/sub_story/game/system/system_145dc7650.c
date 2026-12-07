#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145dc7650.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408af7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/audio/audio_143ee4c80.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

void sub_145dc7650(struct s_1412879e0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v29,
        v30, v31, v32, v35, v36, v37, v38, v41, v42, v43, v44, v47, v48, v49, v50, v53, v54, v55, v56,
        v59, v60, v61, v62, v65, v66, v67, v68, v71, v72, v73, v74, v77, v78, v79, v80, v83, v84, v85,
        v86, v89, v90, v91, v92, v95, v96, v97, v98, v101, v102, v103, v104, v107, v108, v109, v110, v113,
        v114, v115, v116, v119, v120, v121, v122, v125, v126, v127, v128, v131, v132, v133, v134, v137,
        v138, v139, v140, v143, v144, v145, v146, v149, v150, v151, v152, v155, v156;
    struct s_145dc7650_32 *v3;
    uint32_t v4, v10, v16, v22, v28, v34, v40, v46, v52, v58, v64, v70, v76, v82, v88, v94, v100, v106,
        v112, v118, v124, v130, v136, v142, v148, v154;
    struct s_145dc7650_33 *v9;
    struct s_145dc7650_34 *v15;
    struct s_145dc7650_35 *v21;
    struct s_145dc7650_36 *v27;
    struct s_145dc7650_37 *v33;
    struct s_145dc7650_38 *v39;
    struct s_145dc7650_39 *v45;
    struct s_145dc7650_40 *v51;
    struct s_145dc7650_41 *v57;
    struct s_145dc7650_42 *v63;
    struct s_145dc7650_43 *v69;
    struct s_145dc7650_44 *v75;
    struct s_145dc7650_45 *v81;
    struct s_145dc7650_46 *v87;
    struct s_145dc7650_47 *v93;
    struct s_145dc7650_48 *v99;
    struct s_145dc7650_49 *v105;
    struct s_145dc7650_50 *v111;
    struct s_145dc7650_51 *v117;
    struct s_145dc7650_52 *v123;
    struct s_145dc7650_53 *v129;
    struct s_145dc7650_54 *v135;
    struct s_145dc7650_55 *v141;
    struct s_145dc7650_56 *v147;
    struct s_145dc7650_57 *v153;
    uint64_t local_38;
    uint64_t local_30;

    v1 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v2 = sub_1412879e0(a1, 0x48ede068, &local_38, &local_30);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            v3 = (struct s_145dc7650_32 *)local_30;
            v4 = (uint32_t)v2 + (uint32_t)v1;
            v5 = v3->f0x18_32;
            local_38 = 119;
            v6 = sub_14165d4b0(sub_143ee8e10, v3->f0x0_32, &local_38, v5, 2, 2, 20, &g_1498fa5f0, v4);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
        }
    }
    v7 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v8 = sub_1412879e0(a1, 0x609000af, &local_38, &local_30);
    if ((uint32_t)v7 != -1) {
        if ((uint32_t)v8 != -1) {
            v9 = (struct s_145dc7650_33 *)local_30;
            v10 = (uint32_t)v8 + (uint32_t)v7;
            v11 = v9->f0x18_32;
            local_38 = 119;
            v12 = sub_14165d4b0(sub_143ee8ec0, v9->f0x0_32, &local_38, v11, 2, 2, 20, &g_1498fa5f0, v10);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v10, (uint64_t)(uint32_t)v12 | 0xff00080000);
        }
    }
    v13 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v14 = sub_1412879e0(a1, 0x6ec88920, &local_38, &local_30);
    if ((uint32_t)v13 != -1) {
        if ((uint32_t)v14 != -1) {
            v15 = (struct s_145dc7650_34 *)local_30;
            v16 = (uint32_t)v14 + (uint32_t)v13;
            v17 = v15->f0x18_32;
            local_38 = 119;
            v18 = sub_14165d4b0(sub_143ee8f70, v15->f0x0_32, &local_38, v17, 2, 2, 20, &g_1498fa5f0, v16);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
        }
    }
    v19 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v20 = sub_1412879e0(a1, 0x8308cfe5, &local_38, &local_30);
    if ((uint32_t)v19 != -1) {
        if ((uint32_t)v20 != -1) {
            v21 = (struct s_145dc7650_35 *)local_30;
            v22 = (uint32_t)v20 + (uint32_t)v19;
            v23 = v21->f0x18_32;
            local_38 = 119;
            v24 = sub_14165d4b0(sub_143ee9020, v21->f0x0_32, &local_38, v23, 2, 2, 20, &g_1498fa5f0, v22);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
        }
    }
    v25 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v26 = sub_1412879e0(a1, 0x7eedba54, &local_38, &local_30);
    if ((uint32_t)v25 != -1) {
        if ((uint32_t)v26 != -1) {
            v27 = (struct s_145dc7650_36 *)local_30;
            v28 = (uint32_t)v26 + (uint32_t)v25;
            v29 = v27->f0x18_32;
            local_38 = 119;
            v30 = sub_14165d4b0(sub_143ee90d0, v27->f0x0_32, &local_38, v29, 2, 4, 20, &g_1498fa5f0, v28);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v28, (uint64_t)(uint32_t)v30 | 0xff00080000);
        }
    }
    v31 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v32 = sub_1412879e0(a1, 0x70becf5, &local_38, &local_30);
    if ((uint32_t)v31 != -1) {
        if ((uint32_t)v32 != -1) {
            v33 = (struct s_145dc7650_37 *)local_30;
            v34 = (uint32_t)v32 + (uint32_t)v31;
            v35 = v33->f0x18_32;
            local_38 = 119;
            v36 = sub_14165d4b0(sub_143ee9190, v33->f0x0_32, &local_38, v35, 2, 6, 20, &g_1498fa5f0, v34);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v34, (uint64_t)(uint32_t)v36 | 0xff00080000);
        }
    }
    v37 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v38 = sub_1412879e0(a1, 0x33b45134, &local_38, &local_30);
    if ((uint32_t)v37 != -1) {
        if ((uint32_t)v38 != -1) {
            v39 = (struct s_145dc7650_38 *)local_30;
            v40 = (uint32_t)v38 + (uint32_t)v37;
            v41 = v39->f0x18_32;
            local_38 = 119;
            v42 = sub_14165d4b0(sub_143ee9250, v39->f0x0_32, &local_38, v41, 2, 2, 20, &g_1498fa5f0, v40);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v40, (uint64_t)(uint32_t)v42 | 0xff00080000);
        }
    }
    v43 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v44 = sub_1412879e0(a1, 0x24344f3, &local_38, &local_30);
    if ((uint32_t)v43 != -1) {
        if ((uint32_t)v44 != -1) {
            v45 = (struct s_145dc7650_39 *)local_30;
            v46 = (uint32_t)v44 + (uint32_t)v43;
            v47 = v45->f0x18_32;
            local_38 = 119;
            v48 = sub_14165d4b0(sub_143ee9300, v45->f0x0_32, &local_38, v47, 2, 2, 20, &g_1498fa5f0, v46);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v46, (uint64_t)(uint32_t)v48 | 0xff00080000);
        }
    }
    v49 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v50 = sub_1412879e0(a1, 0x4ebead64, &local_38, &local_30);
    if ((uint32_t)v49 != -1) {
        if ((uint32_t)v50 != -1) {
            v51 = (struct s_145dc7650_40 *)local_30;
            v52 = (uint32_t)v50 + (uint32_t)v49;
            v53 = v51->f0x18_32;
            local_38 = 119;
            v54 = sub_14165d4b0(sub_143ee93b0, v51->f0x0_32, &local_38, v53, 2, 2, 20, &g_1498fa5f0, v52);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v52, (uint64_t)(uint32_t)v54 | 0xff00080000);
        }
    }
    v55 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v56 = sub_1412879e0(a1, 0xc3c306f9, &local_38, &local_30);
    if ((uint32_t)v55 != -1) {
        if ((uint32_t)v56 != -1) {
            v57 = (struct s_145dc7650_41 *)local_30;
            v58 = (uint32_t)v56 + (uint32_t)v55;
            v59 = v57->f0x18_32;
            local_38 = 119;
            v60 = sub_14165d4b0(sub_143ee9450, v57->f0x0_32, &local_38, v59, 2, 2, 20, &g_1498fa5f0, v58);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v58, (uint64_t)(uint32_t)v60 | 0xff00080000);
        }
    }
    v61 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v62 = sub_1412879e0(a1, 0xd8f47a5, &local_38, &local_30);
    if ((uint32_t)v61 != -1) {
        if ((uint32_t)v62 != -1) {
            v63 = (struct s_145dc7650_42 *)local_30;
            v64 = (uint32_t)v62 + (uint32_t)v61;
            v65 = v63->f0x18_32;
            local_38 = 119;
            v66 = sub_14165d4b0(sub_143ee94f0, v63->f0x0_32, &local_38, v65, 2, 4, 20, &g_1498fa5f0, v64);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v64, (uint64_t)(uint32_t)v66 | 0xff00080000);
        }
    }
    v67 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v68 = sub_1412879e0(a1, 0xaf7cf782, &local_38, &local_30);
    if ((uint32_t)v67 != -1) {
        if ((uint32_t)v68 != -1) {
            v69 = (struct s_145dc7650_43 *)local_30;
            v70 = (uint32_t)v68 + (uint32_t)v67;
            v71 = v69->f0x18_32;
            local_38 = 119;
            v72 = sub_14165d4b0(sub_143ee95b0, v69->f0x0_32, &local_38, v71, 2, 6, 20, &g_1498fa5f0, v70);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v70, (uint64_t)(uint32_t)v72 | 0xff00080000);
        }
    }
    v73 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 3703;
    v74 = sub_1412879e0(a1, 0xe379328f, &local_38, &local_30);
    if ((uint32_t)v73 != -1) {
        if ((uint32_t)v74 != -1) {
            v75 = (struct s_145dc7650_44 *)local_30;
            v76 = (uint32_t)v74 + (uint32_t)v73;
            v77 = v75->f0x18_32;
            local_38 = 3703;
            v78 = sub_14165d4b0(sub_143ee6240, v75->f0x0_32, &local_38, v77, 4, 2, 20, &g_1498fa5f0, v76);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v76, (uint64_t)(uint32_t)v78 | 0xff00080000);
        }
    }
    v79 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 3703;
    v80 = sub_1412879e0(a1, 0xb0d44fff, &local_38, &local_30);
    if ((uint32_t)v79 != -1) {
        if ((uint32_t)v80 != -1) {
            v81 = (struct s_145dc7650_45 *)local_30;
            v82 = (uint32_t)v80 + (uint32_t)v79;
            v83 = v81->f0x18_32;
            local_38 = 3703;
            v84 = sub_14165d4b0(sub_143ee9670, v81->f0x0_32, &local_38, v83, 4, 2, 20, &g_1498fa5f0, v82);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v82, (uint64_t)(uint32_t)v84 | 0xff00080000);
        }
    }
    v85 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 3703;
    v86 = sub_1412879e0(a1, 0x240843d5, &local_38, &local_30);
    if ((uint32_t)v85 != -1) {
        if ((uint32_t)v86 != -1) {
            v87 = (struct s_145dc7650_46 *)local_30;
            v88 = (uint32_t)v86 + (uint32_t)v85;
            v89 = v87->f0x18_32;
            local_38 = 3703;
            v90 = sub_14165d4b0(sub_143ee63a0, v87->f0x0_32, &local_38, v89, 4, 2, 20, &g_1498fa5f0, v88);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v88, (uint64_t)(uint32_t)v90 | 0xff00080000);
        }
    }
    v91 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 3703;
    v92 = sub_1412879e0(a1, 0xa61690a1, &local_38, &local_30);
    if ((uint32_t)v91 != -1) {
        if ((uint32_t)v92 != -1) {
            v93 = (struct s_145dc7650_47 *)local_30;
            v94 = (uint32_t)v92 + (uint32_t)v91;
            v95 = v93->f0x18_32;
            local_38 = 3703;
            v96 = sub_14165d4b0(sub_143ee9720, v93->f0x0_32, &local_38, v95, 4, 2, 20, &g_1498fa5f0, v94);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v94, (uint64_t)(uint32_t)v96 | 0xff00080000);
        }
    }
    v97 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 3703;
    v98 = sub_1412879e0(a1, 0x7a07a3e9, &local_38, &local_30);
    if ((uint32_t)v97 != -1) {
        if ((uint32_t)v98 != -1) {
            v99 = (struct s_145dc7650_48 *)local_30;
            v100 = (uint32_t)v98 + (uint32_t)v97;
            v101 = v99->f0x18_32;
            local_38 = 3703;
            v102 = sub_14165d4b0(sub_143ee6500, v99->f0x0_32, &local_38, v101, 4, 2, 20, &g_1498fa5f0, v100);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v100, (uint64_t)(uint32_t)v102 | 0xff00080000);
        }
    }
    v103 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 3703;
    v104 = sub_1412879e0(a1, 0xe2e533cd, &local_38, &local_30);
    if ((uint32_t)v103 != -1) {
        if ((uint32_t)v104 != -1) {
            v105 = (struct s_145dc7650_49 *)local_30;
            v106 = (uint32_t)v104 + (uint32_t)v103;
            v107 = v105->f0x18_32;
            local_38 = 3703;
            v108 = sub_14165d4b0(sub_143ee65b0, v105->f0x0_32, &local_38, v107, 4, 2, 20, &g_1498fa5f0, v106);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v106, (uint64_t)(uint32_t)v108 | 0xff00080000);
        }
    }
    v109 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v110 = sub_1412879e0(a1, 0x3f24aad8, &local_38, &local_30);
    if ((uint32_t)v109 != -1) {
        if ((uint32_t)v110 != -1) {
            v111 = (struct s_145dc7650_50 *)local_30;
            v112 = (uint32_t)v110 + (uint32_t)v109;
            v113 = v111->f0x18_32;
            local_38 = 113;
            v114 = sub_14165d4b0(sub_143ee97d0, v111->f0x0_32, &local_38, v113, 2, 1, 20, &g_1498fa5f0, v112);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v112, (uint64_t)(uint32_t)v114 | 0xff00080000);
        }
    }
    v115 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v116 = sub_1412879e0(a1, 0xcf79d16d, &local_38, &local_30);
    if ((uint32_t)v115 != -1) {
        if ((uint32_t)v116 != -1) {
            v117 = (struct s_145dc7650_51 *)local_30;
            v118 = (uint32_t)v116 + (uint32_t)v115;
            v119 = v117->f0x18_32;
            local_38 = 113;
            v120 = sub_14165d4b0(sub_143ee9860, v117->f0x0_32, &local_38, v119, 2, 1, 20, &g_1498fa5f0, v118);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v118, (uint64_t)(uint32_t)v120 | 0xff00080000);
        }
    }
    v121 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v122 = sub_1412879e0(a1, 0xd7dcf590, &local_38, &local_30);
    if ((uint32_t)v121 != -1) {
        if ((uint32_t)v122 != -1) {
            v123 = (struct s_145dc7650_52 *)local_30;
            v124 = (uint32_t)v122 + (uint32_t)v121;
            v125 = v123->f0x18_32;
            local_38 = 113;
            v126 = sub_14165d4b0(sub_143ee9900, v123->f0x0_32, &local_38, v125, 2, 1, 20, &g_1498fa5f0, v124);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v124, (uint64_t)(uint32_t)v126 | 0xff00080000);
        }
    }
    v127 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v128 = sub_1412879e0(a1, 0xc68aa576, &local_38, &local_30);
    if ((uint32_t)v127 != -1) {
        if ((uint32_t)v128 != -1) {
            v129 = (struct s_145dc7650_53 *)local_30;
            v130 = (uint32_t)v128 + (uint32_t)v127;
            v131 = v129->f0x18_32;
            local_38 = 113;
            v132 = sub_14165d4b0(sub_143ee99a0, v129->f0x0_32, &local_38, v131, 2, 1, 20, &g_1498fa5f0, v130);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v130, (uint64_t)(uint32_t)v132 | 0xff00080000);
        }
    }
    v133 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 49;
    v134 = sub_1412879e0(a1, 0x834a209f, &local_38, &local_30);
    if ((uint32_t)v133 != -1) {
        if ((uint32_t)v134 != -1) {
            v135 = (struct s_145dc7650_54 *)local_30;
            v136 = (uint32_t)v134 + (uint32_t)v133;
            v137 = v135->f0x18_32;
            local_38 = 49;
            v138 = sub_14165d4b0(sub_143ee9a30, v135->f0x0_32, &local_38, v137, 1, 1, 20, &g_1498fa5f0, v136);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v136, (uint64_t)(uint32_t)v138 | 0xff00080000);
        }
    }
    v139 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v140 = sub_1412879e0(a1, 0x110b5974, &local_38, &local_30);
    if ((uint32_t)v139 != -1) {
        if ((uint32_t)v140 != -1) {
            v141 = (struct s_145dc7650_55 *)local_30;
            v142 = (uint32_t)v140 + (uint32_t)v139;
            v143 = v141->f0x18_32;
            local_38 = 113;
            v144 = sub_14165d4b0(sub_143ee9ad0, v141->f0x0_32, &local_38, v143, 2, 1, 20, &g_1498fa5f0, v142);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v142, (uint64_t)(uint32_t)v144 | 0xff00080000);
        }
    }
    v145 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v146 = sub_1412879e0(a1, 0xd5823994, &local_38, &local_30);
    if ((uint32_t)v145 != -1) {
        if ((uint32_t)v146 != -1) {
            v147 = (struct s_145dc7650_56 *)local_30;
            v148 = (uint32_t)v146 + (uint32_t)v145;
            v149 = v147->f0x18_32;
            local_38 = 113;
            v150 = sub_14165d4b0(sub_143ee9b70, v147->f0x0_32, &local_38, v149, 2, 1, 20, &g_1498fa5f0, v148);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v148, (uint64_t)(uint32_t)v150 | 0xff00080000);
        }
    }
    v151 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 118;
    v152 = sub_1412879e0(a1, 0x9a511391, &local_38, &local_30);
    if ((uint32_t)v151 != -1) {
        if ((uint32_t)v152 != -1) {
            v153 = (struct s_145dc7650_57 *)local_30;
            v154 = (uint32_t)v152 + (uint32_t)v151;
            v155 = v153->f0x18_32;
            local_38 = 118;
            v156 = sub_14165d4b0(sub_143ee9c10, v153->f0x0_32, &local_38, v155, 2, 1, 20, &g_1498fa5f0, v154);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v154, (uint64_t)(uint32_t)v156 | 0xff00080000);
        }
    }
    return;
}

int32_t sub_145dc86d0(struct s_1412879e0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v29,
        v30, v31, v32, v35, v36, v37, v38, v41, v42, v43, v44, v47, v48, v49, v50, v53, v54, v55, v56,
        v59, v60, v61, v62, v65, v66, v67, v68, v71, v72, v73, v74, v77, v78, v79, v80, v83, v84, v85,
        v86, v89, v90, v91, v92, v95, v96, v97, v98, v101, v102, v103, v104, v107, v108, v109, v110, v113,
        v114, v115, v116, v119, v120, v121, v122, v125, v126, v127, v128, v131, v132, v133, v134, v137,
        v138, v139, v140, v143, v144, v145, v146, v149, v150, v151, v152, v155, v156, v157, v158, v161,
        v162, v163, v164, v167, v168, v169, v170, v173, v174, v175, v176, v179, v180, v181, v182, v185,
        v186, v187, v188, v191, v192, v193, v194, v197, v198, v199, v200, v203, v204;
    struct s_145dc86d0_32 *v3;
    uint32_t v4, v10, v16, v22, v28, v34, v40, v46, v52, v58, v64, v70, v76, v82, v88, v94, v100, v106,
        v112, v118, v124, v130, v136, v142, v148, v154, v160, v166, v172, v178, v184, v190, v196, v202;
    struct s_145dc86d0_33 *v9;
    struct s_145dc86d0_34 *v15;
    struct s_145dc86d0_35 *v21;
    struct s_145dc86d0_36 *v27;
    struct s_145dc86d0_37 *v33;
    struct s_145dc86d0_38 *v39;
    struct s_145dc86d0_39 *v45;
    struct s_145dc86d0_40 *v51;
    struct s_145dc86d0_41 *v57;
    struct s_145dc86d0_42 *v63;
    struct s_145dc86d0_43 *v69;
    struct s_145dc86d0_44 *v75;
    struct s_145dc86d0_45 *v81;
    struct s_145dc86d0_46 *v87;
    struct s_145dc86d0_47 *v93;
    struct s_145dc86d0_48 *v99;
    struct s_145dc86d0_49 *v105;
    struct s_145dc86d0_50 *v111;
    struct s_145dc86d0_51 *v117;
    struct s_145dc86d0_52 *v123;
    struct s_145dc86d0_53 *v129;
    struct s_145dc86d0_54 *v135;
    struct s_145dc86d0_55 *v141;
    struct s_145dc86d0_56 *v147;
    struct s_145dc86d0_57 *v153;
    struct s_145dc86d0_58 *v159;
    struct s_145dc86d0_59 *v165;
    struct s_145dc86d0_60 *v171;
    struct s_145dc86d0_61 *v177;
    struct s_145dc86d0_62 *v183;
    struct s_145dc86d0_63 *v189;
    struct s_145dc86d0_64 *v195;
    struct s_145dc86d0_65 *v201;
    uint64_t local_38;
    uint64_t local_30;

    v1 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v2 = sub_1412879e0(a1, 0x32fbd48f, &local_38, &local_30);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            v3 = (struct s_145dc86d0_32 *)local_30;
            v4 = (uint32_t)v2 + (uint32_t)v1;
            v5 = v3->f0x18_32;
            local_38 = 119;
            v6 = sub_14165d4b0(sub_143ee77f0, v3->f0x0_32, &local_38, v5, 2, 2, 20, &g_1498fa5f0, v4);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
        }
    }
    v7 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v8 = sub_1412879e0(a1, 0x6f922e2b, &local_38, &local_30);
    if ((uint32_t)v7 != -1) {
        if ((uint32_t)v8 != -1) {
            v9 = (struct s_145dc86d0_33 *)local_30;
            v10 = (uint32_t)v8 + (uint32_t)v7;
            v11 = v9->f0x18_32;
            local_38 = 119;
            v12 = sub_14165d4b0(sub_143ee7890, v9->f0x0_32, &local_38, v11, 2, 2, 20, &g_1498fa5f0, v10);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v10, (uint64_t)(uint32_t)v12 | 0xff00080000);
        }
    }
    v13 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v14 = sub_1412879e0(a1, 0xcdffb9c9, &local_38, &local_30);
    if ((uint32_t)v13 != -1) {
        if ((uint32_t)v14 != -1) {
            v15 = (struct s_145dc86d0_34 *)local_30;
            v16 = (uint32_t)v14 + (uint32_t)v13;
            v17 = v15->f0x18_32;
            local_38 = 119;
            v18 = sub_14165d4b0(sub_143ee7930, v15->f0x0_32, &local_38, v17, 2, 2, 20, &g_1498fa5f0, v16);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
        }
    }
    v19 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v20 = sub_1412879e0(a1, 0x818b07c4, &local_38, &local_30);
    if ((uint32_t)v19 != -1) {
        if ((uint32_t)v20 != -1) {
            v21 = (struct s_145dc86d0_35 *)local_30;
            v22 = (uint32_t)v20 + (uint32_t)v19;
            v23 = v21->f0x18_32;
            local_38 = 119;
            v24 = sub_14165d4b0(sub_143ee79d0, v21->f0x0_32, &local_38, v23, 2, 2, 20, &g_1498fa5f0, v22);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
        }
    }
    v25 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v26 = sub_1412879e0(a1, 0x1810a8a, &local_38, &local_30);
    if ((uint32_t)v25 != -1) {
        if ((uint32_t)v26 != -1) {
            v27 = (struct s_145dc86d0_36 *)local_30;
            v28 = (uint32_t)v26 + (uint32_t)v25;
            v29 = v27->f0x18_32;
            local_38 = 119;
            v30 = sub_14165d4b0(sub_143ee7a70, v27->f0x0_32, &local_38, v29, 2, 2, 20, &g_1498fa5f0, v28);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v28, (uint64_t)(uint32_t)v30 | 0xff00080000);
        }
    }
    v31 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v32 = sub_1412879e0(a1, 0xbedb8e42, &local_38, &local_30);
    if ((uint32_t)v31 != -1) {
        if ((uint32_t)v32 != -1) {
            v33 = (struct s_145dc86d0_37 *)local_30;
            v34 = (uint32_t)v32 + (uint32_t)v31;
            v35 = v33->f0x18_32;
            local_38 = 119;
            v36 = sub_14165d4b0(sub_143ee7b10, v33->f0x0_32, &local_38, v35, 2, 2, 20, &g_1498fa5f0, v34);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v34, (uint64_t)(uint32_t)v36 | 0xff00080000);
        }
    }
    v37 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v38 = sub_1412879e0(a1, 0x9a7a96a9, &local_38, &local_30);
    if ((uint32_t)v37 != -1) {
        if ((uint32_t)v38 != -1) {
            v39 = (struct s_145dc86d0_38 *)local_30;
            v40 = (uint32_t)v38 + (uint32_t)v37;
            v41 = v39->f0x18_32;
            local_38 = 119;
            v42 = sub_14165d4b0(sub_143ee7bb0, v39->f0x0_32, &local_38, v41, 2, 2, 20, &g_1498fa5f0, v40);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v40, (uint64_t)(uint32_t)v42 | 0xff00080000);
        }
    }
    v43 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v44 = sub_1412879e0(a1, 0x2c166826, &local_38, &local_30);
    if ((uint32_t)v43 != -1) {
        if ((uint32_t)v44 != -1) {
            v45 = (struct s_145dc86d0_39 *)local_30;
            v46 = (uint32_t)v44 + (uint32_t)v43;
            v47 = v45->f0x18_32;
            local_38 = 119;
            v48 = sub_14165d4b0(sub_143ee7c50, v45->f0x0_32, &local_38, v47, 2, 2, 20, &g_1498fa5f0, v46);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v46, (uint64_t)(uint32_t)v48 | 0xff00080000);
        }
    }
    v49 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v50 = sub_1412879e0(a1, 0x12811b3, &local_38, &local_30);
    if ((uint32_t)v49 != -1) {
        if ((uint32_t)v50 != -1) {
            v51 = (struct s_145dc86d0_40 *)local_30;
            v52 = (uint32_t)v50 + (uint32_t)v49;
            v53 = v51->f0x18_32;
            local_38 = 119;
            v54 = sub_14165d4b0(sub_143ee7cf0, v51->f0x0_32, &local_38, v53, 2, 2, 20, &g_1498fa5f0, v52);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v52, (uint64_t)(uint32_t)v54 | 0xff00080000);
        }
    }
    v55 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v56 = sub_1412879e0(a1, 0x61411446, &local_38, &local_30);
    if ((uint32_t)v55 != -1) {
        if ((uint32_t)v56 != -1) {
            v57 = (struct s_145dc86d0_41 *)local_30;
            v58 = (uint32_t)v56 + (uint32_t)v55;
            v59 = v57->f0x18_32;
            local_38 = 119;
            v60 = sub_14165d4b0(sub_143ee7d90, v57->f0x0_32, &local_38, v59, 2, 2, 20, &g_1498fa5f0, v58);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v58, (uint64_t)(uint32_t)v60 | 0xff00080000);
        }
    }
    v61 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v62 = sub_1412879e0(a1, 0x8fcbdc24, &local_38, &local_30);
    if ((uint32_t)v61 != -1) {
        if ((uint32_t)v62 != -1) {
            v63 = (struct s_145dc86d0_42 *)local_30;
            v64 = (uint32_t)v62 + (uint32_t)v61;
            v65 = v63->f0x18_32;
            local_38 = 119;
            v66 = sub_14165d4b0(sub_143ee7e30, v63->f0x0_32, &local_38, v65, 2, 2, 20, &g_1498fa5f0, v64);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v64, (uint64_t)(uint32_t)v66 | 0xff00080000);
        }
    }
    v67 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v68 = sub_1412879e0(a1, 0xfebd4076, &local_38, &local_30);
    if ((uint32_t)v67 != -1) {
        if ((uint32_t)v68 != -1) {
            v69 = (struct s_145dc86d0_43 *)local_30;
            v70 = (uint32_t)v68 + (uint32_t)v67;
            v71 = v69->f0x18_32;
            local_38 = 119;
            v72 = sub_14165d4b0(sub_143ee7ed0, v69->f0x0_32, &local_38, v71, 2, 2, 20, &g_1498fa5f0, v70);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v70, (uint64_t)(uint32_t)v72 | 0xff00080000);
        }
    }
    v73 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v74 = sub_1412879e0(a1, 0xa4c238bf, &local_38, &local_30);
    if ((uint32_t)v73 != -1) {
        if ((uint32_t)v74 != -1) {
            v75 = (struct s_145dc86d0_44 *)local_30;
            v76 = (uint32_t)v74 + (uint32_t)v73;
            v77 = v75->f0x18_32;
            local_38 = 119;
            v78 = sub_14165d4b0(sub_143ee7f70, v75->f0x0_32, &local_38, v77, 2, 2, 20, &g_1498fa5f0, v76);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v76, (uint64_t)(uint32_t)v78 | 0xff00080000);
        }
    }
    v79 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v80 = sub_1412879e0(a1, 0x33f6d6e, &local_38, &local_30);
    if ((uint32_t)v79 != -1) {
        if ((uint32_t)v80 != -1) {
            v81 = (struct s_145dc86d0_45 *)local_30;
            v82 = (uint32_t)v80 + (uint32_t)v79;
            v83 = v81->f0x18_32;
            local_38 = 119;
            v84 = sub_14165d4b0(sub_143ee8010, v81->f0x0_32, &local_38, v83, 2, 2, 20, &g_1498fa5f0, v82);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v82, (uint64_t)(uint32_t)v84 | 0xff00080000);
        }
    }
    v85 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v86 = sub_1412879e0(a1, 0x76171da7, &local_38, &local_30);
    if ((uint32_t)v85 != -1) {
        if ((uint32_t)v86 != -1) {
            v87 = (struct s_145dc86d0_46 *)local_30;
            v88 = (uint32_t)v86 + (uint32_t)v85;
            v89 = v87->f0x18_32;
            local_38 = 119;
            v90 = sub_14165d4b0(sub_143ee80b0, v87->f0x0_32, &local_38, v89, 2, 4, 20, &g_1498fa5f0, v88);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v88, (uint64_t)(uint32_t)v90 | 0xff00080000);
        }
    }
    v91 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v92 = sub_1412879e0(a1, 0xfe495ad8, &local_38, &local_30);
    if ((uint32_t)v91 != -1) {
        if ((uint32_t)v92 != -1) {
            v93 = (struct s_145dc86d0_47 *)local_30;
            v94 = (uint32_t)v92 + (uint32_t)v91;
            v95 = v93->f0x18_32;
            local_38 = 119;
            v96 = sub_14165d4b0(sub_143ee8160, v93->f0x0_32, &local_38, v95, 2, 6, 20, &g_1498fa5f0, v94);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v94, (uint64_t)(uint32_t)v96 | 0xff00080000);
        }
    }
    v97 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v98 = sub_1412879e0(a1, 0xc0324bb7, &local_38, &local_30);
    if ((uint32_t)v97 != -1) {
        if ((uint32_t)v98 != -1) {
            v99 = (struct s_145dc86d0_48 *)local_30;
            v100 = (uint32_t)v98 + (uint32_t)v97;
            v101 = v99->f0x18_32;
            local_38 = 119;
            v102 = sub_14165d4b0(sub_143ee8220, v99->f0x0_32, &local_38, v101, 2, 4, 20, &g_1498fa5f0, v100);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v100, (uint64_t)(uint32_t)v102 | 0xff00080000);
        }
    }
    v103 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v104 = sub_1412879e0(a1, 0x8f3b892a, &local_38, &local_30);
    if ((uint32_t)v103 != -1) {
        if ((uint32_t)v104 != -1) {
            v105 = (struct s_145dc86d0_49 *)local_30;
            v106 = (uint32_t)v104 + (uint32_t)v103;
            v107 = v105->f0x18_32;
            local_38 = 119;
            v108 = sub_14165d4b0(sub_143ee82d0, v105->f0x0_32, &local_38, v107, 2, 6, 20, &g_1498fa5f0, v106);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v106, (uint64_t)(uint32_t)v108 | 0xff00080000);
        }
    }
    v109 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v110 = sub_1412879e0(a1, 0xc98e3548, &local_38, &local_30);
    if ((uint32_t)v109 != -1) {
        if ((uint32_t)v110 != -1) {
            v111 = (struct s_145dc86d0_50 *)local_30;
            v112 = (uint32_t)v110 + (uint32_t)v109;
            v113 = v111->f0x18_32;
            local_38 = 119;
            v114 = sub_14165d4b0(sub_143ee8390, v111->f0x0_32, &local_38, v113, 2, 4, 20, &g_1498fa5f0, v112);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v112, (uint64_t)(uint32_t)v114 | 0xff00080000);
        }
    }
    v115 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v116 = sub_1412879e0(a1, 0x692a4292, &local_38, &local_30);
    if ((uint32_t)v115 != -1) {
        if ((uint32_t)v116 != -1) {
            v117 = (struct s_145dc86d0_51 *)local_30;
            v118 = (uint32_t)v116 + (uint32_t)v115;
            v119 = v117->f0x18_32;
            local_38 = 119;
            v120 = sub_14165d4b0(sub_143ee8440, v117->f0x0_32, &local_38, v119, 2, 4, 20, &g_1498fa5f0, v118);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v118, (uint64_t)(uint32_t)v120 | 0xff00080000);
        }
    }
    v121 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 119;
    v122 = sub_1412879e0(a1, 0x4f9573f4, &local_38, &local_30);
    if ((uint32_t)v121 != -1) {
        if ((uint32_t)v122 != -1) {
            v123 = (struct s_145dc86d0_52 *)local_30;
            v124 = (uint32_t)v122 + (uint32_t)v121;
            v125 = v123->f0x18_32;
            local_38 = 119;
            v126 = sub_14165d4b0(sub_143ee84f0, v123->f0x0_32, &local_38, v125, 2, 6, 20, &g_1498fa5f0, v124);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v124, (uint64_t)(uint32_t)v126 | 0xff00080000);
        }
    }
    v127 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v128 = sub_1412879e0(a1, 0xe9924610, &local_38, &local_30);
    if ((uint32_t)v127 != -1) {
        if ((uint32_t)v128 != -1) {
            v129 = (struct s_145dc86d0_53 *)local_30;
            v130 = (uint32_t)v128 + (uint32_t)v127;
            v131 = v129->f0x18_32;
            local_38 = 113;
            v132 = sub_14165d4b0(sub_143ee85b0, v129->f0x0_32, &local_38, v131, 2, 1, 20, &g_1498fa5f0, v130);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v130, (uint64_t)(uint32_t)v132 | 0xff00080000);
        }
    }
    v133 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v134 = sub_1412879e0(a1, 0x10793e1f, &local_38, &local_30);
    if ((uint32_t)v133 != -1) {
        if ((uint32_t)v134 != -1) {
            v135 = (struct s_145dc86d0_54 *)local_30;
            v136 = (uint32_t)v134 + (uint32_t)v133;
            v137 = v135->f0x18_32;
            local_38 = 113;
            v138 = sub_14165d4b0(sub_143ee8640, v135->f0x0_32, &local_38, v137, 2, 1, 20, &g_1498fa5f0, v136);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v136, (uint64_t)(uint32_t)v138 | 0xff00080000);
        }
    }
    v139 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v140 = sub_1412879e0(a1, 0x56098368, &local_38, &local_30);
    if ((uint32_t)v139 != -1) {
        if ((uint32_t)v140 != -1) {
            v141 = (struct s_145dc86d0_55 *)local_30;
            v142 = (uint32_t)v140 + (uint32_t)v139;
            v143 = v141->f0x18_32;
            local_38 = 113;
            v144 = sub_14165d4b0(sub_143ee86d0, v141->f0x0_32, &local_38, v143, 2, 1, 20, &g_1498fa5f0, v142);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v142, (uint64_t)(uint32_t)v144 | 0xff00080000);
        }
    }
    v145 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v146 = sub_1412879e0(a1, 0x539e8a6e, &local_38, &local_30);
    if ((uint32_t)v145 != -1) {
        if ((uint32_t)v146 != -1) {
            v147 = (struct s_145dc86d0_56 *)local_30;
            v148 = (uint32_t)v146 + (uint32_t)v145;
            v149 = v147->f0x18_32;
            local_38 = 113;
            v150 = sub_14165d4b0(sub_143ee8760, v147->f0x0_32, &local_38, v149, 2, 1, 20, &g_1498fa5f0, v148);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v148, (uint64_t)(uint32_t)v150 | 0xff00080000);
        }
    }
    v151 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v152 = sub_1412879e0(a1, 0xec56e3ec, &local_38, &local_30);
    if ((uint32_t)v151 != -1) {
        if ((uint32_t)v152 != -1) {
            v153 = (struct s_145dc86d0_57 *)local_30;
            v154 = (uint32_t)v152 + (uint32_t)v151;
            v155 = v153->f0x18_32;
            local_38 = 113;
            v156 = sub_14165d4b0(sub_143ee87f0, v153->f0x0_32, &local_38, v155, 2, 1, 20, &g_1498fa5f0, v154);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v154, (uint64_t)(uint32_t)v156 | 0xff00080000);
        }
    }
    v157 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v158 = sub_1412879e0(a1, 0x1c6a630e, &local_38, &local_30);
    if ((uint32_t)v157 != -1) {
        if ((uint32_t)v158 != -1) {
            v159 = (struct s_145dc86d0_58 *)local_30;
            v160 = (uint32_t)v158 + (uint32_t)v157;
            v161 = v159->f0x18_32;
            local_38 = 113;
            v162 = sub_14165d4b0(sub_143ee8880, v159->f0x0_32, &local_38, v161, 2, 1, 20, &g_1498fa5f0, v160);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v160, (uint64_t)(uint32_t)v162 | 0xff00080000);
        }
    }
    v163 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 113;
    v164 = sub_1412879e0(a1, 0x95815a16, &local_38, &local_30);
    if ((uint32_t)v163 != -1) {
        if ((uint32_t)v164 != -1) {
            v165 = (struct s_145dc86d0_59 *)local_30;
            v166 = (uint32_t)v164 + (uint32_t)v163;
            v167 = v165->f0x18_32;
            local_38 = 113;
            v168 = sub_14165d4b0(sub_143ee8910, v165->f0x0_32, &local_38, v167, 2, 1, 20, &g_1498fa5f0, v166);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v166, (uint64_t)(uint32_t)v168 | 0xff00080000);
        }
    }
    v169 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 0x7277;
    v170 = sub_1412879e0(a1, 0xb9067580, &local_38, &local_30);
    if ((uint32_t)v169 != -1) {
        if ((uint32_t)v170 != -1) {
            v171 = (struct s_145dc86d0_60 *)local_30;
            v172 = (uint32_t)v170 + (uint32_t)v169;
            v173 = v171->f0x18_32;
            local_38 = 0x7277;
            v174 = sub_14165d4b0(sub_143ee89a0, v171->f0x0_32, &local_38, v173, 5, 2, 20, &g_1498fa5f0, v172);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v172, (uint64_t)(uint32_t)v174 | 0xff00080000);
        }
    }
    v175 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 0x7277;
    v176 = sub_1412879e0(a1, 0xe0c62cd4, &local_38, &local_30);
    if ((uint32_t)v175 != -1) {
        if ((uint32_t)v176 != -1) {
            v177 = (struct s_145dc86d0_61 *)local_30;
            v178 = (uint32_t)v176 + (uint32_t)v175;
            v179 = v177->f0x18_32;
            local_38 = 0x7277;
            v180 = sub_14165d4b0(sub_143ee8a50, v177->f0x0_32, &local_38, v179, 5, 2, 20, &g_1498fa5f0, v178);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v178, (uint64_t)(uint32_t)v180 | 0xff00080000);
        }
    }
    v181 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 0x7277;
    v182 = sub_1412879e0(a1, 0x4cbd168b, &local_38, &local_30);
    if ((uint32_t)v181 != -1) {
        if ((uint32_t)v182 != -1) {
            v183 = (struct s_145dc86d0_62 *)local_30;
            v184 = (uint32_t)v182 + (uint32_t)v181;
            v185 = v183->f0x18_32;
            local_38 = 0x7277;
            v186 = sub_14165d4b0(sub_143ee8b00, v183->f0x0_32, &local_38, v185, 7, 4, 20, &g_1498fa5f0, v184);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v184, (uint64_t)(uint32_t)v186 | 0xff00080000);
        }
    }
    v187 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 3575;
    v188 = sub_1412879e0(a1, 0xafe6dce4, &local_38, &local_30);
    if ((uint32_t)v187 != -1) {
        if ((uint32_t)v188 != -1) {
            v189 = (struct s_145dc86d0_63 *)local_30;
            v190 = (uint32_t)v188 + (uint32_t)v187;
            v191 = v189->f0x18_32;
            local_38 = 3575;
            v192 = sub_14165d4b0(sub_143ee8bc0, v189->f0x0_32, &local_38, v191, 4, 2, 20, &g_1498fa5f0, v190);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v190, (uint64_t)(uint32_t)v192 | 0xff00080000);
        }
    }
    v193 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 627;
    v194 = sub_1412879e0(a1, 0xd1624a44, &local_38, &local_30);
    if ((uint32_t)v193 != -1) {
        if ((uint32_t)v194 != -1) {
            v195 = (struct s_145dc86d0_64 *)local_30;
            v196 = (uint32_t)v194 + (uint32_t)v193;
            v197 = v195->f0x18_32;
            local_38 = 627;
            v198 = sub_14165d4b0(sub_143ee8cd0, v195->f0x0_32, &local_38, v197, 3, 1, 20, &g_1498fa5f0, v196);
            sub_140a10490(*(uint64_u *)&g_1498fa648, v196, (uint64_t)(uint32_t)v198 | 0xff00080000);
        }
    }
    v199 = sub_1453d3ce0(&g_1498fa5f0, a1, 0);
    local_30 = 0;
    local_38 = 627;
    v200 = sub_1412879e0(a1, 0x228af479, &local_38, &local_30);
    if ((uint32_t)v199 != -1) {
        if ((uint32_t)v200 != -1) {
            v201 = (struct s_145dc86d0_65 *)local_30;
            v202 = (uint32_t)v200 + (uint32_t)v199;
            v203 = v201->f0x18_32;
            local_38 = 627;
            v204 = sub_14165d4b0(sub_143ee8d70, v201->f0x0_32, &local_38, v203, 3, 1, 20, &g_1498fa5f0, v202);
            v200 = sub_140a10490(*(uint64_u *)&g_1498fa648, v202, (uint64_t)(uint32_t)v204 | 0xff00080000);
        }
    }
    return v200;
}
