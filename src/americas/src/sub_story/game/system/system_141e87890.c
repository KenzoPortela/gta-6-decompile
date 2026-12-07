#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e87890.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/frontend/frontend_14067ad80.h"
#include "americas/src/sub_story/game/camera/camera_1407eca90.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ffc80.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7bc90.h"
#include "americas/src/sub_story/game/frontend/frontend_140b88bd0.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140dc0da0.h"
#include "americas/src/sub_story/game/audio/audio_1410c14c0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/system/system_14318c8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14318c960.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"
#include "americas/src/sub_story/game/system/system_145d34e70.h"

uint64_t sub_141e87890(struct s_140c275f0_0 *a1)
{
    struct s_1412879e0_0 *v1;
    struct s_1412879e0_0 *v2;
    uint64_t v3, v7, v8, v9, v13, v14, v15, v19, v20, v21, v25, v26, v27, v31, v32, v33, v37, v38, v39,
        v43, v44, v45, v49, v50, v51, v55, v56, v57, v61, v62, v63, v67, v68, v69, v73, v74, v75, v79,
        v80, v81, v85, v86, v87, v91, v92, v93, v97, v98, v99, v102, v103;
    uint32_t v4, v6, v10, v12, v16, v18, v22, v24, v28, v30, v34, v36, v40, v42, v46, v48, v52, v54, v58,
        v60, v64, v66, v70, v72, v76, v78, v82, v84, v88, v90, v94, v96, v101;
    struct s_141e87890_32 *v5;
    struct s_141e87890_33 *v11;
    struct s_141e87890_34 *v17;
    struct s_141e87890_35 *v23;
    struct s_141e87890_36 *v29;
    struct s_141e87890_37 *v35;
    struct s_141e87890_38 *v41;
    struct s_141e87890_39 *v47;
    struct s_141e87890_40 *v53;
    struct s_141e87890_41 *v59;
    struct s_141e87890_42 *v65;
    struct s_141e87890_43 *v71;
    struct s_141e87890_44 *v77;
    struct s_141e87890_45 *v83;
    struct s_141e87890_46 *v89;
    struct s_141e87890_47 *v95;
    struct s_141e87890_48 *v100;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xe73a61a8529da7ed);
    *(ptr_u *)local_38 = v1;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xa77b4d7ef771b0c5);
    *(ptr_u *)&local_38[8] = v2;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    sub_14318c8e0(local_38);
    sub_145d34e70(v1);
    v3 = sub_1453d3ce0(&g_149099880, v2, 0);
    local_40 = 0;
    local_48 = 375;
    v4 = (uint32_t)sub_1412879e0(v2, 0x4b9c2a95, &local_48, &local_40);
    if (((v4 == -1) | ((uint32_t)v3 == -1)) == 0) {
        v5 = (struct s_141e87890_32 *)local_40;
        v6 = v4 + (uint32_t)v3;
        v7 = v5->f0x18_32;
        local_48 = 375;
        v8 = sub_14165d4b0(sub_14318c960, v5->f0x0_32, &local_48, v7, 2, 1, 20, &g_149099880, v6);
        sub_140a10490(*(uint64_u *)&g_1490998d8, v6, (uint64_t)(uint32_t)v8 | 0xff00080000);
    }
    v9 = sub_1453d3ce0(&g_149099880, v2, 0);
    local_40 = 0;
    local_48 = 375;
    v10 = (uint32_t)sub_1412879e0(v2, 0x7cc0810a, &local_48, &local_40);
    if (((v10 == -1) | ((uint32_t)v9 == -1)) == 0) {
        v11 = (struct s_141e87890_33 *)local_40;
        v12 = v10 + (uint32_t)v9;
        v13 = v11->f0x18_32;
        local_48 = 375;
        v14 = sub_14165d4b0(sub_1407eca90, v11->f0x0_32, &local_48, v13, 2, 1, 20, &g_149099880, v12);
        sub_140a10490(*(uint64_u *)&g_1490998d8, v12, (uint64_t)(uint32_t)v14 | 0xff00080000);
    }
    v15 = sub_1453d3ce0(&g_149099880, v2, 0);
    local_40 = 0;
    local_48 = 375;
    v16 = (uint32_t)sub_1412879e0(v2, 0x4ed2d84a, &local_48, &local_40);
    if (((v16 == -1) | ((uint32_t)v15 == -1)) == 0) {
        v17 = (struct s_141e87890_34 *)local_40;
        v18 = v16 + (uint32_t)v15;
        v19 = v17->f0x18_32;
        local_48 = 375;
        v20 = sub_14165d4b0(sub_14067ad80, v17->f0x0_32, &local_48, v19, 2, 1, 20, &g_149099880, v18);
        sub_140a10490(*(uint64_u *)&g_1490998d8, v18, (uint64_t)(uint32_t)v20 | 0xff00080000);
    }
    v21 = sub_1453d3ce0(&g_149099880, v2, 0);
    local_40 = 0;
    local_48 = 375;
    v22 = (uint32_t)sub_1412879e0(v2, 0xd3984e5b, &local_48, &local_40);
    if (((v22 == -1) | ((uint32_t)v21 == -1)) == 0) {
        v23 = (struct s_141e87890_35 *)local_40;
        v24 = v22 + (uint32_t)v21;
        v25 = v23->f0x18_32;
        local_48 = 375;
        v26 = sub_14165d4b0(sub_140b7bc90, v23->f0x0_32, &local_48, v25, 2, 1, 20, &g_149099880, v24);
        sub_140a10490(*(uint64_u *)&g_1490998d8, v24, (uint64_t)(uint32_t)v26 | 0xff00080000);
    }
    v27 = sub_1453d3ce0(&g_149099880, v2, 0);
    local_40 = 0;
    local_48 = 375;
    v28 = (uint32_t)sub_1412879e0(v2, 0x9b56f833, &local_48, &local_40);
    if (((v28 == -1) | ((uint32_t)v27 == -1)) == 0) {
        v29 = (struct s_141e87890_36 *)local_40;
        v30 = v28 + (uint32_t)v27;
        v31 = v29->f0x18_32;
        local_48 = 375;
        v32 = sub_14165d4b0(sub_14318c9f0, v29->f0x0_32, &local_48, v31, 2, 1, 20, &g_149099880, v30);
        sub_140a10490(*(uint64_u *)&g_1490998d8, v30, (uint64_t)(uint32_t)v32 | 0xff00080000);
    }
    v33 = sub_1453d3ce0(&g_149099880, v2, 0);
    local_40 = 0;
    local_48 = 375;
    v34 = (uint32_t)sub_1412879e0(v2, 0xd9f88ef9, &local_48, &local_40);
    if (((v34 == -1) | ((uint32_t)v33 == -1)) == 0) {
        v35 = (struct s_141e87890_37 *)local_40;
        v36 = v34 + (uint32_t)v33;
        v37 = v35->f0x18_32;
        local_48 = 375;
        v38 = sub_14165d4b0(sub_14318ca80, v35->f0x0_32, &local_48, v37, 2, 1, 20, &g_149099880, v36);
        sub_140a10490(*(uint64_u *)&g_1490998d8, v36, (uint64_t)(uint32_t)v38 | 0xff00080000);
    }
    v39 = sub_1453d3ce0(&g_149099880, v2, 0);
    local_40 = 0;
    local_48 = 375;
    v40 = (uint32_t)sub_1412879e0(v2, 0xefb37d88, &local_48, &local_40);
    if (((v40 == -1) | ((uint32_t)v39 == -1)) == 0) {
        v41 = (struct s_141e87890_38 *)local_40;
        v42 = v40 + (uint32_t)v39;
        v43 = v41->f0x18_32;
        local_48 = 375;
        v44 = sub_14165d4b0(sub_140b88bd0, v41->f0x0_32, &local_48, v43, 2, 1, 20, &g_149099880, v42);
        sub_140a10490(*(uint64_u *)&g_1490998d8, v42, (uint64_t)(uint32_t)v44 | 0xff00080000);
    }
    v45 = sub_1453d3ce0(&g_149099880, v2, 0);
    local_40 = 0;
    local_48 = 375;
    v46 = (uint32_t)sub_1412879e0(v2, 0xfce77d96, &local_48, &local_40);
    if (((v46 == -1) | ((uint32_t)v45 == -1)) == 0) {
        v47 = (struct s_141e87890_39 *)local_40;
        v48 = v46 + (uint32_t)v45;
        v49 = v47->f0x18_32;
        local_48 = 375;
        v50 = sub_14165d4b0(sub_14318cb10, v47->f0x0_32, &local_48, v49, 2, 1, 20, &g_149099880, v48);
        sub_140a10490(*(uint64_u *)&g_1490998d8, v48, (uint64_t)(uint32_t)v50 | 0xff00080000);
    }
    v51 = sub_1453d3ce0(&g_149099880, v2, 0);
    local_40 = 0;
    local_48 = 375;
    v52 = (uint32_t)sub_1412879e0(v2, 0x7be3235e, &local_48, &local_40);
    if (((v52 == -1) | ((uint32_t)v51 == -1)) == 0) {
        v53 = (struct s_141e87890_40 *)local_40;
        v54 = v52 + (uint32_t)v51;
        v55 = v53->f0x18_32;
        local_48 = 375;
        v56 = sub_14165d4b0(sub_1408ffc80, v53->f0x0_32, &local_48, v55, 2, 1, 20, &g_149099880, v54);
        sub_140a10490(*(uint64_u *)&g_1490998d8, v54, (uint64_t)(uint32_t)v56 | 0xff00080000);
    }
    v57 = sub_1453d3ce0(&g_149099880, v2, 0);
    local_40 = 0;
    local_48 = 54;
    v58 = (uint32_t)sub_1412879e0(v2, 0x7ce12cef, &local_48, &local_40);
    if (((v58 == -1) | ((uint32_t)v57 == -1)) == 0) {
        v59 = (struct s_141e87890_41 *)local_40;
        v60 = v58 + (uint32_t)v57;
        v61 = v59->f0x18_32;
        local_48 = 54;
        v62 = sub_14165d4b0(sub_14318cba0, v59->f0x0_32, &local_48, v61, 1, 1, 20, &g_149099880, v60);
        sub_140a10490(*(uint64_u *)&g_1490998d8, v60, (uint64_t)(uint32_t)v62 | 0xff00080000);
    }
    v63 = sub_1453d3ce0(&g_149099880, v2, 0);
    local_40 = 0;
    local_48 = 54;
    v64 = (uint32_t)sub_1412879e0(v2, 0x113d3808, &local_48, &local_40);
    if (((v64 == -1) | ((uint32_t)v63 == -1)) == 0) {
        v65 = (struct s_141e87890_42 *)local_40;
        v66 = v64 + (uint32_t)v63;
        v67 = v65->f0x18_32;
        local_48 = 54;
        v68 = sub_14165d4b0(sub_140dc0da0, v65->f0x0_32, &local_48, v67, 1, 1, 20, &g_149099880, v66);
        sub_140a10490(*(uint64_u *)&g_1490998d8, v66, (uint64_t)(uint32_t)v68 | 0xff00080000);
    }
    v69 = sub_1453d3ce0(&g_149099880, v2, 0);
    local_40 = 0;
    local_48 = 49;
    v70 = (uint32_t)sub_1412879e0(v2, 0xd2502747, &local_48, &local_40);
    if (((v70 == -1) | ((uint32_t)v69 == -1)) == 0) {
        v71 = (struct s_141e87890_43 *)local_40;
        v72 = v70 + (uint32_t)v69;
        v73 = v71->f0x18_32;
        local_48 = 49;
        v74 = sub_14165d4b0(sub_14318cc20, v71->f0x0_32, &local_48, v73, 1, 1, 20, &g_149099880, v72);
        sub_140a10490(*(uint64_u *)&g_1490998d8, v72, (uint64_t)(uint32_t)v74 | 0xff00080000);
    }
    v75 = sub_1453d3ce0(&g_149099880, v2, 0);
    local_40 = 0;
    local_48 = 54;
    v76 = (uint32_t)sub_1412879e0(v2, 0xc955c18f, &local_48, &local_40);
    if (((v76 == -1) | ((uint32_t)v75 == -1)) == 0) {
        v77 = (struct s_141e87890_44 *)local_40;
        v78 = v76 + (uint32_t)v75;
        v79 = v77->f0x18_32;
        local_48 = 54;
        v80 = sub_14165d4b0(sub_14318ccb0, v77->f0x0_32, &local_48, v79, 1, 1, 20, &g_149099880, v78);
        sub_140a10490(*(uint64_u *)&g_1490998d8, v78, (uint64_t)(uint32_t)v80 | 0xff00080000);
    }
    v81 = sub_1453d3ce0(&g_149099880, v2, 0);
    local_40 = 0;
    local_48 = 54;
    v82 = (uint32_t)sub_1412879e0(v2, 0xc63d627b, &local_48, &local_40);
    if (((v82 == -1) | ((uint32_t)v81 == -1)) == 0) {
        v83 = (struct s_141e87890_45 *)local_40;
        v84 = v82 + (uint32_t)v81;
        v85 = v83->f0x18_32;
        local_48 = 54;
        v86 = sub_14165d4b0(sub_14318cd30, v83->f0x0_32, &local_48, v85, 1, 1, 20, &g_149099880, v84);
        sub_140a10490(*(uint64_u *)&g_1490998d8, v84, (uint64_t)(uint32_t)v86 | 0xff00080000);
    }
    v87 = sub_1453d3ce0(&g_149099880, v2, 0);
    local_40 = 0;
    local_48 = 54;
    v88 = (uint32_t)sub_1412879e0(v2, 0x65be3c54, &local_48, &local_40);
    if (((v88 == -1) | ((uint32_t)v87 == -1)) == 0) {
        v89 = (struct s_141e87890_46 *)local_40;
        v90 = v88 + (uint32_t)v87;
        v91 = v89->f0x18_32;
        local_48 = 54;
        v92 = sub_14165d4b0(sub_14318cdb0, v89->f0x0_32, &local_48, v91, 1, 1, 20, &g_149099880, v90);
        sub_140a10490(*(uint64_u *)&g_1490998d8, v90, (uint64_t)(uint32_t)v92 | 0xff00080000);
    }
    v93 = sub_1453d3ce0(&g_149099880, v2, 0);
    local_40 = 0;
    local_48 = 368;
    v94 = (uint32_t)sub_1412879e0(v2, 0x4b29824a, &local_48, &local_40);
    if (((v94 == -1) | ((uint32_t)v93 == -1)) == 0) {
        v95 = (struct s_141e87890_47 *)local_40;
        v96 = v94 + (uint32_t)v93;
        v97 = v95->f0x18_32;
        local_48 = 368;
        v98 = sub_14165d4b0(sub_1410c14c0, v95->f0x0_32, &local_48, v97, 2, 0, 20, &g_149099880, v96);
        sub_140a10490(*(uint64_u *)&g_1490998d8, v96, (uint64_t)(uint32_t)v98 | 0xff00080000);
    }
    v99 = sub_1453d3ce0(&g_149099880, v2, 0);
    local_40 = 0;
    local_48 = 2679;
    v1 = (struct s_1412879e0_0 *)sub_1412879e0(v2, 0x366f71cc, &local_48, &local_40);
    if ((((uint32_t)(uint64_t)v1 == -1) | ((uint32_t)v99 == -1)) == 0) {
        v100 = (struct s_141e87890_48 *)local_40;
        v101 = (uint32_t)(uint64_t)v1 + (uint32_t)v99;
        v102 = v100->f0x18_32;
        local_48 = 2679;
        v103 = sub_14165d4b0(sub_14318ce30, v100->f0x0_32, &local_48, v102, 3, 1, 20, &g_149099880, v101);
        v1 = (struct s_1412879e0_0 *)sub_140a10490(*(uint64_u *)&g_1490998d8, v101, (uint64_t)(uint32_t)v103 | 0xff00080000);
    }
    return (uint64_t)v1;
}
