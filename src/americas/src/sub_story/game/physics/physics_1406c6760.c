#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1406c6760.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_14005a930.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/task/ai_140500e50.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c88f0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/scene/scene_145043930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14522dda0.h"
#include "americas/src/sub_story/game/physics/physics_145379190.h"
#include "americas/src/sub_story/game/audio/audio_1453792b0.h"
#include "americas/src/sub_story/game/physics/physics_1453f67b0.h"

uint64_t sub_1406c6760(struct s_1406c6760_0 *a1)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v35, v36, v37, v39, v40, v41, v43, v44, v45, v47, v48, v49, v50, v51,
        v52, v53, v55, v57, v58, v59, v60, v61, v62, v64, v66, v67, v68, v70, v71, v72, v74, v75, v76,
        v77, v78, v80, v82, v83, v84;
    struct s_1406c6760_34 *v2;
    struct s_1406c6760_35 *v3;
    struct s_1406c6760_36 *v10;
    struct s_1406c6760_37 *v11;
    struct s_1406c6760_38 *v12;
    struct s_1406c6760_39 *v22;
    struct s_1406c6760_40 *v23;
    struct s_1406c6760_41 *v24;
    struct s_1406c6760_42 *v34;
    struct s_1406c6760_43 *v38;
    struct s_1406c6760_44 *v42;
    struct s_1406c6760_45 *v46;
    struct s_1406c6760_46 *v54;
    struct s_1406c6760_47 *v56;
    struct s_1406c6760_48 *v63;
    struct s_1406c6760_49 *v65;
    struct s_1406c6760_50 *v69;
    struct s_1406c6760_51 *v73;
    struct s_1406c6760_52 *v79;
    struct s_1406c6760_53 *v81;
    uint8_t local_30[6];

    v1 = sub_1406c7060();
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476af4e0 + 32))(*(uint64_u *)&g_1476b3f70, a1);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476b2798 + 32))(*(uint64_u *)&g_1476b3f78, a1);
    sub_1406c7050(a1);
    sub_1406c7390(a1, __noarg, __noarg);
    sub_1406c7070(a1, __noarg, __noarg);
    sub_1406c7620(a1);
    v2 = *(ptr_u *)&g_147b99540;
    v3 = *(ptr_u *)&g_147b99550;
    v4 = a1->f0x0_64;
    v5 = a1->f0x8_64;
    v6 = v2->f0x8_64;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        *(uint32_u *)local_30 = v2->f0x12_32;
        *(uint16_u *)&local_30[4] = v2->f0x16_16;
        ((fn_t)v5)(v6, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v2->f0x16_16;
        ((fn_t)v5)(v4, v6, local_30, 5, 0, v2->f0x12_32);
    }
    v7 = v3->f0x8_64;
    v8 = a1->f0x0_64;
    v9 = a1->f0x8_64;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        *(uint32_u *)local_30 = v3->f0x12_32;
        *(uint16_u *)&local_30[4] = v3->f0x16_16;
        ((fn_t)v9)(v7, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v3->f0x16_16;
        ((fn_t)v9)(v8, v7, local_30, 5, 0, v3->f0x12_32);
    }
    v10 = *(ptr_u *)&g_147b99568;
    v11 = *(ptr_u *)&g_147b99578;
    v12 = *(ptr_u *)&g_147b99588;
    v13 = a1->f0x0_64;
    v14 = a1->f0x8_64;
    v15 = v10->f0x8_64;
    if (__builtin_expect(!!(v13 == 0), 0)) {
        *(uint32_u *)local_30 = v10->f0x12_32;
        *(uint16_u *)&local_30[4] = v10->f0x16_16;
        ((fn_t)v14)(v15, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v10->f0x16_16;
        ((fn_t)v14)(v13, v15, local_30, 5, 0, v10->f0x12_32);
    }
    v16 = v11->f0x8_64;
    v17 = a1->f0x0_64;
    v18 = a1->f0x8_64;
    if (__builtin_expect(!!(v17 == 0), 0)) {
        *(uint32_u *)local_30 = v11->f0x12_32;
        *(uint16_u *)&local_30[4] = v11->f0x16_16;
        ((fn_t)v18)(v16, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v11->f0x16_16;
        ((fn_t)v18)(v17, v16, local_30, 5, 0, v11->f0x12_32);
    }
    v19 = v12->f0x8_64;
    v20 = a1->f0x0_64;
    v21 = a1->f0x8_64;
    if (__builtin_expect(!!(v20 == 0), 0)) {
        *(uint32_u *)local_30 = v12->f0x12_32;
        *(uint16_u *)&local_30[4] = v12->f0x16_16;
        ((fn_t)v21)(v19, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v12->f0x16_16;
        ((fn_t)v21)(v20, v19, local_30, 5, 0, v12->f0x12_32);
    }
    v22 = *(ptr_u *)&g_147b99668;
    v23 = *(ptr_u *)&g_147b99678;
    v24 = *(ptr_u *)&g_147b99688;
    v25 = a1->f0x0_64;
    v26 = a1->f0x8_64;
    v27 = v22->f0x8_64;
    if (__builtin_expect(!!(v25 == 0), 0)) {
        *(uint32_u *)local_30 = v22->f0x12_32;
        *(uint16_u *)&local_30[4] = v22->f0x16_16;
        ((fn_t)v26)(v27, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v22->f0x16_16;
        ((fn_t)v26)(v25, v27, local_30, 5, 0, v22->f0x12_32);
    }
    v28 = v23->f0x8_64;
    v29 = a1->f0x0_64;
    v30 = a1->f0x8_64;
    if (__builtin_expect(!!(v29 == 0), 0)) {
        *(uint32_u *)local_30 = v23->f0x12_32;
        *(uint16_u *)&local_30[4] = v23->f0x16_16;
        ((fn_t)v30)(v28, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v23->f0x16_16;
        ((fn_t)v30)(v29, v28, local_30, 5, 0, v23->f0x12_32);
    }
    v31 = v24->f0x8_64;
    v32 = a1->f0x0_64;
    v33 = a1->f0x8_64;
    if (__builtin_expect(!!(v32 == 0), 0)) {
        *(uint32_u *)local_30 = v24->f0x12_32;
        *(uint16_u *)&local_30[4] = v24->f0x16_16;
        ((fn_t)v33)(v31, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v24->f0x16_16;
        ((fn_t)v33)(v32, v31, local_30, 5, 0, v24->f0x12_32);
    }
    v34 = *(ptr_u *)&g_147b995a8;
    v35 = a1->f0x0_64;
    v36 = a1->f0x8_64;
    v37 = v34->f0x8_64;
    if (__builtin_expect(!!(v35 == 0), 0)) {
        *(uint32_u *)local_30 = v34->f0x12_32;
        *(uint16_u *)&local_30[4] = v34->f0x16_16;
        ((fn_t)v36)(v37, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v34->f0x16_16;
        ((fn_t)v36)(v35, v37, local_30, 5, 0, v34->f0x12_32);
    }
    v38 = *(ptr_u *)&g_147b996a8;
    v39 = a1->f0x0_64;
    v40 = a1->f0x8_64;
    v41 = v38->f0x8_64;
    if (__builtin_expect(!!(v39 == 0), 0)) {
        *(uint32_u *)local_30 = v38->f0x12_32;
        *(uint16_u *)&local_30[4] = v38->f0x16_16;
        ((fn_t)v40)(v41, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v38->f0x16_16;
        ((fn_t)v40)(v39, v41, local_30, 5, 0, v38->f0x12_32);
    }
    v42 = *(ptr_u *)&g_147b99488;
    v43 = a1->f0x0_64;
    v44 = a1->f0x8_64;
    v45 = v42->f0x8_64;
    if (__builtin_expect(!!(v43 == 0), 0)) {
        *(uint32_u *)local_30 = v42->f0x12_32;
        *(uint16_u *)&local_30[4] = v42->f0x16_16;
        ((fn_t)v44)(v45, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v42->f0x16_16;
        ((fn_t)v44)(v43, v45, local_30, 5, 0, v42->f0x12_32);
    }
    v47 = a1->f0x0_64;
    v46 = *(ptr_u *)&g_147b995c0;
    v48 = a1->f0x8_64;
    v49 = v46->f0x8_64;
    if (__builtin_expect(!!(v47 == 0), 0)) {
        *(uint16_u *)&local_30[4] = v46->f0x16_16;
        *(uint32_u *)local_30 = v46->f0x12_32;
        ((fn_t)v48)(v49, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v46->f0x16_16;
        ((fn_t)v48)(v47, v49, local_30, 5, 0, v46->f0x12_32);
    }
    v50 = (int32_t)sub_1453f67b0();
    v51 = a1->f0x0_64;
    v52 = a1->f0x8_64;
    v53 = v50 << 6;
    v54 = *(ptr_u *)(g_147b996d0 + v53);
    v55 = v54->f0x8_64;
    if (__builtin_expect(!!(v51 == 0), 0)) {
        *(uint32_u *)local_30 = v54->f0x12_32;
        *(uint16_u *)&local_30[4] = v54->f0x16_16;
        ((fn_t)v52)(v55, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v54->f0x16_16;
        ((fn_t)v52)(v51, v55, local_30, 5, 0, v54->f0x12_32);
    }
    v56 = *(ptr_u *)(g_147b996b8 + v53);
    v57 = a1->f0x0_64;
    v58 = a1->f0x8_64;
    v59 = v56->f0x8_64;
    if (__builtin_expect(!!(v57 == 0), 0)) {
        *(uint16_u *)&local_30[4] = v56->f0x16_16;
        *(uint32_u *)local_30 = v56->f0x12_32;
        ((fn_t)v58)(v59, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v56->f0x16_16;
        ((fn_t)v58)(v57, v59, local_30, 5, 0, v56->f0x12_32);
    }
    v60 = v50 * 120;
    v61 = a1->f0x0_64;
    v62 = a1->f0x8_64;
    v63 = *(ptr_u *)(g_147b99790 + v60);
    v64 = v63->f0x8_64;
    if (__builtin_expect(!!(v61 == 0), 0)) {
        *(uint16_u *)&local_30[4] = v63->f0x16_16;
        *(uint32_u *)local_30 = v63->f0x12_32;
        ((fn_t)v62)(v64, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v63->f0x16_16;
        ((fn_t)v62)(v61, v64, local_30, 5, 0, v63->f0x12_32);
    }
    v65 = *(ptr_u *)(g_147b99778 + v60);
    v66 = a1->f0x0_64;
    v67 = a1->f0x8_64;
    v68 = v65->f0x8_64;
    if (__builtin_expect(!!(v66 == 0), 0)) {
        *(uint16_u *)&local_30[4] = v65->f0x16_16;
        *(uint32_u *)local_30 = v65->f0x12_32;
        ((fn_t)v67)(v68, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v65->f0x16_16;
        ((fn_t)v67)(v66, v68, local_30, 5, 0, v65->f0x12_32);
    }
    v69 = *(ptr_u *)(g_147b997c8 + v60);
    v70 = a1->f0x0_64;
    v71 = a1->f0x8_64;
    v72 = v69->f0x8_64;
    if (__builtin_expect(!!(v70 == 0), 0)) {
        *(uint16_u *)&local_30[4] = v69->f0x16_16;
        *(uint32_u *)local_30 = v69->f0x12_32;
        ((fn_t)v71)(v72, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v69->f0x16_16;
        ((fn_t)v71)(v70, v72, local_30, 5, 0, v69->f0x12_32);
    }
    v73 = *(ptr_u *)(g_147b997b0 + v60);
    v74 = a1->f0x0_64;
    v75 = a1->f0x8_64;
    v76 = v73->f0x8_64;
    if (__builtin_expect(!!(v74 == 0), 0)) {
        *(uint16_u *)&local_30[4] = v73->f0x16_16;
        *(uint32_u *)local_30 = v73->f0x12_32;
        ((fn_t)v75)(v76, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v73->f0x16_16;
        ((fn_t)v75)(v74, v76, local_30, 5, 0, v73->f0x12_32);
    }
    v77 = a1->f0x0_64;
    v78 = a1->f0x8_64;
    v79 = *(ptr_u *)(g_147b998f8 + v53);
    v80 = v79->f0x8_64;
    if (__builtin_expect(!!(v77 == 0), 0)) {
        *(uint16_u *)&local_30[4] = v79->f0x16_16;
        *(uint32_u *)local_30 = v79->f0x12_32;
        ((fn_t)v78)(v80, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v79->f0x16_16;
        ((fn_t)v78)(v77, v80, local_30, 5, 0, v79->f0x12_32);
    }
    v81 = *(ptr_u *)(g_147b998e0 + v53);
    v82 = a1->f0x0_64;
    v83 = a1->f0x8_64;
    v84 = v81->f0x8_64;
    if (__builtin_expect(!!(v82 == 0), 0)) {
        *(uint16_u *)&local_30[4] = v81->f0x16_16;
        *(uint32_u *)local_30 = v81->f0x12_32;
        ((fn_t)v83)(v84, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v81->f0x16_16;
        ((fn_t)v83)(v82, v84, local_30, 5, 0, v81->f0x12_32);
    }
    sub_1406c7150(a1, __noarg, __noarg, __noarg);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476af4e0 + 40))(*(uint64_u *)&g_1476b3f70, a1);
    v1 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1476b2798 + 40))(*(uint64_u *)&g_1476b3f78, a1);
    return v1;
}

void sub_1406c7050(struct s_145379190_0 *a1)
{
    sub_145379190(a1); return;
}

uint64_t sub_1406c7060(void)
{
    return sub_14522dda0(512);
}

void sub_1406c7070(struct s_1406c7070_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1406c7070_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8;
    struct s_1406c7070_33 *v5;
    uint8_t local_10[6];

    v1 = *(ptr_u *)&g_1476b4518;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    v4 = v1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint32_u *)local_10 = v1->f0x12_32;
        *(uint16_u *)&local_10[4] = v1->f0x16_16;
        ((fn_t)v3)(v4, local_10, 5, 0);
    } else {
        *(uint16_u *)&local_10[4] = v1->f0x16_16;
        ((fn_t)v3)(v2, v4, local_10, 5, 0, v1->f0x12_32);
    }
    v5 = *(ptr_u *)&g_1476b4520;
    v6 = a1->f0x0_64;
    v7 = a1->f0x8_64;
    v8 = v5->f0x8_64;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        *(uint32_u *)local_10 = v5->f0x12_32;
        *(uint16_u *)&local_10[4] = v5->f0x16_16;
        ((fn_t)v7)(v8, local_10, 5, 0);
    } else {
        *(uint16_u *)&local_10[4] = v5->f0x16_16;
        ((fn_t)v7)(v6, v8, local_10, 5, 0, v5->f0x12_32);
    }
    return;
}

void sub_1406c7150(struct s_1406c7150_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_14[6];
    uint8_t local_e[6];

    v1 = *(uint64_u *)&g_1476b3840;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a1->f0x0_64;
        v3 = a1->f0x8_64;
        if (v2 == 0) {
            *(uint32_u *)local_e = 0xffffffff;
            *(uint16_u *)&local_e[4] = 0xffff;
            ((fn_t)v3)(v1, local_e, 1, 0);
        } else {
            *(uint32_u *)local_14 = 0xffffffff;
            *(uint16_u *)&local_14[4] = 0xffff;
            ((fn_t)v3)(v2, v1, local_14, 1, 0);
        }
    }
    v4 = *(uint64_u *)&g_1476b3850;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = a1->f0x0_64;
        v6 = a1->f0x8_64;
        if (v5 == 0) {
            *(uint32_u *)local_e = 0xffffffff;
            *(uint16_u *)&local_e[4] = 0xffff;
            ((fn_t)v6)(v4, local_e, 1, 0);
        } else {
            *(uint32_u *)local_14 = 0xffffffff;
            *(uint16_u *)&local_14[4] = 0xffff;
            ((fn_t)v6)(v5, v4, local_14, 1, 0);
        }
    }
    v7 = *(uint64_u *)&g_1476b3860;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = a1->f0x0_64;
        v9 = a1->f0x8_64;
        if (v8 == 0) {
            *(uint32_u *)local_e = 0xffffffff;
            *(uint16_u *)&local_e[4] = 0xffff;
            ((fn_t)v9)(v7, local_e, 1, 0);
        } else {
            *(uint32_u *)local_14 = 0xffffffff;
            *(uint16_u *)&local_14[4] = 0xffff;
            ((fn_t)v9)(v8, v7, local_14, 1, 0);
        }
    }
    v10 = *(uint64_u *)&g_1476b3870;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = a1->f0x0_64;
        v12 = a1->f0x8_64;
        if (v11 == 0) {
            *(uint32_u *)local_e = 0xffffffff;
            *(uint16_u *)&local_e[4] = 0xffff;
            ((fn_t)v12)(v10, local_e, 1, 0);
        } else {
            *(uint32_u *)local_14 = 0xffffffff;
            *(uint16_u *)&local_14[4] = 0xffff;
            ((fn_t)v12)(v11, v10, local_14, 1, 0);
        }
    }
    v13 = a1->f0x0_64;
    v14 = a1->f0x8_64;
    if (__builtin_expect(!!(v13 == 0), 0)) {
        *(uint16_u *)&local_14[4] = 0xffff;
        *(uint32_u *)local_14 = 0xffffffff;
        ((fn_t)v14)(&g_1476b3800, local_14, 7, 0);
    } else {
        *(uint32_u *)local_14 = 0xffffffff;
        *(uint16_u *)&local_14[4] = 0xffff;
        ((fn_t)v14)(v13, &g_1476b3800, local_14, 7, 0);
    }
    return;
}

void sub_1406c7390(struct s_1406c7390_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1406c7390_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16, v18, v19, v20, v22, v23, v24;
    struct s_1406c7390_33 *v5;
    struct s_1406c7390_34 *v9;
    struct s_1406c7390_35 *v13;
    struct s_1406c7390_36 *v17;
    struct s_1406c7390_37 *v21;
    uint8_t local_18[6];
    uint8_t local_10[6];

    v1 = *(ptr_u *)&g_1476b43a8;
    v2 = a1->f0x0_64;
    v3 = a1->f0x8_64;
    v4 = v1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint16_u *)&local_18[4] = v1->f0x16_16;
        *(uint32_u *)local_18 = v1->f0x12_32;
        ((fn_t)v3)(v4, local_18, 5, 0);
    } else {
        *(uint32_u *)local_10 = v1->f0x12_32;
        *(uint16_u *)&local_10[4] = v1->f0x16_16;
        ((fn_t)v3)(v2, v4, local_10, 5, 0);
    }
    v5 = *(ptr_u *)&g_1476b43e0;
    v6 = a1->f0x0_64;
    v7 = a1->f0x8_64;
    v8 = v5->f0x8_64;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        *(uint16_u *)&local_18[4] = v5->f0x16_16;
        *(uint32_u *)local_18 = v5->f0x12_32;
        ((fn_t)v7)(v8, local_18, 5, 0);
    } else {
        *(uint32_u *)local_10 = v5->f0x12_32;
        *(uint16_u *)&local_10[4] = v5->f0x16_16;
        ((fn_t)v7)(v6, v8, local_10, 5, 0);
    }
    v9 = *(ptr_u *)&g_1476b43b0;
    v10 = a1->f0x0_64;
    v11 = a1->f0x8_64;
    v12 = v9->f0x8_64;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        *(uint16_u *)&local_18[4] = v9->f0x16_16;
        *(uint32_u *)local_18 = v9->f0x12_32;
        ((fn_t)v11)(v12, local_18, 5, 0);
    } else {
        *(uint32_u *)local_10 = v9->f0x12_32;
        *(uint16_u *)&local_10[4] = v9->f0x16_16;
        ((fn_t)v11)(v10, v12, local_10, 5, 0);
    }
    v13 = *(ptr_u *)&g_1476b43e8;
    v14 = a1->f0x0_64;
    v15 = a1->f0x8_64;
    v16 = v13->f0x8_64;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        *(uint16_u *)&local_18[4] = v13->f0x16_16;
        *(uint32_u *)local_18 = v13->f0x12_32;
        ((fn_t)v15)(v16, local_18, 5, 0);
    } else {
        *(uint32_u *)local_10 = v13->f0x12_32;
        *(uint16_u *)&local_10[4] = v13->f0x16_16;
        ((fn_t)v15)(v14, v16, local_10, 5, 0);
    }
    v17 = *(ptr_u *)&g_1476b43b8;
    v18 = a1->f0x0_64;
    v19 = a1->f0x8_64;
    v20 = v17->f0x8_64;
    if (__builtin_expect(!!(v18 == 0), 0)) {
        *(uint16_u *)&local_18[4] = v17->f0x16_16;
        *(uint32_u *)local_18 = v17->f0x12_32;
        ((fn_t)v19)(v20, local_18, 5, 0);
    } else {
        *(uint32_u *)local_10 = v17->f0x12_32;
        *(uint16_u *)&local_10[4] = v17->f0x16_16;
        ((fn_t)v19)(v18, v20, local_10, 5, 0);
    }
    v21 = *(ptr_u *)&g_1476b43f0;
    v22 = a1->f0x0_64;
    v23 = a1->f0x8_64;
    v24 = v21->f0x8_64;
    if (__builtin_expect(!!(v22 == 0), 0)) {
        *(uint32_u *)local_18 = v21->f0x12_32;
        *(uint16_u *)&local_18[4] = v21->f0x16_16;
        ((fn_t)v23)(v24, local_18, 5, 0);
    } else {
        *(uint16_u *)&local_10[4] = v21->f0x16_16;
        *(uint32_u *)local_10 = v21->f0x12_32;
        ((fn_t)v23)(v22, v24, local_10, 5, 0);
    }
    return;
}

void sub_1406c7620(struct s_1406c7620_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v15, v16, v17, v19, v20, v21, v23, v24,
        v25, v26, v28, v29, v30, v32, v33, v34;
    struct s_1406c7620_32 *v10;
    struct s_1406c7620_33 *v14;
    struct s_1406c7620_34 *v18;
    struct s_144e6cf90_0 *v22;
    struct s_1406c7620_35 *v27;
    struct s_1406c7620_36 *v31;
    uint8_t local_20[6];
    uint8_t local_18[6];

    v1 = sub_145043e10();
    if (v1 != 0) {
        v2 = a1->f0x0_64;
        v3 = a1->f0x8_64;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            *(uint16_u *)&local_20[4] = 0xffff;
            *(uint32_u *)local_20 = 0xffffffff;
            ((fn_t)v3)(v1, local_20, 1, 1);
        } else {
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            ((fn_t)v3)(v2, v1, local_20, 1, 1);
        }
    }
    v4 = sub_145043da0();
    if (v4 != 0) {
        v5 = a1->f0x0_64;
        v6 = a1->f0x8_64;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            *(uint16_u *)&local_20[4] = 0xffff;
            *(uint32_u *)local_20 = 0xffffffff;
            ((fn_t)v6)(v4, local_20, 1, 1);
        } else {
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            ((fn_t)v6)(v5, v4, local_20, 1, 1);
        }
    }
    v7 = sub_14005aa70();
    if (v7 != 0) {
        v8 = a1->f0x0_64;
        v9 = a1->f0x8_64;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            *(uint16_u *)&local_20[4] = 0xffff;
            *(uint32_u *)local_20 = 0xffffffff;
            ((fn_t)v9)(v7, local_20, 1, 1);
        } else {
            *(uint32_u *)local_20 = 0xffffffff;
            *(uint16_u *)&local_20[4] = 0xffff;
            ((fn_t)v9)(v8, v7, local_20, 1, 1);
        }
    }
    sub_1406c7ab0(&g_14a91d450, a1, __noarg);
    sub_1406c7ab0(&g_14a91d540, a1, __noarg);
    sub_1406c7ab0(&g_14a91d630, a1, __noarg);
    v10 = *(ptr_u *)&g_14a91d3c0;
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        v11 = v10->f0x8_64;
        v12 = a1->f0x0_64;
        v13 = a1->f0x8_64;
        if (v12 == 0) {
            *(uint16_u *)&local_18[4] = v10->f0x16_16;
            *(uint32_u *)local_18 = v10->f0x12_32;
            ((fn_t)v13)(v11, local_18, 5, 0);
        } else {
            *(uint16_u *)&local_20[4] = v10->f0x16_16;
            ((fn_t)v13)(v12, v11, local_20, 5, 0, v10->f0x12_32);
        }
    }
    v14 = *(ptr_u *)&g_14a91d3f0;
    if (__builtin_expect(!!(v14 != NULL), 0)) {
        v15 = v14->f0x8_64;
        v16 = a1->f0x0_64;
        v17 = a1->f0x8_64;
        if (v16 == 0) {
            *(uint16_u *)&local_18[4] = v14->f0x16_16;
            *(uint32_u *)local_18 = v14->f0x12_32;
            ((fn_t)v17)(v15, local_18, 5, 0);
        } else {
            *(uint16_u *)&local_20[4] = v14->f0x16_16;
            ((fn_t)v17)(v16, v15, local_20, 5, 0, v14->f0x12_32);
        }
    }
    v18 = *(ptr_u *)&g_14a91d420;
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        v19 = v18->f0x8_64;
        v20 = a1->f0x0_64;
        v21 = a1->f0x8_64;
        if (v20 == 0) {
            *(uint32_u *)local_18 = v18->f0x12_32;
            *(uint16_u *)&local_18[4] = v18->f0x16_16;
            ((fn_t)v21)(v19, local_18, 5, 0);
        } else {
            *(uint16_u *)&local_20[4] = v18->f0x16_16;
            ((fn_t)v21)(v20, v19, local_20, 5, 0, v18->f0x12_32);
        }
    }
    v22 = *(ptr_u *)&g_14a922a08;
    v23 = sub_144e6cf90(v22);
    v24 = a1->f0x0_64;
    v25 = a1->f0x8_64;
    v26 = *(uint64_u *)((void *)v22 + ((uint64_t)(uint32_t)v23 << 3));
    if (__builtin_expect(!!(v24 == 0), 0)) {
        *(uint16_u *)&local_20[4] = 0xffff;
        *(uint32_u *)local_20 = 0xffffffff;
        ((fn_t)v25)(v26, local_20, 7, 1);
    } else {
        *(uint32_u *)local_20 = 0xffffffff;
        *(uint16_u *)&local_20[4] = 0xffff;
        ((fn_t)v25)(v24, v26, local_20, 7, 1);
    }
    sub_1453792b0(&g_14a91cfb0, a1, __noarg);
    sub_1453792b0(&g_14a91d040, a1, __noarg);
    sub_1453792b0(&g_14a91d0d0, a1, __noarg);
    sub_1453792b0(&g_14a91d160, a1, __noarg);
    sub_1453792b0(&g_14a91d1f0, a1, __noarg);
    sub_1453792b0(&g_14a91d280, a1, __noarg);
    sub_1406c7cd0(&g_14a4dc080, a1, __noarg);
    sub_1406c7cd0(&g_14a6fc7e0, a1, __noarg);
    v27 = *(ptr_u *)&g_14a9228d8;
    v28 = a1->f0x0_64;
    v29 = a1->f0x8_64;
    v30 = v27->f0x8_64;
    if (__builtin_expect(!!(v28 == 0), 0)) {
        *(uint32_u *)local_20 = v27->f0x12_32;
        *(uint16_u *)&local_20[4] = v27->f0x16_16;
        ((fn_t)v29)(v30, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v27->f0x16_16;
        ((fn_t)v29)(v28, v30, local_20, 5, 0, v27->f0x12_32);
    }
    v31 = *(ptr_u *)&g_14a9228e8;
    v32 = a1->f0x0_64;
    v33 = a1->f0x8_64;
    v34 = v31->f0x8_64;
    if (__builtin_expect(!!(v32 == 0), 0)) {
        *(uint32_u *)local_20 = v31->f0x12_32;
        *(uint16_u *)&local_20[4] = v31->f0x16_16;
        ((fn_t)v33)(v34, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_20[4] = v31->f0x16_16;
        ((fn_t)v33)(v32, v34, local_20, 5, 0, v31->f0x12_32);
    }
    return;
}

void sub_1406c7ab0(struct s_1406c7ab0_0 *a1, struct s_1406c7ab0_1 *a2, uint64_t a3)
{
    struct s_1406c7ab0_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16, v18, v19, v20;
    struct s_1406c7ab0_33 *v5;
    struct s_1406c7ab0_34 *v9;
    struct s_1406c7ab0_35 *v13;
    struct s_1406c7ab0_36 *v17;
    uint8_t local_20[6];
    uint8_t local_18[6];

    v1 = (struct s_1406c7ab0_32 *)a1->f0x8_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = v1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint16_u *)&local_20[4] = v1->f0x16_16;
        *(uint32_u *)local_20 = v1->f0x12_32;
        ((fn_t)v3)(v4, local_20, 5, 0);
    } else {
        *(uint32_u *)local_18 = v1->f0x12_32;
        *(uint16_u *)&local_18[4] = v1->f0x16_16;
        ((fn_t)v3)(v2, v4, local_18, 5, 0);
    }
    v5 = (struct s_1406c7ab0_33 *)a1->f0x38_64;
    v6 = a2->f0x0_64;
    v7 = a2->f0x8_64;
    v8 = v5->f0x8_64;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        *(uint16_u *)&local_20[4] = v5->f0x16_16;
        *(uint32_u *)local_20 = v5->f0x12_32;
        ((fn_t)v7)(v8, local_20, 5, 0);
    } else {
        *(uint32_u *)local_18 = v5->f0x12_32;
        *(uint16_u *)&local_18[4] = v5->f0x16_16;
        ((fn_t)v7)(v6, v8, local_18, 5, 0);
    }
    v9 = (struct s_1406c7ab0_34 *)a1->f0x68_64;
    v10 = a2->f0x0_64;
    v11 = a2->f0x8_64;
    v12 = v9->f0x8_64;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        *(uint16_u *)&local_20[4] = v9->f0x16_16;
        *(uint32_u *)local_20 = v9->f0x12_32;
        ((fn_t)v11)(v12, local_20, 5, 0);
    } else {
        *(uint32_u *)local_18 = v9->f0x12_32;
        *(uint16_u *)&local_18[4] = v9->f0x16_16;
        ((fn_t)v11)(v10, v12, local_18, 5, 0);
    }
    v13 = (struct s_1406c7ab0_35 *)a1->f0x98_64;
    v14 = a2->f0x0_64;
    v15 = a2->f0x8_64;
    v16 = v13->f0x8_64;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        *(uint16_u *)&local_20[4] = v13->f0x16_16;
        *(uint32_u *)local_20 = v13->f0x12_32;
        ((fn_t)v15)(v16, local_20, 5, 0);
    } else {
        *(uint32_u *)local_18 = v13->f0x12_32;
        *(uint16_u *)&local_18[4] = v13->f0x16_16;
        ((fn_t)v15)(v14, v16, local_18, 5, 0);
    }
    v17 = (struct s_1406c7ab0_36 *)a1->f0xc8_64;
    v18 = a2->f0x0_64;
    v19 = a2->f0x8_64;
    v20 = v17->f0x8_64;
    if (__builtin_expect(!!(v18 == 0), 0)) {
        *(uint32_u *)local_20 = v17->f0x12_32;
        *(uint16_u *)&local_20[4] = v17->f0x16_16;
        ((fn_t)v19)(v20, local_20, 5, 0);
    } else {
        *(uint16_u *)&local_18[4] = v17->f0x16_16;
        *(uint32_u *)local_18 = v17->f0x12_32;
        ((fn_t)v19)(v18, v20, local_18, 5, 0);
    }
    return;
}

void sub_1406c7cd0(struct s_1406c7cd0_0 *a1, struct s_1406c7cd0_1 *a2, uint64_t a3)
{
    struct s_1406c7cd0_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16, v18, v19, v20, v22, v23, v24, v26,
        v27, v28, v30, v31, v32, v34, v35, v36, v38, v39, v40, v42, v43, v44, v46, v47, v48, v50, v51,
        v52, v54, v56, v57, v58, v59, v60, v61, v63, v64, v65, v67, v68, v69, v71, v72, v73, v75, v76,
        v77, v79, v80, v81, v82, v84, v85, v86, v87, v89, v90, v92, v93, v95, v96, v98, v99, v101, v102,
        v104, v105, v107, v108, v109;
    struct s_1406c7cd0_33 *v5;
    struct s_1406c7cd0_34 *v9;
    struct s_1406c7cd0_35 *v13;
    struct s_1406c7cd0_36 *v17;
    struct s_1406c7cd0_37 *v21;
    struct s_1406c7cd0_38 *v25;
    struct s_1406c7cd0_39 *v29;
    struct s_1406c7cd0_40 *v33;
    struct s_1406c7cd0_41 *v37;
    struct s_1406c7cd0_42 *v41;
    struct s_1406c7cd0_54 *v45;
    struct s_1406c7cd0_55 *v49;
    struct s_144e6cf90_0 *v53;
    struct s_144e6cf90_0 *v55;
    struct s_1406c7cd0_43 *v62;
    struct s_1406c7cd0_44 *v66;
    struct s_1406c7cd0_45 *v70;
    struct s_1406c7cd0_46 *v74;
    struct s_144e6cf90_0 *v78;
    struct s_144e6cf90_0 *v83;
    struct s_1406c7cd0_47 *v88;
    struct s_1406c7cd0_48 *v91;
    struct s_1406c7cd0_49 *v94;
    struct s_1406c7cd0_50 *v97;
    struct s_1406c7cd0_51 *v100;
    struct s_1406c7cd0_52 *v103;
    struct s_1406c7cd0_53 *v106;
    uint8_t local_30[6];
    uint8_t local_28[6];

    v1 = (struct s_1406c7cd0_32 *)a1->f0x90_64;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = v1->f0x8_64;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        *(uint32_u *)local_30 = v1->f0x18_32;
        *(uint16_u *)&local_30[4] = v1->f0x1c_16;
        ((fn_t)v3)(v4, local_30, 1, 0);
    } else {
        *(uint16_u *)&local_30[4] = v1->f0x1c_16;
        ((fn_t)v3)(v2, v4, local_30, 1, 0, v1->f0x18_32);
    }
    v5 = (struct s_1406c7cd0_33 *)a1->f0x150_64;
    v6 = a2->f0x0_64;
    v7 = a2->f0x8_64;
    v8 = v5->f0x8_64;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        *(uint32_u *)local_30 = v5->f0x12_32;
        *(uint16_u *)&local_30[4] = v5->f0x16_16;
        ((fn_t)v7)(v8, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v5->f0x16_16;
        ((fn_t)v7)(v6, v8, local_30, 5, 0, v5->f0x12_32);
    }
    v9 = (struct s_1406c7cd0_34 *)a1->f0x158_64;
    v10 = a2->f0x0_64;
    v11 = a2->f0x8_64;
    v12 = v9->f0x8_64;
    if (__builtin_expect(!!(v10 == 0), 0)) {
        *(uint32_u *)local_30 = v9->f0x12_32;
        *(uint16_u *)&local_30[4] = v9->f0x16_16;
        ((fn_t)v11)(v12, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v9->f0x16_16;
        ((fn_t)v11)(v10, v12, local_30, 5, 0, v9->f0x12_32);
    }
    v13 = (struct s_1406c7cd0_35 *)a1->f0x70_64;
    v14 = a2->f0x0_64;
    v15 = a2->f0x8_64;
    v16 = v13->f0x8_64;
    if (__builtin_expect(!!(v14 == 0), 0)) {
        *(uint32_u *)local_30 = v13->f0x18_32;
        *(uint16_u *)&local_30[4] = v13->f0x1c_16;
        ((fn_t)v15)(v16, local_30, 1, 0);
    } else {
        *(uint16_u *)&local_30[4] = v13->f0x1c_16;
        ((fn_t)v15)(v14, v16, local_30, 1, 0, v13->f0x18_32);
    }
    v17 = (struct s_1406c7cd0_36 *)a1->f0x78_64;
    v18 = a2->f0x0_64;
    v19 = a2->f0x8_64;
    v20 = v17->f0x8_64;
    if (__builtin_expect(!!(v18 == 0), 0)) {
        *(uint16_u *)&local_30[4] = v17->f0x1c_16;
        *(uint32_u *)local_30 = v17->f0x18_32;
        ((fn_t)v19)(v20, local_30, 1, 0);
    } else {
        *(uint16_u *)&local_30[4] = v17->f0x1c_16;
        ((fn_t)v19)(v18, v20, local_30, 1, 0, v17->f0x18_32);
    }
    v21 = (struct s_1406c7cd0_37 *)a1->f0x108_64;
    v22 = a2->f0x0_64;
    v23 = a2->f0x8_64;
    v24 = v21->f0x8_64;
    if (__builtin_expect(!!(v22 == 0), 0)) {
        *(uint16_u *)&local_30[4] = v21->f0x16_16;
        *(uint32_u *)local_30 = v21->f0x12_32;
        ((fn_t)v23)(v24, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v21->f0x16_16;
        ((fn_t)v23)(v22, v24, local_30, 5, 0, v21->f0x12_32);
    }
    v25 = (struct s_1406c7cd0_38 *)a1->f0x110_64;
    v26 = a2->f0x0_64;
    v27 = a2->f0x8_64;
    v28 = v25->f0x8_64;
    if (__builtin_expect(!!(v26 == 0), 0)) {
        *(uint16_u *)&local_30[4] = v25->f0x16_16;
        *(uint32_u *)local_30 = v25->f0x12_32;
        ((fn_t)v27)(v28, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v25->f0x16_16;
        ((fn_t)v27)(v26, v28, local_30, 5, 0, v25->f0x12_32);
    }
    v29 = (struct s_1406c7cd0_39 *)a1->f0xa8_64;
    v30 = a2->f0x0_64;
    v31 = a2->f0x8_64;
    v32 = v29->f0x8_64;
    if (__builtin_expect(!!(v30 == 0), 0)) {
        *(uint16_u *)&local_30[4] = v29->f0x1c_16;
        *(uint32_u *)local_30 = v29->f0x18_32;
        ((fn_t)v31)(v32, local_30, 1, 0);
    } else {
        *(uint16_u *)&local_30[4] = v29->f0x1c_16;
        ((fn_t)v31)(v30, v32, local_30, 1, 0, v29->f0x18_32);
    }
    v33 = (struct s_1406c7cd0_40 *)a1->f0xe0_64;
    v34 = a2->f0x0_64;
    v35 = a2->f0x8_64;
    v36 = v33->f0x8_64;
    if (__builtin_expect(!!(v34 == 0), 0)) {
        *(uint16_u *)&local_30[4] = v33->f0x16_16;
        *(uint32_u *)local_30 = v33->f0x12_32;
        ((fn_t)v35)(v36, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v33->f0x16_16;
        ((fn_t)v35)(v34, v36, local_30, 5, 0, v33->f0x12_32);
    }
    v37 = (struct s_1406c7cd0_41 *)a1->f0xd0_64;
    v38 = a2->f0x0_64;
    v39 = a2->f0x8_64;
    v40 = v37->f0x8_64;
    if (__builtin_expect(!!(v38 == 0), 0)) {
        *(uint16_u *)&local_30[4] = v37->f0x16_16;
        *(uint32_u *)local_30 = v37->f0x12_32;
        ((fn_t)v39)(v40, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v37->f0x16_16;
        ((fn_t)v39)(v38, v40, local_30, 5, 0, v37->f0x12_32);
    }
    v41 = (struct s_1406c7cd0_42 *)a1->f0xb198_64;
    v42 = a2->f0x0_64;
    v43 = a2->f0x8_64;
    v44 = v41->f0x8_64;
    if (__builtin_expect(!!(v42 == 0), 0)) {
        *(uint32_u *)local_30 = v41->f0x12_32;
        *(uint16_u *)&local_30[4] = v41->f0x16_16;
        ((fn_t)v43)(v44, local_30, 5, 0);
    } else {
        *(uint16_u *)&local_30[4] = v41->f0x16_16;
        ((fn_t)v43)(v42, v44, local_30, 5, 0, v41->f0x12_32);
    }
    if (__builtin_expect(!!(a1->f0x33_8 == 1), 0)) {
        v45 = (struct s_1406c7cd0_54 *)a1->f0xb0_64;
        v46 = a2->f0x0_64;
        v47 = a2->f0x8_64;
        v48 = v45->f0x8_64;
        if (__builtin_expect(!!(v46 == 0), 0)) {
            *(uint32_u *)local_30 = v45->f0x18_32;
            *(uint16_u *)&local_30[4] = v45->f0x1c_16;
            ((fn_t)v47)(v48, local_30, 1, 0);
        } else {
            *(uint16_u *)&local_30[4] = v45->f0x1c_16;
            ((fn_t)v47)(v46, v48, local_30, 1, 0, v45->f0x18_32);
        }
        v49 = (struct s_1406c7cd0_55 *)a1->f0x188_64;
        v50 = a2->f0x0_64;
        v51 = a2->f0x8_64;
        v52 = v49->f0x8_64;
        if (__builtin_expect(!!(v50 == 0), 1)) {
            *(uint32_u *)local_30 = v49->f0x12_32;
            *(uint16_u *)&local_30[4] = v49->f0x16_16;
            ((fn_t)v51)(v52, local_30, 5, 0);
        } else {
            *(uint16_u *)&local_30[4] = v49->f0x16_16;
            ((fn_t)v51)(v50, v52, local_30, 5, 0, v49->f0x12_32);
        }
    }
    v53 = (struct s_144e6cf90_0 *)a1->f0x2b1a0_64;
    v54 = *(uint64_u *)((void *)v53 + ((uint64_t)(uint32_t)sub_144e6cf90(v53) << 3));
    v55 = (struct s_144e6cf90_0 *)a1->f0x2b1a8_64;
    v56 = sub_144e6cf90(v55);
    v57 = a2->f0x0_64;
    v58 = *(uint64_u *)((void *)v55 + ((uint64_t)(uint32_t)v56 << 3));
    v59 = a2->f0x8_64;
    if (__builtin_expect(!!(v57 == 0), 0)) {
        *(uint16_u *)&local_30[4] = 0xffff;
        *(uint32_u *)local_30 = 0xffffffff;
        ((fn_t)v59)(v54, local_30, 1, 0);
    } else {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v59)(v57, v54, local_30, 1, 0);
    }
    v60 = a2->f0x0_64;
    v61 = a2->f0x8_64;
    if (__builtin_expect(!!(v60 == 0), 0)) {
        *(uint16_u *)&local_30[4] = 0xffff;
        *(uint32_u *)local_30 = 0xffffffff;
        ((fn_t)v61)(v58, local_30, 1, 0);
    } else {
        *(uint32_u *)local_30 = 0xffffffff;
        *(uint16_u *)&local_30[4] = 0xffff;
        ((fn_t)v61)(v60, v58, local_30, 1, 0);
    }
    v62 = (struct s_1406c7cd0_43 *)a1->f0x138_64;
    if (__builtin_expect(!!(v62 != NULL), 0)) {
        v63 = v62->f0x8_64;
        v64 = a2->f0x0_64;
        v65 = a2->f0x8_64;
        if (v64 == 0) {
            *(uint16_u *)&local_28[4] = v62->f0x16_16;
            *(uint32_u *)local_28 = v62->f0x12_32;
            ((fn_t)v65)(v63, local_28, 5, 0);
        } else {
            *(uint16_u *)&local_30[4] = v62->f0x16_16;
            ((fn_t)v65)(v64, v63, local_30, 5, 0, v62->f0x12_32);
        }
    }
    v66 = (struct s_1406c7cd0_44 *)a1->f0x140_64;
    if (__builtin_expect(!!(v66 != NULL), 0)) {
        v67 = v66->f0x8_64;
        v68 = a2->f0x0_64;
        v69 = a2->f0x8_64;
        if (v68 == 0) {
            *(uint16_u *)&local_28[4] = v66->f0x16_16;
            *(uint32_u *)local_28 = v66->f0x12_32;
            ((fn_t)v69)(v67, local_28, 5, 0);
        } else {
            *(uint16_u *)&local_30[4] = v66->f0x16_16;
            ((fn_t)v69)(v68, v67, local_30, 5, 0, v66->f0x12_32);
        }
    }
    v70 = (struct s_1406c7cd0_45 *)a1->f0x148_64;
    if (__builtin_expect(!!(v70 != NULL), 0)) {
        v71 = v70->f0x8_64;
        v72 = a2->f0x0_64;
        v73 = a2->f0x8_64;
        if (v72 == 0) {
            *(uint32_u *)local_28 = v70->f0x12_32;
            *(uint16_u *)&local_28[4] = v70->f0x16_16;
            ((fn_t)v73)(v71, local_28, 5, 0);
        } else {
            *(uint16_u *)&local_30[4] = v70->f0x16_16;
            ((fn_t)v73)(v72, v71, local_30, 5, 0, v70->f0x12_32);
        }
    }
    v74 = *(ptr_u *)&g_147c86188;
    if (__builtin_expect(!!(v74 != NULL), 0)) {
        v75 = v74->f0x8_64;
        v76 = a2->f0x0_64;
        v77 = a2->f0x8_64;
        if (v76 == 0) {
            *(uint32_u *)local_30 = v74->f0x18_32;
            *(uint16_u *)&local_30[4] = v74->f0x1c_16;
            ((fn_t)v77)(v75, local_30, 1, 0);
        } else {
            *(uint16_u *)&local_30[4] = v74->f0x1c_16;
            ((fn_t)v77)(v76, v75, local_30, 1, 0, v74->f0x18_32);
        }
    }
    v78 = *(ptr_u *)&g_147c82278;
    if (v78 != NULL) {
        v79 = sub_144e6cf90(v78);
        v80 = a2->f0x0_64;
        v81 = a2->f0x8_64;
        v82 = *(uint64_u *)((void *)v78 + ((uint64_t)(uint32_t)v79 << 3));
        if (__builtin_expect(!!(v80 == 0), 0)) {
            *(uint16_u *)&local_30[4] = 0xffff;
            *(uint32_u *)local_30 = 0xffffffff;
            ((fn_t)v81)(v82, local_30, 1, 0);
        } else {
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            ((fn_t)v81)(v80, v82, local_30, 1, 0);
        }
    }
    v83 = *(ptr_u *)&g_147c82280;
    if (v83 != NULL) {
        v84 = sub_144e6cf90(v83);
        v85 = a2->f0x0_64;
        v86 = a2->f0x8_64;
        v87 = *(uint64_u *)((void *)v83 + ((uint64_t)(uint32_t)v84 << 3));
        if (__builtin_expect(!!(v85 == 0), 0)) {
            *(uint16_u *)&local_30[4] = 0xffff;
            *(uint32_u *)local_30 = 0xffffffff;
            ((fn_t)v86)(v87, local_30, 1, 0);
        } else {
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            ((fn_t)v86)(v85, v87, local_30, 1, 0);
        }
    }
    v88 = (struct s_1406c7cd0_47 *)sub_14000a040(a1, 0, 0);
    if (v88 != NULL && v88->f0x38_16 >= 2) {
        v89 = a2->f0x0_64;
        v90 = a2->f0x8_64;
        if (v89 == 0) {
            *(uint32_u *)local_28 = 0xffffffff;
            *(uint16_u *)&local_28[4] = 0xffff;
            ((fn_t)v90)(v88, local_28, 1, 0);
        } else {
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            ((fn_t)v90)(v89, v88, local_30, 1, 0);
        }
    }
    v91 = (struct s_1406c7cd0_48 *)sub_14000a040(a1, 1, 0);
    if (v91 != NULL && v91->f0x38_16 >= 2) {
        v92 = a2->f0x0_64;
        v93 = a2->f0x8_64;
        if (v92 == 0) {
            *(uint32_u *)local_28 = 0xffffffff;
            *(uint16_u *)&local_28[4] = 0xffff;
            ((fn_t)v93)(v91, local_28, 1, 0);
        } else {
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            ((fn_t)v93)(v92, v91, local_30, 1, 0);
        }
    }
    v94 = (struct s_1406c7cd0_49 *)sub_14000a040(a1, 2, 0);
    if (v94 != NULL && v94->f0x38_16 >= 2) {
        v95 = a2->f0x0_64;
        v96 = a2->f0x8_64;
        if (v95 == 0) {
            *(uint32_u *)local_28 = 0xffffffff;
            *(uint16_u *)&local_28[4] = 0xffff;
            ((fn_t)v96)(v94, local_28, 1, 0);
        } else {
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            ((fn_t)v96)(v95, v94, local_30, 1, 0);
        }
    }
    v97 = (struct s_1406c7cd0_50 *)sub_14000a040(a1, 3, 0);
    if (v97 != NULL && v97->f0x38_16 >= 2) {
        v98 = a2->f0x0_64;
        v99 = a2->f0x8_64;
        if (v98 == 0) {
            *(uint32_u *)local_28 = 0xffffffff;
            *(uint16_u *)&local_28[4] = 0xffff;
            ((fn_t)v99)(v97, local_28, 1, 0);
        } else {
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            ((fn_t)v99)(v98, v97, local_30, 1, 0);
        }
    }
    v100 = (struct s_1406c7cd0_51 *)sub_14000a040(a1, 4, 0);
    if (v100 != NULL && v100->f0x38_16 >= 2) {
        v101 = a2->f0x0_64;
        v102 = a2->f0x8_64;
        if (v101 == 0) {
            *(uint32_u *)local_28 = 0xffffffff;
            *(uint16_u *)&local_28[4] = 0xffff;
            ((fn_t)v102)(v100, local_28, 1, 0);
        } else {
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            ((fn_t)v102)(v101, v100, local_30, 1, 0);
        }
    }
    v103 = (struct s_1406c7cd0_52 *)sub_1406c88f0(a1->f0x2d238_64);
    if (v103 != NULL && v103->f0x38_16 >= 2) {
        v104 = a2->f0x0_64;
        v105 = a2->f0x8_64;
        if (v104 == 0) {
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            ((fn_t)v105)(v103, local_30, 1, 0);
        } else {
            *(uint32_u *)local_30 = 0xffffffff;
            *(uint16_u *)&local_30[4] = 0xffff;
            ((fn_t)v105)(v104, v103, local_30, 1, 0);
        }
    }
    v106 = (struct s_1406c7cd0_53 *)a1->f0xf0_64;
    if (v106 != NULL) {
        v107 = v106->f0x8_64;
        v108 = a2->f0x0_64;
        v109 = a2->f0x8_64;
        if (v108 == 0) {
            *(uint16_u *)&local_30[4] = v106->f0x16_16;
            *(uint32_u *)local_30 = v106->f0x12_32;
            ((fn_t)v109)(v107, local_30, 5, 0);
        } else {
            *(uint16_u *)&local_30[4] = v106->f0x16_16;
            ((fn_t)v109)(v108, v107, local_30, 5, 0, v106->f0x12_32);
        }
    }
    return;
}
