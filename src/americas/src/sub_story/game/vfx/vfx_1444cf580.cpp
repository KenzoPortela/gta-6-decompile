#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1444cf580.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/network/network_1444bb930.h"
#include "americas/src/sub_story/game/stats/stats_1444cff40.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

void *sub_1444cf580(void)
{
    void *v1;
    uint64_t v2;
    uint64_t local_18;

    sub_1444cf5e0();
    sub_1402a5ca0(&local_18, ((struct s_1400bd5f0_0 *)(&g_149e249b8)));
    v1 = (void *)local_18;
    if (v1 == NULL) {
        ((struct class_1466239c0 *)((struct class_1466239c0 *)8))->ctor();
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_1466239c0 *)((struct class_1466239c0 *)((uint64_t)v1 + 8)))->ctor();
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}

void sub_1444cf5e0(void)
{
    struct s_1444cf5e0_32 *v1;
    uint32_t v2, v3, v9, v12, v13, v15, v17, v21, v23, v27, v29, v33, v35, v39, v41, v45, v47, v51, v53,
        v57, v59, v63, v65, v69, v71, v75, v77, v81, v83;
    uint64_t v4, v5, v7, v14, v18, v19, v20, v24, v25, v26, v30, v31, v32, v36, v37, v38, v42, v43, v44,
        v48, v49, v50, v54, v55, v56, v60, v61, v62, v66, v67, v68, v72, v73, v74, v78, v79, v80, v84,
        v85;
    void *v6, *v8, *v10;
    struct s_1412879e0_0 *v11;
    struct s_1444cf5e0_33 *v16;
    struct s_1444cf5e0_34 *v22;
    struct s_1444cf5e0_35 *v28;
    struct s_1444cf5e0_36 *v34;
    struct s_1444cf5e0_37 *v40;
    struct s_1444cf5e0_38 *v46;
    struct s_1444cf5e0_39 *v52;
    struct s_1444cf5e0_40 *v58;
    struct s_1444cf5e0_41 *v64;
    struct s_1444cf5e0_42 *v70;
    struct s_1444cf5e0_43 *v76;
    struct s_1444cf5e0_44 *v82;
    uint8_t local_38[8];
    uint64_t local_30;

    if (*(uint64_u *)&g_149e249c0 != 0) {
        return;
    }
    sub_144f61f00(local_38);
    v1 = (struct s_1444cf5e0_32 *)sub_144f61f30(*(uint32_u *)local_38);
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xa16c505b;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            if (v7 != 0x3cd727eca16c505b) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0x3cd727eca16c505b && v7 != 0);
            }
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_1444cf6a2;
                if (v9 == v2) break;
                v11 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v10)) + 8)));
                goto L_b15;
            continue_1444cf6a2:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1412879e0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v1->f0x270_64)), 0x3cd727eca16c505b);
L_b15:
    v12 = *(uint32_u *)&g_149e24dd0;
    *(ptr_u *)local_38 = v11;
    sub_141a682b0(((struct s_143e0a1a0_0 *)(&g_149e249b8)), 0x4960caf77fe60424, 0xde84b7db, local_38, 1, 96, 8, 0x8000000000000301, v12);
    v13 = *(uint32_u *)&g_149e249d4;
    *(uint8_t *)&g_149e24a24 = *(uint8_t *)&g_149e24a24 | 0x80;
    *(uint32_u *)&g_149e24dd0 = v13;
    v14 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 624;
    v15 = (uint32_t)sub_1412879e0(v11, 0x1c470ab3, &local_30, local_38);
    if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
        v16 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v17 = v15 + (uint32_t)v14;
        v18 = v16->f0x18_32;
        local_30 = 624;
        v19 = sub_14165d4b0(((uint64_t)(sub_1444cff90)), v16->f0x0_32, &local_30, v18, 3, 0, 20, ((uint64_t)(&g_149e249b8)), v17);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
    }
    v20 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 112;
    v21 = (uint32_t)sub_1412879e0(v11, 0x921eeca2, &local_30, local_38);
    if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
        v22 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v23 = v21 + (uint32_t)v20;
        v24 = v22->f0x18_32;
        local_30 = 112;
        v25 = sub_14165d4b0(((uint64_t)(sub_1444d0030)), v22->f0x0_32, &local_30, v24, 2, 0, 20, ((uint64_t)(&g_149e249b8)), v23);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
    }
    v26 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 0x249270;
    v27 = (uint32_t)sub_1412879e0(v11, 0xef62ae7c, &local_30, local_38);
    if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
        v28 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v29 = v27 + (uint32_t)v26;
        v30 = v28->f0x18_32;
        local_30 = 0x249270;
        v31 = sub_14165d4b0(((uint64_t)(sub_1444d00f0)), v28->f0x0_32, &local_30, v30, 7, 0, 20, ((uint64_t)(&g_149e249b8)), v29);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
    }
    v32 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 4720;
    v33 = (uint32_t)sub_1412879e0(v11, 0xcafec57a, &local_30, local_38);
    if (((v33 == -1) | ((uint32_t)v32 == -1)) == 0) {
        v34 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v35 = v33 + (uint32_t)v32;
        v36 = v34->f0x18_32;
        local_30 = 4720;
        v37 = sub_14165d4b0(((uint64_t)(sub_1444d0220)), v34->f0x0_32, &local_30, v36, 4, 0, 20, ((uint64_t)(&g_149e249b8)), v35);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
    }
    v38 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 0x3670;
    v39 = (uint32_t)sub_1412879e0(v11, 0xbc675f12, &local_30, local_38);
    if (((v39 == -1) | ((uint32_t)v38 == -1)) == 0) {
        v40 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v41 = v39 + (uint32_t)v38;
        v42 = v40->f0x18_32;
        local_30 = 0x3670;
        v43 = sub_14165d4b0(((uint64_t)(sub_1444d02d0)), v40->f0x0_32, &local_30, v42, 4, 0, 20, ((uint64_t)(&g_149e249b8)), v41);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
    }
    v44 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 624;
    v45 = (uint32_t)sub_1412879e0(v11, 0xaefdcf04, &local_30, local_38);
    if (((v45 == -1) | ((uint32_t)v44 == -1)) == 0) {
        v46 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v47 = v45 + (uint32_t)v44;
        v48 = v46->f0x18_32;
        local_30 = 624;
        v49 = sub_14165d4b0(((uint64_t)(sub_1444d0380)), v46->f0x0_32, &local_30, v48, 3, 0, 20, ((uint64_t)(&g_149e249b8)), v47);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v47, (uint64_t)(uint32_t)v49 | 0xff00080000);
    }
    v50 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 0x1b270;
    v51 = (uint32_t)sub_1412879e0(v11, 0x94f94cbd, &local_30, local_38);
    if (((v51 == -1) | ((uint32_t)v50 == -1)) == 0) {
        v52 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v53 = v51 + (uint32_t)v50;
        v54 = v52->f0x18_32;
        local_30 = 0x1b270;
        v55 = sub_14165d4b0(((uint64_t)(sub_1444d0490)), v52->f0x0_32, &local_30, v54, 5, 0, 20, ((uint64_t)(&g_149e249b8)), v53);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v53, (uint64_t)(uint32_t)v55 | 0xff00080000);
    }
    v56 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 112;
    v57 = (uint32_t)sub_1412879e0(v11, 0x6627b9f5, &local_30, local_38);
    if (((v57 == -1) | ((uint32_t)v56 == -1)) == 0) {
        v58 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v59 = v57 + (uint32_t)v56;
        v60 = v58->f0x18_32;
        local_30 = 112;
        v61 = sub_14165d4b0(((uint64_t)(sub_1444d0540)), v58->f0x0_32, &local_30, v60, 2, 0, 20, ((uint64_t)(&g_149e249b8)), v59);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v59, (uint64_t)(uint32_t)v61 | 0xff00080000);
    }
    v62 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 112;
    v63 = (uint32_t)sub_1412879e0(v11, 0x3e84e933, &local_30, local_38);
    if (((v63 == -1) | ((uint32_t)v62 == -1)) == 0) {
        v64 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v65 = v63 + (uint32_t)v62;
        v66 = v64->f0x18_32;
        local_30 = 112;
        v67 = sub_14165d4b0(((uint64_t)(sub_1444d05d0)), v64->f0x0_32, &local_30, v66, 2, 0, 20, ((uint64_t)(&g_149e249b8)), v65);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v65, (uint64_t)(uint32_t)v67 | 0xff00080000);
    }
    v68 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 624;
    v69 = (uint32_t)sub_1412879e0(v11, 0x336c3a04, &local_30, local_38);
    if (((v69 == -1) | ((uint32_t)v68 == -1)) == 0) {
        v70 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v71 = v69 + (uint32_t)v68;
        v72 = v70->f0x18_32;
        local_30 = 624;
        v73 = sub_14165d4b0(((uint64_t)(sub_1444d0690)), v70->f0x0_32, &local_30, v72, 3, 0, 20, ((uint64_t)(&g_149e249b8)), v71);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v71, (uint64_t)(uint32_t)v73 | 0xff00080000);
    }
    v74 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 0xdb670;
    v75 = (uint32_t)sub_1412879e0(v11, 0x8bc27afb, &local_30, local_38);
    if (((v75 == -1) | ((uint32_t)v74 == -1)) == 0) {
        v76 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v77 = v75 + (uint32_t)v74;
        v78 = v76->f0x18_32;
        local_30 = 0xdb670;
        v79 = sub_14165d4b0(((uint64_t)(sub_1444d07a0)), v76->f0x0_32, &local_30, v78, 6, 0, 20, ((uint64_t)(&g_149e249b8)), v77);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v77, (uint64_t)(uint32_t)v79 | 0xff00080000);
    }
    v80 = sub_1453d3ce0(((struct s_14082fee0_0 *)(&g_149e249b8)), ((struct s_1407c6060_32 *)(v11)), 0);
    *(uint64_u *)local_38 = 0;
    local_30 = 624;
    v81 = (uint32_t)sub_1412879e0(v11, 0x9f043f10, &local_30, local_38);
    if (((v81 == -1) | ((uint32_t)v80 == -1)) == 0) {
        v82 = ((struct s_1400beae0_2 *)(*(ptr_u *)local_38));
        v83 = v81 + (uint32_t)v80;
        v84 = v82->f0x18_32;
        local_30 = 624;
        v85 = sub_14165d4b0(((uint64_t)(sub_1444d0860)), v82->f0x0_32, &local_30, v84, 3, 0, 20, ((uint64_t)(&g_149e249b8)), v83);
        sub_140a10490(((void *)(*(uint64_u *)&g_149e24a10)), v83, (uint64_t)(uint32_t)v85 | 0xff00080000);
    }
    return;
}
