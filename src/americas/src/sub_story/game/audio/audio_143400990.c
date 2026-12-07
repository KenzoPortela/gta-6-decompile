#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143400990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/vfx/vfx_14174b230.h"
#include "americas/src/sub_story/game/peds/peds_1424a8910.h"
#include "americas/src/sub_story/game/scene/scene_14296b9a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/audio/audio_144fc4f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450021f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/camera/camera_1451d3150.h"
#include "americas/src/sub_story/game/camera/camera_1451d3360.h"
#include "americas/src/sub_story/game/task/ai_1452471c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338b30.h"

void sub_143400990(struct s_143400990_0 *a1, uint32_t a2)
{
    struct s_143400990_32 *v1;
    int32_t v2;
    uint64_t v3, v4;
    void *v5;

    v1 = (struct s_143400990_32 *)a1->f0xa0_64;
    if (v1 == NULL) {
        if ((uint8_t)a2 != 3) {
            return;
        }
        sub_143400a00(a1); return;
    }
    if (v1->f0x30_8 == 3) {
        v2 = a1->f0x1b8_32;
        if (v2 != 0) {
            v3 = (int64_t)v2 << 3;
            v4 = 0;
            do {
                v5 = *(ptr_u *)((void *)a1 + v4 + 304);
                VCALL(v5, 3)(v5, a2);
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    if ((uint8_t)a2 != 3) {
        return;
    }
    sub_143400a00(a1); return;
}

void sub_143400a00(struct s_143400a00_0 *a1)
{
    struct s_143400a00_32 *v1;
    struct s_143400a00_33 *v2;
    uint8_t v3, v4, v5, v6, v14, v20, v21, v24, v26, v28, v30, v32, v34, v35, v36, v37, v38, v41, v43,
        v45, v47, v48, v50, v51, v53, v55, v56, v59, v60, v64, v65, v74, v78, v80, v81, v85, v98;
    int32_t v7;
    uint32_t v8, v10, v12, v13, v16, v17, v52, v58, v67, v70, v71, v76, v77, v83, v84, v90, v93, v94,
        v97;
    struct s_143400a00_34 *v9;
    struct s_143400a00_35 *v11;
    struct s_143400a00_36 *v15;
    struct s_143400a00_37 *v18;
    uint64_t v19, v23, v25, v27, v29, v31, v33, v49, v54, v57, v61, v62, v63, v68, v86, v91, v95, v99,
        v104;
    struct s_1434013c0_0 *v22;
    struct s_143401440_0 *v39;
    struct s_143400a00_38 *v40;
    struct s_143400a00_39 *v42;
    struct s_143400a00_40 *v44;
    struct s_143400a00_41 *v46;
    struct s_143400a00_42 *v66;
    struct s_143400a00_43 *v69;
    void *v72, *v73, *v87, *v88, *v89, *v102, *v105, *v111, *v112;
    struct s_143400a00_44 *v75;
    struct s_143400a00_45 *v79;
    struct s_143400a00_46 *v82;
    struct s_143400a00_47 *v92;
    struct s_143400a00_48 *v96;
    struct s_143400a00_49 *v100;
    struct s_143400a00_50 *v101;
    bool v103, v108, v109;
    uint128_t v106;
    struct s_143400a00_51 *v107;
    float v110;
    uint8_t local_4c;
    uint8_t local_4b;
    uint8_t local_4a;
    uint8_t local_49;

    v1 = (struct s_143400a00_32 *)a1->f0xa0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143400a00_33 *)sub_1450f21c0(v1->f0x9c_32);
    v3 = a1->f0x642_8;
    if (v2 == NULL) {
        v4 = v3 & 0xfd;
        v5 = 0;
    } else {
        v6 = (v3 & 0xfd) | ((uint8_t)sub_144ead4e0(v2->f0x8_64, v2->f0x28_64) << 1);
        v7 = v2->f0x4ac_32 << 28;
        a1->f0x642_8 = v6;
        v4 = v6;
        v5 = (v7 > 805306368) << 2;
    }
    a1->f0x642_8 = ((((v4 & 2) >> 1) & ((v3 & 2) == 0)) << 3) | ((v4 & 0xf3) | v5);
    a1->f0x638_32 = 0x1ffff;
    v8 = v1->f0x9c_32;
    v9 = (struct s_143400a00_34 *)sub_144e63d10(v8);
    if (v9 == NULL) {
        v10 = v8;
    } else {
        v11 = (struct s_143400a00_35 *)sub_1450021f0(v9->f0x234_32, v9->f0xb30_32);
        if (v11 == NULL) {
            if ((v9->f0xb79_8 & 8) == 0) {
                v12 = 0x1ffff;
                a1->f0x638_32 = v12;
                v10 = v1->f0x9c_32;
                goto L_b10;
            }
            v11 = (struct s_143400a00_35 *)sub_1450021b0(v9->f0x688_64);
            if (v11 == NULL) {
                v13 = 0x1ffff;
                a1->f0x638_32 = v13;
                v10 = v1->f0x9c_32;
                goto L_b10;
            }
        }
        v14 = v11->f0x30_8;
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
        v16 = (uint32_t)(((uint64_t)v11 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
        v17 = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
        a1->f0x638_32 = v17;
        v10 = v1->f0x9c_32;
    }
L_b10:
    v18 = (struct s_143400a00_37 *)sub_144f12500(v10);
    if (v18 == NULL) {
        v19 = 0;
    } else {
        v19 = sub_144fc4f80(v18->f0x1b0_64, 3);
    }
    v20 = a1->f0x640_8 & 0xc0;
    v21 = v20;
    a1->f0x640_8 = v20;
    v22 = (struct s_1434013c0_0 *)a1->f0x108_64;
    if (v22 != NULL) {
        v23 = sub_1434013c0(v22, 0x8133de19);
        if (v23 != 0) {
            v24 = v20 | (v23 == v19);
            a1->f0x640_8 = v24;
            v21 = v24;
        }
        v25 = sub_1434013c0(v22, 0x34c53e77);
        if (v25 != 0) {
            v26 = (v21 & 0xfd) | ((v25 == v19) << 1);
            a1->f0x640_8 = v26;
            v21 = v26;
        }
        v27 = sub_1434013c0(v22, 0xa49bbd43);
        if (v27 != 0) {
            v28 = (v21 & 0xfb) | ((v27 == v19) << 2);
            a1->f0x640_8 = v28;
            v21 = v28;
        }
        v29 = sub_1434013c0(v22, 0xb35aba83);
        if (v29 != 0) {
            v30 = (v21 & 0xf7) | ((v29 == v19) << 3);
            a1->f0x640_8 = v30;
            v21 = v30;
        }
        v31 = sub_1434013c0(v22, 0x3ec3bb37);
        if (v31 != 0) {
            v32 = (v21 & 0xef) | ((v31 == v19) << 4);
            a1->f0x640_8 = v32;
            v21 = v32;
        }
        v33 = sub_1434013c0(v22, 0xafce3373);
        if (v33 != 0) {
            v21 = (v21 & 0xdf) | ((v33 == v19) << 5);
        }
    }
    v34 = a1->f0x641_8;
    v35 = v21 & 0x3f;
    v36 = v35;
    a1->f0x640_8 = v35;
    v37 = v34 & 0xfc;
    v38 = v37;
    a1->f0x641_8 = v37;
    v39 = (struct s_143401440_0 *)a1->f0xe8_64;
    if (v39 != NULL) {
        v40 = (struct s_143400a00_38 *)sub_143401440(v39, 0xa49bbd43);
        if (v40 != NULL) {
            v41 = v35 | (((v40->f0x30_8 != 3) | ((uint64_t)v40 != v19)) << 6);
            a1->f0x640_8 = v41;
            v36 = v41;
        }
        v42 = (struct s_143400a00_39 *)sub_143401440(v39, 0xb35aba83);
        if (v42 != NULL) {
            v43 = v36 | (((v42->f0x30_8 != 3) | ((uint64_t)v42 != v19)) << 7);
            a1->f0x640_8 = v43;
            v36 = v43;
        }
        v44 = (struct s_143400a00_40 *)sub_143401440(v39, 0x3ec3bb37);
        if (v44 != NULL) {
            v45 = v37 | ((uint64_t)v44 != v19) | (v44->f0x30_8 != 3);
            a1->f0x641_8 = v45;
            v38 = v45;
        }
        v46 = (struct s_143400a00_41 *)sub_143401440(v39, 0xafce3373);
        if (v46 != NULL) {
            v47 = (v38 & 0xfd) | (((v46->f0x30_8 != 3) | ((uint64_t)v46 != v19)) << 1);
            a1->f0x641_8 = v47;
            v38 = v47;
        }
    }
    v48 = 1;
    v49 = sub_145146220(v1, 1);
    v50 = v38 & 0xfb;
    v51 = v50;
    a1->f0x641_8 = v50;
    if (a1->f0x118_64 != 0) {
        v52 = a1->f0x5b4_32;
        v53 = a1->f0x642_8;
        v54 = sub_14529a9c0(v52, 6);
        if ((uint8_t)v54 == 0) {
            v54 = sub_14529a9c0(v52, 29);
            v48 = v54;
        }
        local_4c = v48;
        v55 = v53 & 4;
        if (v55 != 0) {
            v56 = 4;
        } else {
            v57 = sub_140316100(v1, a1, &local_4c, (uint8_t)v49);
            v48 = local_4c;
            v51 = a1->f0x641_8;
            v56 = (uint8_t)v57 << 2;
        }
        v58 = v55 == 0 ? (uint32_t)(uint8_t)(v48 << 3) : 8;
        v51 = (uint8_t)v58 | v56 | (v51 & 0xf3);
    }
    v59 = v51 & 0xef;
    a1->f0x641_8 = v59;
    if (a1->f0xd0_64 == 0) {
        v60 = v59;
    } else {
        local_49 = (uint8_t)sub_14529a9c0(a1->f0x5b4_32, 6);
        v61 = sub_1451d3360(v1, a1, &local_49, (uint8_t)v49, 1);
        v60 = (local_49 << 5) | ((a1->f0x641_8 & 0xcf) | ((uint8_t)v61 << 4));
    }
    a1->f0x641_8 = v60 & 0xbf;
    if (a1->f0xd8_64 == 0) {
    } else {
        local_4a = (uint8_t)sub_14529a9c0(a1->f0x5b4_32, 7);
        v62 = sub_145146220(v1, 0);
        v63 = sub_1451d3360(v1, a1, &local_4a, (uint8_t)v62, 1);
        a1->f0x641_8 = (local_4a << 7) | ((a1->f0x641_8 & 0x3f) | ((uint8_t)v63 << 6));
    }
    v64 = a1->f0x642_8 & 0xfe;
    v65 = v64;
    a1->f0x642_8 = v64;
    v66 = (struct s_143400a00_42 *)sub_144f03110(v1->f0x9c_32);
    if (v66 != NULL) {
        v67 = v66->f0x50_32;
        if (v67 == 0x1ffff) {
            v68 = 0x1ffff;
        } else {
            v69 = *(ptr_u *)&g_14abb6918;
            v70 = v67 & 0x1ffff;
            v71 = *(uint32_u *)(v69->f0x28_64 + ((uint64_t)v70 << 2));
            if ((~v71 & v69->f0x30_32) != 0 || (v71 & 0x7fe0000) != (v67 & 0xfffe0000)) {
                v68 = v67;
            } else {
                v72 = (void *)v69->f0x0_64;
                if (v72 == NULL) {
                    v68 = v67;
                } else {
                    v73 = v72 + v70 * v69->f0x8_32;
                    v74 = *(uint8_t *)(v73 + 48);
                    v75 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v74 << 3));
                    v76 = (uint32_t)(((uint64_t)v73 - v75->f0x0_64) / v75->f0x8_32) << 2;
                    v77 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v74 << 4)) + ((uint64_t)(v76 >> 5) << 2)) >> ((uint8_t)v76 & 0x1f);
                    v78 = v64 | (uint8_t)(((v77 & 4) >> 2) | (((v77 & 2) >> 1) | (v77 & 1)));
                    a1->f0x642_8 = v78;
                    v68 = v66->f0x50_32;
                    v65 = v78;
                }
            }
        }
        v79 = (struct s_143400a00_45 *)sub_14296b9a0(v66->f0x8_64, v68, 1, 1);
        v80 = a1->f0x642_8;
        if (v79 == NULL) {
            v65 = v80;
        } else {
            v81 = v79->f0x30_8;
            v82 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v81 << 3));
            v83 = (uint32_t)(((uint64_t)v79 - v82->f0x0_64) / v82->f0x8_32) << 2;
            v84 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v81 << 4)) + ((uint64_t)(v83 >> 5) << 2)) >> ((uint8_t)v83 & 0x1f);
            v65 = v80 | (uint8_t)(((v84 & 4) >> 2) | (((v84 & 2) >> 1) | (v84 & 1)));
        }
    }
    a1->f0x642_8 = v65 & 0xef;
    sub_144f97b70(sub_144d9fa40(v1->f0x9c_32), &local_4b);
    if (local_4b <= 1) {
        if ((uint8_t)sub_1452471c0(a1->f0xa0_64, 26) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_144ee2e60(a1, 26) == 0), 0)) {
                if ((uint8_t)sub_145146220(v1, 0) != 0) {
                    if ((uint8_t)sub_144e23920(v1->f0x9c_32) == 0) {
                        a1->f0x63c_32 = 0x1ffff;
                    }
                }
            }
        }
    }
    v85 = (uint8_t)sub_1451d3150(a1, 31);
    if (v85 == 0) {
        if ((uint8_t)sub_1451d3150(a1, 3) == 0) {
            if ((uint8_t)sub_145338b30(a1, 3) == 0) {
                return;
            }
        }
    }
    v86 = sub_144f3a1d0(v1->f0x9c_32);
    if (v86 == 0) {
        a1->f0x618_64 = 0x1ffff0001ffff;
    } else {
        v87 = (void *)(v86 + 5136);
        v88 = (void *)sub_14174b620(v87, 1);
        v89 = (void *)sub_14174b620(v87, 0);
        if (v88 == NULL) {
            v90 = 0x1ffff;
        } else {
            v91 = sub_1406c11e0(v88);
            if (v91 == 0) {
                v90 = 0x1ffff;
            } else {
                v92 = *(ptr_u *)&g_14abbe940;
                v93 = (uint32_t)((v91 - v92->f0x0_64) / v92->f0x8_32) & 0x1ffff;
                v90 = (*(uint32_u *)(v92->f0x28_64 + ((uint64_t)v93 << 2)) & 0xfffe0000) | v93;
            }
        }
        a1->f0x618_32 = v90;
        if (v89 == NULL) {
            v94 = 0x1ffff;
        } else {
            v95 = sub_1406c11e0(v89);
            if (v95 == 0) {
                v94 = 0x1ffff;
            } else {
                v96 = *(ptr_u *)&g_14abbe940;
                v97 = (uint32_t)((v95 - v96->f0x0_64) / v96->f0x8_32) & 0x1ffff;
                v94 = (*(uint32_u *)(v96->f0x28_64 + ((uint64_t)v97 << 2)) & 0xfffe0000) | v97;
            }
        }
        a1->f0x61c_32 = v94;
    }
    if (v85 == 0) {
        return;
    }
    a1->f0x620_64 = 0x981f195bf5a638b9;
    a1->f0x628_32 = 0x981f195b;
    a1->f0x62c_64 = 0xbf800000bf800000;
    v98 = a1->f0x634_8 & 0xfc;
    a1->f0x634_8 = v98;
    v99 = sub_14527f5c0(v1, 0, 0, 0);
    a1->f0x642_8 = (a1->f0x642_8 & 0xdf) | ((uint8_t)v99 << 5);
    v100 = (struct s_143400a00_49 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v100 == NULL) {
        return;
    }
    v101 = (struct s_143400a00_50 *)v100->f0x1eb0_64;
    if (v101 == NULL) {
        return;
    }
    v102 = (void *)v101->f0x20_64;
    v103 = v102 == NULL;
    if (v103) {
        v104 = 0;
    } else {
        v104 = ((int8_t (*)(FD_ANYARGS))sub_145272f60)(v102 + 24, 4, 1, 0);
    }
    a1->f0x634_8 = v98 | (uint8_t)v104;
    a1->f0x620_32 = v101->f0xdc_32;
    a1->f0x624_32 = v101->f0xf0_32;
    if (__builtin_expect(!!(v101->f0xf4_32 != 0), 1)) {
        v105 = (void *)sub_144f3a1d0(v1->f0x9c_32);
        if (v105 == NULL) {
            v106 = a1->f0x62c_32;
        } else {
            v107 = (struct s_143400a00_51 *)sub_144f3a100(v105, 0, 0);
            if (v107 == NULL) {
                v106 = a1->f0x62c_32;
            } else if ((uint8_t)sub_1450aae20(v107->f0xc4_32) == 0) {
                v106 = a1->f0x62c_32;
            } else {
                v106 = sub_1404e89c0(v107);
                a1->f0x62c_32 = v106;
            }
        }
        v108 = f32_lessgreater(as_f32((uint32_t)v106), -1.0f);
        if (__builtin_expect(!!(v108 || f32_unordered(as_f32((uint32_t)v106), -1.0f)), 1)) {
            v109 = f32_unordered(as_f32((uint32_t)v106), -1.0f);
            a1->f0x628_32 = v101->f0xf4_32;
            if (v108 || v109) {
                return;
            }
        }
    }
    v110 = v101->f0x3d8_f32;
    if (!(v110 >= 0.0f) || v103) {
        return;
    }
    v111 = (void *)v101->f0x80_64;
    if (__builtin_expect(!!(v111 == NULL || v102 == v111), 0)) {
        return;
    }
    v112 = v102 + 24;
    if ((uint8_t)sub_145272f60(v112, 4, 2) != 0) {
        if ((uint8_t)sub_145272f60(v111 + 24, 4, 3) != 0) goto L_b98;
    }
    if ((uint8_t)sub_145272f60(v112, 4, 3) == 0) {
        return;
    }
    if ((uint8_t)sub_145272f60(v111 + 24, 4, 2) == 0) {
        return;
    }
L_b98:
    a1->f0x630_f32 = v110;
    a1->f0x634_8 = a1->f0x634_8 | 2;
    return;
}

void *sub_1434013c0(struct s_1434013c0_0 *a1, int32_t a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 < -1285899645), 0)) {
        if (a2 == -2127307239) {
            return (void *)a1->f0x2e0_64;
        }
        if (a2 == -1533297341) {
            return (void *)a1->f0xa0_64;
        }
        if (a2 == -1345440909) {
            return (void *)a1->f0x250_64;
        }
        v1 = NULL;
    } else if (a2 > 1053014838) {
        if (!(a2 == 1053014839)) {
            if (__builtin_expect(!!(a2 == 1720084572), 1)) {
                return (void *)a1->f0x2e0_64;
            }
            v1 = NULL;
        } else {
            v1 = (void *)a1->f0x1c0_64;
        }
    } else {
        if (a2 == -1285899645) {
            return (void *)a1->f0x130_64;
        }
        if (__builtin_expect(!!(a2 == 885341815), 1)) {
            return (void *)a1->f0x370_64;
        }
        v1 = NULL;
    }
    return v1;
}

void *sub_143401440(struct s_143401440_0 *a1, int32_t a2)
{
    void *v1;

    if (__builtin_expect(!!(a2 > -1285899646), 0)) {
        if (__builtin_expect(!!(a2 == -1285899645), 1)) {
            v1 = (void *)a1->f0x120_64;
        } else {
            if (a2 == 1053014839) {
                return (void *)a1->f0x1c0_64;
            }
            v1 = NULL;
        }
    } else {
        if (a2 == -1533297341) {
            return (void *)a1->f0x80_64;
        }
        if (a2 == -1345440909) {
            return (void *)a1->f0x260_64;
        }
        v1 = NULL;
    }
    return v1;
}
