#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e5100.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14047b8e0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/network/network_141213000.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419818f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419992b0.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/vfx/vfx_141af1350.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce59e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428536c0.h"
#include "americas/src/sub_story/game/task/ai_142cb6520.h"
#include "americas/src/sub_story/game/task/ai_142d39980.h"
#include "americas/src/sub_story/game/peds/peds_142d3c1f0.h"
#include "americas/src/sub_story/game/task/ai_143c71ba0.h"
#include "americas/src/sub_story/game/task/ai_143c73f50.h"
#include "americas/src/sub_story/game/task/ai_1449b2d00.h"
#include "americas/src/sub_story/game/task/ai_1449b2f90.h"
#include "americas/src/sub_story/game/task/ai_1449c1780.h"
#include "americas/src/sub_story/game/task/ai_1449c6f60.h"
#include "americas/src/sub_story/game/task/ai_1449c7070.h"
#include "americas/src/sub_story/game/task/ai_1449c9c70.h"
#include "americas/src/sub_story/game/task/ai_1449cde50.h"
#include "americas/src/sub_story/game/task/ai_1449e4820.h"
#include "americas/src/sub_story/game/task/ai_1449e61a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1449f26a0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/peds/peds_1457487f0.h"
#include "americas/src/sub_story/game/audio/audio_145748ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145819e30.h"
#include "americas/src/sub_story/game/scene/scene_1458e82a0.h"

uint64_t sub_1449e5100(struct s_1449e5100_0 *a1)
{
    void *v1, *v12, *v13, *v22, *v31, *v33, *v41, *v50, *v59, *v68, *v77, *v86, *v95, *v107, *v116, *v125,
        *v134, *v144, *v157, *v166, *v175, *v185, *v194, *v203, *v212, *v221, *v230, *v240;
    uint32_t v2, v3, v10, v20, v29, v39, v48, v57, v66, v75, v84, v93, v105, v114, v123, v132, v142, v155,
        v164, v173, v183, v192, v201, v210, v219, v228, v232, v238;
    struct s_1449e5100_43 *v4;
    uint64_t v5, v6, v7, v8, v11, v15, v16, v17, v18, v21, v24, v25, v26, v27, v30, v34, v35, v36, v37,
        v40, v43, v44, v45, v46, v49, v52, v53, v54, v55, v58, v61, v62, v63, v64, v67, v70, v71, v72,
        v73, v76, v79, v80, v81, v82, v85, v88, v89, v90, v91, v94, v97, v100, v101, v102, v103, v106,
        v109, v110, v111, v112, v115, v118, v119, v120, v121, v124, v127, v128, v129, v130, v133, v136,
        v137, v138, v139, v140, v143, v146, v147, v148, v150, v151, v152, v153, v156, v159, v160, v161,
        v162, v165, v168, v169, v170, v171, v174, v177, v178, v179, v180, v181, v184, v187, v188, v189,
        v190, v193, v196, v197, v198, v199, v202, v205, v206, v207, v208, v211, v214, v215, v216, v217,
        v220, v223, v224, v225, v226, v229, v233, v234, v235, v236, v239;
    bool v9, v19, v28, v38, v47, v56, v65, v74, v83, v92, v104, v113, v122, v131, v141, v154, v163, v172,
        v182, v191, v200, v209, v218, v227, v237;
    struct s_1449e5100_42 *v14;
    struct s_1449e5100_47 *v23;
    struct s_1449e5100_40 *v32;
    struct s_1449e5100_41 *v42;
    struct s_1449e5100_49 *v51;
    struct s_1449e5100_38 *v60;
    struct s_1449e5100_39 *v69;
    struct s_1449e5100_45 *v78;
    struct s_1449e5100_44 *v87;
    struct class_1466a7800 *v96;
    uint128_t v98;
    struct s_1449e5100_51 *v99;
    struct s_1449e5100_36 *v108;
    struct s_1449e5100_35 *v117;
    struct s_1449e5100_53 *v126;
    struct s_1449e5100_46 *v135;
    struct class_1466c0cb0 *v145;
    struct s_1449e5100_48 *v149;
    struct s_1449e5100_52 *v158;
    struct s_1449e5100_50 *v167;
    struct s_1449e5100_33 *v176;
    struct s_1449e5100_37 *v186;
    struct s_1449e5100_54 *v195;
    struct s_1449e5100_34 *v204;
    struct s_1449e5100_32 *v213;
    struct s_1449e5100_56 *v222;
    struct s_1449e5100_55 *v231;
    uint8_t local_218[8];
    uint8_t local_210[4];
    uint8_t local_208[4];
    uint8_t local_1f8[305];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint128_t local_38;

    *(uint32_u *)&local_1f8[40] = 0;
    *(v256_u *)&local_1f8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1f8 = (void *)&g_146714218;
    *(uint128_t *)&local_1f8[48] = 0;
    *(uint32_u *)&local_1f8[64] = 0x104083;
    *(uint128_u *)&local_1f8[72] = 0;
    *(uint32_u *)&local_1f8[88] = 0;
    *(uint64_u *)&local_1f8[92] = 0xbf800000;
    *(uint8_t *)&local_1f8[100] = 0;
    *(v256_u *)&local_1f8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1f8[168] = 0;
    *(uint8_t *)&local_1f8[184] = 0;
    *(uint128_t *)&local_1f8[192] = 0;
    *(uint32_u *)&local_1f8[208] = 0;
    *(uint64_u *)&local_1f8[212] = 0x42700000;
    *(uint8_t *)&local_1f8[220] = 0;
    *(uint128_t *)&local_1f8[224] = 0;
    *(uint32_u *)&local_1f8[244] = 0;
    *(v256_u *)&local_1f8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1f8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1f8[92] = 0x40800000;
    *(uint32_u *)&local_1f8[212] = 0x42700000;
    *(uint32_u *)&local_1f8[240] = 0x1ffff;
    local_b8 = 0;
    local_a8 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_a8, &local_b8) == 0) {
        *(uint32_u *)&local_1f8[244] = 0;
    }
    *(uint128_t *)&local_1f8[272] = 0;
    *(uint128_t *)&local_1f8[128] = 0;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_1f8)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        local_38 = *(uint128_t *)v1;
        sub_1452fe1a0(local_1f8, &local_38);
    }
    v2 = a1->f0x28_32;
    *(uint32_u *)&local_1f8[64] = v2;
    *(uint32_u *)&local_1f8[92] = a1->f0xcc_32;
    *(uint32_u *)&local_1f8[212] = a1->f0x2c_32;
    v3 = a1->f0x8_32 - 1;
    if (v3 > 43) {
        return 0;
    }
    switch ((uint64_t)v3) {
    case 0:
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0x1fffe) {
                __trap("bp");
            }
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
            v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
            v9 = v5 == v8;
            if (v5 != v8) {
                v5 = v9 ? v5 : v8;
            } else {
                break;
            }
        }
        v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
        v11 = v4->f0x28_64 + v6;
        *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
        v12 = (void *)v4->f0x0_64;
        if (v12 == NULL) {
            __trap("bp");
        }
        v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
        if (v4->f0x18_64 != 0) {
            sub_14004c030(v4, v13);
        }
        ((struct class_1466be710 *)((struct class_1466be710 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_1f8)));
        break;
    case 1:
        v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v15 = v14->f0x20_64;
        for (;;) {
            if ((uint32_t)v15 == 0x1fffe) {
                __trap("bp");
            }
            v16 = (uint64_t)(uint32_t)v15 << 2;
            v17 = (*(uint32_u *)(v14->f0x28_64 + v16) & 0x1ffff) | (v15 & 0xffffffff00000000);
            v18 = atomic_cas64((uint64_t)&v14->f0x20_64, v15, v17);
            v19 = v15 == v18;
            if (v15 != v18) {
                v15 = v19 ? v15 : v18;
            } else {
                break;
            }
        }
        v20 = atomic_add32((uint64_t)&v14->f0x10_32, 1);
        v21 = v14->f0x28_64 + v16;
        *(uint32_u *)v21 = *(uint32_u *)v21 | v14->f0x30_32;
        v22 = (void *)v14->f0x0_64;
        if (v22 == NULL) {
            __trap("bp");
        }
        v13 = ((char *)(v22)) + v14->f0x8_32 * (uint32_t)v15;
        if (v14->f0x18_64 != 0) {
            sub_14004c030(v14, v13);
        }
        ((struct class_1466bcc10 *)((struct class_1466bcc10 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_1f8)), 0, 0);
        break;
    case 2:
        v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v24 = v23->f0x20_64;
        for (;;) {
            if ((uint32_t)v24 == 0x1fffe) {
                __trap("bp");
            }
            v25 = (uint64_t)(uint32_t)v24 << 2;
            v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
            v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
            v28 = v24 == v27;
            if (v24 != v27) {
                v24 = v28 ? v24 : v27;
            } else {
                break;
            }
        }
        v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
        v30 = v23->f0x28_64 + v25;
        *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
        v31 = (void *)v23->f0x0_64;
        if (v31 == NULL) {
            __trap("bp");
        }
        v13 = ((char *)(v31)) + v23->f0x8_32 * (uint32_t)v24;
        if (v23->f0x18_64 != 0) {
            sub_14004c030(v23, v13);
        }
        ((struct class_1466b8450 *)((struct class_1466b8450 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_1f8)), 0);
        break;
    case 3:
        v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v33 = ((char *)((void *)a1)) + 48;
        v34 = v32->f0x20_64;
        for (;;) {
            if ((uint32_t)v34 == 0x1fffe) {
                __trap("bp");
            }
            v35 = (uint64_t)(uint32_t)v34 << 2;
            v36 = (*(uint32_u *)(v32->f0x28_64 + v35) & 0x1ffff) | (v34 & 0xffffffff00000000);
            v37 = atomic_cas64((uint64_t)&v32->f0x20_64, v34, v36);
            v38 = v34 == v37;
            if (v34 != v37) {
                v34 = v38 ? v34 : v37;
            } else {
                break;
            }
        }
        v39 = atomic_add32((uint64_t)&v32->f0x10_32, 1);
        v40 = v32->f0x28_64 + v35;
        *(uint32_u *)v40 = *(uint32_u *)v40 | v32->f0x30_32;
        v41 = (void *)v32->f0x0_64;
        if (v41 == NULL) {
            __trap("bp");
        }
        v13 = ((char *)(v41)) + v32->f0x8_32 * (uint32_t)v34;
        if (v32->f0x18_64 != 0) {
            sub_14004c030(v32, v13);
        }
        ((struct class_1466beb80 *)((struct class_1466beb80 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_1f8)), ((struct class_146714220 *)(v33)));
        break;
    case 4:
        v42 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v43 = v42->f0x20_64;
        for (;;) {
            if ((uint32_t)v43 == 0x1fffe) {
                __trap("bp");
            }
            v44 = (uint64_t)(uint32_t)v43 << 2;
            v45 = (*(uint32_u *)(v42->f0x28_64 + v44) & 0x1ffff) | (v43 & 0xffffffff00000000);
            v46 = atomic_cas64((uint64_t)&v42->f0x20_64, v43, v45);
            v47 = v43 == v46;
            if (v43 != v46) {
                v43 = v47 ? v43 : v46;
            } else {
                break;
            }
        }
        v48 = atomic_add32((uint64_t)&v42->f0x10_32, 1);
        v49 = v42->f0x28_64 + v44;
        *(uint32_u *)v49 = *(uint32_u *)v49 | v42->f0x30_32;
        v50 = (void *)v42->f0x0_64;
        if (v50 == NULL) {
            __trap("bp");
        }
        v13 = ((char *)(v50)) + v42->f0x8_32 * (uint32_t)v43;
        if (v42->f0x18_64 != 0) {
            sub_14004c030(v42, v13);
        }
        ((struct class_1466c1590 *)((struct class_1466c1590 *)v13))->ctor_2(((struct s_140fdecc0_1 *)(local_1f8)), 0);
        break;
    case 5:
        v51 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v52 = v51->f0x20_64;
        for (;;) {
            if ((uint32_t)v52 == 0x1fffe) {
                __trap("bp");
            }
            v53 = (uint64_t)(uint32_t)v52 << 2;
            v54 = (*(uint32_u *)(v51->f0x28_64 + v53) & 0x1ffff) | (v52 & 0xffffffff00000000);
            v55 = atomic_cas64((uint64_t)&v51->f0x20_64, v52, v54);
            v56 = v52 == v55;
            if (v52 != v55) {
                v52 = v56 ? v52 : v55;
            } else {
                break;
            }
        }
        v57 = atomic_add32((uint64_t)&v51->f0x10_32, 1);
        v58 = v51->f0x28_64 + v53;
        *(uint32_u *)v58 = *(uint32_u *)v58 | v51->f0x30_32;
        v59 = (void *)v51->f0x0_64;
        if (v59 == NULL) {
            __trap("bp");
        }
        v13 = ((char *)(v59)) + v51->f0x8_32 * (uint32_t)v52;
        if (v51->f0x18_64 != 0) {
            sub_14004c030(v51, v13);
        }
        ((struct class_1466a6f00 *)((struct class_1466a6f00 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_1f8)), -1.0f, 20, 0);
        break;
    case 6:
        v60 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v61 = v60->f0x20_64;
        for (;;) {
            if ((uint32_t)v61 == 0x1fffe) {
                __trap("bp");
            }
            v62 = (uint64_t)(uint32_t)v61 << 2;
            v63 = (*(uint32_u *)(v60->f0x28_64 + v62) & 0x1ffff) | (v61 & 0xffffffff00000000);
            v64 = atomic_cas64((uint64_t)&v60->f0x20_64, v61, v63);
            v65 = v61 == v64;
            if (v61 != v64) {
                v61 = v65 ? v61 : v64;
            } else {
                break;
            }
        }
        v66 = atomic_add32((uint64_t)&v60->f0x10_32, 1);
        v67 = v60->f0x28_64 + v62;
        *(uint32_u *)v67 = *(uint32_u *)v67 | v60->f0x30_32;
        v68 = (void *)v60->f0x0_64;
        if (v68 == NULL) {
            __trap("bp");
        }
        v13 = ((char *)(v68)) + v60->f0x8_32 * (uint32_t)v61;
        if (v60->f0x18_64 != 0) {
            sub_14004c030(v60, v13);
        }
        ((struct class_1466b64b0 *)((struct class_1466b64b0 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_1f8)), 20, 0, 0xbf800000, 20, 0, 0);
        break;
    case 7:
        if (!((v2 >> 21) & 1)) {
            *(uint32_u *)&local_1f8[64] = v2 | 0x200000;
        }
        v69 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v70 = v69->f0x20_64;
        for (;;) {
            if ((uint32_t)v70 == 0x1fffe) {
                __trap("bp");
            }
            v71 = (uint64_t)(uint32_t)v70 << 2;
            v72 = (*(uint32_u *)(v69->f0x28_64 + v71) & 0x1ffff) | (v70 & 0xffffffff00000000);
            v73 = atomic_cas64((uint64_t)&v69->f0x20_64, v70, v72);
            v74 = v70 == v73;
            if (v70 != v73) {
                v70 = v74 ? v70 : v73;
            } else {
                break;
            }
        }
        v75 = atomic_add32((uint64_t)&v69->f0x10_32, 1);
        v76 = v69->f0x28_64 + v71;
        *(uint32_u *)v76 = *(uint32_u *)v76 | v69->f0x30_32;
        v77 = (void *)v69->f0x0_64;
        if (v77 == NULL) {
            __trap("bp");
        }
        v13 = ((char *)(v77)) + v69->f0x8_32 * (uint32_t)v70;
        if (v69->f0x18_64 != 0) {
            sub_14004c030(v69, v13);
        }
        ((struct class_1466a7c90 *)((struct class_1466a7c90 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_1f8)), 0, 1.0f);
        break;
    case 8:
        v78 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v79 = v78->f0x20_64;
        for (;;) {
            if ((uint32_t)v79 == 0x1fffe) {
                __trap("bp");
            }
            v80 = (uint64_t)(uint32_t)v79 << 2;
            v81 = (*(uint32_u *)(v78->f0x28_64 + v80) & 0x1ffff) | (v79 & 0xffffffff00000000);
            v82 = atomic_cas64((uint64_t)&v78->f0x20_64, v79, v81);
            v83 = v79 == v82;
            if (v79 != v82) {
                v79 = v83 ? v79 : v82;
            } else {
                break;
            }
        }
        v84 = atomic_add32((uint64_t)&v78->f0x10_32, 1);
        v85 = v78->f0x28_64 + v80;
        *(uint32_u *)v85 = *(uint32_u *)v85 | v78->f0x30_32;
        v86 = (void *)v78->f0x0_64;
        if (v86 == NULL) {
            __trap("bp");
        }
        v13 = ((char *)(v86)) + v78->f0x8_32 * (uint32_t)v79;
        if (v78->f0x18_64 != 0) {
            sub_14004c030(v78, v13);
        }
        ((struct class_1466bacc0 *)((struct class_1466bacc0 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_1f8)), -1.0f, 20, 0);
        break;
    case 9:
        v87 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v88 = v87->f0x20_64;
        for (;;) {
            if ((uint32_t)v88 == 0x1fffe) {
                __trap("bp");
            }
            v89 = (uint64_t)(uint32_t)v88 << 2;
            v90 = (*(uint32_u *)(v87->f0x28_64 + v89) & 0x1ffff) | (v88 & 0xffffffff00000000);
            v91 = atomic_cas64((uint64_t)&v87->f0x20_64, v88, v90);
            v92 = v88 == v91;
            if (v88 != v91) {
                v88 = v92 ? v88 : v91;
            } else {
                break;
            }
        }
        v93 = atomic_add32((uint64_t)&v87->f0x10_32, 1);
        v94 = v87->f0x28_64 + v89;
        *(uint32_u *)v94 = *(uint32_u *)v94 | v87->f0x30_32;
        v95 = (void *)v87->f0x0_64;
        if (v95 == NULL) {
            __trap("bp");
        }
        v96 = ((struct class_1466a7800 *)(((char *)(v95)) + v87->f0x8_32 * (uint32_t)v88));
        if (v87->f0x18_64 != 0) {
            sub_14004c030(v87, v96);
        }
        v97 = 1;
        v98 = 0xbf800000;
        v13 = (void *)v96;
        goto L_b149;
    case 10:
        v99 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v100 = v99->f0x20_64;
        for (;;) {
            if ((uint32_t)v100 == 0x1fffe) {
                __trap("bp");
            }
            v101 = (uint64_t)(uint32_t)v100 << 2;
            v102 = (*(uint32_u *)(v99->f0x28_64 + v101) & 0x1ffff) | (v100 & 0xffffffff00000000);
            v103 = atomic_cas64((uint64_t)&v99->f0x20_64, v100, v102);
            v104 = v100 == v103;
            if (v100 != v103) {
                v100 = v104 ? v100 : v103;
            } else {
                break;
            }
        }
        v105 = atomic_add32((uint64_t)&v99->f0x10_32, 1);
        v106 = v99->f0x28_64 + v101;
        *(uint32_u *)v106 = *(uint32_u *)v106 | v99->f0x30_32;
        v107 = (void *)v99->f0x0_64;
        if (v107 == NULL) {
            __trap("bp");
        }
        v96 = ((struct class_1466a7800 *)(((char *)(v107)) + v99->f0x8_32 * (uint32_t)v100));
        if (v99->f0x18_64 != 0) {
            sub_14004c030(v99, v96);
        }
        v97 = 3;
        v98 = 0xbf800000;
        v13 = (void *)v96;
        goto L_b149;
    case 11:
        v108 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v109 = v108->f0x20_64;
        for (;;) {
            if ((uint32_t)v109 == 0x1fffe) {
                __trap("bp");
            }
            v110 = (uint64_t)(uint32_t)v109 << 2;
            v111 = (*(uint32_u *)(v108->f0x28_64 + v110) & 0x1ffff) | (v109 & 0xffffffff00000000);
            v112 = atomic_cas64((uint64_t)&v108->f0x20_64, v109, v111);
            v113 = v109 == v112;
            if (v109 != v112) {
                v109 = v113 ? v109 : v112;
            } else {
                break;
            }
        }
        v114 = atomic_add32((uint64_t)&v108->f0x10_32, 1);
        v115 = v108->f0x28_64 + v110;
        *(uint32_u *)v115 = *(uint32_u *)v115 | v108->f0x30_32;
        v116 = (void *)v108->f0x0_64;
        if (v116 == NULL) {
            __trap("bp");
        }
        v13 = ((char *)(v116)) + v108->f0x8_32 * (uint32_t)v109;
        if (v108->f0x18_64 != 0) {
            sub_14004c030(v108, v13);
        }
        ((struct class_1466bf8f0 *)((struct class_1466bf8f0 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_1f8)), 0, 0);
        break;
    case 12:
        v117 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v118 = v117->f0x20_64;
        for (;;) {
            if ((uint32_t)v118 == 0x1fffe) {
                __trap("bp");
            }
            v119 = (uint64_t)(uint32_t)v118 << 2;
            v120 = (*(uint32_u *)(v117->f0x28_64 + v119) & 0x1ffff) | (v118 & 0xffffffff00000000);
            v121 = atomic_cas64((uint64_t)&v117->f0x20_64, v118, v120);
            v122 = v118 == v121;
            if (v118 != v121) {
                v118 = v122 ? v118 : v121;
            } else {
                break;
            }
        }
        v123 = atomic_add32((uint64_t)&v117->f0x10_32, 1);
        v124 = v117->f0x28_64 + v119;
        *(uint32_u *)v124 = *(uint32_u *)v124 | v117->f0x30_32;
        v125 = (void *)v117->f0x0_64;
        if (v125 == NULL) {
            __trap("bp");
        }
        v13 = ((char *)(v125)) + v117->f0x8_32 * (uint32_t)v118;
        if (v117->f0x18_64 != 0) {
            sub_14004c030(v117, v13);
        }
        ((struct class_1466b7690 *)((struct class_1466b7690 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_1f8)));
        break;
    case 13:
        v126 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v127 = v126->f0x20_64;
        for (;;) {
            if ((uint32_t)v127 == 0x1fffe) {
                __trap("bp");
            }
            v128 = (uint64_t)(uint32_t)v127 << 2;
            v129 = (*(uint32_u *)(v126->f0x28_64 + v128) & 0x1ffff) | (v127 & 0xffffffff00000000);
            v130 = atomic_cas64((uint64_t)&v126->f0x20_64, v127, v129);
            v131 = v127 == v130;
            if (v127 != v130) {
                v127 = v131 ? v127 : v130;
            } else {
                break;
            }
        }
        v132 = atomic_add32((uint64_t)&v126->f0x10_32, 1);
        v133 = v126->f0x28_64 + v128;
        *(uint32_u *)v133 = *(uint32_u *)v133 | v126->f0x30_32;
        v134 = (void *)v126->f0x0_64;
        if (v134 == NULL) {
            __trap("bp");
        }
        v13 = ((char *)(v134)) + v126->f0x8_32 * (uint32_t)v127;
        if (v126->f0x18_64 != 0) {
            sub_14004c030(v126, v13);
        }
        ((struct class_1466a8100 *)((struct class_1466a8100 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_1f8)));
        break;
    case 14:
        v135 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v136 = v135->f0x20_64;
        for (;;) {
            if ((uint32_t)v136 == 0x1fffe) {
                __trap("bp");
            }
            v137 = (uint32_t)v136;
            v138 = v137 << 2;
            v139 = (*(uint32_u *)(v135->f0x28_64 + v138) & 0x1ffff) | (v136 & 0xffffffff00000000);
            v140 = atomic_cas64((uint64_t)&v135->f0x20_64, v136, v139);
            v141 = v136 == v140;
            if (v136 != v140) {
                v136 = v141 ? v136 : v140;
            } else {
                break;
            }
        }
        v142 = atomic_add32((uint64_t)&v135->f0x10_32, 1);
        v143 = v135->f0x28_64 + v138;
        *(uint32_u *)v143 = *(uint32_u *)v143 | v135->f0x30_32;
        v144 = (void *)v135->f0x0_64;
        if (v144 == NULL) {
            __trap("bp");
        }
        v145 = ((struct class_1466c0cb0 *)(((char *)(v144)) + v135->f0x8_32 * (uint32_t)v136));
        if (v135->f0x18_64 != 0) {
            sub_14004c030(v135, v145);
            v137 = __clobbered_r9;
        }
        v146 = (uint64_t)local_48;
        v147 = (uint64_t)local_58;
        v148 = (v137 & 0xffffffffffffff00) | 1;
        v13 = (void *)v145;
        goto L_b126;
    case 15:
        v149 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v150 = v149->f0x20_64;
        for (;;) {
            if ((uint32_t)v150 == 0x1fffe) {
                __trap("bp");
            }
            v151 = (uint64_t)(uint32_t)v150 << 2;
            v152 = (*(uint32_u *)(v149->f0x28_64 + v151) & 0x1ffff) | (v150 & 0xffffffff00000000);
            v153 = atomic_cas64((uint64_t)&v149->f0x20_64, v150, v152);
            v154 = v150 == v153;
            if (v150 != v153) {
                v150 = v154 ? v150 : v153;
            } else {
                break;
            }
        }
        v155 = atomic_add32((uint64_t)&v149->f0x10_32, 1);
        v156 = v149->f0x28_64 + v151;
        *(uint32_u *)v156 = *(uint32_u *)v156 | v149->f0x30_32;
        v157 = (void *)v149->f0x0_64;
        if (v157 == NULL) {
            __trap("bp");
        }
        v145 = ((struct class_1466c0cb0 *)(((char *)(v157)) + v149->f0x8_32 * (uint32_t)v150));
        if (v149->f0x18_64 != 0) {
            sub_14004c030(v149, v145);
        }
        v146 = (uint64_t)local_68;
        v147 = (uint64_t)local_78;
        v148 = 0;
        v13 = (void *)v145;
        goto L_b126;
    case 16:
        v158 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v159 = v158->f0x20_64;
        for (;;) {
            if ((uint32_t)v159 == 0x1fffe) {
                __trap("bp");
            }
            v160 = (uint64_t)(uint32_t)v159 << 2;
            v161 = (*(uint32_u *)(v158->f0x28_64 + v160) & 0x1ffff) | (v159 & 0xffffffff00000000);
            v162 = atomic_cas64((uint64_t)&v158->f0x20_64, v159, v161);
            v163 = v159 == v162;
            if (v159 != v162) {
                v159 = v163 ? v159 : v162;
            } else {
                break;
            }
        }
        v164 = atomic_add32((uint64_t)&v158->f0x10_32, 1);
        v165 = v158->f0x28_64 + v160;
        *(uint32_u *)v165 = *(uint32_u *)v165 | v158->f0x30_32;
        v166 = (void *)v158->f0x0_64;
        if (v166 == NULL) {
            __trap("bp");
        }
        v13 = ((char *)(v166)) + v158->f0x8_32 * (uint32_t)v159;
        if (v158->f0x18_64 != 0) {
            sub_14004c030(v158, v13);
        }
        ((struct class_1466adb10 *)((struct class_1466adb10 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_1f8)), 0, -1.0f);
        break;
    case 17: case 20: case 21: case 22: case 23: case 24: case 27: case 28: case 29: case 30: case 31: case 33: case 34: case 35: case 40: case 41:
        v13 = NULL;
        break;
    case 18:
        v167 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v168 = v167->f0x20_64;
        for (;;) {
            if ((uint32_t)v168 == 0x1fffe) {
                __trap("bp");
            }
            v169 = (uint64_t)(uint32_t)v168 << 2;
            v170 = (*(uint32_u *)(v167->f0x28_64 + v169) & 0x1ffff) | (v168 & 0xffffffff00000000);
            v171 = atomic_cas64((uint64_t)&v167->f0x20_64, v168, v170);
            v172 = v168 == v171;
            if (v168 != v171) {
                v168 = v172 ? v168 : v171;
            } else {
                break;
            }
        }
        v173 = atomic_add32((uint64_t)&v167->f0x10_32, 1);
        v174 = v167->f0x28_64 + v169;
        *(uint32_u *)v174 = *(uint32_u *)v174 | v167->f0x30_32;
        v175 = (void *)v167->f0x0_64;
        if (v175 == NULL) {
            __trap("bp");
        }
        v13 = ((char *)(v175)) + v167->f0x8_32 * (uint32_t)v168;
        if (v167->f0x18_64 != 0) {
            sub_14004c030(v167, v13);
        }
        ((struct class_1466aa040 *)((struct class_1466aa040 *)v13))->ctor();
        break;
    case 19:
        v176 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v177 = v176->f0x20_64;
        for (;;) {
            if ((uint32_t)v177 == 0x1fffe) {
                __trap("bp");
            }
            v178 = (uint32_t)v177;
            v179 = v178 << 2;
            v180 = (*(uint32_u *)(v176->f0x28_64 + v179) & 0x1ffff) | (v177 & 0xffffffff00000000);
            v181 = atomic_cas64((uint64_t)&v176->f0x20_64, v177, v180);
            v182 = v177 == v181;
            if (v177 != v181) {
                v177 = v182 ? v177 : v181;
            } else {
                break;
            }
        }
        v183 = atomic_add32((uint64_t)&v176->f0x10_32, 1);
        v184 = v176->f0x28_64 + v179;
        *(uint32_u *)v184 = *(uint32_u *)v184 | v176->f0x30_32;
        v185 = (void *)v176->f0x0_64;
        if (v185 == NULL) {
            __trap("bp");
        }
        v145 = ((struct class_1466c0cb0 *)(((char *)(v185)) + v176->f0x8_32 * (uint32_t)v177));
        if (v176->f0x18_64 != 0) {
            sub_14004c030(v176, v145);
            v178 = __clobbered_r9;
        }
        *(uint8_t *)local_208 = 1;
        *(uint8_t *)local_210 = 0;
        *(uint32_u *)local_218 = 0x3e333333;
        v146 = (uint64_t)local_88;
        v147 = (uint64_t)local_98;
        v148 = (v178 & 0xffffffffffffff00) | 3;
        v13 = (void *)v145;
        goto L_b127;
    case 25:
        v186 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v187 = v186->f0x20_64;
        for (;;) {
            if ((uint32_t)v187 == 0x1fffe) {
                __trap("bp");
            }
            v188 = (uint64_t)(uint32_t)v187 << 2;
            v189 = (*(uint32_u *)(v186->f0x28_64 + v188) & 0x1ffff) | (v187 & 0xffffffff00000000);
            v190 = atomic_cas64((uint64_t)&v186->f0x20_64, v187, v189);
            v191 = v187 == v190;
            if (v187 != v190) {
                v187 = v191 ? v187 : v190;
            } else {
                break;
            }
        }
        v192 = atomic_add32((uint64_t)&v186->f0x10_32, 1);
        v193 = v186->f0x28_64 + v188;
        *(uint32_u *)v193 = *(uint32_u *)v193 | v186->f0x30_32;
        v194 = (void *)v186->f0x0_64;
        if (v194 == NULL) {
            __trap("bp");
        }
        v13 = ((char *)(v194)) + v186->f0x8_32 * (uint32_t)v187;
        if (v186->f0x18_64 != 0) {
            sub_14004c030(v186, v13);
        }
        ((struct class_1466bf460 *)((struct class_1466bf460 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_1f8)), 0, 0);
        break;
    case 26:
        v195 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v196 = v195->f0x20_64;
        for (;;) {
            if ((uint32_t)v196 == 0x1fffe) {
                __trap("bp");
            }
            v197 = (uint64_t)(uint32_t)v196 << 2;
            v198 = (*(uint32_u *)(v195->f0x28_64 + v197) & 0x1ffff) | (v196 & 0xffffffff00000000);
            v199 = atomic_cas64((uint64_t)&v195->f0x20_64, v196, v198);
            v200 = v196 == v199;
            if (v196 != v199) {
                v196 = v200 ? v196 : v199;
            } else {
                break;
            }
        }
        v201 = atomic_add32((uint64_t)&v195->f0x10_32, 1);
        v202 = v195->f0x28_64 + v197;
        *(uint32_u *)v202 = *(uint32_u *)v202 | v195->f0x30_32;
        v203 = (void *)v195->f0x0_64;
        if (v203 == NULL) {
            __trap("bp");
        }
        v13 = ((char *)(v203)) + v195->f0x8_32 * (uint32_t)v196;
        if (v195->f0x18_64 != 0) {
            sub_14004c030(v195, v13);
        }
        ((struct class_1466bc780 *)((struct class_1466bc780 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_1f8)), 2.0f, 0, 0);
        break;
    case 32:
        v204 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v205 = v204->f0x20_64;
        for (;;) {
            if ((uint32_t)v205 == 0x1fffe) {
                __trap("bp");
            }
            v206 = (uint64_t)(uint32_t)v205 << 2;
            v207 = (*(uint32_u *)(v204->f0x28_64 + v206) & 0x1ffff) | (v205 & 0xffffffff00000000);
            v208 = atomic_cas64((uint64_t)&v204->f0x20_64, v205, v207);
            v209 = v205 == v208;
            if (v205 != v208) {
                v205 = v209 ? v205 : v208;
            } else {
                break;
            }
        }
        v210 = atomic_add32((uint64_t)&v204->f0x10_32, 1);
        v211 = v204->f0x28_64 + v206;
        *(uint32_u *)v211 = *(uint32_u *)v211 | v204->f0x30_32;
        v212 = (void *)v204->f0x0_64;
        if (v212 == NULL) {
            __trap("bp");
        }
        v13 = ((char *)(v212)) + v204->f0x8_32 * (uint32_t)v205;
        if (v204->f0x18_64 != 0) {
            sub_14004c030(v204, v13);
        }
        ((struct class_1466beff0 *)((struct class_1466beff0 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_1f8)), 0);
        break;
    case 36: case 37: case 38: case 39:
        v213 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v214 = v213->f0x20_64;
        for (;;) {
            if ((uint32_t)v214 == 0x1fffe) {
                __trap("bp");
            }
            v215 = (uint64_t)(uint32_t)v214 << 2;
            v216 = (*(uint32_u *)(v213->f0x28_64 + v215) & 0x1ffff) | (v214 & 0xffffffff00000000);
            v217 = atomic_cas64((uint64_t)&v213->f0x20_64, v214, v216);
            v218 = v214 == v217;
            if (v214 != v217) {
                v214 = v218 ? v214 : v217;
            } else {
                break;
            }
        }
        v219 = atomic_add32((uint64_t)&v213->f0x10_32, 1);
        v220 = v213->f0x28_64 + v215;
        *(uint32_u *)v220 = *(uint32_u *)v220 | v213->f0x30_32;
        v221 = (void *)v213->f0x0_64;
        if (v221 == NULL) {
            __trap("bp");
        }
        v13 = ((char *)(v221)) + v213->f0x8_32 * (uint32_t)v214;
        if (v213->f0x18_64 != 0) {
            sub_14004c030(v213, v13);
        }
        ((struct class_1466a92e0 *)((struct class_1466a92e0 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_1f8)), 0);
        break;
    case 42:
        v222 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v223 = v222->f0x20_64;
        for (;;) {
            if ((uint32_t)v223 == 0x1fffe) {
                __trap("bp");
            }
            v224 = (uint64_t)(uint32_t)v223 << 2;
            v225 = (*(uint32_u *)(v222->f0x28_64 + v224) & 0x1ffff) | (v223 & 0xffffffff00000000);
            v226 = atomic_cas64((uint64_t)&v222->f0x20_64, v223, v225);
            v227 = v223 == v226;
            if (v223 != v226) {
                v223 = v227 ? v223 : v226;
            } else {
                break;
            }
        }
        v228 = atomic_add32((uint64_t)&v222->f0x10_32, 1);
        v229 = v222->f0x28_64 + v224;
        *(uint32_u *)v229 = *(uint32_u *)v229 | v222->f0x30_32;
        v230 = (void *)v222->f0x0_64;
        if (v230 == NULL) {
            __trap("bp");
        }
        v13 = ((char *)(v230)) + v222->f0x8_32 * (uint32_t)v223;
        if (v222->f0x18_64 != 0) {
            sub_14004c030(v222, v13);
        }
        ((struct class_1466bde30 *)((struct class_1466bde30 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_1f8)), 20.0f, 0);
        break;
    case 43:
        v231 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v232 = a1->f0x70_32;
        v233 = v231->f0x20_64;
        for (;;) {
            if ((uint32_t)v233 == 0x1fffe) {
                __trap("bp");
            }
            v234 = (uint64_t)(uint32_t)v233 << 2;
            v235 = (*(uint32_u *)(v231->f0x28_64 + v234) & 0x1ffff) | (v233 & 0xffffffff00000000);
            v236 = atomic_cas64((uint64_t)&v231->f0x20_64, v233, v235);
            v237 = v233 == v236;
            if (v233 != v236) {
                v233 = v237 ? v233 : v236;
            } else {
                break;
            }
        }
        v238 = atomic_add32((uint64_t)&v231->f0x10_32, 1);
        v239 = v231->f0x28_64 + v234;
        *(uint32_u *)v239 = *(uint32_u *)v239 | v231->f0x30_32;
        v240 = (void *)v231->f0x0_64;
        if (v240 == NULL) {
            __trap("bp");
        }
        v13 = ((char *)(v240)) + v231->f0x8_32 * (uint32_t)v233;
        if (v231->f0x18_64 != 0) {
            sub_14004c030(v231, v13);
        }
        ((struct class_1466c0820 *)((struct class_1466c0820 *)v13))->ctor(((struct s_140fdecc0_1 *)(local_1f8)), 0, v232 == 8 ? v232 : 2);
        break;
    default:
        __unreachable();
    }
    return (uint64_t)v13;
L_b149:
    ((struct class_1466a7800 *)(v96))->ctor(((struct s_140fdecc0_1 *)(local_1f8)), v97, v98, 0);
    return (uint64_t)v13;
L_b126:
    *(uint8_t *)local_208 = 1;
    *(uint8_t *)local_210 = 0;
    *(uint32_u *)local_218 = 0x3f060a92;
L_b127:
    *(uint128_t *)v146 = 0;
    *(uint128_t *)v147 = 0;
    ((struct class_1466c0cb0 *)(v145))->ctor(((struct s_140fdecc0_1 *)(local_1f8)), ((void *)(v147)), v148, *(uint64_u *)local_218, *(uint32_u *)local_210, *(uint32_u *)local_208, v146);
    return (uint64_t)v13;
}
