#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d84340.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/camera/camera_140a10490.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/scene/scene_1412879e0.h"
#include "americas/src/sub_story/game/system/system_14165d4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a682b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1140.h"
#include "americas/src/sub_story/game/system/system_141d72290.h"
#include "americas/src/sub_story/game/physics/physics_144c08ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_144c09200.h"
#include "americas/src/sub_story/game/script/script_144c09410.h"
#include "americas/src/sub_story/game/renderer/renderer_144c09620.h"
#include "americas/src/sub_story/game/script/script_144c09830.h"
#include "americas/src/sub_story/game/script/script_144c09a40.h"
#include "americas/src/sub_story/game/script/script_144c09c50.h"
#include "americas/src/sub_story/game/script/script_144c09e60.h"
#include "americas/src/sub_story/game/physics/physics_144c0a070.h"
#include "americas/src/sub_story/game/renderer/renderer_144c0a280.h"
#include "americas/src/sub_story/game/script/script_144c0a490.h"
#include "americas/src/sub_story/game/script/script_144c0a6a0.h"
#include "americas/src/sub_story/game/script/script_144c0a8a0.h"
#include "americas/src/sub_story/game/script/script_144c0aaa0.h"
#include "americas/src/sub_story/game/script/script_144c0ac90.h"
#include "americas/src/sub_story/game/script/script_144c0ae90.h"
#include "americas/src/sub_story/game/script/script_144c0b0a0.h"
#include "americas/src/sub_story/game/script/script_144c0b2a0.h"
#include "americas/src/sub_story/game/script/script_144c0b4b0.h"
#include "americas/src/sub_story/game/script/script_144c0b6c0.h"
#include "americas/src/sub_story/game/script/script_144c0b8d0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_1453d3ce0.h"

int8_t sub_141d84340(void)
{
    uint64_t rax;
    struct s_141d84340_32 *v1;
    uint32_t v2, v3, v9, v13, v14, v16, v18, v22, v24, v28, v30, v34, v36, v40, v42, v46, v48, v52, v54,
        v58, v60, v64, v66, v70, v72, v76, v78, v82, v84, v88, v90, v94, v96, v100, v102, v106, v108,
        v112, v114, v118, v120, v124, v126, v130, v132, v136, v138, v142, v144;
    uint64_t v4, v5, v7, v12, v15, v19, v20, v21, v25, v26, v27, v31, v32, v33, v37, v38, v39, v43, v44,
        v45, v49, v50, v51, v55, v56, v57, v61, v62, v63, v67, v68, v69, v73, v74, v75, v79, v80, v81,
        v85, v86, v87, v91, v92, v93, v97, v98, v99, v103, v104, v105, v109, v110, v111, v115, v116, v117,
        v121, v122, v123, v127, v128, v129, v133, v134, v135, v139, v140, v141, v145, v146;
    void *v6, *v8, *v10;
    struct s_1412879e0_0 *v11;
    struct s_141d84340_33 *v17;
    struct s_141d84340_34 *v23;
    struct s_141d84340_35 *v29;
    struct s_141d84340_36 *v35;
    struct s_141d84340_37 *v41;
    struct s_141d84340_38 *v47;
    struct s_141d84340_39 *v53;
    struct s_141d84340_40 *v59;
    struct s_141d84340_41 *v65;
    struct s_141d84340_42 *v71;
    struct s_141d84340_43 *v77;
    struct s_141d84340_44 *v83;
    struct s_141d84340_45 *v89;
    struct s_141d84340_46 *v95;
    struct s_141d84340_47 *v101;
    struct s_141d84340_48 *v107;
    struct s_141d84340_49 *v113;
    struct s_141d84340_50 *v119;
    struct s_141d84340_51 *v125;
    struct s_141d84340_52 *v131;
    struct s_141d84340_53 *v137;
    struct s_141d84340_54 *v143;
    uint8_t local_38[8];
    uint64_t local_30;

    if (*(uint64_u *)&g_14a9eccc0 != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    sub_144f61f00(local_38);
    v1 = (struct s_141d84340_32 *)sub_144f61f30(*(uint32_u *)local_38);
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x1c351cda;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            if (v7 != 0x4912ccdd1c351cda) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0x4912ccdd1c351cda && v7 != 0);
            }
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_141d84404;
                if (v9 == v2) break;
                v11 = *(ptr_u *)(v10 + 8);
                goto L_b15;
            continue_141d84404:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1412879e0_0 *)sub_140c275f0(v1->f0x270_64, 0x4912ccdd1c351cda);
L_b15:
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v13 = *(uint32_u *)&g_14aad3cdc;
        *(ptr_u *)local_38 = v11;
        sub_141a682b0(&g_14a9eccb8, 0xc4ee228e89627f51, 0x70f65913, local_38, 1, 16, 8, 0x8000000000000081, v13);
        v14 = *(uint32_u *)&g_14a9eccd4;
        *(uint8_t *)&g_14a9ecd24 = *(uint8_t *)&g_14a9ecd24 | 0x80;
        *(uint32_u *)&g_14aad3cdc = v14;
        v15 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v16 = (uint32_t)sub_1412879e0(v11, 0x77418636, &local_30, local_38);
        if (((v16 == -1) | ((uint32_t)v15 == -1)) == 0) {
            v17 = *(ptr_u *)local_38;
            v18 = v16 + (uint32_t)v15;
            v19 = v17->f0x18_32;
            local_30 = 2737;
            v20 = sub_14165d4b0(sub_144c08ff0, v17->f0x0_32, &local_30, v19, 3, 1, 20, &g_14a9eccb8, v18);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v18, (uint64_t)(uint32_t)v20 | 0xff00080000);
        }
        v21 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v22 = (uint32_t)sub_1412879e0(v11, 0x436667cb, &local_30, local_38);
        if (((v22 == -1) | ((uint32_t)v21 == -1)) == 0) {
            v23 = *(ptr_u *)local_38;
            v24 = v22 + (uint32_t)v21;
            v25 = v23->f0x18_32;
            local_30 = 2737;
            v26 = sub_14165d4b0(sub_144c09200, v23->f0x0_32, &local_30, v25, 3, 1, 20, &g_14a9eccb8, v24);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v24, (uint64_t)(uint32_t)v26 | 0xff00080000);
        }
        v27 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v28 = (uint32_t)sub_1412879e0(v11, 0xa29d8aa0, &local_30, local_38);
        if (((v28 == -1) | ((uint32_t)v27 == -1)) == 0) {
            v29 = *(ptr_u *)local_38;
            v30 = v28 + (uint32_t)v27;
            v31 = v29->f0x18_32;
            local_30 = 2737;
            v32 = sub_14165d4b0(sub_144c09410, v29->f0x0_32, &local_30, v31, 3, 1, 20, &g_14a9eccb8, v30);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v30, (uint64_t)(uint32_t)v32 | 0xff00080000);
        }
        v33 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v34 = (uint32_t)sub_1412879e0(v11, 0x62213555, &local_30, local_38);
        if (((v34 == -1) | ((uint32_t)v33 == -1)) == 0) {
            v35 = *(ptr_u *)local_38;
            v36 = v34 + (uint32_t)v33;
            v37 = v35->f0x18_32;
            local_30 = 2737;
            v38 = sub_14165d4b0(sub_144c09620, v35->f0x0_32, &local_30, v37, 3, 1, 20, &g_14a9eccb8, v36);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v36, (uint64_t)(uint32_t)v38 | 0xff00080000);
        }
        v39 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v40 = (uint32_t)sub_1412879e0(v11, 0x37294a25, &local_30, local_38);
        if (((v40 == -1) | ((uint32_t)v39 == -1)) == 0) {
            v41 = *(ptr_u *)local_38;
            v42 = v40 + (uint32_t)v39;
            v43 = v41->f0x18_32;
            local_30 = 2737;
            v44 = sub_14165d4b0(sub_144c09830, v41->f0x0_32, &local_30, v43, 3, 1, 20, &g_14a9eccb8, v42);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v42, (uint64_t)(uint32_t)v44 | 0xff00080000);
        }
        v45 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v46 = (uint32_t)sub_1412879e0(v11, 0x12d46633, &local_30, local_38);
        if (((v46 == -1) | ((uint32_t)v45 == -1)) == 0) {
            v47 = *(ptr_u *)local_38;
            v48 = v46 + (uint32_t)v45;
            v49 = v47->f0x18_32;
            local_30 = 2737;
            v50 = sub_14165d4b0(sub_144c09a40, v47->f0x0_32, &local_30, v49, 3, 1, 20, &g_14a9eccb8, v48);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v48, (uint64_t)(uint32_t)v50 | 0xff00080000);
        }
        v51 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v52 = (uint32_t)sub_1412879e0(v11, 0x2ae89877, &local_30, local_38);
        if (((v52 == -1) | ((uint32_t)v51 == -1)) == 0) {
            v53 = *(ptr_u *)local_38;
            v54 = v52 + (uint32_t)v51;
            v55 = v53->f0x18_32;
            local_30 = 2737;
            v56 = sub_14165d4b0(sub_144c09c50, v53->f0x0_32, &local_30, v55, 3, 1, 20, &g_14a9eccb8, v54);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v54, (uint64_t)(uint32_t)v56 | 0xff00080000);
        }
        v57 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v58 = (uint32_t)sub_1412879e0(v11, 0x98c141e3, &local_30, local_38);
        if (((v58 == -1) | ((uint32_t)v57 == -1)) == 0) {
            v59 = *(ptr_u *)local_38;
            v60 = v58 + (uint32_t)v57;
            v61 = v59->f0x18_32;
            local_30 = 2737;
            v62 = sub_14165d4b0(sub_144c09e60, v59->f0x0_32, &local_30, v61, 3, 1, 20, &g_14a9eccb8, v60);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v60, (uint64_t)(uint32_t)v62 | 0xff00080000);
        }
        v63 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v64 = (uint32_t)sub_1412879e0(v11, 0xae0f6c7f, &local_30, local_38);
        if (((v64 == -1) | ((uint32_t)v63 == -1)) == 0) {
            v65 = *(ptr_u *)local_38;
            v66 = v64 + (uint32_t)v63;
            v67 = v65->f0x18_32;
            local_30 = 2737;
            v68 = sub_14165d4b0(sub_144c0a070, v65->f0x0_32, &local_30, v67, 3, 1, 20, &g_14a9eccb8, v66);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v66, (uint64_t)(uint32_t)v68 | 0xff00080000);
        }
        v69 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v70 = (uint32_t)sub_1412879e0(v11, 0xbd300ac4, &local_30, local_38);
        if (((v70 == -1) | ((uint32_t)v69 == -1)) == 0) {
            v71 = *(ptr_u *)local_38;
            v72 = v70 + (uint32_t)v69;
            v73 = v71->f0x18_32;
            local_30 = 2737;
            v74 = sub_14165d4b0(sub_144c0a280, v71->f0x0_32, &local_30, v73, 3, 1, 20, &g_14a9eccb8, v72);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v72, (uint64_t)(uint32_t)v74 | 0xff00080000);
        }
        v75 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2737;
        v76 = (uint32_t)sub_1412879e0(v11, 0xabc4f0b6, &local_30, local_38);
        if (((v76 == -1) | ((uint32_t)v75 == -1)) == 0) {
            v77 = *(ptr_u *)local_38;
            v78 = v76 + (uint32_t)v75;
            v79 = v77->f0x18_32;
            local_30 = 2737;
            v80 = sub_14165d4b0(sub_144c0a490, v77->f0x0_32, &local_30, v79, 3, 1, 20, &g_14a9eccb8, v78);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v78, (uint64_t)(uint32_t)v80 | 0xff00080000);
        }
        v81 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 688;
        v82 = (uint32_t)sub_1412879e0(v11, 0xe1d2629a, &local_30, local_38);
        if (((v82 == -1) | ((uint32_t)v81 == -1)) == 0) {
            v83 = *(ptr_u *)local_38;
            v84 = v82 + (uint32_t)v81;
            v85 = v83->f0x18_32;
            local_30 = 688;
            v86 = sub_14165d4b0(sub_144c0a6a0, v83->f0x0_32, &local_30, v85, 3, 0, 20, &g_14a9eccb8, v84);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v84, (uint64_t)(uint32_t)v86 | 0xff00080000);
        }
        v87 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 688;
        v88 = (uint32_t)sub_1412879e0(v11, 0x7a055621, &local_30, local_38);
        if (((v88 == -1) | ((uint32_t)v87 == -1)) == 0) {
            v89 = *(ptr_u *)local_38;
            v90 = v88 + (uint32_t)v87;
            v91 = v89->f0x18_32;
            local_30 = 688;
            v92 = sub_14165d4b0(sub_141ad1140, v89->f0x0_32, &local_30, v91, 3, 0, 20, &g_14a9eccb8, v90);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v90, (uint64_t)(uint32_t)v92 | 0xff00080000);
        }
        v93 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 1200;
        v94 = (uint32_t)sub_1412879e0(v11, 0xe7ef8d1b, &local_30, local_38);
        if (((v94 == -1) | ((uint32_t)v93 == -1)) == 0) {
            v95 = *(ptr_u *)local_38;
            v96 = v94 + (uint32_t)v93;
            v97 = v95->f0x18_32;
            local_30 = 1200;
            v98 = sub_14165d4b0(sub_144c0a8a0, v95->f0x0_32, &local_30, v97, 3, 0, 20, &g_14a9eccb8, v96);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v96, (uint64_t)(uint32_t)v98 | 0xff00080000);
        }
        v99 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 688;
        v100 = (uint32_t)sub_1412879e0(v11, 0x79b50307, &local_30, local_38);
        if (((v100 == -1) | ((uint32_t)v99 == -1)) == 0) {
            v101 = *(ptr_u *)local_38;
            v102 = v100 + (uint32_t)v99;
            v103 = v101->f0x18_32;
            local_30 = 688;
            v104 = sub_14165d4b0(sub_144c0aaa0, v101->f0x0_32, &local_30, v103, 3, 0, 20, &g_14a9eccb8, v102);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v102, (uint64_t)(uint32_t)v104 | 0xff00080000);
        }
        v105 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 1200;
        v106 = (uint32_t)sub_1412879e0(v11, 0xf90d5b21, &local_30, local_38);
        if (((v106 == -1) | ((uint32_t)v105 == -1)) == 0) {
            v107 = *(ptr_u *)local_38;
            v108 = v106 + (uint32_t)v105;
            v109 = v107->f0x18_32;
            local_30 = 1200;
            v110 = sub_14165d4b0(sub_144c0ac90, v107->f0x0_32, &local_30, v109, 3, 0, 20, &g_14a9eccb8, v108);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v108, (uint64_t)(uint32_t)v110 | 0xff00080000);
        }
        v111 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 1712;
        v112 = (uint32_t)sub_1412879e0(v11, 0xcf8fc06a, &local_30, local_38);
        if (((v112 == -1) | ((uint32_t)v111 == -1)) == 0) {
            v113 = *(ptr_u *)local_38;
            v114 = v112 + (uint32_t)v111;
            v115 = v113->f0x18_32;
            local_30 = 1712;
            v116 = sub_14165d4b0(sub_144c0ae90, v113->f0x0_32, &local_30, v115, 3, 0, 20, &g_14a9eccb8, v114);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v114, (uint64_t)(uint32_t)v116 | 0xff00080000);
        }
        v117 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 2224;
        v118 = (uint32_t)sub_1412879e0(v11, 0x33a296b0, &local_30, local_38);
        if (((v118 == -1) | ((uint32_t)v117 == -1)) == 0) {
            v119 = *(ptr_u *)local_38;
            v120 = v118 + (uint32_t)v117;
            v121 = v119->f0x18_32;
            local_30 = 2224;
            v122 = sub_14165d4b0(sub_144c0b0a0, v119->f0x0_32, &local_30, v121, 3, 0, 20, &g_14a9eccb8, v120);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v120, (uint64_t)(uint32_t)v122 | 0xff00080000);
        }
        v123 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 3760;
        v124 = (uint32_t)sub_1412879e0(v11, 0xdc795f1f, &local_30, local_38);
        if (((v124 == -1) | ((uint32_t)v123 == -1)) == 0) {
            v125 = *(ptr_u *)local_38;
            v126 = v124 + (uint32_t)v123;
            v127 = v125->f0x18_32;
            local_30 = 3760;
            v128 = sub_14165d4b0(sub_144c0b2a0, v125->f0x0_32, &local_30, v127, 3, 0, 20, &g_14a9eccb8, v126);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v126, (uint64_t)(uint32_t)v128 | 0xff00080000);
        }
        v129 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 3760;
        v130 = (uint32_t)sub_1412879e0(v11, 0xae28027d, &local_30, local_38);
        if (((v130 == -1) | ((uint32_t)v129 == -1)) == 0) {
            v131 = *(ptr_u *)local_38;
            v132 = v130 + (uint32_t)v129;
            v133 = v131->f0x18_32;
            local_30 = 3760;
            v134 = sub_14165d4b0(sub_144c0b4b0, v131->f0x0_32, &local_30, v133, 4, 0, 20, &g_14a9eccb8, v132);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v132, (uint64_t)(uint32_t)v134 | 0xff00080000);
        }
        v135 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 3760;
        v136 = (uint32_t)sub_1412879e0(v11, 0x786316f4, &local_30, local_38);
        if (((v136 == -1) | ((uint32_t)v135 == -1)) == 0) {
            v137 = *(ptr_u *)local_38;
            v138 = v136 + (uint32_t)v135;
            v139 = v137->f0x18_32;
            local_30 = 3760;
            v140 = sub_14165d4b0(sub_144c0b6c0, v137->f0x0_32, &local_30, v139, 4, 0, 20, &g_14a9eccb8, v138);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v138, (uint64_t)(uint32_t)v140 | 0xff00080000);
        }
        v141 = sub_1453d3ce0(&g_14a9eccb8, v11, 0);
        *(uint64_u *)local_38 = 0;
        local_30 = 3760;
        v142 = (uint32_t)sub_1412879e0(v11, 0x7f6779d3, &local_30, local_38);
        if (((v142 == -1) | ((uint32_t)v141 == -1)) == 0) {
            v143 = *(ptr_u *)local_38;
            v144 = v142 + (uint32_t)v141;
            v145 = v143->f0x18_32;
            local_30 = 3760;
            v146 = sub_14165d4b0(sub_144c0b8d0, v143->f0x0_32, &local_30, v145, 4, 0, 20, &g_14a9eccb8, v144);
            sub_140a10490(*(uint64_u *)&g_14a9ecd10, v144, (uint64_t)(uint32_t)v146 | 0xff00080000);
        }
        v12 = sub_141d72290(*(uint64_u *)&g_14a9ecd10, *(uint16_u *)&g_14a9ecd36);
    }
    return v12;
}
