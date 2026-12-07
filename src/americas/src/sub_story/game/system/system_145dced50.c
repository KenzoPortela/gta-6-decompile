#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145dced50.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_1404411f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/task/ai_14069c380.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/system/system_140af81d0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/system/system_143ef4240.h"
#include "americas/src/sub_story/game/system/system_143ef42e0.h"
#include "americas/src/sub_story/game/system/system_143ef4380.h"
#include "americas/src/sub_story/game/system/system_143ef4420.h"
#include "americas/src/sub_story/game/system/system_143ef44c0.h"
#include "americas/src/sub_story/game/system/system_143ef4560.h"
#include "americas/src/sub_story/game/system/system_143ef4600.h"
#include "americas/src/sub_story/game/system/system_143ef46a0.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef4740.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef47e0.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef4880.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef4970.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef4a70.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef4b60.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef4c50.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef4d40.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef4f00.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef50c0.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef5160.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef5200.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef52a0.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef5340.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef53e0.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef5490.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef5540.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef55f0.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef5690.h"
#include "americas/src/sub_story/game/vfx/vfx_143ef5850.h"
#include "americas/src/sub_story/game/scene/scene_144f807f0.h"
#include "americas/src/sub_story/game/animation/animation_14521f0b0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

int32_t sub_145dced50(struct s_1412879e0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v23, v24, v25, v26, v29,
        v30, v31, v32, v35, v36, v37, v38, v41, v42, v43, v44, v47, v48, v49, v50, v53, v54, v55, v56,
        v59, v60, v61, v62, v65, v66, v67, v68, v71, v72, v73, v74, v77, v78, v79, v80, v83, v84, v85,
        v86, v89, v90, v91, v92, v95, v96, v97, v98, v101, v102, v103, v104, v107, v108, v109, v110, v113,
        v114, v115, v116, v119, v120, v121, v122, v125, v126, v127, v128, v131, v132, v133, v134, v137,
        v138, v139, v140, v143, v144, v145, v146, v149, v150, v151, v152, v155, v156, v157, v158, v161,
        v162, v163, v164, v167, v168, v169, v170, v173, v174, v175, v176, v179, v180, v181, v182, v185,
        v186, v187, v188, v191, v192, v193, v194, v197, v198;
    struct s_145dced50_32 *v3;
    uint32_t v4, v10, v16, v22, v28, v34, v40, v46, v52, v58, v64, v70, v76, v82, v88, v94, v100, v106,
        v112, v118, v124, v130, v136, v142, v148, v154, v160, v166, v172, v178, v184, v190, v196;
    struct s_145dced50_33 *v9;
    struct s_145dced50_34 *v15;
    struct s_145dced50_35 *v21;
    struct s_145dced50_36 *v27;
    struct s_145dced50_37 *v33;
    struct s_145dced50_38 *v39;
    struct s_145dced50_39 *v45;
    struct s_145dced50_40 *v51;
    struct s_145dced50_41 *v57;
    struct s_145dced50_42 *v63;
    struct s_145dced50_43 *v69;
    struct s_145dced50_44 *v75;
    struct s_145dced50_45 *v81;
    struct s_145dced50_46 *v87;
    struct s_145dced50_47 *v93;
    struct s_145dced50_48 *v99;
    struct s_145dced50_49 *v105;
    struct s_145dced50_50 *v111;
    struct s_145dced50_51 *v117;
    struct s_145dced50_52 *v123;
    struct s_145dced50_53 *v129;
    struct s_145dced50_54 *v135;
    struct s_145dced50_55 *v141;
    struct s_145dced50_56 *v147;
    struct s_145dced50_57 *v153;
    struct s_145dced50_58 *v159;
    struct s_145dced50_59 *v165;
    struct s_145dced50_60 *v171;
    struct s_145dced50_61 *v177;
    struct s_145dced50_62 *v183;
    struct s_145dced50_63 *v189;
    struct s_145dced50_64 *v195;
    uint64_t local_38;
    uint64_t local_30;

    v1 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 112;
    v2 = sub_1412879e0(a1, 0x9e96a95e, &local_38, &local_30);
    if ((uint32_t)v1 != -1) {
        if ((uint32_t)v2 != -1) {
            v3 = (struct s_145dced50_32 *)local_30;
            v4 = (uint32_t)v2 + (uint32_t)v1;
            v5 = v3->f0x18_32;
            local_38 = 112;
            v6 = sub_14165d4b0(sub_143ef4250, v3->f0x0_32, &local_38, v5, 2, 0, 20, &g_149fe63b0, v4);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v4, (uint64_t)(uint32_t)v6 | 0xff00080000);
        }
    }
    v7 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 112;
    v8 = sub_1412879e0(a1, 0xf3e42a05, &local_38, &local_30);
    if ((uint32_t)v7 != -1) {
        if ((uint32_t)v8 != -1) {
            v9 = (struct s_145dced50_33 *)local_30;
            v10 = (uint32_t)v8 + (uint32_t)v7;
            v11 = v9->f0x18_32;
            local_38 = 112;
            v12 = sub_14165d4b0(sub_143ef42f0, v9->f0x0_32, &local_38, v11, 2, 0, 20, &g_149fe63b0, v10);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v10, (uint64_t)(uint32_t)v12 | 0xff00080000);
        }
    }
    v13 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 112;
    v14 = sub_1412879e0(a1, 0x9004ff81, &local_38, &local_30);
    if ((uint32_t)v13 != -1) {
        if ((uint32_t)v14 != -1) {
            v15 = (struct s_145dced50_34 *)local_30;
            v16 = (uint32_t)v14 + (uint32_t)v13;
            v17 = v15->f0x18_32;
            local_38 = 112;
            v18 = sub_14165d4b0(sub_143ef4390, v15->f0x0_32, &local_38, v17, 2, 0, 20, &g_149fe63b0, v16);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v16, (uint64_t)(uint32_t)v18 | 0xff00080000);
        }
    }
    v19 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 112;
    v20 = sub_1412879e0(a1, 0x8754064a, &local_38, &local_30);
    if ((uint32_t)v19 != -1) {
        if ((uint32_t)v20 != -1) {
            v21 = (struct s_145dced50_35 *)local_30;
            v22 = (uint32_t)v20 + (uint32_t)v19;
            v23 = v21->f0x18_32;
            local_38 = 112;
            v24 = sub_14165d4b0(sub_143ef4430, v21->f0x0_32, &local_38, v23, 2, 0, 20, &g_149fe63b0, v22);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v22, (uint64_t)(uint32_t)v24 | 0xff00080000);
        }
    }
    v25 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 112;
    v26 = sub_1412879e0(a1, 0x3165c312, &local_38, &local_30);
    if ((uint32_t)v25 != -1) {
        if ((uint32_t)v26 != -1) {
            v27 = (struct s_145dced50_36 *)local_30;
            v28 = (uint32_t)v26 + (uint32_t)v25;
            v29 = v27->f0x18_32;
            local_38 = 112;
            v30 = sub_14165d4b0(sub_143ef44d0, v27->f0x0_32, &local_38, v29, 2, 0, 20, &g_149fe63b0, v28);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v28, (uint64_t)(uint32_t)v30 | 0xff00080000);
        }
    }
    v31 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 112;
    v32 = sub_1412879e0(a1, 0xd45fae60, &local_38, &local_30);
    if ((uint32_t)v31 != -1) {
        if ((uint32_t)v32 != -1) {
            v33 = (struct s_145dced50_37 *)local_30;
            v34 = (uint32_t)v32 + (uint32_t)v31;
            v35 = v33->f0x18_32;
            local_38 = 112;
            v36 = sub_14165d4b0(sub_143ef4570, v33->f0x0_32, &local_38, v35, 2, 0, 20, &g_149fe63b0, v34);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v34, (uint64_t)(uint32_t)v36 | 0xff00080000);
        }
    }
    v37 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 112;
    v38 = sub_1412879e0(a1, 0xe5d7d150, &local_38, &local_30);
    if ((uint32_t)v37 != -1) {
        if ((uint32_t)v38 != -1) {
            v39 = (struct s_145dced50_38 *)local_30;
            v40 = (uint32_t)v38 + (uint32_t)v37;
            v41 = v39->f0x18_32;
            local_38 = 112;
            v42 = sub_14165d4b0(sub_143ef4610, v39->f0x0_32, &local_38, v41, 2, 0, 20, &g_149fe63b0, v40);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v40, (uint64_t)(uint32_t)v42 | 0xff00080000);
        }
    }
    v43 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 112;
    v44 = sub_1412879e0(a1, 0x14ef9a73, &local_38, &local_30);
    if ((uint32_t)v43 != -1) {
        if ((uint32_t)v44 != -1) {
            v45 = (struct s_145dced50_39 *)local_30;
            v46 = (uint32_t)v44 + (uint32_t)v43;
            v47 = v45->f0x18_32;
            local_38 = 112;
            v48 = sub_14165d4b0(sub_143ef46b0, v45->f0x0_32, &local_38, v47, 2, 0, 20, &g_149fe63b0, v46);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v46, (uint64_t)(uint32_t)v48 | 0xff00080000);
        }
    }
    v49 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 112;
    v50 = sub_1412879e0(a1, 0x25506447, &local_38, &local_30);
    if ((uint32_t)v49 != -1) {
        if ((uint32_t)v50 != -1) {
            v51 = (struct s_145dced50_40 *)local_30;
            v52 = (uint32_t)v50 + (uint32_t)v49;
            v53 = v51->f0x18_32;
            local_38 = 112;
            v54 = sub_14165d4b0(sub_143ef4750, v51->f0x0_32, &local_38, v53, 2, 0, 20, &g_149fe63b0, v52);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v52, (uint64_t)(uint32_t)v54 | 0xff00080000);
        }
    }
    v55 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 112;
    v56 = sub_1412879e0(a1, 0xa17e6c02, &local_38, &local_30);
    if ((uint32_t)v55 != -1) {
        if ((uint32_t)v56 != -1) {
            v57 = (struct s_145dced50_41 *)local_30;
            v58 = (uint32_t)v56 + (uint32_t)v55;
            v59 = v57->f0x18_32;
            local_38 = 112;
            v60 = sub_14165d4b0(sub_143ef47f0, v57->f0x0_32, &local_38, v59, 2, 0, 20, &g_149fe63b0, v58);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v58, (uint64_t)(uint32_t)v60 | 0xff00080000);
        }
    }
    v61 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v62 = sub_1412879e0(a1, 0xb1f0b127, &local_38, &local_30);
    if ((uint32_t)v61 != -1) {
        if ((uint32_t)v62 != -1) {
            v63 = (struct s_145dced50_42 *)local_30;
            v64 = (uint32_t)v62 + (uint32_t)v61;
            v65 = v63->f0x18_32;
            local_38 = 2673;
            v66 = sub_14165d4b0(sub_1404411f0, v63->f0x0_32, &local_38, v65, 3, 1, 20, &g_149fe63b0, v64);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v64, (uint64_t)(uint32_t)v66 | 0xff00080000);
        }
    }
    v67 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v68 = sub_1412879e0(a1, 0x8efdb54a, &local_38, &local_30);
    if ((uint32_t)v67 != -1) {
        if ((uint32_t)v68 != -1) {
            v69 = (struct s_145dced50_43 *)local_30;
            v70 = (uint32_t)v68 + (uint32_t)v67;
            v71 = v69->f0x18_32;
            local_38 = 2673;
            v72 = sub_14165d4b0(sub_143ef48c0, v69->f0x0_32, &local_38, v71, 3, 1, 20, &g_149fe63b0, v70);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v70, (uint64_t)(uint32_t)v72 | 0xff00080000);
        }
    }
    v73 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v74 = sub_1412879e0(a1, 0x990ac877, &local_38, &local_30);
    if ((uint32_t)v73 != -1) {
        if ((uint32_t)v74 != -1) {
            v75 = (struct s_145dced50_44 *)local_30;
            v76 = (uint32_t)v74 + (uint32_t)v73;
            v77 = v75->f0x18_32;
            local_38 = 2673;
            v78 = sub_14165d4b0(sub_140af81d0, v75->f0x0_32, &local_38, v77, 3, 1, 20, &g_149fe63b0, v76);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v76, (uint64_t)(uint32_t)v78 | 0xff00080000);
        }
    }
    v79 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v80 = sub_1412879e0(a1, 0x44293574, &local_38, &local_30);
    if ((uint32_t)v79 != -1) {
        if ((uint32_t)v80 != -1) {
            v81 = (struct s_145dced50_45 *)local_30;
            v82 = (uint32_t)v80 + (uint32_t)v79;
            v83 = v81->f0x18_32;
            local_38 = 2673;
            v84 = sub_14165d4b0(sub_144f807f0, v81->f0x0_32, &local_38, v83, 3, 1, 20, &g_149fe63b0, v82);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v82, (uint64_t)(uint32_t)v84 | 0xff00080000);
        }
    }
    v85 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v86 = sub_1412879e0(a1, 0x3c8e3413, &local_38, &local_30);
    if ((uint32_t)v85 != -1) {
        if ((uint32_t)v86 != -1) {
            v87 = (struct s_145dced50_46 *)local_30;
            v88 = (uint32_t)v86 + (uint32_t)v85;
            v89 = v87->f0x18_32;
            local_38 = 2673;
            v90 = sub_14165d4b0(sub_143ef49c0, v87->f0x0_32, &local_38, v89, 3, 1, 20, &g_149fe63b0, v88);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v88, (uint64_t)(uint32_t)v90 | 0xff00080000);
        }
    }
    v91 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v92 = sub_1412879e0(a1, 0x267b6db, &local_38, &local_30);
    if ((uint32_t)v91 != -1) {
        if ((uint32_t)v92 != -1) {
            v93 = (struct s_145dced50_47 *)local_30;
            v94 = (uint32_t)v92 + (uint32_t)v91;
            v95 = v93->f0x18_32;
            local_38 = 2673;
            v96 = sub_14165d4b0(sub_143ef4ab0, v93->f0x0_32, &local_38, v95, 3, 1, 20, &g_149fe63b0, v94);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v94, (uint64_t)(uint32_t)v96 | 0xff00080000);
        }
    }
    v97 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v98 = sub_1412879e0(a1, 0x6fbec9b9, &local_38, &local_30);
    if ((uint32_t)v97 != -1) {
        if ((uint32_t)v98 != -1) {
            v99 = (struct s_145dced50_48 *)local_30;
            v100 = (uint32_t)v98 + (uint32_t)v97;
            v101 = v99->f0x18_32;
            local_38 = 2673;
            v102 = sub_14165d4b0(sub_14069c380, v99->f0x0_32, &local_38, v101, 3, 1, 20, &g_149fe63b0, v100);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v100, (uint64_t)(uint32_t)v102 | 0xff00080000);
        }
    }
    v103 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v104 = sub_1412879e0(a1, 0x2101ac3c, &local_38, &local_30);
    if ((uint32_t)v103 != -1) {
        if ((uint32_t)v104 != -1) {
            v105 = (struct s_145dced50_49 *)local_30;
            v106 = (uint32_t)v104 + (uint32_t)v103;
            v107 = v105->f0x18_32;
            local_38 = 2673;
            v108 = sub_14165d4b0(sub_143ef4ba0, v105->f0x0_32, &local_38, v107, 3, 1, 20, &g_149fe63b0, v106);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v106, (uint64_t)(uint32_t)v108 | 0xff00080000);
        }
    }
    v109 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v110 = sub_1412879e0(a1, 0xfab38b0b, &local_38, &local_30);
    if ((uint32_t)v109 != -1) {
        if ((uint32_t)v110 != -1) {
            v111 = (struct s_145dced50_50 *)local_30;
            v112 = (uint32_t)v110 + (uint32_t)v109;
            v113 = v111->f0x18_32;
            local_38 = 2673;
            v114 = sub_14165d4b0(sub_14521f0b0, v111->f0x0_32, &local_38, v113, 3, 1, 20, &g_149fe63b0, v112);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v112, (uint64_t)(uint32_t)v114 | 0xff00080000);
        }
    }
    v115 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v116 = sub_1412879e0(a1, 0xf80edab7, &local_38, &local_30);
    if ((uint32_t)v115 != -1) {
        if ((uint32_t)v116 != -1) {
            v117 = (struct s_145dced50_51 *)local_30;
            v118 = (uint32_t)v116 + (uint32_t)v115;
            v119 = v117->f0x18_32;
            local_38 = 2673;
            v120 = sub_14165d4b0(sub_143ef4c90, v117->f0x0_32, &local_38, v119, 3, 1, 20, &g_149fe63b0, v118);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v118, (uint64_t)(uint32_t)v120 | 0xff00080000);
        }
    }
    v121 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v122 = sub_1412879e0(a1, 0x7b27922e, &local_38, &local_30);
    if ((uint32_t)v121 != -1) {
        if ((uint32_t)v122 != -1) {
            v123 = (struct s_145dced50_52 *)local_30;
            v124 = (uint32_t)v122 + (uint32_t)v121;
            v125 = v123->f0x18_32;
            local_38 = 2673;
            v126 = sub_14165d4b0(sub_143ef4e50, v123->f0x0_32, &local_38, v125, 3, 1, 20, &g_149fe63b0, v124);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v124, (uint64_t)(uint32_t)v126 | 0xff00080000);
        }
    }
    v127 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 2673;
    v128 = sub_1412879e0(a1, 0xc5704ea6, &local_38, &local_30);
    if ((uint32_t)v127 != -1) {
        if ((uint32_t)v128 != -1) {
            v129 = (struct s_145dced50_53 *)local_30;
            v130 = (uint32_t)v128 + (uint32_t)v127;
            v131 = v129->f0x18_32;
            local_38 = 2673;
            v132 = sub_14165d4b0(sub_143ef5010, v129->f0x0_32, &local_38, v131, 3, 1, 20, &g_149fe63b0, v130);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v130, (uint64_t)(uint32_t)v132 | 0xff00080000);
        }
    }
    v133 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 624;
    v134 = sub_1412879e0(a1, 0x21cae173, &local_38, &local_30);
    if ((uint32_t)v133 != -1) {
        if ((uint32_t)v134 != -1) {
            v135 = (struct s_145dced50_54 *)local_30;
            v136 = (uint32_t)v134 + (uint32_t)v133;
            v137 = v135->f0x18_32;
            local_38 = 624;
            v138 = sub_14165d4b0(sub_143ef50d0, v135->f0x0_32, &local_38, v137, 3, 0, 20, &g_149fe63b0, v136);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v136, (uint64_t)(uint32_t)v138 | 0xff00080000);
        }
    }
    v139 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 624;
    v140 = sub_1412879e0(a1, 0x2ded4d7a, &local_38, &local_30);
    if ((uint32_t)v139 != -1) {
        if ((uint32_t)v140 != -1) {
            v141 = (struct s_145dced50_55 *)local_30;
            v142 = (uint32_t)v140 + (uint32_t)v139;
            v143 = v141->f0x18_32;
            local_38 = 624;
            v144 = sub_14165d4b0(sub_143ef5170, v141->f0x0_32, &local_38, v143, 3, 0, 20, &g_149fe63b0, v142);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v142, (uint64_t)(uint32_t)v144 | 0xff00080000);
        }
    }
    v145 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 1648;
    v146 = sub_1412879e0(a1, 0x2678b63b, &local_38, &local_30);
    if ((uint32_t)v145 != -1) {
        if ((uint32_t)v146 != -1) {
            v147 = (struct s_145dced50_56 *)local_30;
            v148 = (uint32_t)v146 + (uint32_t)v145;
            v149 = v147->f0x18_32;
            local_38 = 1648;
            v150 = sub_14165d4b0(sub_143ef5210, v147->f0x0_32, &local_38, v149, 3, 0, 20, &g_149fe63b0, v148);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v148, (uint64_t)(uint32_t)v150 | 0xff00080000);
        }
    }
    v151 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 624;
    v152 = sub_1412879e0(a1, 0x670cf8a2, &local_38, &local_30);
    if ((uint32_t)v151 != -1) {
        if ((uint32_t)v152 != -1) {
            v153 = (struct s_145dced50_57 *)local_30;
            v154 = (uint32_t)v152 + (uint32_t)v151;
            v155 = v153->f0x18_32;
            local_38 = 624;
            v156 = sub_14165d4b0(sub_143ef52b0, v153->f0x0_32, &local_38, v155, 3, 0, 20, &g_149fe63b0, v154);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v154, (uint64_t)(uint32_t)v156 | 0xff00080000);
        }
    }
    v157 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 624;
    v158 = sub_1412879e0(a1, 0xd1d9d0ba, &local_38, &local_30);
    if ((uint32_t)v157 != -1) {
        if ((uint32_t)v158 != -1) {
            v159 = (struct s_145dced50_58 *)local_30;
            v160 = (uint32_t)v158 + (uint32_t)v157;
            v161 = v159->f0x18_32;
            local_38 = 624;
            v162 = sub_14165d4b0(sub_143ef5350, v159->f0x0_32, &local_38, v161, 3, 0, 20, &g_149fe63b0, v160);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v160, (uint64_t)(uint32_t)v162 | 0xff00080000);
        }
    }
    v163 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 3696;
    v164 = sub_1412879e0(a1, 0xae66662d, &local_38, &local_30);
    if ((uint32_t)v163 != -1) {
        if ((uint32_t)v164 != -1) {
            v165 = (struct s_145dced50_59 *)local_30;
            v166 = (uint32_t)v164 + (uint32_t)v163;
            v167 = v165->f0x18_32;
            local_38 = 3696;
            v168 = sub_14165d4b0(sub_143ef53f0, v165->f0x0_32, &local_38, v167, 4, 0, 20, &g_149fe63b0, v166);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v166, (uint64_t)(uint32_t)v168 | 0xff00080000);
        }
    }
    v169 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 3696;
    v170 = sub_1412879e0(a1, 0xa6715643, &local_38, &local_30);
    if ((uint32_t)v169 != -1) {
        if ((uint32_t)v170 != -1) {
            v171 = (struct s_145dced50_60 *)local_30;
            v172 = (uint32_t)v170 + (uint32_t)v169;
            v173 = v171->f0x18_32;
            local_38 = 3696;
            v174 = sub_14165d4b0(sub_143ef54a0, v171->f0x0_32, &local_38, v173, 4, 0, 20, &g_149fe63b0, v172);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v172, (uint64_t)(uint32_t)v174 | 0xff00080000);
        }
    }
    v175 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 3696;
    v176 = sub_1412879e0(a1, 0x22da2794, &local_38, &local_30);
    if ((uint32_t)v175 != -1) {
        if ((uint32_t)v176 != -1) {
            v177 = (struct s_145dced50_61 *)local_30;
            v178 = (uint32_t)v176 + (uint32_t)v175;
            v179 = v177->f0x18_32;
            local_38 = 3696;
            v180 = sub_14165d4b0(sub_143ef5550, v177->f0x0_32, &local_38, v179, 4, 0, 20, &g_149fe63b0, v178);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v178, (uint64_t)(uint32_t)v180 | 0xff00080000);
        }
    }
    v181 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 624;
    v182 = sub_1412879e0(a1, 0x9917c571, &local_38, &local_30);
    if ((uint32_t)v181 != -1) {
        if ((uint32_t)v182 != -1) {
            v183 = (struct s_145dced50_62 *)local_30;
            v184 = (uint32_t)v182 + (uint32_t)v181;
            v185 = v183->f0x18_32;
            local_38 = 624;
            v186 = sub_14165d4b0(sub_143ef5600, v183->f0x0_32, &local_38, v185, 3, 0, 20, &g_149fe63b0, v184);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v184, (uint64_t)(uint32_t)v186 | 0xff00080000);
        }
    }
    v187 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 438;
    v188 = sub_1412879e0(a1, 0x58e2b81e, &local_38, &local_30);
    if ((uint32_t)v187 != -1) {
        if ((uint32_t)v188 != -1) {
            v189 = (struct s_145dced50_63 *)local_30;
            v190 = (uint32_t)v188 + (uint32_t)v187;
            v191 = v189->f0x18_32;
            local_38 = 438;
            v192 = sub_14165d4b0(sub_143ef57b0, v189->f0x0_32, &local_38, v191, 2, 1, 20, &g_149fe63b0, v190);
            sub_140a10490(*(uint64_u *)&g_149fe6408, v190, (uint64_t)(uint32_t)v192 | 0xff00080000);
        }
    }
    v193 = sub_1453d3ce0(&g_149fe63b0, a1, 0);
    local_30 = 0;
    local_38 = 7280;
    v194 = sub_1412879e0(a1, 0x5f255d45, &local_38, &local_30);
    if ((uint32_t)v193 != -1) {
        if ((uint32_t)v194 != -1) {
            v195 = (struct s_145dced50_64 *)local_30;
            v196 = (uint32_t)v194 + (uint32_t)v193;
            v197 = v195->f0x18_32;
            local_38 = 7280;
            v198 = sub_14165d4b0(sub_143ef5a00, v195->f0x0_32, &local_38, v197, 4, 0, 20, &g_149fe63b0, v196);
            v194 = sub_140a10490(*(uint64_u *)&g_149fe6408, v196, (uint64_t)(uint32_t)v198 | 0xff00080000);
        }
    }
    return v194;
}
