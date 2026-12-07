#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143219f40.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/system/system_141d72290.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/camera/camera_14321aa70.h"
#include "americas/src/sub_story/game/camera/camera_14321abb0.h"
#include "americas/src/sub_story/game/camera/camera_14321ad20.h"
#include "americas/src/sub_story/game/camera/camera_14321adc0.h"
#include "americas/src/sub_story/game/camera/camera_14321ae60.h"
#include "americas/src/sub_story/game/camera/camera_14321b030.h"
#include "americas/src/sub_story/game/camera/camera_14321b1f0.h"
#include "americas/src/sub_story/game/camera/camera_14321b3d0.h"
#include "americas/src/sub_story/game/camera/camera_14321b5a0.h"
#include "americas/src/sub_story/game/camera/camera_14321b710.h"
#include "americas/src/sub_story/game/camera/camera_14321b800.h"
#include "americas/src/sub_story/game/camera/camera_14321baf0.h"
#include "americas/src/sub_story/game/camera/camera_14321bc10.h"
#include "americas/src/sub_story/game/camera/camera_14321bd40.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

uint64_t sub_143219f40(void)
{
    return sub_143219f50();
}

uint64_t sub_143219f50(void)
{
    struct s_143219f50_33 *v1;
    uint32_t v2, v3, v9, v12, v13, v15, v17, v21, v23, v27, v29, v33, v35, v39, v41, v45, v47, v51, v53,
        v57, v59, v63, v65, v69, v71, v75, v77, v81, v83, v87, v89, v93, v95;
    uint64_t v4, v5, v7, v14, v18, v19, v20, v24, v25, v26, v30, v31, v32, v36, v37, v38, v42, v43, v44,
        v48, v49, v50, v54, v55, v56, v60, v61, v62, v66, v67, v68, v72, v73, v74, v78, v79, v80, v84,
        v85, v86, v90, v91, v92, v96, v97, v99;
    void *v6, *v8, *v10;
    struct s_1412879e0_0 *v11;
    struct s_143219f50_34 *v16;
    struct s_143219f50_35 *v22;
    struct s_143219f50_36 *v28;
    struct s_143219f50_37 *v34;
    struct s_143219f50_38 *v40;
    struct s_143219f50_39 *v46;
    struct s_143219f50_40 *v52;
    struct s_143219f50_41 *v58;
    struct s_143219f50_42 *v64;
    struct s_143219f50_43 *v70;
    struct s_143219f50_44 *v76;
    struct s_143219f50_45 *v82;
    struct s_143219f50_46 *v88;
    struct s_143219f50_47 *v94;
    struct s_143219f50_32 *v98;
    uint8_t local_38[8];
    uint64_t local_30;

    if (*(uint64_u *)&g_148013088 == 0) {
        sub_144f61f00(local_38);
        v1 = (struct s_143219f50_33 *)sub_144f61f30(*(uint32_u *)local_38);
        v2 = v1->f0x248_32;
        if (v2 != 0) {
            v3 = v2 - 1;
            v4 = v1->f0x250_64;
            v5 = v3 & 0x3ea73fdb;
            v6 = (void *)(v4 + (v5 << 4));
            v7 = *(uint64_u *)v6;
            if (v7 != 0 && v7 != 0xd747a363ea73fdb) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0xd747a363ea73fdb && v7 != 0);
            }
            if (v7 != 0) {
                v9 = ((uint64_t)v6 - v4) >> 4;
                for (;;) {
                    if (v2 == v9) break;
                    v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                    if (*(uint64_u *)v10 == 0) goto continue_14321a040;
                    if (v9 == v2) break;
                    v11 = *(ptr_u *)(v10 + 8);
                    goto L_b19;
                continue_14321a040:
                    v9 = v9 + 1;
                }
            }
        }
        v11 = (struct s_1412879e0_0 *)sub_140c275f0(v1->f0x270_64, 0xd747a363ea73fdb);
    L_b19:
        if (v11 == NULL) {
            return 0;
        }
        v12 = *(uint32_u *)&g_14801331c;
        *(ptr_u *)local_38 = v11;
        sub_141a682b0(&g_148013080, 0xd747a363ea73fdb, 0x6ba5b1f2, local_38, 1, 32, 8, 0x8000000000000101, v12);
        v13 = *(uint32_u *)&g_14801309c;
        *(uint8_t *)&g_1480130ec = *(uint8_t *)&g_1480130ec | 0x80;
        *(uint32_u *)&g_14801331c = v13;
        v14 = sub_1453d3ce0(&g_148013080, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 496;
        v15 = (uint32_t)sub_1412879e0(v11, 0xb1d94a2c, &local_30, local_38);
        if (((v15 == -1) | ((uint32_t)v14 == -1)) == 0) {
            v16 = *(ptr_u *)local_38;
            v17 = v15 + (uint32_t)v14;
            v18 = v16->f0x18_32;
            local_30 = 496;
            v19 = sub_14165d4b0(sub_14321aa70, v16->f0x0_32, &local_30, v18, 2, 0, 20, &g_148013080, v17);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v17, (uint64_t)(uint32_t)v19 | 0xff00080000);
        }
        v20 = sub_1453d3ce0(&g_148013080, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 496;
        v21 = (uint32_t)sub_1412879e0(v11, 0xe7e97838, &local_30, local_38);
        if (((v21 == -1) | ((uint32_t)v20 == -1)) == 0) {
            v22 = *(ptr_u *)local_38;
            v23 = v21 + (uint32_t)v20;
            v24 = v22->f0x18_32;
            local_30 = 496;
            v25 = sub_14165d4b0(sub_14321abb0, v22->f0x0_32, &local_30, v24, 2, 0, 20, &g_148013080, v23);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v23, (uint64_t)(uint32_t)v25 | 0xff00080000);
        }
        v26 = sub_1453d3ce0(&g_148013080, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 497;
        v27 = (uint32_t)sub_1412879e0(v11, 0x6600e502, &local_30, local_38);
        if (((v27 == -1) | ((uint32_t)v26 == -1)) == 0) {
            v28 = *(ptr_u *)local_38;
            v29 = v27 + (uint32_t)v26;
            v30 = v28->f0x18_32;
            local_30 = 497;
            v31 = sub_14165d4b0(sub_14321ad20, v28->f0x0_32, &local_30, v30, 2, 1, 20, &g_148013080, v29);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v29, (uint64_t)(uint32_t)v31 | 0xff00080000);
        }
        v32 = sub_1453d3ce0(&g_148013080, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 497;
        v33 = (uint32_t)sub_1412879e0(v11, 0x66b0ed01, &local_30, local_38);
        if (((v33 == -1) | ((uint32_t)v32 == -1)) == 0) {
            v34 = *(ptr_u *)local_38;
            v35 = v33 + (uint32_t)v32;
            v36 = v34->f0x18_32;
            local_30 = 497;
            v37 = sub_14165d4b0(sub_14321adc0, v34->f0x0_32, &local_30, v36, 2, 1, 20, &g_148013080, v35);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v35, (uint64_t)(uint32_t)v37 | 0xff00080000);
        }
        v38 = sub_1453d3ce0(&g_148013080, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 8176;
        v39 = (uint32_t)sub_1412879e0(v11, 0x97fbdeb0, &local_30, local_38);
        if (((v39 == -1) | ((uint32_t)v38 == -1)) == 0) {
            v40 = *(ptr_u *)local_38;
            v41 = v39 + (uint32_t)v38;
            v42 = v40->f0x18_32;
            local_30 = 8176;
            v43 = sub_14165d4b0(sub_14321ae60, v40->f0x0_32, &local_30, v42, 4, 0, 20, &g_148013080, v41);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v41, (uint64_t)(uint32_t)v43 | 0xff00080000);
        }
        v44 = sub_1453d3ce0(&g_148013080, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 8176;
        v45 = (uint32_t)sub_1412879e0(v11, 0xbdfebd8c, &local_30, local_38);
        if (((v45 == -1) | ((uint32_t)v44 == -1)) == 0) {
            v46 = *(ptr_u *)local_38;
            v47 = v45 + (uint32_t)v44;
            v48 = v46->f0x18_32;
            local_30 = 8176;
            v49 = sub_14165d4b0(sub_14321b030, v46->f0x0_32, &local_30, v48, 4, 0, 20, &g_148013080, v47);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v47, (uint64_t)(uint32_t)v49 | 0xff00080000);
        }
        v50 = sub_1453d3ce0(&g_148013080, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0xfff0;
        v51 = (uint32_t)sub_1412879e0(v11, 0xe5cbd92c, &local_30, local_38);
        if (((v51 == -1) | ((uint32_t)v50 == -1)) == 0) {
            v52 = *(ptr_u *)local_38;
            v53 = v51 + (uint32_t)v50;
            v54 = v52->f0x18_32;
            local_30 = 0xfff0;
            v55 = sub_14165d4b0(sub_14321b1f0, v52->f0x0_32, &local_30, v54, 5, 0, 20, &g_148013080, v53);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v53, (uint64_t)(uint32_t)v55 | 0xff00080000);
        }
        v56 = sub_1453d3ce0(&g_148013080, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0xfff0;
        v57 = (uint32_t)sub_1412879e0(v11, 0x49df6b2e, &local_30, local_38);
        if (((v57 == -1) | ((uint32_t)v56 == -1)) == 0) {
            v58 = *(ptr_u *)local_38;
            v59 = v57 + (uint32_t)v56;
            v60 = v58->f0x18_32;
            local_30 = 0xfff0;
            v61 = sub_14165d4b0(sub_14321b3d0, v58->f0x0_32, &local_30, v60, 5, 0, 20, &g_148013080, v59);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v59, (uint64_t)(uint32_t)v61 | 0xff00080000);
        }
        v62 = sub_1453d3ce0(&g_148013080, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 4080;
        v63 = (uint32_t)sub_1412879e0(v11, 0x229d6924, &local_30, local_38);
        if (((v63 == -1) | ((uint32_t)v62 == -1)) == 0) {
            v64 = *(ptr_u *)local_38;
            v65 = v63 + (uint32_t)v62;
            v66 = v64->f0x18_32;
            local_30 = 4080;
            v67 = sub_14165d4b0(sub_14321b5a0, v64->f0x0_32, &local_30, v66, 4, 0, 20, &g_148013080, v65);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v65, (uint64_t)(uint32_t)v67 | 0xff00080000);
        }
        v68 = sub_1453d3ce0(&g_148013080, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 496;
        v69 = (uint32_t)sub_1412879e0(v11, 0x6b19f9f, &local_30, local_38);
        if (((v69 == -1) | ((uint32_t)v68 == -1)) == 0) {
            v70 = *(ptr_u *)local_38;
            v71 = v69 + (uint32_t)v68;
            v72 = v70->f0x18_32;
            local_30 = 496;
            v73 = sub_14165d4b0(sub_14321b710, v70->f0x0_32, &local_30, v72, 2, 0, 20, &g_148013080, v71);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v71, (uint64_t)(uint32_t)v73 | 0xff00080000);
        }
        v74 = sub_1453d3ce0(&g_148013080, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 0x7ff0;
        v75 = (uint32_t)sub_1412879e0(v11, 0x1acf52c0, &local_30, local_38);
        if (((v75 == -1) | ((uint32_t)v74 == -1)) == 0) {
            v76 = *(ptr_u *)local_38;
            v77 = v75 + (uint32_t)v74;
            v78 = v76->f0x18_32;
            local_30 = 0x7ff0;
            v79 = sub_14165d4b0(sub_14321b800, v76->f0x0_32, &local_30, v78, 6, 0, 20, &g_148013080, v77);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v77, (uint64_t)(uint32_t)v79 | 0xff00080000);
        }
        v80 = sub_1453d3ce0(&g_148013080, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 496;
        v81 = (uint32_t)sub_1412879e0(v11, 0xf76c93a8, &local_30, local_38);
        if (((v81 == -1) | ((uint32_t)v80 == -1)) == 0) {
            v82 = *(ptr_u *)local_38;
            v83 = v81 + (uint32_t)v80;
            v84 = v82->f0x18_32;
            local_30 = 496;
            v85 = sub_14165d4b0(sub_14321baf0, v82->f0x0_32, &local_30, v84, 2, 0, 20, &g_148013080, v83);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v83, (uint64_t)(uint32_t)v85 | 0xff00080000);
        }
        v86 = sub_1453d3ce0(&g_148013080, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 4080;
        v87 = (uint32_t)sub_1412879e0(v11, 0x2ea70935, &local_30, local_38);
        if (((v87 == -1) | ((uint32_t)v86 == -1)) == 0) {
            v88 = *(ptr_u *)local_38;
            v89 = v87 + (uint32_t)v86;
            v90 = v88->f0x18_32;
            local_30 = 4080;
            v91 = sub_14165d4b0(sub_14321bc10, v88->f0x0_32, &local_30, v90, 4, 0, 20, &g_148013080, v89);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v89, (uint64_t)(uint32_t)v91 | 0xff00080000);
        }
        v92 = sub_1453d3ce0(&g_148013080, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 496;
        v93 = (uint32_t)sub_1412879e0(v11, 0xe86b3cdc, &local_30, local_38);
        if (((v93 == -1) | ((uint32_t)v92 == -1)) == 0) {
            v94 = *(ptr_u *)local_38;
            v95 = v93 + (uint32_t)v92;
            v96 = v94->f0x18_32;
            local_30 = 496;
            v97 = sub_14165d4b0(sub_14321bd40, v94->f0x0_32, &local_30, v96, 2, 0, 20, &g_148013080, v95);
            sub_140a10490(*(uint64_u *)&g_1480130d8, v95, (uint64_t)(uint32_t)v97 | 0xff00080000);
        }
        if ((uint8_t)sub_141d72290(*(uint64_u *)&g_1480130d8, *(uint16_u *)&g_1480130fe) == 0) {
            return 0;
        }
    }
    sub_1402a5ca0(local_38, &g_148013080);
    v98 = *(ptr_u *)local_38;
    if (v98 == NULL) {
        v99 = 0xffffffff;
    } else {
        v99 = (uint32_t)sub_145171ec0(v98);
    }
    v98->f0x8_64 = (uint64_t)&g_1463dae90;
    v98->f0x27_8 = 0;
    *(uint128_u *)((void *)v98 + 16) = 0;
    v98->f0x20_32 = 0;
    sub_145171ef0(v99);
    return (uint64_t)v98;
}
