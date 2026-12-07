#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141e99b20.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/audio/audio_141168d20.h"
#include "americas/src/sub_story/game/renderer/renderer_141282200.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/task/ai_1412f1140.h"
#include "americas/src/sub_story/game/streaming/streaming_14141e0d0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/peds/peds_1415166f0.h"
#include "americas/src/sub_story/game/animation/animation_14152dfd0.h"
#include "americas/src/sub_story/game/script/script_14154b8b0.h"
#include "americas/src/sub_story/game/scene/scene_141555440.h"
#include "americas/src/sub_story/game/peds/peds_14165cbc0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb2c0.h"
#include "americas/src/sub_story/game/audio/audio_1417f1e20.h"
#include "americas/src/sub_story/game/control/control_1417f6d70.h"
#include "americas/src/sub_story/game/network/network_14184ddd0.h"
#include "americas/src/sub_story/game/network/network_141912e10.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1ec0.h"
#include "americas/src/sub_story/game/physics/physics_142bb9ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14495eaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_14495eb10.h"
#include "americas/src/sub_story/game/streaming/streaming_14495ec00.h"
#include "americas/src/sub_story/game/streaming/streaming_14495ed10.h"
#include "americas/src/sub_story/game/streaming/streaming_14495ee20.h"
#include "americas/src/sub_story/game/streaming/streaming_14495ef90.h"
#include "americas/src/sub_story/game/streaming/streaming_14495f080.h"
#include "americas/src/sub_story/game/streaming/streaming_14495f170.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/network/network_1458920f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a99bd0.h"

int32_t sub_141e99b20(struct s_140c275f0_0 *a1)
{
    struct s_1412879e0_0 *v1;
    uint64_t v2, v6, v7, v8, v12, v13, v14, v18, v19, v20, v24, v25, v26, v30, v31, v32, v36, v37, v38,
        v42, v43, v44, v48, v49, v50, v54, v55, v56, v60, v61, v62, v66, v67, v68, v72, v73, v74, v78,
        v79, v80, v84, v85, v86, v90, v91, v92, v96, v97, v98, v102, v103, v104, v108, v109, v110, v114,
        v115, v116, v120, v121, v122, v126, v127, v128, v132, v133, v134, v138, v139, v140, v141, v144,
        v145;
    uint32_t v3, v5, v9, v11, v15, v17, v21, v23, v27, v29, v33, v35, v39, v41, v45, v47, v51, v53, v57,
        v59, v63, v65, v69, v71, v75, v77, v81, v83, v87, v89, v93, v95, v99, v101, v105, v107, v111,
        v113, v117, v119, v123, v125, v129, v131, v135, v137, v143;
    struct s_141e99b20_32 *v4;
    struct s_141e99b20_33 *v10;
    struct s_141e99b20_34 *v16;
    struct s_141e99b20_35 *v22;
    struct s_141e99b20_36 *v28;
    struct s_141e99b20_37 *v34;
    struct s_141e99b20_38 *v40;
    struct s_141e99b20_39 *v46;
    struct s_141e99b20_40 *v52;
    struct s_141e99b20_41 *v58;
    struct s_141e99b20_42 *v64;
    struct s_141e99b20_43 *v70;
    struct s_141e99b20_44 *v76;
    struct s_141e99b20_45 *v82;
    struct s_141e99b20_46 *v88;
    struct s_141e99b20_47 *v94;
    struct s_141e99b20_48 *v100;
    struct s_141e99b20_49 *v106;
    struct s_141e99b20_50 *v112;
    struct s_141e99b20_51 *v118;
    struct s_141e99b20_52 *v124;
    struct s_141e99b20_53 *v130;
    struct s_141e99b20_54 *v136;
    struct s_141e99b20_55 *v142;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0x9914fa3c573cb2);
    sub_14495eaa0(v1);
    v2 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 624;
    v3 = (uint32_t)sub_1412879e0(v1, 0x670cf8a2, &local_30, &local_28);
    if (((v3 == -1) | ((uint32_t)v2 == -1)) == 0) {
        v4 = (struct s_141e99b20_32 *)local_28;
        v5 = v3 + (uint32_t)v2;
        v6 = v4->f0x18_32;
        local_30 = 624;
        v7 = sub_14165d4b0(sub_1458920f0, v4->f0x0_32, &local_30, v6, 3, 0, 20, &g_149fed7b8, v5);
        sub_140a10490(*(uint64_u *)&g_149fed810, v5, (uint64_t)(uint32_t)v7 | 0xff00080000);
    }
    v8 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 624;
    v9 = (uint32_t)sub_1412879e0(v1, 0x21cae173, &local_30, &local_28);
    if (((v9 == -1) | ((uint32_t)v8 == -1)) == 0) {
        v10 = (struct s_141e99b20_33 *)local_28;
        v11 = v9 + (uint32_t)v8;
        v12 = v10->f0x18_32;
        local_30 = 624;
        v13 = sub_14165d4b0(sub_141168d20, v10->f0x0_32, &local_30, v12, 3, 0, 20, &g_149fed7b8, v11);
        sub_140a10490(*(uint64_u *)&g_149fed810, v11, (uint64_t)(uint32_t)v13 | 0xff00080000);
    }
    v14 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 624;
    v15 = (uint32_t)sub_1412879e0(v1, 0x981a64ff, &local_30, &local_28);
    if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
        v16 = (struct s_141e99b20_34 *)local_28;
        v17 = v15 + (uint32_t)v14;
        v18 = v16->f0x18_32;
        local_30 = 624;
        v19 = sub_14165d4b0(sub_14495eb70, v16->f0x0_32, &local_30, v18, 3, 0, 20, &g_149fed7b8, v17);
        sub_140a10490(*(uint64_u *)&g_149fed810, v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
    }
    v20 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 624;
    v21 = (uint32_t)sub_1412879e0(v1, 0x9917c571, &local_30, &local_28);
    if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
        v22 = (struct s_141e99b20_35 *)local_28;
        v23 = v21 + (uint32_t)v20;
        v24 = v22->f0x18_32;
        local_30 = 624;
        v25 = sub_14165d4b0(sub_1412f1140, v22->f0x0_32, &local_30, v24, 3, 0, 20, &g_149fed7b8, v23);
        sub_140a10490(*(uint64_u *)&g_149fed810, v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
    }
    v26 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 1648;
    v27 = (uint32_t)sub_1412879e0(v1, 0x2678b63b, &local_30, &local_28);
    if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
        v28 = (struct s_141e99b20_36 *)local_28;
        v29 = v27 + (uint32_t)v26;
        v30 = v28->f0x18_32;
        local_30 = 1648;
        v31 = sub_14165d4b0(sub_14154b8b0, v28->f0x0_32, &local_30, v30, 3, 0, 20, &g_149fed7b8, v29);
        sub_140a10490(*(uint64_u *)&g_149fed810, v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
    }
    v32 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 624;
    v33 = (uint32_t)sub_1412879e0(v1, 0xc85f01aa, &local_30, &local_28);
    if (((v33 == -1) | ((uint32_t)v32 == -1)) == 0) {
        v34 = (struct s_141e99b20_37 *)local_28;
        v35 = v33 + (uint32_t)v32;
        v36 = v34->f0x18_32;
        local_30 = 624;
        v37 = sub_14165d4b0(sub_141282200, v34->f0x0_32, &local_30, v36, 3, 0, 20, &g_149fed7b8, v35);
        sub_140a10490(*(uint64_u *)&g_149fed810, v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
    }
    v38 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 624;
    v39 = (uint32_t)sub_1412879e0(v1, 0x2ded4d7a, &local_30, &local_28);
    if (((v39 == -1) | ((uint32_t)v38 == -1)) == 0) {
        v40 = (struct s_141e99b20_38 *)local_28;
        v41 = v39 + (uint32_t)v38;
        v42 = v40->f0x18_32;
        local_30 = 624;
        v43 = sub_14165d4b0(sub_14141e0d0, v40->f0x0_32, &local_30, v42, 3, 0, 20, &g_149fed7b8, v41);
        sub_140a10490(*(uint64_u *)&g_149fed810, v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
    }
    v44 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 3696;
    v45 = (uint32_t)sub_1412879e0(v1, 0x22da2794, &local_30, &local_28);
    if (((v45 == -1) | ((uint32_t)v44 == -1)) == 0) {
        v46 = (struct s_141e99b20_39 *)local_28;
        v47 = v45 + (uint32_t)v44;
        v48 = v46->f0x18_32;
        local_30 = 3696;
        v49 = sub_14165d4b0(sub_14495ec70, v46->f0x0_32, &local_30, v48, 4, 0, 20, &g_149fed7b8, v47);
        sub_140a10490(*(uint64_u *)&g_149fed810, v47, (uint64_t)(uint32_t)v49 | 0xff00080000);
    }
    v50 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 112;
    v51 = (uint32_t)sub_1412879e0(v1, 0xac73ed05, &local_30, &local_28);
    if (((v51 == -1) | ((uint32_t)v50 == -1)) == 0) {
        v52 = (struct s_141e99b20_40 *)local_28;
        v53 = v51 + (uint32_t)v50;
        v54 = v52->f0x18_32;
        local_30 = 112;
        v55 = sub_14165d4b0(sub_14152dfd0, v52->f0x0_32, &local_30, v54, 2, 0, 20, &g_149fed7b8, v53);
        sub_140a10490(*(uint64_u *)&g_149fed810, v53, (uint64_t)(uint32_t)v55 | 0xff00080000);
    }
    v56 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 3696;
    v57 = (uint32_t)sub_1412879e0(v1, 0xae66662d, &local_30, &local_28);
    if (((v57 == -1) | ((uint32_t)v56 == -1)) == 0) {
        v58 = (struct s_141e99b20_41 *)local_28;
        v59 = v57 + (uint32_t)v56;
        v60 = v58->f0x18_32;
        local_30 = 3696;
        v61 = sub_14165d4b0(sub_1415166f0, v58->f0x0_32, &local_30, v60, 4, 0, 20, &g_149fed7b8, v59);
        sub_140a10490(*(uint64_u *)&g_149fed810, v59, (uint64_t)(uint32_t)v61 | 0xff00080000);
    }
    v62 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 3696;
    v63 = (uint32_t)sub_1412879e0(v1, 0xa6715643, &local_30, &local_28);
    if (((v63 == -1) | ((uint32_t)v62 == -1)) == 0) {
        v64 = (struct s_141e99b20_42 *)local_28;
        v65 = v63 + (uint32_t)v62;
        v66 = v64->f0x18_32;
        local_30 = 3696;
        v67 = sub_14165d4b0(sub_14165cbc0, v64->f0x0_32, &local_30, v66, 4, 0, 20, &g_149fed7b8, v65);
        sub_140a10490(*(uint64_u *)&g_149fed810, v65, (uint64_t)(uint32_t)v67 | 0xff00080000);
    }
    v68 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 3184;
    v69 = (uint32_t)sub_1412879e0(v1, 0x24b81970, &local_30, &local_28);
    if (((v69 == -1) | ((uint32_t)v68 == -1)) == 0) {
        v70 = (struct s_141e99b20_43 *)local_28;
        v71 = v69 + (uint32_t)v68;
        v72 = v70->f0x18_32;
        local_30 = 3184;
        v73 = sub_14165d4b0(sub_1416fb2c0, v70->f0x0_32, &local_30, v72, 3, 0, 20, &g_149fed7b8, v71);
        sub_140a10490(*(uint64_u *)&g_149fed810, v71, (uint64_t)(uint32_t)v73 | 0xff00080000);
    }
    v74 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 4720;
    v75 = (uint32_t)sub_1412879e0(v1, 0x6b169d80, &local_30, &local_28);
    if (((v75 == -1) | ((uint32_t)v74 == -1)) == 0) {
        v76 = (struct s_141e99b20_44 *)local_28;
        v77 = v75 + (uint32_t)v74;
        v78 = v76->f0x18_32;
        local_30 = 4720;
        v79 = sub_14165d4b0(sub_141af1ec0, v76->f0x0_32, &local_30, v78, 4, 0, 20, &g_149fed7b8, v77);
        sub_140a10490(*(uint64_u *)&g_149fed810, v77, (uint64_t)(uint32_t)v79 | 0xff00080000);
    }
    v80 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 4720;
    v81 = (uint32_t)sub_1412879e0(v1, 0x24ef2b2f, &local_30, &local_28);
    if (((v81 == -1) | ((uint32_t)v80 == -1)) == 0) {
        v82 = (struct s_141e99b20_45 *)local_28;
        v83 = v81 + (uint32_t)v80;
        v84 = v82->f0x18_32;
        local_30 = 4720;
        v85 = sub_14165d4b0(sub_145a9a4e0, v82->f0x0_32, &local_30, v84, 4, 0, 20, &g_149fed7b8, v83);
        sub_140a10490(*(uint64_u *)&g_149fed810, v83, (uint64_t)(uint32_t)v85 | 0xff00080000);
    }
    v86 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 4720;
    v87 = (uint32_t)sub_1412879e0(v1, 0x4faeafd3, &local_30, &local_28);
    if (((v87 == -1) | ((uint32_t)v86 == -1)) == 0) {
        v88 = (struct s_141e99b20_46 *)local_28;
        v89 = v87 + (uint32_t)v86;
        v90 = v88->f0x18_32;
        local_30 = 4720;
        v91 = sub_14165d4b0(sub_142bbae90, v88->f0x0_32, &local_30, v90, 4, 0, 20, &g_149fed7b8, v89);
        sub_140a10490(*(uint64_u *)&g_149fed810, v89, (uint64_t)(uint32_t)v91 | 0xff00080000);
    }
    v92 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 4720;
    v93 = (uint32_t)sub_1412879e0(v1, 0x7be6c34, &local_30, &local_28);
    if (((v93 == -1) | ((uint32_t)v92 == -1)) == 0) {
        v94 = (struct s_141e99b20_47 *)local_28;
        v95 = v93 + (uint32_t)v92;
        v96 = v94->f0x18_32;
        local_30 = 4720;
        v97 = sub_14165d4b0(sub_1417f1e20, v94->f0x0_32, &local_30, v96, 4, 0, 20, &g_149fed7b8, v95);
        sub_140a10490(*(uint64_u *)&g_149fed810, v95, (uint64_t)(uint32_t)v97 | 0xff00080000);
    }
    v98 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 4720;
    v99 = (uint32_t)sub_1412879e0(v1, 0xd0d1f4b0, &local_30, &local_28);
    if (((v99 == -1) | ((uint32_t)v98 == -1)) == 0) {
        v100 = (struct s_141e99b20_48 *)local_28;
        v101 = v99 + (uint32_t)v98;
        v102 = v100->f0x18_32;
        local_30 = 4720;
        v103 = sub_14165d4b0(sub_14495ed90, v100->f0x0_32, &local_30, v102, 4, 0, 20, &g_149fed7b8, v101);
        sub_140a10490(*(uint64_u *)&g_149fed810, v101, (uint64_t)(uint32_t)v103 | 0xff00080000);
    }
    v104 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 4720;
    v105 = (uint32_t)sub_1412879e0(v1, 0xba1149e0, &local_30, &local_28);
    if (((v105 == -1) | ((uint32_t)v104 == -1)) == 0) {
        v106 = (struct s_141e99b20_49 *)local_28;
        v107 = v105 + (uint32_t)v104;
        v108 = v106->f0x18_32;
        local_30 = 4720;
        v109 = sub_14165d4b0(sub_1417f6d70, v106->f0x0_32, &local_30, v108, 4, 0, 20, &g_149fed7b8, v107);
        sub_140a10490(*(uint64_u *)&g_149fed810, v107, (uint64_t)(uint32_t)v109 | 0xff00080000);
    }
    v110 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 3184;
    v111 = (uint32_t)sub_1412879e0(v1, 0x63c58525, &local_30, &local_28);
    if (((v111 == -1) | ((uint32_t)v110 == -1)) == 0) {
        v112 = (struct s_141e99b20_50 *)local_28;
        v113 = v111 + (uint32_t)v110;
        v114 = v112->f0x18_32;
        local_30 = 3184;
        v115 = sub_14165d4b0(sub_14184ddd0, v112->f0x0_32, &local_30, v114, 3, 0, 20, &g_149fed7b8, v113);
        sub_140a10490(*(uint64_u *)&g_149fed810, v113, (uint64_t)(uint32_t)v115 | 0xff00080000);
    }
    v116 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 4720;
    v117 = (uint32_t)sub_1412879e0(v1, 0xe7b83312, &local_30, &local_28);
    if (((v117 == -1) | ((uint32_t)v116 == -1)) == 0) {
        v118 = (struct s_141e99b20_51 *)local_28;
        v119 = v117 + (uint32_t)v116;
        v120 = v118->f0x18_32;
        local_30 = 4720;
        v121 = sub_14165d4b0(sub_14495ef00, v118->f0x0_32, &local_30, v120, 4, 0, 20, &g_149fed7b8, v119);
        sub_140a10490(*(uint64_u *)&g_149fed810, v119, (uint64_t)(uint32_t)v121 | 0xff00080000);
    }
    v122 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 1136;
    v123 = (uint32_t)sub_1412879e0(v1, 0xaaa0e927, &local_30, &local_28);
    if (((v123 == -1) | ((uint32_t)v122 == -1)) == 0) {
        v124 = (struct s_141e99b20_52 *)local_28;
        v125 = v123 + (uint32_t)v122;
        v126 = v124->f0x18_32;
        local_30 = 1136;
        v127 = sub_14165d4b0(sub_141912e10, v124->f0x0_32, &local_30, v126, 3, 0, 20, &g_149fed7b8, v125);
        sub_140a10490(*(uint64_u *)&g_149fed810, v125, (uint64_t)(uint32_t)v127 | 0xff00080000);
    }
    v128 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 624;
    v129 = (uint32_t)sub_1412879e0(v1, 0x182d4b5f, &local_30, &local_28);
    if (((v129 == -1) | ((uint32_t)v128 == -1)) == 0) {
        v130 = (struct s_141e99b20_53 *)local_28;
        v131 = v129 + (uint32_t)v128;
        v132 = v130->f0x18_32;
        local_30 = 624;
        v133 = sub_14165d4b0(sub_14495eff0, v130->f0x0_32, &local_30, v132, 3, 0, 20, &g_149fed7b8, v131);
        sub_140a10490(*(uint64_u *)&g_149fed810, v131, (uint64_t)(uint32_t)v133 | 0xff00080000);
    }
    v134 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 624;
    v135 = (uint32_t)sub_1412879e0(v1, 0xc03aef87, &local_30, &local_28);
    if (((v135 == -1) | ((uint32_t)v134 == -1)) == 0) {
        v136 = (struct s_141e99b20_54 *)local_28;
        v137 = v135 + (uint32_t)v134;
        v138 = v136->f0x18_32;
        local_30 = 624;
        v139 = sub_14165d4b0(sub_14495f0e0, v136->f0x0_32, &local_30, v138, 3, 0, 20, &g_149fed7b8, v137);
        sub_140a10490(*(uint64_u *)&g_149fed810, v137, (uint64_t)(uint32_t)v139 | 0xff00080000);
    }
    v140 = sub_1453d3ce0(&g_149fed7b8, v1, 0);
    local_28 = 0;
    local_30 = 3184;
    v141 = sub_1412879e0(v1, 0x859c2361, &local_30, &local_28);
    if ((((uint32_t)v141 == -1) | ((uint32_t)v140 == -1)) == 0) {
        v142 = (struct s_141e99b20_55 *)local_28;
        v143 = (uint32_t)v141 + (uint32_t)v140;
        v144 = v142->f0x18_32;
        local_30 = 3184;
        v145 = sub_14165d4b0(sub_14495f220, v142->f0x0_32, &local_30, v144, 3, 0, 20, &g_149fed7b8, v143);
        v141 = sub_140a10490(*(uint64_u *)&g_149fed810, v143, (uint64_t)(uint32_t)v145 | 0xff00080000);
    }
    return v141;
}
