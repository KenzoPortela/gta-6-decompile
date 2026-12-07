#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141e98fc0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e6c0.h"
#include "americas/src/sub_story/game/physics/physics_14123dee0.h"
#include "americas/src/sub_story/game/vfx/vfx_141265f40.h"
#include "americas/src/sub_story/game/task/ai_141279a50.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/peds/peds_14130dc90.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/vfx/vfx_1414e8b70.h"
#include "americas/src/sub_story/game/scene/scene_141555440.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/system/system_1416638b0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/streaming/streaming_14495f310.h"
#include "americas/src/sub_story/game/streaming/streaming_14495f380.h"
#include "americas/src/sub_story/game/streaming/streaming_14495f480.h"
#include "americas/src/sub_story/game/streaming/streaming_14495f580.h"
#include "americas/src/sub_story/game/vfx/vfx_14495f670.h"
#include "americas/src/sub_story/game/vfx/vfx_14495f770.h"
#include "americas/src/sub_story/game/vfx/vfx_14495f8a0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/audio/audio_145a3ddd0.h"

int32_t sub_141e98fc0(struct s_140c275f0_0 *a1)
{
    struct s_1412879e0_0 *v1;
    uint64_t v2, v6, v7, v8, v12, v13, v14, v18, v19, v20, v24, v25, v26, v30, v31, v32, v36, v37, v38,
        v42, v43, v44, v48, v49, v50, v54, v55, v56, v60, v61, v62, v66, v67, v68, v72, v73, v74, v78,
        v79, v80, v84, v85, v86, v90, v91, v92, v96, v97, v98, v99, v102, v103;
    uint32_t v3, v5, v9, v11, v15, v17, v21, v23, v27, v29, v33, v35, v39, v41, v45, v47, v51, v53, v57,
        v59, v63, v65, v69, v71, v75, v77, v81, v83, v87, v89, v93, v95, v101;
    struct s_141e98fc0_32 *v4;
    struct s_141e98fc0_33 *v10;
    struct s_141e98fc0_34 *v16;
    struct s_141e98fc0_35 *v22;
    struct s_141e98fc0_36 *v28;
    struct s_141e98fc0_37 *v34;
    struct s_141e98fc0_38 *v40;
    struct s_141e98fc0_39 *v46;
    struct s_141e98fc0_40 *v52;
    struct s_141e98fc0_41 *v58;
    struct s_141e98fc0_42 *v64;
    struct s_141e98fc0_43 *v70;
    struct s_141e98fc0_44 *v76;
    struct s_141e98fc0_45 *v82;
    struct s_141e98fc0_46 *v88;
    struct s_141e98fc0_47 *v94;
    struct s_141e98fc0_48 *v100;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0x87bbb97303d3f9dd);
    sub_14495f310(v1);
    v2 = sub_1453d3ce0(&g_149fed718, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v3 = (uint32_t)sub_1412879e0(v1, 0x3c8e3413, &local_30, &local_28);
    if (((v3 == -1) | ((uint32_t)v2 == -1)) == 0) {
        v4 = (struct s_141e98fc0_32 *)local_28;
        v5 = v3 + (uint32_t)v2;
        v6 = v4->f0x18_32;
        local_30 = 2673;
        v7 = sub_14165d4b0(sub_145a3ddd0, v4->f0x0_32, &local_30, v6, 3, 1, 20, &g_149fed718, v5);
        sub_140a10490(*(uint64_u *)&g_149fed770, v5, (uint64_t)(uint32_t)v7 | 0xff00080000);
    }
    v8 = sub_1453d3ce0(&g_149fed718, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v9 = (uint32_t)sub_1412879e0(v1, 0xb1f0b127, &local_30, &local_28);
    if (((v9 == -1) | ((uint32_t)v8 == -1)) == 0) {
        v10 = (struct s_141e98fc0_33 *)local_28;
        v11 = v9 + (uint32_t)v8;
        v12 = v10->f0x18_32;
        local_30 = 2673;
        v13 = sub_14165d4b0(sub_14130dc90, v10->f0x0_32, &local_30, v12, 3, 1, 20, &g_149fed718, v11);
        sub_140a10490(*(uint64_u *)&g_149fed770, v11, (uint64_t)(uint32_t)v13 | 0xff00080000);
    }
    v14 = sub_1453d3ce0(&g_149fed718, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v15 = (uint32_t)sub_1412879e0(v1, 0x8efdb54a, &local_30, &local_28);
    if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
        v16 = (struct s_141e98fc0_34 *)local_28;
        v17 = v15 + (uint32_t)v14;
        v18 = v16->f0x18_32;
        local_30 = 2673;
        v19 = sub_14165d4b0(sub_14123dee0, v16->f0x0_32, &local_30, v18, 3, 1, 20, &g_149fed718, v17);
        sub_140a10490(*(uint64_u *)&g_149fed770, v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
    }
    v20 = sub_1453d3ce0(&g_149fed718, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v21 = (uint32_t)sub_1412879e0(v1, 0xf80edab7, &local_30, &local_28);
    if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
        v22 = (struct s_141e98fc0_35 *)local_28;
        v23 = v21 + (uint32_t)v20;
        v24 = v22->f0x18_32;
        local_30 = 2673;
        v25 = sub_14165d4b0(sub_14495f3e0, v22->f0x0_32, &local_30, v24, 3, 1, 20, &g_149fed718, v23);
        sub_140a10490(*(uint64_u *)&g_149fed770, v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
    }
    v26 = sub_1453d3ce0(&g_149fed718, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v27 = (uint32_t)sub_1412879e0(v1, 0x44293574, &local_30, &local_28);
    if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
        v28 = (struct s_141e98fc0_36 *)local_28;
        v29 = v27 + (uint32_t)v26;
        v30 = v28->f0x18_32;
        local_30 = 2673;
        v31 = sub_14165d4b0(sub_140d2e6c0, v28->f0x0_32, &local_30, v30, 3, 1, 20, &g_149fed718, v29);
        sub_140a10490(*(uint64_u *)&g_149fed770, v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
    }
    v32 = sub_1453d3ce0(&g_149fed718, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v33 = (uint32_t)sub_1412879e0(v1, 0x4411c64a, &local_30, &local_28);
    if (((v33 == -1) | ((uint32_t)v32 == -1)) == 0) {
        v34 = (struct s_141e98fc0_37 *)local_28;
        v35 = v33 + (uint32_t)v32;
        v36 = v34->f0x18_32;
        local_30 = 2673;
        v37 = sub_14165d4b0(sub_141265f40, v34->f0x0_32, &local_30, v36, 3, 1, 20, &g_149fed718, v35);
        sub_140a10490(*(uint64_u *)&g_149fed770, v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
    }
    v38 = sub_1453d3ce0(&g_149fed718, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v39 = (uint32_t)sub_1412879e0(v1, 0x990ac877, &local_30, &local_28);
    if (((v39 == -1) | ((uint32_t)v38 == -1)) == 0) {
        v40 = (struct s_141e98fc0_38 *)local_28;
        v41 = v39 + (uint32_t)v38;
        v42 = v40->f0x18_32;
        local_30 = 2673;
        v43 = sub_14165d4b0(sub_141279a50, v40->f0x0_32, &local_30, v42, 3, 1, 20, &g_149fed718, v41);
        sub_140a10490(*(uint64_u *)&g_149fed770, v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
    }
    v44 = sub_1453d3ce0(&g_149fed718, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v45 = (uint32_t)sub_1412879e0(v1, 0xfab38b0b, &local_30, &local_28);
    if (((v45 == -1) | ((uint32_t)v44 == -1)) == 0) {
        v46 = (struct s_141e98fc0_39 *)local_28;
        v47 = v45 + (uint32_t)v44;
        v48 = v46->f0x18_32;
        local_30 = 2673;
        v49 = sub_14165d4b0(sub_14495f4e0, v46->f0x0_32, &local_30, v48, 3, 1, 20, &g_149fed718, v47);
        sub_140a10490(*(uint64_u *)&g_149fed770, v47, (uint64_t)(uint32_t)v49 | 0xff00080000);
    }
    v50 = sub_1453d3ce0(&g_149fed718, v1, 0);
    local_28 = 0;
    local_30 = 113;
    v51 = (uint32_t)sub_1412879e0(v1, 0xf07e4185, &local_30, &local_28);
    if (((v51 == -1) | ((uint32_t)v50 == -1)) == 0) {
        v52 = (struct s_141e98fc0_40 *)local_28;
        v53 = v51 + (uint32_t)v50;
        v54 = v52->f0x18_32;
        local_30 = 113;
        v55 = sub_14165d4b0(sub_14495f5e0, v52->f0x0_32, &local_30, v54, 2, 1, 20, &g_149fed718, v53);
        sub_140a10490(*(uint64_u *)&g_149fed770, v53, (uint64_t)(uint32_t)v55 | 0xff00080000);
    }
    v56 = sub_1453d3ce0(&g_149fed718, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v57 = (uint32_t)sub_1412879e0(v1, 0x6fbec9b9, &local_30, &local_28);
    if (((v57 == -1) | ((uint32_t)v56 == -1)) == 0) {
        v58 = (struct s_141e98fc0_41 *)local_28;
        v59 = v57 + (uint32_t)v56;
        v60 = v58->f0x18_32;
        local_30 = 2673;
        v61 = sub_14165d4b0(sub_1416638b0, v58->f0x0_32, &local_30, v60, 3, 1, 20, &g_149fed718, v59);
        sub_140a10490(*(uint64_u *)&g_149fed770, v59, (uint64_t)(uint32_t)v61 | 0xff00080000);
    }
    v62 = sub_1453d3ce0(&g_149fed718, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v63 = (uint32_t)sub_1412879e0(v1, 0x2101ac3c, &local_30, &local_28);
    if (((v63 == -1) | ((uint32_t)v62 == -1)) == 0) {
        v64 = (struct s_141e98fc0_42 *)local_28;
        v65 = v63 + (uint32_t)v62;
        v66 = v64->f0x18_32;
        local_30 = 2673;
        v67 = sub_14165d4b0(sub_14495f6d0, v64->f0x0_32, &local_30, v66, 3, 1, 20, &g_149fed718, v65);
        sub_140a10490(*(uint64_u *)&g_149fed770, v65, (uint64_t)(uint32_t)v67 | 0xff00080000);
    }
    v68 = sub_1453d3ce0(&g_149fed718, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v69 = (uint32_t)sub_1412879e0(v1, 0xc5704ea6, &local_30, &local_28);
    if (((v69 == -1) | ((uint32_t)v68 == -1)) == 0) {
        v70 = (struct s_141e98fc0_43 *)local_28;
        v71 = v69 + (uint32_t)v68;
        v72 = v70->f0x18_32;
        local_30 = 2673;
        v73 = sub_14165d4b0(sub_14495f800, v70->f0x0_32, &local_30, v72, 3, 1, 20, &g_149fed718, v71);
        sub_140a10490(*(uint64_u *)&g_149fed770, v71, (uint64_t)(uint32_t)v73 | 0xff00080000);
    }
    v74 = sub_1453d3ce0(&g_149fed718, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v75 = (uint32_t)sub_1412879e0(v1, 0x10170714, &local_30, &local_28);
    if (((v75 == -1) | ((uint32_t)v74 == -1)) == 0) {
        v76 = (struct s_141e98fc0_44 *)local_28;
        v77 = v75 + (uint32_t)v74;
        v78 = v76->f0x18_32;
        local_30 = 2673;
        v79 = sub_14165d4b0(sub_14495f930, v76->f0x0_32, &local_30, v78, 3, 1, 20, &g_149fed718, v77);
        sub_140a10490(*(uint64_u *)&g_149fed770, v77, (uint64_t)(uint32_t)v79 | 0xff00080000);
    }
    v80 = sub_1453d3ce0(&g_149fed718, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v81 = (uint32_t)sub_1412879e0(v1, 0x196b69c9, &local_30, &local_28);
    if (((v81 == -1) | ((uint32_t)v80 == -1)) == 0) {
        v82 = (struct s_141e98fc0_45 *)local_28;
        v83 = v81 + (uint32_t)v80;
        v84 = v82->f0x18_32;
        local_30 = 2673;
        v85 = sub_14165d4b0(sub_14495fa40, v82->f0x0_32, &local_30, v84, 3, 1, 20, &g_149fed718, v83);
        sub_140a10490(*(uint64_u *)&g_149fed770, v83, (uint64_t)(uint32_t)v85 | 0xff00080000);
    }
    v86 = sub_1453d3ce0(&g_149fed718, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v87 = (uint32_t)sub_1412879e0(v1, 0x287a9b8c, &local_30, &local_28);
    if (((v87 == -1) | ((uint32_t)v86 == -1)) == 0) {
        v88 = (struct s_141e98fc0_46 *)local_28;
        v89 = v87 + (uint32_t)v86;
        v90 = v88->f0x18_32;
        local_30 = 2673;
        v91 = sub_14165d4b0(sub_1419c5c90, v88->f0x0_32, &local_30, v90, 3, 1, 20, &g_149fed718, v89);
        sub_140a10490(*(uint64_u *)&g_149fed770, v89, (uint64_t)(uint32_t)v91 | 0xff00080000);
    }
    v92 = sub_1453d3ce0(&g_149fed718, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v93 = (uint32_t)sub_1412879e0(v1, 0x5de648ff, &local_30, &local_28);
    if (((v93 == -1) | ((uint32_t)v92 == -1)) == 0) {
        v94 = (struct s_141e98fc0_47 *)local_28;
        v95 = v93 + (uint32_t)v92;
        v96 = v94->f0x18_32;
        local_30 = 2673;
        v97 = sub_14165d4b0(sub_14495fb50, v94->f0x0_32, &local_30, v96, 3, 1, 20, &g_149fed718, v95);
        sub_140a10490(*(uint64_u *)&g_149fed770, v95, (uint64_t)(uint32_t)v97 | 0xff00080000);
    }
    v98 = sub_1453d3ce0(&g_149fed718, v1, 0);
    local_28 = 0;
    local_30 = 2673;
    v99 = sub_1412879e0(v1, 0x7b27922e, &local_30, &local_28);
    if ((((uint32_t)v99 == -1) | ((uint32_t)v98 == -1)) == 0) {
        v100 = (struct s_141e98fc0_48 *)local_28;
        v101 = (uint32_t)v99 + (uint32_t)v98;
        v102 = v100->f0x18_32;
        local_30 = 2673;
        v103 = sub_14165d4b0(sub_1414e8b70, v100->f0x0_32, &local_30, v102, 3, 1, 20, &g_149fed718, v101);
        v99 = sub_140a10490(*(uint64_u *)&g_149fed770, v101, (uint64_t)(uint32_t)v103 | 0xff00080000);
    }
    return v99;
}
