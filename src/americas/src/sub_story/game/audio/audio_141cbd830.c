#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cbd830.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/system/system_141d72290.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

uint64_t sub_141cbd830(void)
{
    return sub_141cbd840();
}

uint64_t sub_141cbd840(void)
{
    struct s_1412879e0_0 *v1;
    uint32_t v2, v3, v7, v13, v19, v25, v31, v37, v43, v49, v55, v61, v67, v73, v79;
    uint64_t v4, v5, v8, v9, v10, v11, v14, v15, v16, v17, v20, v21, v22, v23, v26, v27, v28, v29, v32,
        v33, v34, v35, v38, v39, v40, v41, v44, v45, v46, v47, v50, v51, v52, v53, v56, v57, v58, v59,
        v62, v63, v64, v65, v68, v69, v70, v71, v74, v75, v76, v77, v80, v81, v83;
    struct s_141cbd840_33 *v6;
    struct s_141cbd840_34 *v12;
    struct s_141cbd840_35 *v18;
    struct s_141cbd840_36 *v24;
    struct s_141cbd840_37 *v30;
    struct s_141cbd840_38 *v36;
    struct s_141cbd840_39 *v42;
    struct s_141cbd840_40 *v48;
    struct s_141cbd840_41 *v54;
    struct s_141cbd840_42 *v60;
    struct s_141cbd840_43 *v66;
    struct s_141cbd840_44 *v72;
    struct s_141cbd840_45 *v78;
    struct s_141cbd840_32 *v82;
    uint8_t local_40[8];
    uint64_t local_38;

    if (*(uint64_u *)&g_148012b88 == 0) {
        sub_144f61f00(local_40);
        v1 = (struct s_1412879e0_0 *)sub_141c03370(sub_144f61f30(*(uint32_u *)local_40), 0x8d9fcae49342fd98, 0);
        if (v1 == NULL) {
            return 0;
        }
        v2 = *(uint32_u *)&g_148013304;
        *(ptr_u *)local_40 = v1;
        sub_141a682b0(&g_148012b80, 0x8d9fcae49342fd98, 0x86488451, local_40, 1, 88, 8, 0x80000000000002c1, v2);
        v3 = *(uint32_u *)&g_148012b9c;
        *(uint8_t *)&g_148012bec = *(uint8_t *)&g_148012bec | 0x80;
        *(uint32_u *)&g_148013304 = v3;
        v4 = sub_1453d3ce0(&g_148012b80, v1, 0);
        *(uint64_u *)local_40 = 0;
        local_38 = 112;
        v5 = sub_1412879e0(v1, 0x3355640a, &local_38, local_40);
        if ((uint32_t)v4 != -1) {
            if ((uint32_t)v5 != -1) {
                v6 = *(ptr_u *)local_40;
                v7 = (uint32_t)v5 + (uint32_t)v4;
                v8 = v6->f0x18_32;
                local_38 = 112;
                v9 = sub_14165d4b0(sub_143217a80, v6->f0x0_32, &local_38, v8, 2, 0, 20, &g_148012b80, v7);
                sub_140a10490(*(uint64_u *)&g_148012bd8, v7, (uint64_t)(uint32_t)v9 | 0xff00080000);
            }
        }
        v10 = sub_1453d3ce0(&g_148012b80, v1, 0);
        *(uint64_u *)local_40 = 0;
        local_38 = 3696;
        v11 = sub_1412879e0(v1, 0x6f3c1a36, &local_38, local_40);
        if ((uint32_t)v10 != -1) {
            if ((uint32_t)v11 != -1) {
                v12 = *(ptr_u *)local_40;
                v13 = (uint32_t)v11 + (uint32_t)v10;
                v14 = v12->f0x18_32;
                local_38 = 3696;
                v15 = sub_14165d4b0(sub_143217b10, v12->f0x0_32, &local_38, v14, 4, 0, 20, &g_148012b80, v13);
                sub_140a10490(*(uint64_u *)&g_148012bd8, v13, (uint64_t)(uint32_t)v15 | 0xff00080000);
            }
        }
        v16 = sub_1453d3ce0(&g_148012b80, v1, 0);
        *(uint64_u *)local_40 = 0;
        local_38 = 2672;
        v17 = sub_1412879e0(v1, 0x561599f7, &local_38, local_40);
        if ((uint32_t)v16 != -1) {
            if ((uint32_t)v17 != -1) {
                v18 = *(ptr_u *)local_40;
                v19 = (uint32_t)v17 + (uint32_t)v16;
                v20 = v18->f0x18_32;
                local_38 = 2672;
                v21 = sub_14165d4b0(sub_143217bd0, v18->f0x0_32, &local_38, v20, 3, 0, 20, &g_148012b80, v19);
                sub_140a10490(*(uint64_u *)&g_148012bd8, v19, (uint64_t)(uint32_t)v21 | 0xff00080000);
            }
        }
        v22 = sub_1453d3ce0(&g_148012b80, v1, 0);
        *(uint64_u *)local_40 = 0;
        local_38 = 2672;
        v23 = sub_1412879e0(v1, 0x1a3f6c7b, &local_38, local_40);
        if ((uint32_t)v22 != -1) {
            if ((uint32_t)v23 != -1) {
                v24 = *(ptr_u *)local_40;
                v25 = (uint32_t)v23 + (uint32_t)v22;
                v26 = v24->f0x18_32;
                local_38 = 2672;
                v27 = sub_14165d4b0(sub_143217e30, v24->f0x0_32, &local_38, v26, 3, 0, 20, &g_148012b80, v25);
                sub_140a10490(*(uint64_u *)&g_148012bd8, v25, (uint64_t)(uint32_t)v27 | 0xff00080000);
            }
        }
        v28 = sub_1453d3ce0(&g_148012b80, v1, 0);
        *(uint64_u *)local_40 = 0;
        local_38 = 112;
        v29 = sub_1412879e0(v1, 0x2ee71340, &local_38, local_40);
        if ((uint32_t)v28 != -1) {
            if ((uint32_t)v29 != -1) {
                v30 = *(ptr_u *)local_40;
                v31 = (uint32_t)v29 + (uint32_t)v28;
                v32 = v30->f0x18_32;
                local_38 = 112;
                v33 = sub_14165d4b0(sub_143218050, v30->f0x0_32, &local_38, v32, 2, 0, 20, &g_148012b80, v31);
                sub_140a10490(*(uint64_u *)&g_148012bd8, v31, (uint64_t)(uint32_t)v33 | 0xff00080000);
            }
        }
        v34 = sub_1453d3ce0(&g_148012b80, v1, 0);
        *(uint64_u *)local_40 = 0;
        local_38 = 624;
        v35 = sub_1412879e0(v1, 0x5aab95ff, &local_38, local_40);
        if ((uint32_t)v34 != -1) {
            if ((uint32_t)v35 != -1) {
                v36 = *(ptr_u *)local_40;
                v37 = (uint32_t)v35 + (uint32_t)v34;
                v38 = v36->f0x18_32;
                local_38 = 624;
                v39 = sub_14165d4b0(sub_1432180e0, v36->f0x0_32, &local_38, v38, 3, 0, 20, &g_148012b80, v37);
                sub_140a10490(*(uint64_u *)&g_148012bd8, v37, (uint64_t)(uint32_t)v39 | 0xff00080000);
            }
        }
        v40 = sub_1453d3ce0(&g_148012b80, v1, 0);
        *(uint64_u *)local_40 = 0;
        local_38 = 7792;
        v41 = sub_1412879e0(v1, 0x1dcc1048, &local_38, local_40);
        if ((uint32_t)v40 != -1) {
            if ((uint32_t)v41 != -1) {
                v42 = *(ptr_u *)local_40;
                v43 = (uint32_t)v41 + (uint32_t)v40;
                v44 = v42->f0x18_32;
                local_38 = 7792;
                v45 = sub_14165d4b0(sub_143218190, v42->f0x0_32, &local_38, v44, 5, 0, 20, &g_148012b80, v43);
                sub_140a10490(*(uint64_u *)&g_148012bd8, v43, (uint64_t)(uint32_t)v45 | 0xff00080000);
            }
        }
        v46 = sub_1453d3ce0(&g_148012b80, v1, 0);
        *(uint64_u *)local_40 = 0;
        local_38 = 624;
        v47 = sub_1412879e0(v1, 0xf61f390e, &local_38, local_40);
        if ((uint32_t)v46 != -1) {
            if ((uint32_t)v47 != -1) {
                v48 = *(ptr_u *)local_40;
                v49 = (uint32_t)v47 + (uint32_t)v46;
                v50 = v48->f0x18_32;
                local_38 = 624;
                v51 = sub_14165d4b0(sub_143218360, v48->f0x0_32, &local_38, v50, 3, 0, 20, &g_148012b80, v49);
                sub_140a10490(*(uint64_u *)&g_148012bd8, v49, (uint64_t)(uint32_t)v51 | 0xff00080000);
            }
        }
        v52 = sub_1453d3ce0(&g_148012b80, v1, 0);
        *(uint64_u *)local_40 = 0;
        local_38 = 1648;
        v53 = sub_1412879e0(v1, 0x3087fd5e, &local_38, local_40);
        if ((uint32_t)v52 != -1) {
            if ((uint32_t)v53 != -1) {
                v54 = *(ptr_u *)local_40;
                v55 = (uint32_t)v53 + (uint32_t)v52;
                v56 = v54->f0x18_32;
                local_38 = 1648;
                v57 = sub_14165d4b0(sub_143218410, v54->f0x0_32, &local_38, v56, 3, 0, 20, &g_148012b80, v55);
                sub_140a10490(*(uint64_u *)&g_148012bd8, v55, (uint64_t)(uint32_t)v57 | 0xff00080000);
            }
        }
        v58 = sub_1453d3ce0(&g_148012b80, v1, 0);
        *(uint64_u *)local_40 = 0;
        local_38 = 112;
        v59 = sub_1412879e0(v1, 0x900e0871, &local_38, local_40);
        if ((uint32_t)v58 != -1) {
            if ((uint32_t)v59 != -1) {
                v60 = *(ptr_u *)local_40;
                v61 = (uint32_t)v59 + (uint32_t)v58;
                v62 = v60->f0x18_32;
                local_38 = 112;
                v63 = sub_14165d4b0(sub_1432184e0, v60->f0x0_32, &local_38, v62, 2, 0, 20, &g_148012b80, v61);
                sub_140a10490(*(uint64_u *)&g_148012bd8, v61, (uint64_t)(uint32_t)v63 | 0xff00080000);
            }
        }
        v64 = sub_1453d3ce0(&g_148012b80, v1, 0);
        *(uint64_u *)local_40 = 0;
        local_38 = 113;
        v65 = sub_1412879e0(v1, 0x679efee8, &local_38, local_40);
        if ((uint32_t)v64 != -1) {
            if ((uint32_t)v65 != -1) {
                v66 = *(ptr_u *)local_40;
                v67 = (uint32_t)v65 + (uint32_t)v64;
                v68 = v66->f0x18_32;
                local_38 = 113;
                v69 = sub_14165d4b0(sub_143218580, v66->f0x0_32, &local_38, v68, 2, 1, 20, &g_148012b80, v67);
                sub_140a10490(*(uint64_u *)&g_148012bd8, v67, (uint64_t)(uint32_t)v69 | 0xff00080000);
            }
        }
        v70 = sub_1453d3ce0(&g_148012b80, v1, 0);
        *(uint64_u *)local_40 = 0;
        local_38 = 113;
        v71 = sub_1412879e0(v1, 0x6cf0a7c2, &local_38, local_40);
        if ((uint32_t)v70 != -1) {
            if ((uint32_t)v71 != -1) {
                v72 = *(ptr_u *)local_40;
                v73 = (uint32_t)v71 + (uint32_t)v70;
                v74 = v72->f0x18_32;
                local_38 = 113;
                v75 = sub_14165d4b0(sub_143218620, v72->f0x0_32, &local_38, v74, 2, 1, 20, &g_148012b80, v73);
                sub_140a10490(*(uint64_u *)&g_148012bd8, v73, (uint64_t)(uint32_t)v75 | 0xff00080000);
            }
        }
        v76 = sub_1453d3ce0(&g_148012b80, v1, 0);
        *(uint64_u *)local_40 = 0;
        local_38 = 112;
        v77 = sub_1412879e0(v1, 0x515a5462, &local_38, local_40);
        if ((uint32_t)v76 != -1) {
            if ((uint32_t)v77 != -1) {
                v78 = *(ptr_u *)local_40;
                v79 = (uint32_t)v77 + (uint32_t)v76;
                v80 = v78->f0x18_32;
                local_38 = 112;
                v81 = sub_14165d4b0(sub_1432186b0, v78->f0x0_32, &local_38, v80, 2, 0, 20, &g_148012b80, v79);
                sub_140a10490(*(uint64_u *)&g_148012bd8, v79, (uint64_t)(uint32_t)v81 | 0xff00080000);
            }
        }
        if ((uint8_t)sub_141d72290(*(uint64_u *)&g_148012bd8, *(uint16_u *)&g_148012bfe) == 0) {
            return 0;
        }
    }
    sub_1402a5ca0(local_40, &g_148012b80);
    v82 = *(ptr_u *)local_40;
    if (v82 == NULL) {
        v83 = 0xffffffff;
    } else {
        v83 = sub_145171ec0(v82);
    }
    v82->f0x8_64 = (uint64_t)&g_1463dad40;
    *(uint128_u *)((void *)v82 + 16) = 0;
    v82->f0x20_8 = v82->f0x20_8 & 0xf8;
    *(uint128_u *)((void *)v82 + 40) = 0;
    v82->f0x38_8 = v82->f0x38_8 & 0xf8;
    *(uint128_u *)((void *)v82 + 64) = 0;
    v82->f0x50_8 = v82->f0x50_8 & 0xf8;
    v82->f0x58_8 = v82->f0x58_8 & 0xfe;
    sub_145171ef0((uint32_t)v83);
    return (uint64_t)v82;
}
