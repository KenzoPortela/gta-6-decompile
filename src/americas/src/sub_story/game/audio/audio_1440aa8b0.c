#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b60.h"
#include "americas/src/sub_story/game/system/system_14037f560.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1427ca870.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_144090b10.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144dec6d0.h"
#include "americas/src/sub_story/game/audio/audio_14504db90.h"
#include "americas/src/sub_story/game/audio/audio_14504dbc0.h"
#include "americas/src/sub_story/game/task/ai_1453b9ae0.h"
#include "americas/src/sub_story/game/audio/audio_145403010.h"

int8_t sub_1440aa8b0(struct s_1440aa8b0_0 *a1, struct s_1440aa8b0_1 *a2)
{
    uint8_t v1;

    v1 = a1->f0x4_8;
    if (v1 != a2->f0x4_8) {
        return 0;
    }
    if (__builtin_expect(!!(v1 > 11), 0)) {
        if (v1 != 12 && v1 != 19) {
            if (v1 != 22) {
                return 0;
            }
            return 1;
        }
    } else {
        if (v1 == 1) {
            return a2->f0x8_f32 == a1->f0x8_f32;
        }
        if (v1 != 2) {
            if (v1 != 3) {
                return 0;
            }
            return a1->f0x8_8 == a2->f0x8_8;
        }
    }
    return a1->f0x8_32 == a2->f0x8_32;
}

uint64_t sub_1440aa910(struct s_1440aa910_0 *a1, struct s_1440aa910_1 *a2)
{
    uint128_t xmm0;
    uint8_t v1, v105, v208;
    uint32_t v2, v36, v44, v55, v59, v63, v81, v82, v98, v106, v114, v122, v131, v140, v147, v148, v149,
        v158, v167, v177, v181, v188, v189, v190, v199;
    uint64_t v3, v6, v7, v8, v11, v12, v14, v17, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v34, v35, v37, v38, v45, v46, v47, v48, v49, v50, v53, v56, v57, v60, v61, v64, v65, v66,
        v68, v70, v74, v75, v76, v79, v83, v85, v87, v88, v91, v94, v97, v99, v100, v101, v102, v103,
        v104, v107, v108, v109, v110, v111, v112, v115, v116, v117, v118, v119, v120, v123, v124, v125,
        v126, v127, v128, v132, v133, v134, v135, v136, v137, v141, v142, v143, v144, v145, v146, v150,
        v151, v152, v153, v154, v155, v159, v160, v161, v162, v163, v164, v168, v169, v170, v171, v172,
        v173, v178, v179, v182, v183, v184, v185, v186, v187, v191, v192, v193, v194, v195, v196, v197,
        v198, v200, v201, v202, v203, v204, v205;
    bool v4, v10, v13, v15, v54, v73, v78, v92, v176;
    void *v5, *v9, *v32, *v33, *v39, *v58, *v62, *v67, *v69, *v71, *v72, *v77, *v80, *v84, *v86, *v89,
        *v90, *v96, *v129, *v130, *v138, *v139, *v156, *v157, *v180;
    uint16_t v16, v18, v93, v95;
    uint128_t v21, v40, v41, v42, v43, v113, v121, v165, v166, v206, v207;
    float v51, v52;
    double v174, v175;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    v1 = a1->f0x4_8;
    if (__builtin_expect(!!(v1 != a2->f0x4_8), 1)) {
        return (uint32_t)0;
    }
    v2 = (uint32_t)v1 - 4;
    if (__builtin_expect(!!(v2 > 36), 1)) {
        return (uint32_t)0;
    }
    switch ((uint64_t)v2) {
    case 0:
        v3 = a2->f0x18_64;
        v4 = v3 == 1;
        v5 = (void *)(v4 ? v3 : (uint64_t)a2 - (uint64_t)local_48 + 24 + v3);
        v6 = v4 ? 0 : v3 + (uint64_t)a2 + 24;
        v7 = sub_1402a6b60(v5);
        v8 = a1->f0x18_64;
        v9 = (void *)((uint8_t)v7 == 0 ? (uint64_t)&g_14678d1ba : v6);
        v10 = v8 == 1;
        v11 = v10 ? 0 : v8 + (uint64_t)a1 + 24;
        v12 = strcmp((uint8_t)sub_1402a6b60(v10 ? v8 : (uint64_t)a1 - (uint64_t)local_48 + 24 + v8) == 0 ? (uint64_t)&g_14678d1ba : v11, v9);
        v13 = (uint32_t)v12 == 0;
        return (uint32_t)(((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)v13);
    case 1:
        v14 = a1->f0x18_64;
        v15 = v14 != 1;
        if (v15) {
            v16 = *(uint16_u *)((void *)a1 + 24 + v14);
        } else {
            v16 = 0;
        }
        v17 = a2->f0x18_64;
        if (v17 != 1) {
            v18 = *(uint16_u *)((void *)a2 + 24 + v17);
        } else {
            v18 = 0;
        }
        if (__builtin_expect(!!(v16 != v18), 0)) {
            return (uint32_t)0;
        }
        if (v15) {
            v19 = v14 + (uint64_t)&a1->f0x18_32;
            v20 = ((uint32_t)*(uint16_u *)v19 + 7) >> 3;
        } else {
            v19 = (uint64_t)&a1->f0x18_32 | 1;
            v20 = 0;
        }
        v12 = memcmp(v14 == 1 ? 0 : v19 + 2, v17 == 1 ? 0 : v17 + (uint64_t)&a2->f0x18_32 + 2, v20);
        v9 = NULL;
        v13 = (uint32_t)v12 == 0;
        return (uint32_t)(((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)v13);
    case 2:
        v21 = v_fcmp_oeq32x4(*(uint128_t *)&a2->f0x10_32, *(uint128_u *)&a1->f0x10_32);
        v13 = (~(uint8_t)movemask32x4(v21) & 7) == 0;
        v9 = NULL;
        return (uint32_t)(((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)v13);
    case 3: case 4:
        v13 = (v_fcmp_une32x4(*(uint128_t *)&a2->f0x10_32, *(uint128_u *)&a1->f0x10_32) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v9 = NULL;
        return (uint32_t)(((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)v13);
    case 5:
        v22 = a1->f0x18_64;
        v23 = a2->f0x18_64;
        v25 = v23 == 1 ? 0 : v23 + (uint64_t)a2 + 24;
        v24 = v22 == 1 ? 0 : v22 + (uint64_t)a1 + 24;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v25, *(uint128_u *)v24)) & 7) != 0) {
            return (uint32_t)0;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v25 + 16), *(uint128_u *)(v24 + 16))) & 7) != 0) {
            return (uint32_t)0;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v25 + 32), *(uint128_u *)(v24 + 32))) & 7) != 0) {
            return (uint32_t)0;
        }
        v21 = v_fcmp_oeq32x4(*(uint128_t *)(v25 + 48), *(uint128_u *)(v24 + 48));
        v13 = (~(uint8_t)movemask32x4(v21) & 7) == 0;
        v9 = NULL;
        return (uint32_t)(((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)v13);
    case 6:
        v26 = a1->f0x18_64;
        v27 = a2->f0x18_64;
        v29 = v27 == 1 ? 0 : v27 + (uint64_t)a2 + 24;
        v28 = v26 == 1 ? 0 : v26 + (uint64_t)a1 + 24;
        if ((v_fcmp_une32x4(*(uint128_t *)v29, *(uint128_u *)v28) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return (uint32_t)0;
        }
        v21 = v_fcmp_oeq32x4(*(uint128_t *)(v29 + 16), *(uint128_u *)(v28 + 16));
        v13 = (~(uint8_t)movemask32x4(v21) & 7) == 0;
        v9 = NULL;
        return (uint32_t)(((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)v13);
    case 7:
        v30 = a1->f0x18_64;
        v31 = a2->f0x18_64;
        v32 = (void *)(v30 == 1 ? 0 : v30 + (uint64_t)a1 + 24);
        v33 = *(ptr_u *)v32;
        return VTCALL(v33, 4)(v32, v31 == 1 ? 0 : v31 + (uint64_t)a2 + 24, v33, v31);
    case 8: case 15: case 18:
        return (uint32_t)0;
    case 9:
        v34 = a1->f0x18_64;
        v35 = a2->f0x18_64;
        return sub_1440ab5f0(v34 == 1 ? 0 : v34 + (uint64_t)a1 + 24, v35 == 1 ? 0 : v35 + (uint64_t)a2 + 24);
    case 10:
        if (a1->f0x10_32 != a2->f0x10_32 || a1->f0x14_32 != a2->f0x14_32 || a1->f0x18_32 != a2->f0x18_32) {
            return (uint32_t)0;
        }
        v13 = a1->f0x1c_32 == a2->f0x1c_32;
        v9 = NULL;
        return (uint32_t)(((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)v13);
    case 11:
        v36 = a1->f0x14_32;
        if (v36 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v37 = a2->f0x18_64;
        v38 = a1->f0x18_64;
        v39 = (void *)(v38 == 1 ? 0 : v38 + (uint64_t)a1 + 24);
        v12 = sub_1427cb3c0(v39, v39 + v36, v37 == 1 ? 0 : v37 + (uint64_t)a2 + 24);
        v9 = NULL;
        v13 = (uint32_t)v12 == 0;
        return (uint32_t)(((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)v13);
    case 12:
        v40 = a1->f0x10_64;
        v41 = v_fcmp_oeq32x4(v40, (uint128_t)a2->f0x10_64);
        return (uint32_t)(uint64_t)((~v_shuffle32x4(v41, v41, 0, 0, 5, 5) & v_eq32x4(v40, v40) & u128(0x8000000000000000, 0x8000000000000000)) == 0);
    case 13:
        return (uint32_t)(uint64_t)(a2->f0x10_f64 == a1->f0x10_f64);
    case 14: case 16:
        v13 = a1->f0x10_64 == a2->f0x10_64;
        v9 = NULL;
        return (uint32_t)(((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)v13);
    case 17:
        v42 = *(uint128_t *)&a2->f0x10_32;
        v43 = *(uint128_t *)&a1->f0x10_32;
        return (uint32_t)(uint64_t)((uint8_t)(v_eq32x4(v42, v43) >> 96) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v43, v42)) & 7) == 0));
    case 19:
        v44 = a1->f0x14_32;
        if (v44 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v45 = a1->f0x18_64;
        v46 = v45 != 1 ? v45 + (uint64_t)a1 + 24 : 0;
        if (v44 == 0) {
            return (uint32_t)1;
        }
        v47 = a2->f0x18_64;
        v48 = ((uint64_t)v44 << 2) - 4;
        v49 = v47 == 1 ? 0 : v47 + (uint64_t)a2 + 24;
        v50 = 0;
        for (;;) {
            v51 = *(float_u *)(v46 + v50);
            v52 = *(float_u *)(v49 + v50);
            v53 = v51 == v52;
            v54 = f32_unordered(v51, v52);
            if (__builtin_expect(!!(f32_lessgreater(v51, v52) || v54), 0)) {
                return (uint32_t)v53;
            }
            if (v48 != v50) {
                v50 = v50 + 4;
            } else {
                break;
            }
        }
        return (uint32_t)v53;
    case 20:
        v55 = a1->f0x14_32;
        if (__builtin_expect(!!(v55 != a2->f0x14_32), 1)) {
            return (uint32_t)0;
        }
        v56 = a2->f0x18_64;
        v57 = a1->f0x18_64;
        v58 = (void *)(v57 == 1 ? 0 : v57 + (uint64_t)a1 + 24);
        v12 = sub_1427cb3c0(v58, v58 + ((uint64_t)v55 << 2), v56 == 1 ? 0 : v56 + (uint64_t)a2 + 24);
        v9 = NULL;
        v13 = (uint32_t)v12 == 0;
        return (uint32_t)(((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)v13);
    case 21:
        v59 = a1->f0x14_32;
        if (v59 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v60 = a2->f0x18_64;
        v61 = a1->f0x18_64;
        v62 = (void *)(v61 == 1 ? 0 : v61 + (uint64_t)a1 + 24);
        v12 = sub_1427cb3c0(v62, v62 + v59, v60 == 1 ? 0 : v60 + (uint64_t)a2 + 24);
        v9 = NULL;
        v13 = (uint32_t)v12 == 0;
        return (uint32_t)(((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)v13);
    case 22:
        v63 = a1->f0x14_32;
        if (v63 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v64 = a1->f0x18_64;
        v65 = v64 != 1 ? v64 + (uint64_t)a1 + 24 : 0;
        if (v63 == 0) {
            return (uint32_t)1;
        }
        local_60 = ((uint64_t)v63 << 3) - 8;
        v66 = a2->f0x18_64;
        v67 = (void *)(v66 == 1 ? 0 : v66 + (uint64_t)a2 + 24);
        local_58 = v65 - (uint64_t)local_48;
        local_50 = -(uint64_t)local_48;
        v68 = 0;
        v69 = v67;
        for (;;) {
            v70 = *(uint64_u *)(v67 + v68);
            v71 = (void *)(v65 + v68);
            v72 = v69 + v70;
            v73 = v70 == 1;
            v74 = v73 ? 0 : (uint64_t)v72;
            v75 = sub_1402a6b60(v73 ? v70 : (uint64_t)v72 + local_50);
            v76 = *(uint64_u *)v71;
            v77 = (void *)((uint8_t)v75 == 0 ? (uint64_t)&g_14678d1ba : v74);
            v78 = v76 == 1;
            v79 = v78 ? 0 : (uint64_t)v71 + v76;
            v80 = (void *)((uint8_t)sub_1402a6b60(v78 ? v76 : local_58 + v68 + v76) == 0 ? (uint64_t)&g_14678d1ba : v79);
            v81 = (uint32_t)strcmp(v80, v77);
            v53 = ((uint64_t)v80 & 0xffffffffffffff00) | (uint8_t)(v81 == 0);
            if (v81 != 0) {
                return (uint32_t)v53;
            }
            if (local_60 != v68) {
                v68 = v68 + 8;
                v69 = v69 + 8;
            } else {
                break;
            }
        }
        return (uint32_t)v53;
    case 23:
        v82 = a1->f0x14_32;
        if (v82 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v83 = a1->f0x18_64;
        v84 = (void *)(v83 != 1 ? v83 + (uint64_t)a1 + 24 : 0);
        if (v82 == 0) {
            return (uint32_t)1;
        }
        v85 = a2->f0x18_64;
        v86 = (void *)(v85 != 1 ? v85 + (uint64_t)a2 + 24 : 0);
        v87 = (uint64_t)v82 << 3;
        v88 = 1;
        v89 = v84;
        v90 = v86;
        for (;;) {
            v91 = *(uint64_u *)(v84 + v88 - 1);
            v92 = v91 != 1;
            if (v92) {
                v93 = *(uint16_u *)(v89 + v91);
            } else {
                v93 = 0;
            }
            v94 = *(uint64_u *)(v86 + v88 - 1);
            if (v94 != 1) {
                v95 = *(uint16_u *)(v90 + v94);
            } else {
                v95 = 0;
            }
            if (v93 != v95) {
                return (uint32_t)0;
            }
            if (v92) {
                v96 = v89 + v91;
                v97 = ((uint32_t)*(uint16_u *)v96 + 7) >> 3;
            } else {
                v96 = v89 + 1;
                v97 = 0;
            }
            if ((uint32_t)memcmp(v91 == 1 ? 0 : (uint64_t)v96 + 2, v94 == 1 ? 0 : (uint64_t)v90 + v94 + 2, v97) != 0) {
                return (uint32_t)0;
            }
            if (v88 - v87 != -7) {
                v88 = v88 + 8;
                v89 = v89 + 8;
                v90 = v90 + 8;
            } else {
                break;
            }
        }
        return (uint32_t)1;
    case 24:
        v98 = a1->f0x14_32;
        if (v98 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v99 = a1->f0x18_64;
        v100 = v99 != 1 ? v99 + (uint64_t)a1 + 24 : 0;
        if (v98 == 0) {
            return (uint32_t)1;
        }
        v101 = a2->f0x18_64;
        v102 = v101 == 1 ? 0 : v101 + (uint64_t)a2 + 24;
        v103 = ((uint64_t)v98 << 4) - 16;
        v104 = 0;
        v53 = 0;
        for (;;) {
            v105 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v102 + v104), *(uint128_u *)(v100 + v104))) & 7;
            v53 = (v53 & 0xffffffffffffff00) | (uint8_t)(v105 == 7);
            if (v105 != 7) {
                return (uint32_t)v53;
            }
            if (v103 != v104) {
                v104 = v104 + 16;
            } else {
                break;
            }
        }
        return (uint32_t)v53;
    case 25:
        v106 = a1->f0x14_32;
        if (v106 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v107 = a1->f0x18_64;
        v108 = v107 != 1 ? v107 + (uint64_t)a1 + 24 : 0;
        if (v106 == 0) {
            return (uint32_t)1;
        }
        v109 = a2->f0x18_64;
        v110 = v109 == 1 ? 0 : v109 + (uint64_t)a2 + 24;
        v111 = ((uint64_t)v106 << 4) - 16;
        v112 = 0;
        v53 = 0;
        for (;;) {
            v113 = v_fcmp_une32x4(*(uint128_t *)(v110 + v112), *(uint128_u *)(v108 + v112)) & u128(0x8000000080000000, 0x8000000080000000);
            v53 = (v53 & 0xffffffffffffff00) | (uint8_t)(v113 == 0);
            if (v113 != 0) {
                return (uint32_t)v53;
            }
            if (v111 != v112) {
                v112 = v112 + 16;
            } else {
                break;
            }
        }
        return (uint32_t)v53;
    case 26:
        v114 = a1->f0x14_32;
        if (v114 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v115 = a1->f0x18_64;
        v116 = v115 != 1 ? v115 + (uint64_t)a1 + 24 : 0;
        if (v114 == 0) {
            return (uint32_t)1;
        }
        v117 = a2->f0x18_64;
        v118 = v117 == 1 ? 0 : v117 + (uint64_t)a2 + 24;
        v119 = ((uint64_t)v114 << 4) - 16;
        v120 = 0;
        v53 = 0;
        for (;;) {
            v121 = v_fcmp_une32x4(*(uint128_t *)(v118 + v120), *(uint128_u *)(v116 + v120)) & u128(0x8000000080000000, 0x8000000080000000);
            v53 = (v53 & 0xffffffffffffff00) | (uint8_t)(v121 == 0);
            if (v121 != 0) {
                return (uint32_t)v53;
            }
            if (v119 != v120) {
                v120 = v120 + 16;
            } else {
                break;
            }
        }
        return (uint32_t)v53;
    case 27:
        v122 = a1->f0x14_32;
        if (v122 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v123 = a1->f0x18_64;
        v124 = v123 != 1 ? v123 + (uint64_t)a1 + 24 : 0;
        if (v122 == 0) {
            return (uint32_t)1;
        }
        v125 = a2->f0x18_64;
        v126 = ((uint64_t)v122 << 6) + v124;
        v127 = v125 == 1 ? 0 : v125 + (uint64_t)a2 + 24;
        v128 = 0;
        do {
            v129 = (void *)(v127 + v128);
            v130 = (void *)(v124 + v128);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)v129, *(uint128_u *)v130)) & 7) != 0) {
                return (uint32_t)0;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v129 + 16), *(uint128_u *)(v130 + 16))) & 7) != 0) {
                return (uint32_t)0;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v129 + 32), *(uint128_u *)(v130 + 32))) & 7) != 0) {
                return (uint32_t)0;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v129 + 48), *(uint128_u *)(v130 + 48))) & 7) != 0) {
                return (uint32_t)0;
            }
            v128 = v128 + 64;
        } while ((uint64_t)v130 + 64 != v126);
        return (uint32_t)1;
    case 28:
        v131 = a1->f0x14_32;
        if (v131 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v132 = a1->f0x18_64;
        v133 = v132 != 1 ? v132 + (uint64_t)a1 + 24 : 0;
        if (v131 == 0) {
            return (uint32_t)1;
        }
        v134 = a2->f0x18_64;
        v135 = ((uint64_t)v131 << 5) + v133;
        v136 = v134 == 1 ? 0 : v134 + (uint64_t)a2 + 24;
        v137 = 0;
        do {
            v138 = (void *)(v136 + v137);
            v139 = (void *)(v133 + v137);
            if ((v_fcmp_une32x4(*(uint128_t *)v138, *(uint128_u *)v139) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                return (uint32_t)0;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v138 + 16), *(uint128_u *)(v139 + 16))) & 7) != 0) {
                return (uint32_t)0;
            }
            v137 = v137 + 32;
        } while ((uint64_t)v139 + 32 != v135);
        return (uint32_t)1;
    case 29:
        v140 = a1->f0x14_32;
        if (v140 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v141 = a1->f0x18_64;
        v142 = v141 != 1 ? v141 + (uint64_t)a1 + 24 : 0;
        if (v140 == 0) {
            return (uint32_t)1;
        }
        v143 = a2->f0x18_64;
        v144 = ((uint64_t)v140 << 2) - 4;
        v145 = v143 == 1 ? 0 : v143 + (uint64_t)a2 + 24;
        v146 = 0;
        v53 = 0;
        for (;;) {
            v147 = *(uint32_u *)(v142 + v146);
            v148 = *(uint32_u *)(v145 + v146);
            v53 = (v53 & 0xffffffffffffff00) | (uint8_t)(v147 == v148);
            if (v147 != v148) {
                return (uint32_t)v53;
            }
            if (v144 != v146) {
                v146 = v146 + 4;
            } else {
                break;
            }
        }
        return (uint32_t)v53;
    case 30:
        v149 = a1->f0x14_32;
        if (v149 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v150 = a1->f0x18_64;
        v151 = v150 != 1 ? v150 + (uint64_t)a1 + 24 : 0;
        if (v149 == 0) {
            return (uint32_t)1;
        }
        v152 = a2->f0x18_64;
        v153 = ((uint64_t)v149 << 4) + v151;
        v154 = v152 == 1 ? 0 : v152 + (uint64_t)a2 + 24;
        v155 = 0;
        do {
            v156 = (void *)(v151 + v155);
            v157 = (void *)(v154 + v155);
            if (*(uint32_u *)v156 != *(uint32_u *)v157 || *(uint32_u *)(v156 + 4) != *(uint32_u *)(v157 + 4) || *(uint32_u *)(v156 + 8) != *(uint32_u *)(v157 + 8) || *(uint32_u *)(v156 + 12) != *(uint32_u *)(v157 + 12)) {
                return (uint32_t)0;
            }
            v155 = v155 + 16;
        } while ((uint64_t)v156 + 16 != v153);
        return (uint32_t)1;
    case 31:
        v158 = a1->f0x14_32;
        if (v158 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v159 = a1->f0x18_64;
        v160 = v159 != 1 ? v159 + (uint64_t)a1 + 24 : 0;
        if (v158 == 0) {
            return (uint32_t)1;
        }
        v161 = a2->f0x18_64;
        v162 = ((uint64_t)v158 << 3) - 8;
        v163 = v161 == 1 ? 0 : v161 + (uint64_t)a2 + 24;
        v164 = 0;
        v53 = 0;
        for (;;) {
            v165 = v_fcmp_oeq32x4((uint128_t)*(uint64_u *)(v160 + v164), (uint128_t)*(uint64_u *)(v163 + v164));
            v166 = ~v_shuffle32x4(v165, v165, 0, 0, 5, 5) & v_eq32x4(xmm0, xmm0) & u128(0x8000000000000000, 0x8000000000000000);
            v53 = (v53 & 0xffffffffffffff00) | (uint8_t)(v166 == 0);
            if (v166 != 0) {
                return (uint32_t)v53;
            }
            if (v162 != v164) {
                v164 = v164 + 8;
            } else {
                break;
            }
        }
        return (uint32_t)v53;
    case 32:
        v167 = a1->f0x14_32;
        if (v167 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v168 = a1->f0x18_64;
        v169 = v168 != 1 ? v168 + (uint64_t)a1 + 24 : 0;
        if (v167 == 0) {
            return (uint32_t)1;
        }
        v170 = a2->f0x18_64;
        v171 = ((uint64_t)v167 << 3) - 8;
        v172 = v170 == 1 ? 0 : v170 + (uint64_t)a2 + 24;
        v173 = 0;
        for (;;) {
            v174 = *(double_u *)(v169 + v173);
            v175 = *(double_u *)(v172 + v173);
            v53 = v174 == v175;
            v176 = f64_unordered(v174, v175);
            if (__builtin_expect(!!(f64_lessgreater(v174, v175) || v176), 0)) {
                return (uint32_t)v53;
            }
            if (v171 != v173) {
                v173 = v173 + 8;
            } else {
                break;
            }
        }
        return (uint32_t)v53;
    case 33:
        v177 = a1->f0x14_32;
        if (v177 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v178 = a2->f0x18_64;
        v179 = a1->f0x18_64;
        v180 = (void *)(v179 == 1 ? 0 : v179 + (uint64_t)a1 + 24);
        v12 = sub_1427cb3c0(v180, v180 + ((uint64_t)v177 << 3), v178 == 1 ? 0 : v178 + (uint64_t)a2 + 24);
        v9 = NULL;
        v13 = (uint32_t)v12 == 0;
        return (uint32_t)(((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)v13);
    case 34:
        v181 = a1->f0x14_32;
        if (v181 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v182 = a1->f0x18_64;
        v183 = v182 != 1 ? v182 + (uint64_t)a1 + 24 : 0;
        if (v181 == 0) {
            return (uint32_t)1;
        }
        v184 = a2->f0x18_64;
        v185 = ((uint64_t)v181 << 2) - 4;
        v186 = v184 == 1 ? 0 : v184 + (uint64_t)a2 + 24;
        v187 = 0;
        v53 = 0;
        for (;;) {
            v188 = *(uint32_u *)(v183 + v187);
            v189 = *(uint32_u *)(v186 + v187);
            v53 = (v53 & 0xffffffffffffff00) | (uint8_t)(v188 == v189);
            if (v188 != v189) {
                return (uint32_t)v53;
            }
            if (v185 != v187) {
                v187 = v187 + 4;
            } else {
                break;
            }
        }
        return (uint32_t)v53;
    case 35:
        v190 = a1->f0x14_32;
        if (v190 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v191 = a1->f0x18_64;
        v192 = v191 != 1 ? v191 + (uint64_t)a1 + 24 : 0;
        if (v190 == 0) {
            return (uint32_t)1;
        }
        v193 = a2->f0x18_64;
        v194 = ((uint64_t)v190 << 3) - 8;
        v195 = v193 == 1 ? 0 : v193 + (uint64_t)a2 + 24;
        v196 = 0;
        v53 = 0;
        for (;;) {
            v197 = *(uint64_u *)(v192 + v196);
            v198 = *(uint64_u *)(v195 + v196);
            v53 = (v53 & 0xffffffffffffff00) | (uint8_t)(v197 == v198);
            if (v197 != v198) {
                return (uint32_t)v53;
            }
            if (v194 != v196) {
                v196 = v196 + 8;
            } else {
                break;
            }
        }
        return (uint32_t)v53;
    case 36:
        v199 = a1->f0x14_32;
        if (v199 != a2->f0x14_32) {
            return (uint32_t)0;
        }
        v200 = a1->f0x18_64;
        v201 = v200 != 1 ? v200 + (uint64_t)a1 + 24 : 0;
        if (v199 == 0) {
            return (uint32_t)1;
        }
        v202 = a2->f0x18_64;
        v203 = v202 == 1 ? 0 : v202 + (uint64_t)a2 + 24;
        v204 = ((uint64_t)v199 << 4) - 16;
        v205 = 0;
        for (;;) {
            v206 = *(uint128_t *)(v203 + v205);
            v207 = *(uint128_t *)(v201 + v205);
            v208 = (uint8_t)(v_eq32x4(v206, v207) >> 96) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v207, v206)) & 7) == 0);
            if (v208 != 1) {
                return (uint32_t)(uint64_t)v208;
            }
            if (v204 != v205) {
                v205 = v205 + 16;
            } else {
                break;
            }
        }
        return (uint32_t)(uint64_t)v208;
    default:
        __unreachable();
    }
}

int8_t sub_1440ab5f0(struct s_1440ab5f0_0 *a1, struct s_1440ab5f0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v8, v9, v10, v11, v12;
    struct s_1440aa8b0_0 *v6;
    struct s_1440aa8b0_1 *v7;

    v1 = a1->f0x14_32;
    if (((a2->f0x14_32 ^ v1) & 0x7fffffff) != 0) {
        return 0;
    }
    v2 = a2->f0x24_32 ^ a1->f0x24_32;
    if ((v2 & 0x7fffffff) != 0) {
        return 0;
    }
    v3 = (uint64_t)v1 & 0x7fffffff;
    if (v3 == 0) {
        return 1;
    }
    v4 = a1->f0x18_64;
    v5 = a2->f0x18_64;
    v6 = (struct s_1440aa8b0_0 *)(v4 == 1 ? 0 : v4 + (uint64_t)a1 + 24);
    v7 = (struct s_1440aa8b0_1 *)(v5 == 1 ? 0 : v5 + (uint64_t)a2 + 24);
    do {
        if ((uint8_t)sub_1440ab6e0(v6, v7) != 0) {
            return 0;
        }
        v7 = (void *)v7 + 12;
        v6 = (void *)v6 + 12;
        v3 = v3 - 1;
    } while (v3 != 0);
    v8 = 0;
    v9 = 0;
    do {
        v10 = a1->f0x28_64;
        v11 = a2->f0x28_64;
        v12 = sub_1440ab6f0((v10 == 1 ? 0 : v10 + (uint64_t)&a1->f0x28_64) + v8, (v11 == 1 ? 0 : v11 + (uint64_t)&a2->f0x28_64) + v8);
        if ((uint8_t)v12 != 0) break;
        v9 = v9 + 1;
        v8 = v8 + 32;
    } while (v9 < (a1->f0x14_32 & 0x7fffffff));
    return (uint8_t)v12 ^ 1;
}

int8_t sub_1440ab6e0(struct s_1440aa8b0_0 *a1, struct s_1440aa8b0_1 *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1440aa8b0(a1, a2) ^ 1;
    return v1;
}

int8_t sub_1440ab6f0(uint64_t a1, uint64_t a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_1440aa910(a1, a2)   ^ 1;
    return v1;
}

uint64_t sub_1440ab700(struct s_1440ab700_0 *a1, struct s_1440aa8b0_1 *a2)
{
    uint8_t v1;

    v1 = a1->f0x4_8;
    if (v1 > 22) {
        return sub_1440aa910(a1, a2);
    }
    if (((uint32_t)0x48100e >> ((uint32_t)v1 & 0x1f)) & 1) {
        return ((int8_t (*)(FD_ANYARGS))sub_1440aa8b0)(a1, a2, 14);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1440aa910)(a1, a2, 14);
}

struct s_1440ab730_0 *sub_1440ab730(struct s_1440ab730_0 *a1, uint32_t a2, uint8_t a3)
{
    sub_1402a6b50(a1, a2, a3);
    if (__builtin_expect(!!(a3 < 3), 0)) {
        if (a3 != 1 && a3 != 2) {
            return a1;
        }
    } else {
        if (a3 == 3) {
            a1->f0x8_8 = 0;
            return a1;
        }
        if (a3 != 12 && a3 != 19) {
            return a1;
        }
    }
    a1->f0x8_32 = 0;
    return a1;
}

uint64_t sub_1440ab780(struct s_144dec6e0_0 *a1, uint32_t a2)
{
    return sub_144dec6e0(a1, a2);
}

void sub_1440ab790(struct s_1440ab790_0 *a1, fn_t a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    if (__builtin_expect(!!((a1->f0x14_32 & 0x7fffffff) != 0), 0)) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = a1->f0x18_64;
            if ((uint8_t)a2((v3 != 1 ? v3 + (uint64_t)a1 + 24 : 0) + v1, a3)   == 0) {
                return;
            }
            v2 = v2 + 1;
            v1 = v1 + 12;
            if (v2 >= (a1->f0x14_32 & 0x7fffffff)) break;
        }
    }
    if ((a1->f0x24_32 & 0x7fffffff) == 0) {
        return;
    }
    v4 = 0;
    v5 = 0;
    for (;;) {
        v6 = a1->f0x28_64;
        if ((uint8_t)a2((v6 != 1 ? v6 + (uint64_t)&a1->f0x28_64 : 0) + v4, a3)   == 0) {
            return;
        }
        v5 = v5 + 1;
        if (v5 >= (a1->f0x24_32 & 0x7fffffff)) {
            return;
        }
        v4 = v4 + 32;
    }
}

void *sub_1440ab850(struct s_1440ab850_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t local_48[40];

    if (__builtin_expect(!!((uint8_t)sub_14504db90(a1->f0x14_32, a1->f0x24_32) == 0), 0)) {
        v1 = 0;
    } else {
        sub_14408f020(a1, a2);
        if (a3 > 22 || !(((uint32_t)0x48100e >> ((uint32_t)a3 & 0x1f)) & 1)) {
            sub_144090b10(local_48, a2, a3);
            v1 = sub_145403010(a1, local_48, (void *)a1 + 32);
            sub_14504dbc0(local_48);
        } else {
            sub_1440ab730(local_48, a2, a3);
            v1 = sub_1453b9ae0(a1, local_48, (void *)a1 + 16);
        }
    }
    return (void *)v1;
}

struct s_1440ab8f0_16 *sub_1440ab8f0(struct s_1440ab850_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1440ab8f0_16 *v1;

    v1 = (struct s_1440ab8f0_16 *)sub_1440ab850(a1, a2, 2);
    v1->f0x8_32 = a3;
    return v1;
}

struct s_1440ab910_16 *sub_1440ab910(struct s_1440ab850_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1440ab910_16 *v1;

    v1 = (struct s_1440ab910_16 *)sub_1440ab850(a1, a2, 3);
    v1->f0x8_8 = a3;
    return v1;
}

struct s_1440ab930_16 *sub_1440ab930(struct s_1440ab850_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1440ab930_16 *v1;

    v1 = (struct s_1440ab930_16 *)sub_1440ab850(a1, a2, 12);
    v1->f0x8_32 = a3;
    return v1;
}

uint64_t sub_1440ab950(struct s_1440ab850_0 *a1, uint32_t a2)
{
    return sub_1440ab850(a1, a2, 13);
}

void sub_1440ab960(struct s_1440ab850_0 *a1, uint32_t a2, void *a3)
{
    struct s_1440ab960_32 *v1;

    v1 = (struct s_1440ab960_32 *)sub_1440ab850(a1, a2, 16);
    v1->f0x10_64 = *(uint64_u *)a3;
    return;
}

void *sub_1440ab980(struct s_1440ab850_0 *a1, uint32_t a2, void *a3)
{
    void *v1;

    v1 = (void *)sub_1440ab850(a1, a2, 21);
    *(uint128_t *)(v1 + 16) = *(uint128_t *)a3;
    return v1;
}

int8_t sub_1440ab9a0(struct s_1440ab9a0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint32_t v1, v2, v14;
    uint64_t v3, v4, v6, v7, v8, v10, v12, v13;
    bool v5;
    struct s_1440aa8b0_1 *v9;
    struct s_1440ab700_0 *v11;

    v1 = a1->f0x14_32 & 0x7fffffff;
    if ((a1->f0x24_32 & 0x7fffffff) + v1 == 0) {
        return 1;
    }
    v2 = v1;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v3 >= v2;
        if (v5) {
            v6 = a1->f0x28_64;
            v7 = ((uint64_t)((uint32_t)v3 - v2) << 5) + (v6 != 1 ? v6 + (uint64_t)&a1->f0x28_64 : 0);
        } else {
            v8 = a1->f0x18_64;
            v7 = (v8 != 1 ? v8 + (uint64_t)&a1->f0x18_64 : 0) + v4;
        }
        v9 = (struct s_1440aa8b0_1 *)sub_144d9e2f0(a2, *(uint32_u *)v7);
        if (v9 == NULL) {
            return 0;
        }
        if (v5) {
            v10 = a1->f0x28_64;
            v11 = (struct s_1440ab700_0 *)(((uint64_t)((uint32_t)v3 - v2) << 5) + (v10 != 1 ? v10 + (uint64_t)&a1->f0x28_64 : 0));
        } else {
            v12 = a1->f0x18_64;
            v11 = (struct s_1440ab700_0 *)((v12 != 1 ? v12 + (uint64_t)&a1->f0x18_64 : 0) + v4);
        }
        v13 = sub_1440ab700(v11, v9);
        if ((uint8_t)v13 != 0) goto continue_1440aba76;
        return 0;
    continue_1440aba76:
        v3 = v3 + 1;
        v14 = a1->f0x14_32 & 0x7fffffff;
        v2 = v14;
        v4 = v4 + 12;
    } while (v3 < (a1->f0x24_32 & 0x7fffffff) + v2);
    return 1;
}
