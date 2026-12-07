#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bea400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/system/system_140f22fd0.h"
#include "americas/src/sub_story/game/system/system_141975a60.h"
#include "americas/src/sub_story/game/control/control_141975ab0.h"
#include "americas/src/sub_story/game/network/network_141a5a390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ee80.h"
#include "americas/src/sub_story/game/network/network_141de3b80.h"
#include "americas/src/sub_story/game/network/network_141de3c70.h"
#include "americas/src/sub_story/game/system/system_1422e1a30.h"
#include "americas/src/sub_story/game/system/system_1422e3cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e5850.h"
#include "americas/src/sub_story/game/system/system_1422e5c60.h"
#include "americas/src/sub_story/game/system/system_1422ec680.h"
#include "americas/src/sub_story/game/text/text_1422eddc0.h"
#include "americas/src/sub_story/game/stats/stats_143d98240.h"
#include "americas/src/sub_story/game/stats/stats_143d98350.h"
#include "americas/src/sub_story/game/stats/stats_143d985a0.h"
#include "americas/src/sub_story/game/stats/stats_143d987e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_1458cc680.h"
#include "americas/src/sub_story/game/system/system_145b4f5e0.h"

void sub_145bea400(void)
{
    *(uint64_u *)&g_149844718 = 0;
    *(uint32_u *)&g_149844720 = 0;
    *(uint8_t *)&g_149844710 = 1;
    sub_145bea430(); return;
}

void sub_145bea430(void)
{
    uint16_t v1, v8, v10, v12, v38, v40, v41, v46, v52, v56, v58, v65, v67, v69, v80, v82, v83, v88, v94,
        v98, v100;
    uint64_t v2, v11, v16, v19, v22, v25, v28, v31, v34, v37, v47, v53, v59, v68, v73, v76, v79, v89,
        v95;
    void *v3, *v4, *v5, *v6, *v7, *v9, *v15, *v18, *v21, *v24, *v27, *v30, *v33, *v36, *v39, *v43, *v45,
        *v48, *v49, *v50, *v51, *v57, *v60, *v61, *v62, *v63, *v64, *v66, *v72, *v75, *v78, *v81, *v85,
        *v87, *v90, *v91, *v92, *v93, *v99;
    struct s_141de3c70_0 *v13;
    uint32_t v14, v17, v20, v23, v26, v29, v32, v35, v44, v71, v74, v77, v86;
    uint8_t v42, v54, v84, v96;
    struct s_141de3c70_0 *v55;
    struct s_141de3c70_0 *v70;
    struct s_141de3c70_0 *v97;
    struct s_143d985a0_0 *v101;

    if (*(int32_u *)&g_149844760 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149844760);
        if (*(uint32_u *)&g_149844760 == -1) {
            ((struct class_1461ae380 *)((struct class_1461ae380 *)&g_149844748))->ctor();
            sub_1455db934(&g_149844760);
        }
    }
    if (*(int32_u *)&g_149844764 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149844764);
        if (*(uint32_u *)&g_149844764 == -1) {
            sub_1455db934(&g_149844764);
        }
    }
    if (*(int32_u *)&g_149844780 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149844780);
        if (*(uint32_u *)&g_149844780 == -1) {
            ((struct class_1461ae730 *)((struct class_1461ae730 *)&g_149844768))->ctor();
            *(ptr_u *)&g_149844768 = (void *)&g_146546f00;
            sub_1455db934(&g_149844780);
        }
    }
    if (*(int32_u *)&g_1498447b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498447b8);
        if (*(uint32_u *)&g_1498447b8 == -1) {
            ((struct class_1461ae6b0 *)((struct class_1461ae6b0 *)&g_149844788))->ctor();
            *(ptr_u *)&g_149844788 = (void *)&g_146546f30;
            sub_1455db934(&g_1498447b8);
        }
    }
    if (*(int32_u *)&g_1498447f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498447f0);
        if (*(uint32_u *)&g_1498447f0 == -1) {
            ((struct class_1461ae6b0 *)((struct class_1461ae6b0 *)&g_1498447c0))->ctor();
            sub_1455db934(&g_1498447f0);
        }
    }
    if (*(int32_u *)&g_149844828 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149844828);
        if (*(uint32_u *)&g_149844828 == -1) {
            ((struct class_1461ae4f0 *)((struct class_1461ae4f0 *)&g_1498447f8))->ctor();
            sub_1455db934(&g_149844828);
        }
    }
    if (*(int32_u *)&g_14984482c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14984482c);
        if (*(uint32_u *)&g_14984482c == -1) {
            sub_1455db934(&g_14984482c);
        }
    }
    if (*(int32_u *)&g_149844830 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149844830);
        if (*(uint32_u *)&g_149844830 == -1) {
            sub_1455db934(&g_149844830);
        }
    }
    if (*(int32_u *)&g_149844850 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149844850);
        if (*(uint32_u *)&g_149844850 == -1) {
            ((struct class_1461ae730 *)((struct class_1461ae730 *)&g_149844838))->ctor();
            *(ptr_u *)&g_149844838 = (void *)&g_146546f70;
            sub_1455db934(&g_149844850);
        }
    }
    if (*(int32_u *)&g_149844870 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149844870);
        if (*(uint32_u *)&g_149844870 == -1) {
            ((struct class_1461ae730 *)((struct class_1461ae730 *)&g_149844858))->ctor();
            *(ptr_u *)&g_149844858 = (void *)&g_146546fa0;
            sub_1455db934(&g_149844870);
        }
    }
    if (*(int32_u *)&g_149844890 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149844890);
        if (*(uint32_u *)&g_149844890 == -1) {
            ((struct class_1461ae730 *)((struct class_1461ae730 *)&g_149844878))->ctor();
            *(ptr_u *)&g_149844878 = (void *)&g_146546fd0;
            sub_1455db934(&g_149844890);
        }
    }
    if (*(int32_u *)&g_149844894 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149844894);
        if (*(uint32_u *)&g_149844894 == -1) {
            sub_1455db934(&g_149844894);
        }
    }
    *(uint8_t *)&g_149844710 = 0;
    v1 = *(uint16_u *)&g_149844720;
    if (v1 != *(uint16_u *)&g_149844722) {
        v2 = v1;
    } else {
        sub_141de3b80((uint64_t)v1 + 16, v1);
        v2 = *(uint16_u *)&g_149844720;
    }
    v3 = *(ptr_u *)&g_149844718;
    *(uint16_u *)&g_149844720 = v2 + 1;
    v4 = ((char *)(v3)) + ((uint32_t)(uint16_t)v2 << 5);
    v5 = ((char *)(v4)) + 16;
    *(uint32_u *)v4 = 1;
    v6 = ((char *)(v4)) + 8;
    *(uint8_t *)v6 = 0;
    v7 = ((char *)(v4)) + 24;
    v8 = *(uint16_u *)v7;
    v9 = ((char *)(v4)) + 26;
    v10 = *(uint16_u *)v9;
    if (v8 != v10) {
        v11 = v8;
        v12 = v10;
    } else {
        sub_145beafb0(((struct s_140145b90_0 *)(v5)), (uint64_t)v8 + 16, v8);
        v11 = *(uint16_u *)v7;
        v12 = *(uint16_u *)v9;
    }
    v13 = ((struct s_141de3c70_0 *)(*(ptr_u *)v5));
    v14 = v11 + 1;
    *(uint16_u *)v7 = v14;
    v15 = ((char *)((void *)v13)) + ((uint32_t)(uint16_t)v11 << 4);
    *(uint8_t *)v15 = 48;
    *(ptr_u *)(((char *)(v15)) + 8) = (void *)&g_1498447c0;
    *(uint8_t *)v6 = 0;
    if (__builtin_expect(!!((uint16_t)v14 == v12), 0)) {
        ((void (*)(FD_ANYARGS))sub_145beafb0)(v5, (uint64_t)v12 + 16, v12, &g_1498447c0);
        v16 = *(uint16_u *)v7;
        v13 = ((struct s_141de3c70_0 *)(*(ptr_u *)v5));
        v12 = *(uint16_u *)v9;
    } else {
        v16 = v14;
    }
    v17 = v16 + 1;
    *(uint16_u *)v7 = v17;
    v18 = ((char *)((void *)v13)) + ((uint32_t)(uint16_t)v16 << 4);
    *(uint8_t *)v18 = 36;
    *(ptr_u *)(((char *)(v18)) + 8) = (void *)&g_146c31958;
    *(uint8_t *)v6 = 0;
    if (__builtin_expect(!!((uint16_t)v17 == v12), 0)) {
        ((void (*)(FD_ANYARGS))sub_145beafb0)(v5, (uint64_t)v12 + 16, v12, &g_146c31958);
        v19 = *(uint16_u *)v7;
        v13 = ((struct s_141de3c70_0 *)(*(ptr_u *)v5));
        v12 = *(uint16_u *)v9;
    } else {
        v19 = v17;
    }
    v20 = v19 + 1;
    *(uint16_u *)v7 = v20;
    v21 = ((char *)((void *)v13)) + ((uint32_t)(uint16_t)v19 << 4);
    *(uint8_t *)v21 = 119;
    *(ptr_u *)(((char *)(v21)) + 8) = (void *)&g_149844858;
    *(uint8_t *)v6 = 0;
    if (__builtin_expect(!!((uint16_t)v20 == v12), 0)) {
        sub_145beafb0(((struct s_140145b90_0 *)(v5)), (uint64_t)v12 + 16, v12);
        v22 = *(uint16_u *)v7;
        v13 = ((struct s_141de3c70_0 *)(*(ptr_u *)v5));
        v12 = *(uint16_u *)v9;
    } else {
        v22 = v20;
    }
    v23 = v22 + 1;
    *(uint16_u *)v7 = v23;
    v24 = ((char *)((void *)v13)) + ((uint32_t)(uint16_t)v22 << 4);
    *(uint8_t *)v24 = 87;
    *(ptr_u *)(((char *)(v24)) + 8) = (void *)&g_149844878;
    *(uint8_t *)v6 = 0;
    if (__builtin_expect(!!((uint16_t)v23 == v12), 0)) {
        sub_145beafb0(((struct s_140145b90_0 *)(v5)), (uint64_t)v12 + 16, v12);
        v25 = *(uint16_u *)v7;
        v13 = ((struct s_141de3c70_0 *)(*(ptr_u *)v5));
        v12 = *(uint16_u *)v9;
    } else {
        v25 = v23;
    }
    v26 = v25 + 1;
    *(uint16_u *)v7 = v26;
    v27 = ((char *)((void *)v13)) + ((uint32_t)(uint16_t)v25 << 4);
    *(uint8_t *)v27 = 112;
    *(ptr_u *)(((char *)(v27)) + 8) = (void *)&g_146c31980;
    *(uint8_t *)v6 = 0;
    if (__builtin_expect(!!((uint16_t)v26 == v12), 0)) {
        ((void (*)(FD_ANYARGS))sub_145beafb0)(v5, (uint64_t)v12 + 16, v12, &g_146c31980);
        v28 = *(uint16_u *)v7;
        v13 = ((struct s_141de3c70_0 *)(*(ptr_u *)v5));
        v12 = *(uint16_u *)v9;
    } else {
        v28 = v26;
    }
    v29 = v28 + 1;
    *(uint16_u *)v7 = v29;
    v30 = ((char *)((void *)v13)) + ((uint32_t)(uint16_t)v28 << 4);
    *(uint8_t *)v30 = 98;
    *(ptr_u *)(((char *)(v30)) + 8) = (void *)&g_149844748;
    *(uint8_t *)v6 = 0;
    if (__builtin_expect(!!((uint16_t)v29 == v12), 0)) {
        ((void (*)(FD_ANYARGS))sub_145beafb0)(v5, (uint64_t)v12 + 16, v12, &g_149844748);
        v31 = *(uint16_u *)v7;
        v13 = ((struct s_141de3c70_0 *)(*(ptr_u *)v5));
        v12 = *(uint16_u *)v9;
    } else {
        v31 = v29;
    }
    v32 = v31 + 1;
    *(uint16_u *)v7 = v32;
    v33 = ((char *)((void *)v13)) + ((uint32_t)(uint16_t)v31 << 4);
    *(uint8_t *)v33 = 84;
    *(ptr_u *)(((char *)(v33)) + 8) = (void *)&g_149844788;
    *(uint8_t *)v6 = 0;
    if (__builtin_expect(!!((uint16_t)v32 == v12), 0)) {
        sub_145beafb0(((struct s_140145b90_0 *)(v5)), (uint64_t)v12 + 16, v12);
        v34 = *(uint16_u *)v7;
        v13 = ((struct s_141de3c70_0 *)(*(ptr_u *)v5));
        v12 = *(uint16_u *)v9;
    } else {
        v34 = v32;
    }
    v35 = v34 + 1;
    *(uint16_u *)v7 = v35;
    v36 = ((char *)((void *)v13)) + ((uint32_t)(uint16_t)v34 << 4);
    *(uint8_t *)v36 = 109;
    *(ptr_u *)(((char *)(v36)) + 8) = (void *)&g_149844768;
    *(uint8_t *)v6 = 0;
    if (__builtin_expect(!!((uint16_t)v35 == v12), 0)) {
        sub_145beafb0(((struct s_140145b90_0 *)(v5)), (uint64_t)v12 + 16, v12);
        v37 = *(uint16_u *)v7;
        v13 = ((struct s_141de3c70_0 *)(*(ptr_u *)v5));
        v12 = *(uint16_u *)v9;
    } else {
        v37 = v35;
    }
    v38 = v37 + 1;
    *(uint16_u *)v7 = v38;
    v39 = ((char *)((void *)v13)) + ((uint32_t)(uint16_t)v37 << 4);
    *(uint8_t *)v39 = 99;
    *(ptr_u *)(((char *)(v39)) + 8) = (void *)&g_149844838;
    *(uint8_t *)v6 = 0;
    if (__builtin_expect(!!(v38 == v12), 0)) {
        sub_145beafb0(((struct s_140145b90_0 *)(v5)), (uint64_t)v12 + 16, v12);
        v40 = *(uint16_u *)v7;
        v13 = ((struct s_141de3c70_0 *)(*(ptr_u *)v5));
        v41 = (uint64_t)v40 + 1;
        *(uint16_u *)v7 = v41;
        v42 = *(uint8_t *)v6 & 1;
        v43 = ((char *)((void *)v13)) + ((uint32_t)v40 << 4);
        *(uint8_t *)v43 = 67;
        *(ptr_u *)(((char *)(v43)) + 8) = (void *)&g_146c31990;
        if (v42 != 0) goto L_b53;
    } else {
        v44 = (uint32_t)v37 + 2;
        *(uint16_u *)v7 = v44;
        v45 = ((char *)((void *)v13)) + ((uint32_t)v38 << 4);
        *(uint8_t *)v45 = 67;
        *(ptr_u *)(((char *)(v45)) + 8) = (void *)&g_146c31990;
        v41 = v44;
    }
    if (v41 != 0) {
        sub_141de3c70(v13, ((char *)((void *)v13)) + ((uint32_t)v41 << 4), v41);
    }
    *(uint8_t *)v6 = 1;
L_b53:
    *(uint8_t *)&g_149844710 = 0;
    v46 = *(uint16_u *)&g_149844720;
    if (__builtin_expect(!!(v46 == *(uint16_u *)&g_149844722), 0)) {
        sub_141de3b80((uint64_t)v46 + 16, v46);
        v47 = *(uint16_u *)&g_149844720;
    } else {
        v47 = v46;
    }
    v48 = *(ptr_u *)&g_149844718;
    *(uint16_u *)&g_149844720 = v47 + 1;
    v49 = ((char *)(v48)) + ((uint32_t)(uint16_t)v47 << 5);
    *(uint32_u *)v49 = 2;
    v50 = ((char *)(v49)) + 8;
    *(uint8_t *)v50 = 0;
    v51 = ((char *)(v49)) + 24;
    v52 = *(uint16_u *)v51;
    if (__builtin_expect(!!(v52 != *(uint16_u *)(((char *)(v49)) + 26)), 0)) {
        v53 = v52;
        v54 = 0;
    } else {
        sub_145beafb0(((struct s_140145b90_0 *)(((char *)(v49)) + 16)), (uint64_t)v52 + 16, v52);
        v53 = *(uint16_u *)v51;
        v54 = *(uint8_t *)v50;
    }
    v55 = ((struct s_141de3c70_0 *)(*(ptr_u *)(((char *)(v49)) + 16)));
    v56 = v53 + 1;
    *(uint16_u *)v51 = v56;
    v57 = ((char *)((void *)v55)) + ((uint32_t)(uint16_t)v53 << 4);
    *(uint8_t *)v57 = 48;
    *(ptr_u *)(((char *)(v57)) + 8) = (void *)&g_146c31970;
    if ((v54 & 1) == 0) {
        if (v56 != 0) {
            sub_141de3c70(v55, ((char *)((void *)v55)) + ((uint32_t)v56 << 4), v56);
        }
        *(uint8_t *)v50 = 1;
    }
    *(uint8_t *)&g_149844710 = 0;
    v58 = *(uint16_u *)&g_149844720;
    if (__builtin_expect(!!(v58 == *(uint16_u *)&g_149844722), 0)) {
        sub_141de3b80((uint64_t)v58 + 16, v58);
        v59 = *(uint16_u *)&g_149844720;
    } else {
        v59 = v58;
    }
    v60 = *(ptr_u *)&g_149844718;
    *(uint16_u *)&g_149844720 = v59 + 1;
    v61 = ((char *)(v60)) + ((uint32_t)(uint16_t)v59 << 5);
    v62 = ((char *)(v61)) + 16;
    *(uint32_u *)v61 = 4;
    v63 = ((char *)(v61)) + 8;
    *(uint8_t *)v63 = 0;
    v64 = ((char *)(v61)) + 24;
    v65 = *(uint16_u *)v64;
    v66 = ((char *)(v61)) + 26;
    v67 = *(uint16_u *)v66;
    if (__builtin_expect(!!(v65 != v67), 1)) {
        v68 = v65;
        v69 = v67;
    } else {
        sub_145beafb0(((struct s_140145b90_0 *)(v62)), (uint64_t)v65 + 16, v65);
        v68 = *(uint16_u *)v64;
        v69 = *(uint16_u *)v66;
    }
    v70 = ((struct s_141de3c70_0 *)(*(ptr_u *)v62));
    v71 = v68 + 1;
    *(uint16_u *)v64 = v71;
    v72 = ((char *)((void *)v70)) + ((uint32_t)(uint16_t)v68 << 4);
    *(uint8_t *)v72 = 48;
    *(ptr_u *)(((char *)(v72)) + 8) = (void *)&g_1498447f8;
    *(uint8_t *)v63 = 0;
    if (__builtin_expect(!!((uint16_t)v71 == v69), 0)) {
        ((void (*)(FD_ANYARGS))sub_145beafb0)(v62, (uint64_t)v69 + 16, v69, &g_1498447f8);
        v73 = *(uint16_u *)v64;
        v70 = ((struct s_141de3c70_0 *)(*(ptr_u *)v62));
        v69 = *(uint16_u *)v66;
    } else {
        v73 = v71;
    }
    v74 = v73 + 1;
    *(uint16_u *)v64 = v74;
    v75 = ((char *)((void *)v70)) + ((uint32_t)(uint16_t)v73 << 4);
    *(uint8_t *)v75 = 119;
    *(ptr_u *)(((char *)(v75)) + 8) = (void *)&g_149844858;
    *(uint8_t *)v63 = 0;
    if (__builtin_expect(!!((uint16_t)v74 == v69), 0)) {
        sub_145beafb0(((struct s_140145b90_0 *)(v62)), (uint64_t)v69 + 16, v69);
        v76 = *(uint16_u *)v64;
        v70 = ((struct s_141de3c70_0 *)(*(ptr_u *)v62));
        v69 = *(uint16_u *)v66;
    } else {
        v76 = v74;
    }
    v77 = v76 + 1;
    *(uint16_u *)v64 = v77;
    v78 = ((char *)((void *)v70)) + ((uint32_t)(uint16_t)v76 << 4);
    *(uint8_t *)v78 = 87;
    *(ptr_u *)(((char *)(v78)) + 8) = (void *)&g_149844878;
    *(uint8_t *)v63 = 0;
    if (__builtin_expect(!!((uint16_t)v77 == v69), 0)) {
        sub_145beafb0(((struct s_140145b90_0 *)(v62)), (uint64_t)v69 + 16, v69);
        v79 = *(uint16_u *)v64;
        v70 = ((struct s_141de3c70_0 *)(*(ptr_u *)v62));
        v69 = *(uint16_u *)v66;
    } else {
        v79 = v77;
    }
    v80 = v79 + 1;
    *(uint16_u *)v64 = v80;
    v81 = ((char *)((void *)v70)) + ((uint32_t)(uint16_t)v79 << 4);
    *(uint8_t *)v81 = 109;
    *(ptr_u *)(((char *)(v81)) + 8) = (void *)&g_149844768;
    *(uint8_t *)v63 = 0;
    if (__builtin_expect(!!(v80 == v69), 0)) {
        sub_145beafb0(((struct s_140145b90_0 *)(v62)), (uint64_t)v69 + 16, v69);
        v82 = *(uint16_u *)v64;
        v70 = ((struct s_141de3c70_0 *)(*(ptr_u *)v62));
        v83 = (uint64_t)v82 + 1;
        *(uint16_u *)v64 = v83;
        v84 = *(uint8_t *)v63 & 1;
        v85 = ((char *)((void *)v70)) + ((uint32_t)v82 << 4);
        *(uint8_t *)v85 = 99;
        *(ptr_u *)(((char *)(v85)) + 8) = (void *)&g_149844838;
        if (v84 != 0) goto L_b71;
    } else {
        v86 = (uint32_t)v79 + 2;
        *(uint16_u *)v64 = v86;
        v87 = ((char *)((void *)v70)) + ((uint32_t)v80 << 4);
        *(uint8_t *)v87 = 99;
        *(ptr_u *)(((char *)(v87)) + 8) = (void *)&g_149844838;
        v83 = v86;
    }
    if (v83 != 0) {
        sub_141de3c70(v70, ((char *)((void *)v70)) + ((uint32_t)v83 << 4), v83);
    }
    *(uint8_t *)v63 = 1;
L_b71:
    *(uint8_t *)&g_149844710 = 0;
    v88 = *(uint16_u *)&g_149844720;
    if (__builtin_expect(!!(v88 == *(uint16_u *)&g_149844722), 0)) {
        sub_141de3b80((uint64_t)v88 + 16, v88);
        v89 = *(uint16_u *)&g_149844720;
    } else {
        v89 = v88;
    }
    v90 = *(ptr_u *)&g_149844718;
    *(uint16_u *)&g_149844720 = v89 + 1;
    v91 = ((char *)(v90)) + ((uint32_t)(uint16_t)v89 << 5);
    *(uint32_u *)v91 = 5;
    v92 = ((char *)(v91)) + 8;
    *(uint8_t *)v92 = 0;
    v93 = ((char *)(v91)) + 24;
    v94 = *(uint16_u *)v93;
    if (__builtin_expect(!!(v94 != *(uint16_u *)(((char *)(v91)) + 26)), 0)) {
        v95 = v94;
        v96 = 0;
    } else {
        sub_145beafb0(((struct s_140145b90_0 *)(((char *)(v91)) + 16)), (uint64_t)v94 + 16, v94);
        v95 = *(uint16_u *)v93;
        v96 = *(uint8_t *)v92;
    }
    v97 = ((struct s_141de3c70_0 *)(*(ptr_u *)(((char *)(v91)) + 16)));
    v98 = v95 + 1;
    *(uint16_u *)v93 = v98;
    v99 = ((char *)((void *)v97)) + ((uint32_t)(uint16_t)v95 << 4);
    *(uint8_t *)v99 = 48;
    *(ptr_u *)(((char *)(v99)) + 8) = (void *)&g_146c31970;
    if ((v96 & 1) == 0) {
        if (v98 != 0) {
            sub_141de3c70(v97, ((char *)((void *)v97)) + ((uint32_t)v98 << 4), v98);
        }
        *(uint8_t *)v92 = 1;
    }
    if (*(uint8_t *)&g_149844710 == 0) {
        v100 = *(uint16_u *)&g_149844720;
        if (v100 != 0) {
            v101 = ((struct s_143d985a0_0 *)(*(ptr_u *)&g_149844718));
            sub_145beb010(v101, ((char *)((void *)v101)) + ((uint32_t)v100 << 5), v100);
        }
        *(uint8_t *)&g_149844710 = 1;
    }
    return;
}

void sub_145beafb0(struct s_145beafb0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_144d9c140(8, (uint64_t)a2 << 4);
    memcpy(v2, v1, (uint64_t)a3 << 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void sub_145beb010(struct s_143d985a0_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v2;
    struct s_143d985a0_0 *v3;
    uint64_t v4;
    struct s_145beb010_32 *v5;
    uint64_t v6;
    uint8_t local_58[28];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) <= 1024) {
        sub_145beb180(a1, a2); return;
    }
    v1 = a2;
    while ((int64_t)a3 >= 1) {
        sub_143d987e0(((struct s_143d987e0_0 *)(local_58)), a1, a2);
        v2 = *(ptr_u *)local_58;
        v3 = ((struct s_143d985a0_0 *)(*(ptr_u *)&local_58[8]));
        a3 = (a3 >> 2) + (a3 >> 1);
        if (__builtin_expect(!!((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)((uint64_t)v1 - (uint64_t)v3)), 1)) {
            sub_145beb010(v3, a2, a3);
            v1 = v2;
            a2 = v2;
            v3 = a1;
        } else {
            sub_145beb010(a1, v2, a3);
            v1 = a2;
            a1 = v3;
        }
        if (__builtin_expect(!!((int64_t)((uint64_t)v1 - (uint64_t)a1) < 1025), 0)) {
            a1 = v3;
            sub_145beb180(a1, a2); return;
        }
    }
    sub_143d98350(a1, a2);
    v4 = (uint64_t)a2 - (uint64_t)a1;
    if (v4 < 33) {
        return;
    }
    v5 = ((struct s_143d985a0_2 *)(((char *)(a2)) - 32));
    do {
        *(uint32_u *)local_58 = v5->f0x0_32;
        *(uint8_t *)&local_58[8] = v5->f0x8_8;
        *(uint64_u *)&local_58[16] = v5->f0x10_64;
        *(uint32_u *)&local_58[24] = v5->f0x18_32;
        v5->f0x10_64 = 0;
        v5->f0x18_32 = 0;
        v5->f0x8_8 = 1;
        sub_143d985a0(a1, v5, v5, ((struct s_1420ab780_16 *)(local_58)));
        if (*(uint16_u *)&local_58[26] == 0) goto continue_b14;
        v6 = *(uint64_u *)&local_58[16];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    continue_b14:
        v4 = v4 - 32;
        v5 = ((struct s_143d985a0_2 *)(((char *)((void *)v5)) - 32));
    } while (v4 > 32);
    return;
}

void sub_145beb180(struct s_145beb180_0 *a1, void *a2)
{
    struct s_145beb180_0 *v1, *v2, *v19;
    struct s_141d4ee80_0 *v3, *v9, *v11, *v15, *v17;
    uint64_t v4, v8, v10, v12, v20;
    uint32_t v5, v16;
    int32_t v6, v14, v18;
    uint8_t v7;
    void *v13;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    if (__builtin_expect(!!(a1 == a2), 1)) {
        return;
    }
    if (__builtin_expect(!!((void *)&a1->f0x20_32 == a2), 1)) {
        return;
    }
    v1 = a1;
    v2 = ((struct s_143d985a0_0 *)(((char *)((void *)a1)) + 32));
    v3 = ((struct s_140f22fd0_0 *)(((char *)((void *)a1)) + 40));
    v4 = 0xffffffffffffffe0;
    for (;;) {
        v5 = v1->f0x38_64;
        v6 = v1->f0x20_32;
        v7 = v1->f0x28_8;
        v1->f0x30_64 = 0;
        v8 = v1->f0x30_64;
        v1->f0x38_32 = 0;
        v1->f0x28_8 = 1;
        if (v6 < (int32_t)a1->f0x0_32) {
            local_70 = (uint64_t)a1;
            local_60 = v8;
            local_68 = (uint64_t)a2;
            v9 = v3;
            v10 = v4;
            do {
                v11 = ((struct s_140f22fd0_0 *)(((char *)((void *)v9)) - 32));
                *(uint32_u *)(((char *)((void *)v9)) - 8) = *(uint32_u *)(((char *)((void *)v9)) - 40);
                sub_141d4ee80(v9, v11);
                v9 = v11;
                v10 = v10 + 32;
            } while (v10 != 0);
            a1->f0x0_32 = v6;
            a1->f0x8_8 = v7;
            if (a1->f0x1a_16 != 0) {
                v12 = a1->f0x10_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
            a1->f0x10_64 = v8;
            a1->f0x18_16 = v5;
            v13 = ((char *)((void *)a1)) + 26;
        } else {
            v14 = *(uint32_u *)(((char *)((void *)v2)) - 32);
            if (v6 < v14) {
                v15 = v3;
                v16 = v14;
                for (;;) {
                    *(uint32_u *)(((char *)((void *)v15)) - 8) = v16;
                    v17 = ((struct s_140f22fd0_0 *)(((char *)((void *)v15)) - 32));
                    local_70 = (uint64_t)a1;
                    local_68 = (uint64_t)a2;
                    sub_141d4ee80(v15, v17);
                    v18 = *(uint32_u *)(((char *)((void *)v15)) - 72);
                    if (v6 < v18) {
                        v15 = v17;
                        v16 = v18;
                    } else {
                        break;
                    }
                }
                v19 = ((struct s_143d985a0_0 *)(((char *)((void *)v15)) - 40));
            } else {
                v19 = v2;
            }
            v19->f0x0_32 = v6;
            v19->f0x8_8 = v7;
            if (v19->f0x1a_16 != 0) {
                v20 = v19->f0x10_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
            }
            v19->f0x10_64 = v8;
            v19->f0x18_16 = v5;
            v13 = ((char *)((void *)v19)) + 26;
        }
        *(uint16_u *)v13 = (uint16_t)(v5 >> 16);
        if ((void *)&v2->f0x20_32 != a2) {
            v1 = v2;
            v2 = ((struct s_143d985a0_0 *)(((char *)((void *)v2)) + 32));
            v3 = ((struct s_140f22fd0_0 *)(((char *)((void *)v3)) + 32));
            v4 = v4 - 32;
        } else {
            break;
        }
    }
    return;
}
