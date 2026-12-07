#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142432340.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_1400555d0.h"
#include "americas/src/sub_story/game/physics/physics_140055b30.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_140126e10.h"
#include "americas/src/sub_story/game/peds/peds_14021a2c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409c90a0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/network/network_1414e4e60.h"
#include "americas/src/sub_story/game/frontend/frontend_14161a790.h"
#include "americas/src/sub_story/game/control/control_1417f1ff0.h"
#include "americas/src/sub_story/game/text/text_14195f6c0.h"
#include "americas/src/sub_story/game/text/text_14195f830.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da2930.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7d710.h"
#include "americas/src/sub_story/game/audio/audio_144f22990.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/vfx/vfx_145258f70.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b770.h"
#include "americas/src/sub_story/game/audio/audio_145e54be0.h"
#include "americas/src/sub_story/game/system/system_145eb1a40.h"

void sub_142432340(struct class_1461d96f0 *a1)
{
    uint8_t v1, v3, v4, v5, v7, v8, v15;
    uint32_t v2, v6, v20;
    uint64_t v9, v16, v17, v22, v23, v24, v25;
    float v10, v11, v12;
    struct s_142432340_32 *v13, *v18;
    struct s_142433b00_0 *v14;
    struct s_14588b770_0 *v19;
    struct s_142432340_33 *v21;

    sub_145258f70(a1);
    a1->f0x3a8_32 = a1->f0x240_32;
    a1->f0x3ac_32 = a1->f0x254_32;
    a1->f0x3d4_8 = a1->f0x268_8;
    a1->f0x3d5_8 = a1->f0x27c_8;
    a1->f0x3a0_32 = ((uint32_t (*)(FD_ANYARGS))a1->vt->vf44)(a1);
    a1->f0x3a4_32 = ((uint32_t (*)(FD_ANYARGS))a1->vt->vf45)(a1);
    v1 = a1->f0x3d7_8;
    v2 = a1->f0x200_32;
    if (v2 == 1) {
        v3 = 1;
        a1->f0x3d7_8 = v3;
    } else if (v2 == 2) {
        v4 = 0;
        a1->f0x3d7_8 = v4;
    }
    v5 = a1->f0x3d8_8;
    v6 = a1->f0x214_32;
    if (v6 == 1) {
        v7 = 1;
        a1->f0x3d8_8 = v7;
    } else if (v6 == 2) {
        v8 = 0;
        a1->f0x3d8_8 = v8;
    }
    v9 = a1->f0x1e8_64;
    if (a1->f0x1c8_64 != v9) {
        a1->f0x1c8_64 = v9;
        sub_140262a20(((struct class_1461d94a0 *)(a1)), 0xffffffff);
    }
    v10 = a1->f0x228_f32;
    v11 = a1->f0x39c_f32;
    v12 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32)));
    if (v11 != v12) {
        a1->f0x39c_f32 = v12;
        a1->vt->vf70(a1);
    }
    v13 = (struct s_142432340_32 *)a1->f0x1c0_64;
    v14 = (struct s_142433b00_0 *)a1->f0x1d0_64;
    v15 = (v14 == NULL) | ((void *)v13 == v14);
    if (__builtin_expect(!!(v15 != 0), 0)) {
        v16 = (__clobbered_rdx & 0xffffffffffffff00) | v15;
    } else {
        if (v13 == NULL || a1->f0x3d7_8 == 0) {
            v17 = 0;
        } else {
            v17 = (uint32_t)sub_144da2930(v13->f0x61c_32);
        }
        if ((uint8_t)sub_142433b00(v14, a1, v17) == 0) {
            v16 = __clobbered_rdx;
        } else {
            v18 = (struct s_142432340_32 *)a1->f0x1c0_64;
            if (v18 != NULL) {
                sub_140262b70(((struct s_140262b70_0 *)(v18)), a1);
            }
            a1->f0x1c0_64 = a1->f0x1d0_64;
            sub_142433ed0(a1);
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))a1->vt->vf4)(a1)   != 0), 0)) {
                v19 = ((struct s_14588b770_0 *)(*(ptr_u *)&g_14ab5cdf8));
                v20 = a1->f0x388_32;
                v21 = ((struct s_140014c20_0 *)(*(ptr_u *)(a1->f0x1c0_64 + 864)));
                if (v21 == NULL) {
                    v22 = 0;
                } else {
                    v22 = v21->f0x8_32;
                }
                sub_14588b770(v19, v22, v20);
            }
            if (a1->f0x3d7_8 != 1) {
                a1->vt->vf66(a1);
                v16 = __clobbered_rdx;
            } else if ((a1->f0x38c_32 & 0xfffffffb) != 0) {
                v23 = 3;
                sub_1400555d0(a1, v23);
                a1->vt->vf66(a1);
                v16 = __clobbered_rdx;
            } else if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_144e7d710)(a1, 3)   == 0) {
                a1->vt->vf66(a1);
                v16 = __clobbered_rdx;
            } else {
                v24 = 1;
                sub_1400555d0(a1, v24);
                a1->vt->vf66(a1);
                v16 = __clobbered_rdx;
            }
        }
    }
    if (a1->f0x3d7_8 != v1) {
        a1->vt->vf68(a1, v16, __noarg);
        v25 = a1->vt->vf4(a1);
        if (a1->f0x3d7_8 != 1) {
            if ((uint8_t)v25 != 0) {
                sub_144530970(((struct s_140384c90_32 *)(*(uint64_u *)&g_14ab73228 + 304)));
            }
            sub_1402629a0(((struct class_1461d94a0 *)(a1)), a1->f0x3ac_32);
            if ((a1->f0x38c_32 & 0xfffffffb) == 0) {
                v16 = __clobbered_rdx;
            } else {
                sub_1400555d0(a1, 5);
                v16 = 5;
            }
        } else if ((uint8_t)v25 == 0) {
            v16 = __clobbered_rdx;
        } else {
            sub_145eb1a40(((struct s_142178453_36 *)(*(uint64_u *)&g_14ab5cdf8)));
            sub_145e54be0(((struct s_140384c90_32 *)(*(uint64_u *)&g_14ab73228 + 304)));
            v16 = __clobbered_rdx;
        }
    }
    if (a1->f0x3d8_8 != v5) {
        a1->vt->vf69(a1, v16, __noarg);
    }
    a1->f0x3dd_8 = 1;
    a1->f0x3df_8 = 0;
    return;
}

void sub_142432610(struct s_1414e4fc0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t local_68[57];

    sub_1414e4890(((struct s_1414e4890_0 *)(local_68)));
    *(uint32_u *)&local_68[40] = a2;
    *(uint32_u *)&local_68[44] = a3;
    *(uint64_u *)&local_68[32] = 0x200000002;
    *(uint8_t *)&local_68[56] = (*(uint8_t *)&local_68[56] & 0xdf) | (a4 << 5);
    sub_1414e4fc0(a1, ((struct s_1414e4fc0_1 *)(local_68)));
    sub_140262af0(a1);
    return;
}

void *sub_142432680(struct s_142432680_0 *a1, uint64_t a2, struct s_1407afa80_0 *a3, uint64_t a4)
{
    uint64_t v1, v2;
    struct s_142432680_33 *v3;

    if (a1->f0x3d7_8 == 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1)   != 0) {
            v1 = *(uint64_u *)&g_14ab5cdf8 + 3944;
            v2 = *(uint64_u *)v1;
            if (v2 != 0) {
                *(uint64_u *)v1 = 0;
                return (void *)v2;
            }
        }
    }
    if (a2 != 0) {
        return (void *)a2;
    }
    if (a3 != NULL) {
        v3 = ((struct s_142432680_33 *)(*(ptr_u *)&g_14ab5cdf8));
        if (v3->f0xf70_64 == (uint64_t)a3) {
            v2 = VCALL(a1, 17)(a1);
        } else {
            v2 = ((uint64_t)(sub_1407af4e0(((struct s_1407af4e0_0 *)(v3)), a3, 0)));
        }
        if (v2 != 0) {
            return (void *)v2;
        }
    }
    if (a4 == 0) {
        return NULL;
    }
    if (__builtin_expect(!!(sub_14195f830(((void *)(*(uint64_u *)&g_14ab5cdf8))) == a4), 0)) {
        v2 = VCALL(a1, 18)(a1);
    } else {
        v2 = sub_14195f6c0(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), a4);
    }
    if (v2 != 0) {
        return (void *)v2;
    }
    return NULL;
}

struct s_142432760_0 *sub_142432760(struct s_142432760_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;

    v1 = a5;
    v2 = a6;
    a1->f0x0_64 = a2;
    a1->f0x8_32 = 0xffffffff;
    a1->f0xc_32 = a3;
    a1->f0x10_32 = a4;
    a1->f0x14_8 = v1;
    a1->f0x15_8 = v2;
    return a1;
}

struct s_142432790_0 *sub_142432790(struct s_142432790_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;

    v1 = a5;
    v2 = a6;
    a1->f0x0_32 = a2;
    a1->f0x4_32 = 0xffffffff;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = a4;
    a1->f0x10_8 = v1;
    a1->f0x11_8 = v2;
    return a1;
}

struct s_1424327c0_0 *sub_1424327c0(struct s_1424327c0_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;

    v1 = a5;
    v2 = a6;
    a1->f0x0_8 = a2;
    a1->f0x4_32 = 0xffffffff;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = a4;
    a1->f0x10_8 = v1;
    a1->f0x11_8 = v2;
    return a1;
}

void sub_1424327f0(struct s_1424327f0_0 *a1, struct s_1424327f0_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v9, *v13, *v16, *v23, *v24, *v25, *v29, *v33, *v36, *v41, *v42, *v45, *v46, *v49,
        *v52, *v55, *v58, *v63, *v64, *v65, *v67, *v68, *v71, *v74, *v76, *v79, *v84, *v88, *v91, *v93,
        *v96, *v101, *v102, *v105, *v106, *v109, *v110, *v115, *v118, *v119, *v124, *v125, *v128, *v129,
        *v132, *v133, *v136, *v137, *v138, *v141, *v142, *v145, *v146, *v149;
    uint64_t v2, v21, v22, v44, v53;
    int64_t v3;
    int32_t v6, v7, v8, v12, v17, v18, v26, v27, v28, v32, v37, v38, v43, v47, v48, v54, v59, v60, v66,
        v69, v70, v75, v80, v81, v85, v86, v87, v92, v97, v98, v103, v104, v107, v108, v111, v112, v120,
        v121;
    uint32_t v10, v14, v19, v30, v34, v39, v50, v56, v61, v72, v77, v82, v89, v94, v99, v113, v114, v116,
        v122, v123, v126, v130, v134, v139, v143, v147;
    uint128_t v11, v15, v20, v31, v35, v40, v51, v57, v62, v73, v78, v83, v90, v95, v100, v117, v127,
        v131, v135, v140, v144, v148;

    v1 = ((char *)(a3)) - 20;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = (((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 2) * -3689348814741910323) >> 1;
    v4 = ((char *)((void *)a2)) + v3 * 20;
    if ((int64_t)v2 < 801) {
        v5 = ((char *)(v4)) + 12;
        v6 = *(uint32_u *)v5;
        v7 = a2->f0xc_32;
        if (__builtin_expect(!!(v6 <= v7 && (v6 != v7 || *(uint32_u *)(((char *)(v4)) + 4) <= a2->f0x4_32)), 0)) {
            v8 = v6;
        } else {
            v9 = ((char *)(v4)) + 16;
            v10 = *(uint32_u *)v9;
            v11 = *(uint128_u *)v4;
            *(uint32_u *)v9 = a2->f0x10_32;
            *(uint128_u *)v4 = *(uint128_u *)a2;
            a2->f0x10_32 = v10;
            *(uint128_u *)a2 = v11;
            v8 = *(uint32_u *)v5;
        }
        v12 = *(uint32_u *)(((char *)(a3)) - 8);
        if (v12 <= v8) {
            if (v12 != v8) goto L_b62;
            if (*(uint32_u *)(((char *)(a3)) - 16) <= *(uint32_u *)(((char *)(v4)) + 4)) goto L_b62;
        }
        v13 = ((char *)(a3)) - 4;
        v14 = *(uint32_u *)v13;
        v15 = *(uint128_u *)v1;
        v16 = ((char *)(v4)) + 16;
        *(uint32_u *)v16 = v14;
        *(uint32_u *)v13 = *(uint32_u *)v16;
        *(uint128_u *)v4 = v15;
        *(uint128_u *)v1 = *(uint128_u *)v4;
        v17 = a2->f0xc_32;
        v18 = *(uint32_u *)v5;
        if (__builtin_expect(!!(v18 <= v17), 1)) {
            if (v18 != v17) goto L_b62;
            if (*(uint32_u *)(((char *)(v4)) + 4) <= a2->f0x4_32) goto L_b62;
        }
        v19 = *(uint32_u *)v16;
        v20 = *(uint128_u *)v4;
        *(uint32_u *)v16 = a2->f0x10_32;
        *(uint128_u *)v4 = *(uint128_u *)a2;
        a2->f0x10_32 = v19;
        *(uint128_u *)a2 = v20;
    } else {
        v21 = ((v2 >> 2) * 0xcccccccccccccccd + 1) >> 3;
        v22 = v21 * 20;
        v23 = ((char *)((void *)a2)) + v22;
        v24 = ((char *)((void *)a2)) + v21 * 40;
        v25 = ((char *)(v23)) + 12;
        v26 = *(uint32_u *)v25;
        v27 = a2->f0xc_32;
        if (v26 <= v27 && (v26 != v27 || *(uint32_u *)(((char *)(v23)) + 4) <= a2->f0x4_32)) {
            v28 = v26;
        } else {
            v29 = ((char *)(v23)) + 16;
            v30 = *(uint32_u *)v29;
            v31 = *(uint128_u *)v23;
            *(uint32_u *)v29 = a2->f0x10_32;
            *(uint128_u *)v23 = *(uint128_u *)a2;
            a2->f0x10_32 = v30;
            *(uint128_u *)a2 = v31;
            v28 = *(uint32_u *)v25;
        }
        v32 = *(uint32_u *)(((char *)(v24)) + 12);
        if (__builtin_expect(!!(v32 <= v28), 1)) {
            if (v32 != v28) goto L_b23;
            if (*(uint32_u *)(((char *)(v24)) + 4) <= *(uint32_u *)(((char *)(v23)) + 4)) goto L_b23;
        }
        v33 = ((char *)(v24)) + 16;
        v34 = *(uint32_u *)v33;
        v35 = *(uint128_u *)v24;
        v36 = ((char *)(v23)) + 16;
        *(uint32_u *)v33 = *(uint32_u *)v36;
        *(uint32_u *)v36 = v34;
        *(uint128_u *)v24 = *(uint128_u *)v23;
        *(uint128_u *)v23 = v35;
        v37 = a2->f0xc_32;
        v38 = *(uint32_u *)v25;
        if (__builtin_expect(!!(v38 > v37 || (v38 == v37 && *(uint32_u *)(((char *)(v23)) + 4) > a2->f0x4_32)), 1)) {
            v39 = *(uint32_u *)v36;
            v40 = *(uint128_u *)v23;
            *(uint32_u *)v36 = a2->f0x10_32;
            *(uint128_u *)v23 = *(uint128_u *)a2;
            a2->f0x10_32 = v39;
            *(uint128_u *)a2 = v40;
        }
    L_b23:
        v41 = ((char *)(v4)) + v22;
        v42 = ((char *)(v4)) + 12;
        v43 = *(uint32_u *)v42;
        v44 = ((-v21 << 2) - v21) << 2;
        v45 = ((char *)(v4)) + v44;
        v46 = ((char *)(v45)) + 12;
        v47 = *(uint32_u *)v46;
        if (v43 <= v47 && (v43 != v47 || *(uint32_u *)(((char *)(v4)) + 4) <= *(uint32_u *)(((char *)(v45)) + 4))) {
            v48 = v43;
        } else {
            v49 = ((char *)(v4)) + 16;
            v50 = *(uint32_u *)v49;
            v51 = *(uint128_u *)v4;
            v52 = ((char *)(v45)) + 16;
            *(uint32_u *)v49 = *(uint32_u *)v52;
            *(uint128_u *)v4 = *(uint128_u *)v45;
            *(uint32_u *)v52 = v50;
            *(uint128_u *)v45 = v51;
            v48 = *(uint32_u *)v42;
        }
        v53 = v21 << 1;
        v54 = *(uint32_u *)(((char *)(v41)) + 12);
        if (v54 <= v48) {
            if (v54 != v48) goto L_b38;
            if (*(uint32_u *)(((char *)(v41)) + 4) <= *(uint32_u *)(((char *)(v4)) + 4)) goto L_b38;
        }
        v55 = ((char *)(v41)) + 16;
        v56 = *(uint32_u *)v55;
        v57 = *(uint128_u *)v41;
        v58 = ((char *)(v4)) + 16;
        *(uint32_u *)v55 = *(uint32_u *)v58;
        *(uint32_u *)v58 = v56;
        *(uint128_u *)v41 = *(uint128_u *)v4;
        *(uint128_u *)v4 = v57;
        v59 = *(uint32_u *)v46;
        v60 = *(uint32_u *)v42;
        if (__builtin_expect(!!(v60 > v59 || (v60 == v59 && *(uint32_u *)(((char *)(v4)) + 4) > *(uint32_u *)(((char *)(v45)) + 4))), 0)) {
            v61 = *(uint32_u *)v58;
            v62 = *(uint128_u *)v4;
            v63 = ((char *)(v45)) + 16;
            *(uint32_u *)v58 = *(uint32_u *)v63;
            *(uint128_u *)v4 = *(uint128_u *)v45;
            *(uint32_u *)v63 = v61;
            *(uint128_u *)v45 = v62;
        }
    L_b38:
        v64 = ((char *)(v1)) + v44;
        v65 = ((char *)(v64)) + 12;
        v66 = *(uint32_u *)v65;
        v67 = ((char *)(v1)) + (((-v53 << 2) - v53) << 2);
        v68 = ((char *)(v67)) + 12;
        v69 = *(uint32_u *)v68;
        if (v66 <= v69 && (v66 != v69 || *(uint32_u *)(((char *)(v64)) + 4) <= *(uint32_u *)(((char *)(v67)) + 4))) {
            v70 = v66;
        } else {
            v71 = ((char *)(v64)) + 16;
            v72 = *(uint32_u *)v71;
            v73 = *(uint128_u *)v64;
            v74 = ((char *)(v67)) + 16;
            *(uint32_u *)v71 = *(uint32_u *)v74;
            *(uint128_u *)v64 = *(uint128_u *)v67;
            *(uint32_u *)v74 = v72;
            *(uint128_u *)v67 = v73;
            v70 = *(uint32_u *)v65;
        }
        v75 = *(uint32_u *)(((char *)(a3)) - 8);
        if (__builtin_expect(!!(v75 <= v70), 1)) {
            if (v75 != v70) goto L_b50;
            if (*(uint32_u *)(((char *)(a3)) - 16) <= *(uint32_u *)(((char *)(v64)) + 4)) goto L_b50;
        }
        v76 = ((char *)(a3)) - 4;
        v77 = *(uint32_u *)v76;
        v78 = *(uint128_u *)v1;
        v79 = ((char *)(v64)) + 16;
        *(uint32_u *)v76 = *(uint32_u *)v79;
        *(uint32_u *)v79 = v77;
        *(uint128_u *)v1 = *(uint128_u *)v64;
        *(uint128_u *)v64 = v78;
        v80 = *(uint32_u *)v68;
        v81 = *(uint32_u *)v65;
        if (__builtin_expect(!!(v81 > v80 || (v81 == v80 && *(uint32_u *)(((char *)(v64)) + 4) > *(uint32_u *)(((char *)(v67)) + 4))), 1)) {
            v82 = *(uint32_u *)v79;
            v83 = *(uint128_u *)v64;
            v84 = ((char *)(v67)) + 16;
            *(uint32_u *)v79 = *(uint32_u *)v84;
            *(uint128_u *)v64 = *(uint128_u *)v67;
            *(uint32_u *)v84 = v82;
            *(uint128_u *)v67 = v83;
        }
    L_b50:
        v85 = *(uint32_u *)v42;
        v86 = *(uint32_u *)v25;
        if (v85 <= v86 && (v85 != v86 || *(uint32_u *)(((char *)(v4)) + 4) <= *(uint32_u *)(((char *)(v23)) + 4))) {
            v87 = v85;
        } else {
            v88 = ((char *)(v4)) + 16;
            v89 = *(uint32_u *)v88;
            v90 = *(uint128_u *)v4;
            v91 = ((char *)(v23)) + 16;
            *(uint32_u *)v88 = *(uint32_u *)v91;
            *(uint128_u *)v4 = *(uint128_u *)v23;
            *(uint32_u *)v91 = v89;
            *(uint128_u *)v23 = v90;
            v87 = *(uint32_u *)v42;
        }
        v92 = *(uint32_u *)v65;
        if (v92 <= v87) {
            if (v92 != v87) goto L_b62;
            if (*(uint32_u *)(((char *)(v64)) + 4) <= *(uint32_u *)(((char *)(v4)) + 4)) goto L_b62;
        }
        v93 = ((char *)(v64)) + 16;
        v94 = *(uint32_u *)v93;
        v95 = *(uint128_u *)v64;
        v96 = ((char *)(v4)) + 16;
        *(uint32_u *)v93 = *(uint32_u *)v96;
        *(uint32_u *)v96 = v94;
        *(uint128_u *)v64 = *(uint128_u *)v4;
        v97 = *(uint32_u *)v25;
        *(uint128_u *)v4 = v95;
        v98 = *(uint32_u *)v42;
        if (__builtin_expect(!!(v98 > v97 || (v98 == v97 && *(uint32_u *)(((char *)(v4)) + 4) > *(uint32_u *)(((char *)(v23)) + 4))), 0)) {
            v99 = *(uint32_u *)v96;
            v100 = *(uint128_u *)v4;
            v101 = ((char *)(v23)) + 16;
            *(uint32_u *)v96 = *(uint32_u *)v101;
            *(uint128_u *)v4 = *(uint128_u *)v23;
            *(uint32_u *)v101 = v99;
            *(uint128_u *)v23 = v100;
        }
    }
L_b62:
    if (v3 < 1) {
        v102 = v4;
    } else {
        v102 = v4;
        for (;;) {
            v103 = *(uint32_u *)(((char *)(v102)) - 8);
            v104 = *(uint32_u *)(((char *)(v102)) + 12);
            v105 = ((char *)(v102)) - 20;
            if (v103 > v104) break;
            if (v103 != v104) {
                if (v103 < v104) break;
            } else if (*(uint32_u *)(((char *)(v102)) + 4) != *(uint32_u *)(((char *)(v102)) - 16)) break;
            if ((uint64_t)v105 <= (uint64_t)a2) {
                v102 = v105;
                break;
            }
            v102 = v105;
        }
    }
    v106 = ((char *)(v4)) + 20;
    v107 = *(uint32_u *)(((char *)(v102)) + 12);
    while ((uint64_t)v106 < (uint64_t)a3) {
        v108 = *(uint32_u *)(((char *)(v106)) + 12);
        if (v108 > v107) break;
        if (v108 != v107) {
            if (v108 < v107) break;
        } else if (*(uint32_u *)(((char *)(v102)) + 4) != *(uint32_u *)(((char *)(v106)) + 4)) break;
        v106 = ((char *)(v106)) + 20;
    }
    v109 = v106;
    v110 = v102;
    for (;;) {
        if ((uint64_t)v106 < (uint64_t)a3) {
            v111 = *(uint32_u *)(((char *)(v102)) + 12);
            v112 = *(uint32_u *)(((char *)(v106)) + 12);
            if (v111 <= v112) {
                if (__builtin_expect(!!(v111 != v112), 0)) {
                    if (v111 < v112) goto L_142432da5;
                } else {
                    v113 = *(uint32_u *)(((char *)(v102)) + 4);
                    v114 = *(uint32_u *)(((char *)(v106)) + 4);
                    if (v113 > v114) {
                        v106 = ((char *)(v106)) + 20;
                        continue;
                    }
                    if (v113 < v114) goto L_142432da5;
                }
                if (v106 == v109) {
                    v109 = ((char *)(v109)) + 20;
                    v106 = ((char *)(v106)) + 20;
                    continue;
                }
                v115 = ((char *)(v109)) + 16;
                v116 = *(uint32_u *)v115;
                v117 = *(uint128_u *)v109;
                v118 = ((char *)(v106)) + 16;
                *(uint32_u *)v115 = *(uint32_u *)v118;
                *(uint128_u *)v109 = *(uint128_u *)v106;
                *(uint32_u *)v118 = v116;
                *(uint128_u *)v106 = v117;
                v109 = ((char *)(v109)) + 20;
            }
            v106 = ((char *)(v106)) + 20;
            continue;
        }
    L_142432da5:
        if ((uint64_t)v110 <= (uint64_t)a2) {
            v119 = v110;
        } else {
            do {
                v120 = *(uint32_u *)(((char *)(v102)) + 12);
                v119 = ((char *)(v110)) - 20;
                v121 = *(uint32_u *)(((char *)(v110)) - 8);
                if (v121 <= v120) {
                    if (__builtin_expect(!!(v121 != v120), 0)) {
                        if (v121 < v120) {
                            v119 = v110;
                            goto L_b102;
                        }
                    } else {
                        v122 = *(uint32_u *)(((char *)(v110)) - 16);
                        v123 = *(uint32_u *)(((char *)(v102)) + 4);
                        if (v122 > v123) goto continue_b93;
                        if (v122 < v123) {
                            v119 = v110;
                            goto L_b102;
                        }
                    }
                    v124 = ((char *)(v102)) - 20;
                    if (v110 == v102) {
                        v102 = v124;
                    } else {
                        v125 = ((char *)(v102)) - 4;
                        v126 = *(uint32_u *)v125;
                        v127 = *(uint128_u *)v124;
                        v128 = ((char *)(v110)) - 4;
                        *(uint32_u *)v125 = *(uint32_u *)v128;
                        *(uint128_u *)v124 = *(uint128_u *)v119;
                        *(uint32_u *)v128 = v126;
                        *(uint128_u *)v119 = v127;
                        v102 = v124;
                    }
                }
            continue_b93:
                v110 = v119;
            } while ((uint64_t)v110 > (uint64_t)a2);
        }
    L_b102:
        if (v106 == a3 && v119 == a2) {
            a1->f0x0_64 = (uint64_t)v102;
            a1->f0x8_64 = (uint64_t)v109;
            return;
        }
        if (!(v119 == a2)) {
            v110 = ((char *)(v119)) - 20;
            if (v106 == a3) {
                v137 = ((char *)(v102)) - 20;
                if (v119 != v102) {
                    v138 = ((char *)(v119)) - 4;
                    v139 = *(uint32_u *)v138;
                    v140 = *(uint128_u *)v110;
                    v141 = ((char *)(v102)) - 4;
                    *(uint32_u *)v138 = *(uint32_u *)v141;
                    *(uint128_u *)v110 = *(uint128_u *)v137;
                    *(uint32_u *)v141 = v139;
                    *(uint128_u *)v137 = v140;
                }
                v142 = ((char *)(v102)) - 4;
                v143 = *(uint32_u *)v142;
                v144 = *(uint128_u *)v137;
                v145 = ((char *)(v109)) - 4;
                *(uint32_u *)v142 = *(uint32_u *)v145;
                v109 = ((char *)(v109)) - 20;
                *(uint128_u *)v137 = *(uint128_u *)v109;
                *(uint32_u *)v145 = v143;
                *(uint128_u *)v109 = v144;
                v102 = v137;
            } else {
                v146 = ((char *)(v106)) + 16;
                v147 = *(uint32_u *)v146;
                v148 = *(uint128_u *)v106;
                v149 = ((char *)(v119)) - 4;
                *(uint32_u *)v146 = *(uint32_u *)v149;
                *(uint128_u *)v106 = *(uint128_u *)v110;
                *(uint32_u *)v149 = v147;
                *(uint128_u *)v110 = v148;
                v106 = ((char *)(v106)) + 20;
            }
        } else {
            if (v109 != v106) {
                v129 = ((char *)(v102)) + 16;
                v130 = *(uint32_u *)v129;
                v131 = *(uint128_u *)v102;
                v132 = ((char *)(v109)) + 16;
                *(uint32_u *)v129 = *(uint32_u *)v132;
                *(uint128_u *)v102 = *(uint128_u *)v109;
                *(uint32_u *)v132 = v130;
                *(uint128_u *)v109 = v131;
            }
            v133 = ((char *)(v102)) + 16;
            v134 = *(uint32_u *)v133;
            v135 = *(uint128_u *)v102;
            v136 = ((char *)(v106)) + 16;
            *(uint32_u *)v133 = *(uint32_u *)v136;
            *(uint128_u *)v102 = *(uint128_u *)v106;
            *(uint32_u *)v136 = v134;
            *(uint128_u *)v106 = v135;
            v106 = ((char *)(v106)) + 20;
            v102 = ((char *)(v102)) + 20;
            v109 = ((char *)(v109)) + 20;
            v110 = v119;
        }
    }
}

void sub_142433000(struct s_142433000_0 *a1, struct s_142433000_1 *a2, void *a3)
{
    void *v1, *v10, *v20, *v21, *v28, *v36, *v39, *v40, *v46, *v54, *v55, *v57, *v58, *v63, *v100, *v105,
        *v113, *v116, *v117, *v120, *v123;
    uint64_t v2, v8, v12, v16, v18, v19, v23, v26, v30, v34, v38, v43, v45, v48, v52, v61, v65, v69, v74,
        v77, v81, v96, v106, v108, v110, v114, v118, v121;
    int64_t v3;
    struct s_142433000_32 *v4, *v83, *v86, *v91, *v98, *v104, *v112;
    int32_t v5, v6, v7, v11, v14, v15, v22, v24, v25, v29, v32, v33, v37, v41, v42, v47, v50, v51, v56,
        v59, v60, v64, v67, v68, v71, v72, v73, v76, v79, v80, v84, v85, v88, v89, v92, v93, v99, v101;
    uint128_t v9, v13, v17, v27, v31, v35, v44, v49, v53, v62, v66, v70, v75, v78, v82, v97, v107, v109,
        v111, v115, v119, v122;
    struct s_142433000_33 *v87, *v90;
    uint32_t v94, v95, v102, v103;

    v1 = ((char *)(a3)) - 24;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = (((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -6148914691236517205) >> 1;
    v4 = ((struct s_142433000_1 *)(((char *)((void *)a2)) + v3 * 24));
    if ((int64_t)v2 < 961) {
        v5 = v4->f0x10_32;
        v6 = a2->f0x10_32;
        if (__builtin_expect(!!(v5 <= v6 && (v5 != v6 || v4->f0x8_32 <= a2->f0x8_32)), 0)) {
            v7 = v5;
        } else {
            v8 = v4->f0x10_64;
            v9 = *(uint128_u *)v4;
            v4->f0x10_64 = a2->f0x10_64;
            *(uint128_u *)v4 = *(uint128_u *)a2;
            a2->f0x10_64 = v8;
            *(uint128_u *)a2 = v9;
            v7 = v4->f0x10_32;
        }
        v10 = ((char *)(a3)) - 8;
        v11 = *(uint32_u *)v10;
        if (v11 <= v7) {
            if (v11 != v7) goto L_b62;
            if (*(uint32_u *)(((char *)(a3)) - 16) <= v4->f0x8_32) goto L_b62;
        }
        *(uint64_u *)v10 = v4->f0x10_64;
        v12 = *(uint64_u *)v10;
        *(uint128_u *)v1 = *(uint128_u *)v4;
        v13 = *(uint128_u *)v1;
        v4->f0x10_64 = v12;
        *(uint128_u *)v4 = v13;
        v14 = a2->f0x10_32;
        v15 = v4->f0x10_32;
        if (__builtin_expect(!!(v15 <= v14), 1)) {
            if (v15 != v14) goto L_b62;
            if (v4->f0x8_32 <= a2->f0x8_32) goto L_b62;
        }
        v16 = v4->f0x10_64;
        v17 = *(uint128_u *)v4;
        v4->f0x10_64 = a2->f0x10_64;
        *(uint128_u *)v4 = *(uint128_u *)a2;
        a2->f0x10_64 = v16;
        *(uint128_u *)a2 = v17;
    } else {
        v18 = ((v2 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v19 = v18 * 24;
        v20 = ((char *)((void *)a2)) + v19;
        v21 = ((char *)(v20)) + 16;
        v22 = *(uint32_u *)v21;
        v23 = v18 * 48 + (uint64_t)a2;
        v24 = a2->f0x10_32;
        if (v22 <= v24 && (v22 != v24 || *(uint32_u *)(((char *)(v20)) + 8) <= a2->f0x8_32)) {
            v25 = v22;
        } else {
            v26 = *(uint64_u *)v21;
            v27 = *(uint128_u *)v20;
            *(uint64_u *)v21 = a2->f0x10_64;
            *(uint128_u *)v20 = *(uint128_u *)a2;
            a2->f0x10_64 = v26;
            *(uint128_u *)a2 = v27;
            v25 = *(uint32_u *)v21;
        }
        v28 = (void *)(v23 + 16);
        v29 = *(uint32_u *)v28;
        if (__builtin_expect(!!(v29 <= v25), 1)) {
            if (v29 != v25) goto L_b23;
            if (*(uint32_u *)(v23 + 8) <= *(uint32_u *)(((char *)(v20)) + 8)) goto L_b23;
        }
        v30 = *(uint64_u *)v28;
        v31 = *(uint128_u *)v23;
        *(uint64_u *)v28 = *(uint64_u *)v21;
        *(uint128_u *)v23 = *(uint128_u *)v20;
        *(uint64_u *)v21 = v30;
        *(uint128_u *)v20 = v31;
        v32 = a2->f0x10_32;
        v33 = *(uint32_u *)v21;
        if (__builtin_expect(!!(v33 > v32 || (v33 == v32 && *(uint32_u *)(((char *)(v20)) + 8) > a2->f0x8_32)), 1)) {
            v34 = *(uint64_u *)v21;
            v35 = *(uint128_u *)v20;
            *(uint64_u *)v21 = a2->f0x10_64;
            *(uint128_u *)v20 = *(uint128_u *)a2;
            a2->f0x10_64 = v34;
            *(uint128_u *)a2 = v35;
        }
    L_b23:
        v36 = ((char *)((void *)v4)) + v19;
        v37 = v4->f0x10_32;
        v38 = ((-v18 << 1) - v18) << 3;
        v39 = ((char *)((void *)v4)) + v38;
        v40 = ((char *)(v39)) + 16;
        v41 = *(uint32_u *)v40;
        if (v37 <= v41 && (v37 != v41 || v4->f0x8_32 <= *(uint32_u *)(((char *)(v39)) + 8))) {
            v42 = v37;
        } else {
            v43 = v4->f0x10_64;
            v44 = *(uint128_u *)v4;
            v4->f0x10_64 = *(uint64_u *)v40;
            *(uint128_u *)v4 = *(uint128_u *)v39;
            *(uint64_u *)v40 = v43;
            *(uint128_u *)v39 = v44;
            v42 = v4->f0x10_32;
        }
        v45 = v18 << 1;
        v46 = ((char *)(v36)) + 16;
        v47 = *(uint32_u *)v46;
        if (v47 <= v42) {
            if (v47 != v42) goto L_b38;
            if (*(uint32_u *)(((char *)(v36)) + 8) <= v4->f0x8_32) goto L_b38;
        }
        v48 = *(uint64_u *)v46;
        v49 = *(uint128_u *)v36;
        *(uint64_u *)v46 = v4->f0x10_64;
        v4->f0x10_64 = v48;
        *(uint128_u *)v36 = *(uint128_u *)v4;
        *(uint128_u *)v4 = v49;
        v50 = *(uint32_u *)v40;
        v51 = v4->f0x10_32;
        if (__builtin_expect(!!(v51 > v50 || (v51 == v50 && v4->f0x8_32 > *(uint32_u *)(((char *)(v39)) + 8))), 1)) {
            v52 = v4->f0x10_64;
            v53 = *(uint128_u *)v4;
            v4->f0x10_64 = *(uint64_u *)v40;
            *(uint128_u *)v4 = *(uint128_u *)v39;
            *(uint64_u *)v40 = v52;
            *(uint128_u *)v39 = v53;
        }
    L_b38:
        v54 = ((char *)(v1)) + v38;
        v55 = ((char *)(v54)) + 16;
        v56 = *(uint32_u *)v55;
        v57 = ((char *)(v1)) + (((-v45 << 1) - v45) << 3);
        v58 = ((char *)(v57)) + 16;
        v59 = *(uint32_u *)v58;
        if (v56 <= v59 && (v56 != v59 || *(uint32_u *)(((char *)(v54)) + 8) <= *(uint32_u *)(((char *)(v57)) + 8))) {
            v60 = v56;
        } else {
            v61 = *(uint64_u *)v55;
            v62 = *(uint128_u *)v54;
            *(uint64_u *)v55 = *(uint64_u *)v58;
            *(uint128_u *)v54 = *(uint128_u *)v57;
            *(uint64_u *)v58 = v61;
            *(uint128_u *)v57 = v62;
            v60 = *(uint32_u *)v55;
        }
        v63 = ((char *)(a3)) - 8;
        v64 = *(uint32_u *)v63;
        if (v64 <= v60) {
            if (v64 != v60) goto L_b50;
            if (*(uint32_u *)(((char *)(a3)) - 16) <= *(uint32_u *)(((char *)(v54)) + 8)) goto L_b50;
        }
        v65 = *(uint64_u *)v63;
        v66 = *(uint128_u *)v1;
        *(uint64_u *)v63 = *(uint64_u *)v55;
        *(uint128_u *)v1 = *(uint128_u *)v54;
        *(uint64_u *)v55 = v65;
        *(uint128_u *)v54 = v66;
        v67 = *(uint32_u *)v58;
        v68 = *(uint32_u *)v55;
        if (__builtin_expect(!!(v68 > v67 || (v68 == v67 && *(uint32_u *)(((char *)(v54)) + 8) > *(uint32_u *)(((char *)(v57)) + 8))), 1)) {
            v69 = *(uint64_u *)v55;
            v70 = *(uint128_u *)v54;
            *(uint64_u *)v55 = *(uint64_u *)v58;
            *(uint128_u *)v54 = *(uint128_u *)v57;
            *(uint64_u *)v58 = v69;
            *(uint128_u *)v57 = v70;
        }
    L_b50:
        v71 = v4->f0x10_32;
        v72 = *(uint32_u *)v21;
        if (v71 <= v72 && (v71 != v72 || v4->f0x8_32 <= *(uint32_u *)(((char *)(v20)) + 8))) {
            v73 = v71;
        } else {
            v74 = v4->f0x10_64;
            v75 = *(uint128_u *)v4;
            v4->f0x10_64 = *(uint64_u *)v21;
            *(uint128_u *)v4 = *(uint128_u *)v20;
            *(uint64_u *)v21 = v74;
            *(uint128_u *)v20 = v75;
            v73 = v4->f0x10_32;
        }
        v76 = *(uint32_u *)v55;
        if (v76 <= v73) {
            if (v76 != v73) goto L_b62;
            if (*(uint32_u *)(((char *)(v54)) + 8) <= v4->f0x8_32) goto L_b62;
        }
        v77 = *(uint64_u *)v55;
        v78 = *(uint128_u *)v54;
        *(uint64_u *)v55 = v4->f0x10_64;
        v4->f0x10_64 = v77;
        *(uint128_u *)v54 = *(uint128_u *)v4;
        *(uint128_u *)v4 = v78;
        v79 = *(uint32_u *)v21;
        v80 = v4->f0x10_32;
        if (__builtin_expect(!!(v80 > v79 || (v80 == v79 && v4->f0x8_32 > *(uint32_u *)(((char *)(v20)) + 8))), 1)) {
            v81 = v4->f0x10_64;
            v82 = *(uint128_u *)v4;
            v4->f0x10_64 = *(uint64_u *)v21;
            *(uint128_u *)v4 = *(uint128_u *)v20;
            *(uint64_u *)v21 = v81;
            *(uint128_u *)v20 = v82;
        }
    }
L_b62:
    if (v3 < 1) {
        v83 = v4;
    } else {
        v83 = v4;
        for (;;) {
            v84 = *(uint32_u *)(((char *)((void *)v83)) - 8);
            v85 = v83->f0x10_32;
            v86 = ((struct s_142433000_1 *)(((char *)((void *)v83)) - 24));
            if (v84 > v85) break;
            if (v84 != v85) {
                if (v84 < v85) break;
            } else if (v83->f0x8_32 != *(uint32_u *)(((char *)((void *)v83)) - 16)) break;
            if ((uint64_t)v86 <= (uint64_t)a2) {
                v83 = v86;
                break;
            }
            v83 = v86;
        }
    }
    v87 = ((struct s_142433000_1 *)(((char *)((void *)v4)) + 24));
    v88 = v83->f0x10_32;
    while ((uint64_t)v87 < (uint64_t)a3) {
        v89 = v87->f0x10_32;
        if (v89 > v88) break;
        if (v89 != v88) {
            if (v89 < v88) break;
        } else if (v83->f0x8_32 != v87->f0x8_32) break;
        v87 = ((struct s_142433000_1 *)(((char *)((void *)v87)) + 24));
    }
    v90 = v87;
    v91 = v83;
    for (;;) {
        if (__builtin_expect(!!((uint64_t)v87 < (uint64_t)a3), 0)) {
            v92 = v83->f0x10_32;
            v93 = v87->f0x10_32;
            if (v92 <= v93) {
                if (v92 != v93) {
                    if (v92 < v93) goto L_1424335e3;
                } else {
                    v94 = v83->f0x8_32;
                    v95 = v87->f0x8_32;
                    if (v94 > v95) {
                        v87 = ((struct s_142433000_1 *)(((char *)((void *)v87)) + 24));
                        continue;
                    }
                    if (v94 < v95) goto L_1424335e3;
                }
                if (__builtin_expect(!!(v87 == v90), 1)) {
                    v90 = ((struct s_142433000_1 *)(((char *)((void *)v90)) + 24));
                    v87 = ((struct s_142433000_1 *)(((char *)((void *)v87)) + 24));
                    continue;
                }
                v96 = v90->f0x10_64;
                v97 = *(uint128_u *)v90;
                v90->f0x10_64 = v87->f0x10_64;
                *(uint128_u *)v90 = *(uint128_u *)v87;
                v87->f0x10_64 = v96;
                *(uint128_u *)v87 = v97;
                v90 = ((struct s_142433000_1 *)(((char *)((void *)v90)) + 24));
            }
            v87 = ((struct s_142433000_1 *)(((char *)((void *)v87)) + 24));
            continue;
        }
    L_1424335e3:
        if ((uint64_t)v91 <= (uint64_t)a2) {
            v98 = v91;
        } else {
            do {
                v99 = v83->f0x10_32;
                v98 = ((struct s_142433000_1 *)(((char *)((void *)v91)) - 24));
                v100 = ((char *)((void *)v91)) - 8;
                v101 = *(uint32_u *)v100;
                if (v101 <= v99) {
                    if (v101 != v99) {
                        if (v101 < v99) {
                            v98 = v91;
                            goto L_b102;
                        }
                    } else {
                        v102 = *(uint32_u *)(((char *)((void *)v91)) - 16);
                        v103 = v83->f0x8_32;
                        if (v102 > v103) goto continue_b93;
                        if (v102 < v103) {
                            v98 = v91;
                            goto L_b102;
                        }
                    }
                    v104 = ((struct s_142433000_1 *)(((char *)((void *)v83)) - 24));
                    if (v91 == v83) {
                        v83 = v104;
                    } else {
                        v105 = ((char *)((void *)v83)) - 8;
                        v106 = *(uint64_u *)v105;
                        v107 = *(uint128_u *)v104;
                        *(uint64_u *)v105 = *(uint64_u *)v100;
                        *(uint128_u *)v104 = *(uint128_u *)v98;
                        *(uint64_u *)v100 = v106;
                        *(uint128_u *)v98 = v107;
                        v83 = v104;
                    }
                }
            continue_b93:
                v91 = v98;
            } while ((uint64_t)v91 > (uint64_t)a2);
        }
    L_b102:
        if (v87 == a3 && (void *)v98 == a2) {
            a1->f0x0_64 = (uint64_t)v83;
            a1->f0x8_64 = (uint64_t)v90;
            return;
        }
        if (__builtin_expect(!!((void *)v98 == a2), 0)) {
            if (v90 != v87) {
                v108 = v83->f0x10_64;
                v109 = *(uint128_u *)v83;
                v83->f0x10_64 = v90->f0x10_64;
                *(uint128_u *)v83 = *(uint128_u *)v90;
                v90->f0x10_64 = v108;
                *(uint128_u *)v90 = v109;
            }
            v110 = v83->f0x10_64;
            v111 = *(uint128_u *)v83;
            v83->f0x10_64 = v87->f0x10_64;
            *(uint128_u *)v83 = *(uint128_u *)v87;
            v87->f0x10_64 = v110;
            *(uint128_u *)v87 = v111;
            v87 = ((struct s_142433000_1 *)(((char *)((void *)v87)) + 24));
            v83 = ((struct s_142433000_1 *)(((char *)((void *)v83)) + 24));
            v90 = ((struct s_142433000_1 *)(((char *)((void *)v90)) + 24));
            v91 = v98;
        } else {
            v91 = ((struct s_142433000_1 *)(((char *)((void *)v98)) - 24));
            if (v87 == a3) {
                v112 = ((struct s_142433000_1 *)(((char *)((void *)v83)) - 24));
                if (v98 != v83) {
                    v113 = ((char *)((void *)v98)) - 8;
                    v114 = *(uint64_u *)v113;
                    v115 = *(uint128_u *)v91;
                    v116 = ((char *)((void *)v83)) - 8;
                    *(uint64_u *)v113 = *(uint64_u *)v116;
                    *(uint64_u *)v116 = v114;
                    *(uint128_u *)v91 = *(uint128_u *)v112;
                    *(uint128_u *)v112 = v115;
                }
                v117 = ((char *)((void *)v83)) - 8;
                v118 = *(uint64_u *)v117;
                v119 = *(uint128_u *)v112;
                v120 = ((char *)((void *)v90)) - 8;
                *(uint64_u *)v117 = *(uint64_u *)v120;
                v90 = ((struct s_142433000_1 *)(((char *)((void *)v90)) - 24));
                *(uint128_u *)v112 = *(uint128_u *)v90;
                *(uint64_u *)v120 = v118;
                *(uint128_u *)v90 = v119;
                v83 = v112;
            } else {
                v121 = v87->f0x10_64;
                v122 = *(uint128_u *)v87;
                v123 = ((char *)((void *)v98)) - 8;
                v87->f0x10_64 = *(uint64_u *)v123;
                *(uint128_u *)v87 = *(uint128_u *)v91;
                *(uint64_u *)v123 = v121;
                *(uint128_u *)v91 = v122;
                v87 = ((struct s_142433000_1 *)(((char *)((void *)v87)) + 24));
            }
        }
    }
}

__regs_t sub_142433840(float a1)
{
    uint128_t xmm1;
    float v1;

    v1 = as_f32((as_u32(a1) & 0x7fffff) | 0x3f800000);
    return __regs(  (uint64_t)as_u32(v1),   v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a1 + -1e-5f), insert128(xmm1, as_u32(f32_fma(v1, f32_fma(v1, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(a1) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
}

void class_1461d8dd0::sub_1424338b0(uint32_t a2)
{
    void *v1;
    struct s_1404a7680_0 *v2;
    uint128_t v3;
    struct s_1424338b0_33 *v4;
    int32_t v5, v7, v10, v11;
    struct s_1451fcd90_0 *v6;
    uint64_t v8, v9;
    uint64_t local_400;
    uint128_t local_3f8;
    uint8_t local_3e8[780];
    uint8_t local_6e[29];

    v1 = ((char *)((void *)this)) + 840;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
        return;
    }
    v2 = (struct s_1404a7680_0 *)this->vt->vf28__purecall(this);
    if (v2 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)&g_14ab5cdf8 + 3208) != 0) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
    *(uint32_u *)&local_3e8[676] = 0;
    *(uint32_u *)&local_3e8[776] = 2;
    ((__regs_t (*)(FD_ANYARGS))sub_142433840)(this->f0x3b8_32,   &v3);
    *(float_u *)&local_3e8[332] = as_f32((uint32_t)v3) + this->f0x3a0_f32;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf35)(this)   == 0) {
        this->vt->vf8(this, &local_3f8);
        *(uint128_t *)local_3e8 = local_3f8;
        this->sub_140055d70(((struct s_140055d70_1 *)(local_3e8)));
    } else {
        *(uint16_u *)&local_3e8[628] = 0;
        *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 0x20;
    }
    v4 = ((struct s_140055c30_32 *)(*(ptr_u *)&g_14ab5cdf8));
    v5 = *(uint32_u *)(g_1461e01d8 + ((uint64_t)a2 << 2));
    v6 = (struct s_1451fcd90_0 *)v4->f0xc70_64;
    v7 = (uint32_t)sub_1451fcdb0(v6);
    if (__builtin_expect(!!(v7 != 0 && v6 != NULL), 1)) {
        v8 = 0;
        v9 = v7 - 1;
        do {
            v10 = (uint32_t)(v8 + v9) >> 1;
            v11 = (uint32_t)sub_1451fcd90(v6, v10);
            if (v11 < v5) {
                v8 = v10 + 1;
            } else {
                if (v11 <= v5) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_400)), v6, v4->f0xc7c_32, v10);
                    goto L_142433a22;
                }
                v9 = v10 - 1;
            }
        } while ((int32_t)v8 <= (int32_t)v9);
    }
    local_400 = 0xffffffffffffffff;
L_142433a22:
    sub_1404a75b0(v2, local_400, ((struct s_1409d8bb0_32 *)(v1)), ((uint64_t)(local_3e8)));
    sub_144de1380(local_6e);
    return;
}

uint64_t sub_142433a50(struct s_142433a50_0 *a1, void *a2)
{
    uint32_t v1, v10, v12;
    uint64_t v2, v3, v4, v5;
    int64_t v6, v7, v8;
    int32_t v9;
    struct s_142433a50_32 *v11;

    if (a2 != NULL) {
        v1 = (uint32_t)sub_1417f1ff0(a1, ((uint64_t)(a2)));
        if (v1 != 255) {
            v2 = a1->f0x840_32;
            v3 = v1;
            goto L_b4;
        }
    }
    v4 = *(uint64_u *)&g_14ab7ef38;
    v2 = a1->f0x840_32;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    v6 = (uint32_t)v5 & 0x7fffffff;
    v7 = (int32_t)a1->f0x964_32;
    v8 = v6 / v7;
    if ((int32_t)v8 != v8) __trap("de");
    v3 = (uint32_t)(v6 % v7);
    *(uint64_u *)&g_14ab7ef38 = v5;
L_b4:
    if ((int32_t)v2 >= 2) {
        v9 = v2 + v3 + 1;
        v10 = v2 - 1;
        do {
            v11 = ((struct s_142433a50_32 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)(v9 % (int32_t)v2) << 3) + 64)));
            v12 = *(uint32_u *)(v11->f0x360_64 + 1);
            if ((((v12 & 0x30) != 16) & ((v12 & 0xc) != 4)) != 0) {
                return (uint64_t)v11;
            }
            v9 = v9 + 1;
            v10 = v10 - 1;
        } while (v10 != 0);
    }
    return 0;
}

int8_t sub_142433b00(struct s_142433b00_0 *a1, struct class_1461d96f0 *a2, uint8_t a3)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v2, v4, v25, v26, v28, v32, v33, v36, v38, v40, v48, v50, v52;
    bool v3, v27, v37, v42, v46, v49, v54, v58;
    struct class_1461d96f0 *v5;
    uint64_t v6, v8, v13, v22, v24, v29, v30, v34, v35, v47;
    v256_t v7, v9, v10, v11, v14, v15, v18, v20;
    uint128_t v12, v16, v17, v19, v21;
    void *v23, *v31;
    uint64_t v39, v41, v43, v44, v45, v51, v53, v55, v56, v57;
    uint8_t local_88[16];

    *(ptr_u *)&local_88[8] = a2;
    v1 = a1->f0x338_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x338_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x354_32;
            if (v4 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 824)));
                v5 = ((struct class_1461d96f0 *)(*(ptr_u *)&local_88[8]));
            } else {
                v5 = ((struct class_1461d96f0 *)(*(ptr_u *)&local_88[8]));
                v6 = a1->f0x358_64;
                v7 = concat256_128(ymm5h, xmm5);
                v8 = ((uint64_t)v4 + 3) & 0xfffffffffffffffc;
                v9 = zext256_64((uint64_t)v4 - 1);
                v10 = v_shuffle64x4(zext256_64((uint64_t)v5), zext256_64((uint64_t)v5), 0, 0, 0, 0);
                v11 = xor256(v_shuffle64x4(v9, v9, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v12 = 0;
                v13 = 0;
                for (;;) {
                    v14 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11);
                    v15 = xor256(v14, v_eq32x8(v7, v7));
                    __unknown("unlifted vpmaskmovq mem=read",   v6,   v13,   trunc128_256(v15),   extract128_256(v15, 128),   &v16,   &v17);
                    v13 = v13 + 4;
                    v18 = v_eq64x4(concat256_128(v16, v17), v10);
                    v19 = v12 | (((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18)));
                    if (__builtin_expect(!!(v8 != v13), 0)) {
                        v12 = v19;
                    } else {
                        break;
                    }
                }
                v20 = xor256(v14, v_eq32x8(v10, v10));
                v21 = v_shl32x4(v_select32x4(((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20)), v19, v12), 31);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 824)));
                if ((v21 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    return 1;
                }
            }
            if (((uint8_t)sub_144f22990(((struct s_1401cb9c0_0 *)(a1))) & a3) == 1) {
                if (__builtin_expect(!!((uint8_t)sub_144da2930(a1->f0x61c_32) == 0), 1)) {
                    v22 = sub_140126e10(a1);
                    if (__builtin_expect(!!(((int32_t (*)(FD_ANYARGS))v5->vt->vf9__purecall)(v5)   <= (int32_t)v22), 0)) {
                        return 0;
                    }
                    v23 = (void *)(*(uint64_u *)&g_14ab5cdf8 + 2432);
                    v24 = v5->vt->vf9__purecall(v5);
                    if (sub_14021a2c0(((struct s_14021a2c0_0 *)(v23)), a1, (uint32_t)v24) == 0) {
                        return 0;
                    }
                }
            }
            v25 = a1->f0x338_32;
            for (;;) {
                if ((v25 & 0x10000ff) == 0) {
                    v26 = atomic_cas32((uint64_t)&a1->f0x338_32, v25, v25 | 0x1000000);
                    v27 = v25 == v26;
                    if (v25 != v26) {
                        v25 = v27 ? (uint64_t)v25 : (uint64_t)v26;
                        continue;
                    }
                    v28 = a1->f0x354_32;
                    if (v28 != a1->f0x350_32) {
                        v29 = v28;
                        v30 = *(uint64_u *)&local_88[8];
                        v31 = (void *)a1->f0x358_64;
                    } else {
                        v32 = (v28 > 1 ? v28 >> 1 : 1) + v28;
                        v31 = (void *)sub_144d9c140(8, (uint64_t)v32 << 3);
                        v33 = a1->f0x354_32;
                        if (v33 != 0) {
                            memcpy(v31, ((void *)(a1->f0x358_64)), (uint64_t)v33 << 3);
                        }
                        v34 = a1->f0x358_64;
                        v30 = *(uint64_u *)&local_88[8];
                        if (v34 != 0) {
                            sub_144d9c130(v34);
                        }
                        a1->f0x358_64 = (uint64_t)v31;
                        a1->f0x350_32 = v32;
                        v29 = a1->f0x354_32;
                    }
                    a1->f0x354_32 = v29 + 1;
                    *(uint64_u *)(((char *)(v31)) + ((uint64_t)(uint32_t)v29 << 3)) = v30;
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 824)));
                    return 1;
                }
                v35 = v25;
                v36 = atomic_cas32((uint64_t)&a1->f0x338_32, v25, v25 + 0x10000);
                v37 = v25 == v36;
                if (v25 != v36) {
                    v25 = v37 ? v35 : (uint64_t)v36;
                    continue;
                }
                v38 = ((uint32_t)a1->f0x348_64 >> 7) & 0xffffff;
                if (v38 != 0) {
                    v39 = a1->f0x348_64;
                    v40 = v38;
                    for (;;) {
                        if (__builtin_expect(!!(v39 < 4294967296), 0)) {
                            pause();
                            v39 = a1->f0x348_64;
                        } else {
                            v41 = atomic_cas64((uint64_t)&a1->f0x348_64, (uint64_t)v39, (uint64_t)(v39 + -4294967296));
                            v42 = v39 == v41;
                            v43 = v42 ? v39 : v41;
                            if (v39 == v43) goto L_b44;
                            v39 = v43;
                        }
                        if (v40 == 1) break;
                        v40 = v40 - 1;
                    }
                }
                v44 = a1->f0x348_64;
                do {
                    *(uint64_u *)local_88 = v44;
                    for (; v44 <= 4294967295; v44 = *(uint64_u *)local_88) {
                        if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 840, 1, local_88) != 0) goto L_b44;
                    }
                    v45 = atomic_cas64((uint64_t)&a1->f0x348_64, (uint64_t)v44, (uint64_t)(v44 + -4294967296));
                    v46 = v44 == v45;
                    v44 = v46 ? v44 : v45;
                } while (*(uint64_u *)local_88 != (uint64_t)v44);
            L_b44:
                v25 = v35;
            }
        } else {
            v47 = v1;
            v48 = atomic_cas32((uint64_t)&a1->f0x338_32, v1, v1 + 256);
            v49 = v1 == v48;
            if (v1 != v48) {
                v1 = v49 ? v47 : (uint64_t)v48;
                continue;
            }
            v50 = ((uint32_t)a1->f0x340_64 >> 7) & 0xffffff;
            if (v50 != 0) {
                v51 = a1->f0x340_64;
                v52 = v50;
                for (;;) {
                    if (__builtin_expect(!!(v51 < 4294967296), 0)) {
                        pause();
                        v51 = a1->f0x340_64;
                    } else {
                        v53 = atomic_cas64((uint64_t)&a1->f0x340_64, (uint64_t)v51, (uint64_t)(v51 + -4294967296));
                        v54 = v51 == v53;
                        v55 = v54 ? v51 : v53;
                        if (v51 == v55) goto L_b17;
                        v51 = v55;
                    }
                    if (v52 == 1) break;
                    v52 = v52 - 1;
                }
            }
            v56 = a1->f0x340_64;
            do {
                *(uint64_u *)local_88 = v56;
                for (; v56 <= 4294967295; v56 = *(uint64_u *)local_88, xmm5 = __clobbered_xmm5, ymm5h = __clobbered_ymm5h) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 832, 1, local_88) != 0) {
                        xmm5 = __clobbered_xmm5;
                        ymm5h = __clobbered_ymm5h;
                        goto L_b17;
                    }
                }
                v57 = atomic_cas64((uint64_t)&a1->f0x340_64, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
                v58 = v56 == v57;
                v56 = v58 ? v56 : v57;
            } while (*(uint64_u *)local_88 != (uint64_t)v56);
        L_b17:
            v1 = v47;
        }
    }
}

void sub_142433ed0(struct class_1461d96f0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(1.0f > a1->f0x3b8_f32), 0)) {
        a1->f0x3b0_32 = 0x40000000;
        v1 = 0;
    } else {
        v1 = 4;
    }
    a1->f0x390_32 = v1;
    return;
}
