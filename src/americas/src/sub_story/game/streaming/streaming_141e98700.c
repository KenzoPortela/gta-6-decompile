#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141e98700.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_1407f2e10.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/system/system_140f9dbc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141015bb0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/audio/audio_1412d1fd0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/scene/scene_142131590.h"
#include "americas/src/sub_story/game/streaming/streaming_144975320.h"
#include "americas/src/sub_story/game/network/network_1449753a0.h"
#include "americas/src/sub_story/game/network/network_144975480.h"
#include "americas/src/sub_story/game/network/network_144975570.h"
#include "americas/src/sub_story/game/network/network_144975680.h"
#include "americas/src/sub_story/game/network/network_144975730.h"
#include "americas/src/sub_story/game/network/network_1449757f0.h"
#include "americas/src/sub_story/game/network/network_1449758a0.h"
#include "americas/src/sub_story/game/network/network_144975980.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

int32_t sub_141e98700(struct s_140c275f0_0 *a1)
{
    struct s_1412879e0_0 *v1;
    uint64_t v2, v6, v7, v8, v12, v13, v14, v18, v19, v20, v24, v25, v26, v30, v31, v32, v36, v37, v38,
        v42, v43, v44, v48, v49, v50, v54, v55, v56, v60, v61, v62, v66, v67, v68, v72, v73, v74, v75,
        v78, v79;
    uint32_t v3, v5, v9, v11, v15, v17, v21, v23, v27, v29, v33, v35, v39, v41, v45, v47, v51, v53, v57,
        v59, v63, v65, v69, v71, v77;
    struct s_141e98700_32 *v4;
    struct s_141e98700_33 *v10;
    struct s_141e98700_34 *v16;
    struct s_141e98700_35 *v22;
    struct s_141e98700_36 *v28;
    struct s_141e98700_37 *v34;
    struct s_141e98700_38 *v40;
    struct s_141e98700_39 *v46;
    struct s_141e98700_40 *v52;
    struct s_141e98700_41 *v58;
    struct s_141e98700_42 *v64;
    struct s_141e98700_43 *v70;
    struct s_141e98700_44 *v76;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_1412879e0_0 *)sub_14143d9f0(a1, 0xeb7d61bfcdd00bba);
    sub_144975320(v1);
    v2 = sub_1453d3ce0(&g_149fed2b8, v1, 0);
    local_28 = 0;
    local_30 = 54;
    v3 = (uint32_t)sub_1412879e0(v1, 0xf9758c7b, &local_30, &local_28);
    if (((v3 == -1) | ((uint32_t)v2 == -1)) == 0) {
        v4 = (struct s_141e98700_32 *)local_28;
        v5 = v3 + (uint32_t)v2;
        v6 = v4->f0x18_32;
        local_30 = 54;
        v7 = sub_14165d4b0(sub_144975400, v4->f0x0_32, &local_30, v6, 1, 1, 20, &g_149fed2b8, v5);
        sub_140a10490(*(uint64_u *)&g_149fed310, v5, (uint64_t)(uint32_t)v7 | 0xff00080000);
    }
    v8 = sub_1453d3ce0(&g_149fed2b8, v1, 0);
    local_28 = 0;
    local_30 = 625;
    v9 = (uint32_t)sub_1412879e0(v1, 0x7fe48e89, &local_30, &local_28);
    if (((v9 == -1) | ((uint32_t)v8 == -1)) == 0) {
        v10 = (struct s_141e98700_33 *)local_28;
        v11 = v9 + (uint32_t)v8;
        v12 = v10->f0x18_32;
        local_30 = 625;
        v13 = sub_14165d4b0(sub_1449754e0, v10->f0x0_32, &local_30, v12, 3, 1, 20, &g_149fed2b8, v11);
        sub_140a10490(*(uint64_u *)&g_149fed310, v11, (uint64_t)(uint32_t)v13 | 0xff00080000);
    }
    v14 = sub_1453d3ce0(&g_149fed2b8, v1, 0);
    local_28 = 0;
    local_30 = 624;
    v15 = (uint32_t)sub_1412879e0(v1, 0xe93a84db, &local_30, &local_28);
    if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
        v16 = (struct s_141e98700_34 *)local_28;
        v17 = v15 + (uint32_t)v14;
        v18 = v16->f0x18_32;
        local_30 = 624;
        v19 = sub_14165d4b0(sub_1449755f0, v16->f0x0_32, &local_30, v18, 3, 0, 20, &g_149fed2b8, v17);
        sub_140a10490(*(uint64_u *)&g_149fed310, v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
    }
    v20 = sub_1453d3ce0(&g_149fed2b8, v1, 0);
    local_28 = 0;
    local_30 = 0x3270;
    v21 = (uint32_t)sub_1412879e0(v1, 0x2678b63b, &local_30, &local_28);
    if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
        v22 = (struct s_141e98700_35 *)local_28;
        v23 = v21 + (uint32_t)v20;
        v24 = v22->f0x18_32;
        local_30 = 0x3270;
        v25 = sub_14165d4b0(sub_140f9dbc0, v22->f0x0_32, &local_30, v24, 4, 0, 20, &g_149fed2b8, v23);
        sub_140a10490(*(uint64_u *)&g_149fed310, v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
    }
    v26 = sub_1453d3ce0(&g_149fed2b8, v1, 0);
    local_28 = 0;
    local_30 = 0x5271;
    v27 = (uint32_t)sub_1412879e0(v1, 0x44293574, &local_30, &local_28);
    if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
        v28 = (struct s_141e98700_36 *)local_28;
        v29 = v27 + (uint32_t)v26;
        v30 = v28->f0x18_32;
        local_30 = 0x5271;
        v31 = sub_14165d4b0(sub_144975680, v28->f0x0_32, &local_30, v30, 4, 1, 20, &g_149fed2b8, v29);
        sub_140a10490(*(uint64_u *)&g_149fed310, v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
    }
    v32 = sub_1453d3ce0(&g_149fed2b8, v1, 0);
    local_28 = 0;
    local_30 = 0x5271;
    v33 = (uint32_t)sub_1412879e0(v1, 0x46c477c1, &local_30, &local_28);
    if (((v33 == -1) | ((uint32_t)v32 == -1)) == 0) {
        v34 = (struct s_141e98700_37 *)local_28;
        v35 = v33 + (uint32_t)v32;
        v36 = v34->f0x18_32;
        local_30 = 0x5271;
        v37 = sub_14165d4b0(sub_144975740, v34->f0x0_32, &local_30, v36, 4, 1, 20, &g_149fed2b8, v35);
        sub_140a10490(*(uint64_u *)&g_149fed310, v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
    }
    v38 = sub_1453d3ce0(&g_149fed2b8, v1, 0);
    local_28 = 0;
    local_30 = 0x5271;
    v39 = (uint32_t)sub_1412879e0(v1, 0x6fbec9b9, &local_30, &local_28);
    if (((v39 == -1) | ((uint32_t)v38 == -1)) == 0) {
        v40 = (struct s_141e98700_38 *)local_28;
        v41 = v39 + (uint32_t)v38;
        v42 = v40->f0x18_32;
        local_30 = 0x5271;
        v43 = sub_14165d4b0(sub_1449757f0, v40->f0x0_32, &local_30, v42, 4, 1, 20, &g_149fed2b8, v41);
        sub_140a10490(*(uint64_u *)&g_149fed310, v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
    }
    v44 = sub_1453d3ce0(&g_149fed2b8, v1, 0);
    local_28 = 0;
    local_30 = 0x5271;
    v45 = (uint32_t)sub_1412879e0(v1, 0x2101ac3c, &local_30, &local_28);
    if (((v45 == -1) | ((uint32_t)v44 == -1)) == 0) {
        v46 = (struct s_141e98700_39 *)local_28;
        v47 = v45 + (uint32_t)v44;
        v48 = v46->f0x18_32;
        local_30 = 0x5271;
        v49 = sub_14165d4b0(sub_1449757f0, v46->f0x0_32, &local_30, v48, 4, 1, 20, &g_149fed2b8, v47);
        sub_140a10490(*(uint64_u *)&g_149fed310, v47, (uint64_t)(uint32_t)v49 | 0xff00080000);
    }
    v50 = sub_1453d3ce0(&g_149fed2b8, v1, 0);
    local_28 = 0;
    local_30 = 0x5271;
    v51 = (uint32_t)sub_1412879e0(v1, 0xfab38b0b, &local_30, &local_28);
    if (((v51 == -1) | ((uint32_t)v50 == -1)) == 0) {
        v52 = (struct s_141e98700_40 *)local_28;
        v53 = v51 + (uint32_t)v50;
        v54 = v52->f0x18_32;
        local_30 = 0x5271;
        v55 = sub_14165d4b0(sub_1412d1fd0, v52->f0x0_32, &local_30, v54, 4, 1, 20, &g_149fed2b8, v53);
        sub_140a10490(*(uint64_u *)&g_149fed310, v53, (uint64_t)(uint32_t)v55 | 0xff00080000);
    }
    v56 = sub_1453d3ce0(&g_149fed2b8, v1, 0);
    local_28 = 0;
    local_30 = 0x7270;
    v57 = (uint32_t)sub_1412879e0(v1, 0x3cbb02d8, &local_30, &local_28);
    if (((v57 == -1) | ((uint32_t)v56 == -1)) == 0) {
        v58 = (struct s_141e98700_41 *)local_28;
        v59 = v57 + (uint32_t)v56;
        v60 = v58->f0x18_32;
        local_30 = 0x7270;
        v61 = sub_14165d4b0(sub_1449758d0, v58->f0x0_32, &local_30, v60, 4, 0, 20, &g_149fed2b8, v59);
        sub_140a10490(*(uint64_u *)&g_149fed310, v59, (uint64_t)(uint32_t)v61 | 0xff00080000);
    }
    v62 = sub_1453d3ce0(&g_149fed2b8, v1, 0);
    local_28 = 0;
    local_30 = 0x7270;
    v63 = (uint32_t)sub_1412879e0(v1, 0xae66662d, &local_30, &local_28);
    if (((v63 == -1) | ((uint32_t)v62 == -1)) == 0) {
        v64 = (struct s_141e98700_42 *)local_28;
        v65 = v63 + (uint32_t)v62;
        v66 = v64->f0x18_32;
        local_30 = 0x7270;
        v67 = sub_14165d4b0(sub_142131590, v64->f0x0_32, &local_30, v66, 5, 0, 20, &g_149fed2b8, v65);
        sub_140a10490(*(uint64_u *)&g_149fed310, v65, (uint64_t)(uint32_t)v67 | 0xff00080000);
    }
    v68 = sub_1453d3ce0(&g_149fed2b8, v1, 0);
    local_28 = 0;
    local_30 = 0x7270;
    v69 = (uint32_t)sub_1412879e0(v1, 0xa6715643, &local_30, &local_28);
    if (((v69 == -1) | ((uint32_t)v68 == -1)) == 0) {
        v70 = (struct s_141e98700_43 *)local_28;
        v71 = v69 + (uint32_t)v68;
        v72 = v70->f0x18_32;
        local_30 = 0x7270;
        v73 = sub_14165d4b0(sub_1449759b0, v70->f0x0_32, &local_30, v72, 5, 0, 20, &g_149fed2b8, v71);
        sub_140a10490(*(uint64_u *)&g_149fed310, v71, (uint64_t)(uint32_t)v73 | 0xff00080000);
    }
    v74 = sub_1453d3ce0(&g_149fed2b8, v1, 0);
    local_28 = 0;
    local_30 = 0x7270;
    v75 = sub_1412879e0(v1, 0x22da2794, &local_30, &local_28);
    if ((((uint32_t)v75 == -1) | ((uint32_t)v74 == -1)) == 0) {
        v76 = (struct s_141e98700_44 *)local_28;
        v77 = (uint32_t)v75 + (uint32_t)v74;
        v78 = v76->f0x18_32;
        local_30 = 0x7270;
        v79 = sub_14165d4b0(sub_1407f2e10, v76->f0x0_32, &local_30, v78, 5, 0, 20, &g_149fed2b8, v77);
        v75 = sub_140a10490(*(uint64_u *)&g_149fed310, v77, (uint64_t)(uint32_t)v79 | 0xff00080000);
    }
    return v75;
}
