#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140065780.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_140109ff0.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117ab0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_140324f20.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/task/ai_14045ed90.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/system/system_1406b9ad0.h"
#include "americas/src/sub_story/game/stats/stats_140764800.h"
#include "americas/src/sub_story/game/renderer/renderer_140a1cac0.h"
#include "americas/src/sub_story/game/camera/camera_140b39ea0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/script/script_140e132a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141065fa0.h"
#include "americas/src/sub_story/game/system/system_14146f230.h"
#include "americas/src/sub_story/game/system/system_1414a6140.h"
#include "americas/src/sub_story/game/system/system_141647220.h"
#include "americas/src/sub_story/game/renderer/renderer_14327bf30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5000.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/system/system_14501f530.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/system/system_1454dbda0.h"
#include "americas/src/sub_story/game/frontend/frontend_1456cf170.h"
#include "americas/src/sub_story/game/streaming/streaming_1457268f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145726900.h"
#include "americas/src/sub_story/game/streaming/streaming_145726940.h"
#include "americas/src/sub_story/game/streaming/streaming_145726950.h"
#include "americas/src/sub_story/game/network/network_14593fb70.h"
#include "americas/src/sub_story/game/audio/audio_145ed7bd0.h"

int32_t sub_140f7c7b0(int32_t a1, uint8_t a2)
{
    struct s_140f7c7b0_33 *v1;
    uint64_t v2, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v32, v39, v40, v43, v44, v46, v47,
        v48, v51, v52, v54, v55, v56, v59, v60, v62, v63, v64, v66, v68, v69, v71, v72, v73, v75, v77,
        v78, v80, v81, v82, v84, v86, v87, v89, v90, v91, v92, v94, v95, v96, v100, v102, v109, v112,
        v116, v119, v123, v126, v130, v131, v133, v135, v136, v138, v140, v141, v143, v145;
    void *v3, *v42, *v45, *v50, *v53, *v58, *v61, *v67, *v70, *v76, *v79, *v85, *v88, *v97, *v98, *v99,
        *v115, *v122, *v129, *v134, *v139, *v144;
    uint128_t v4;
    int32_t v5, v6, v11;
    uint32_t v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v36, v37, v106, v107;
    uint8_t v10, v35, v38, v105, v108;
    uint16_t v24, v31, v41, v49, v57, v65, v74, v83, v93, v101, v111, v118, v125, v132, v137, v142;
    struct s_140f7c7b0_34 *v33;
    struct s_140f7c7b0_35 *v34;
    struct s_140f7c7b0_41 *v103;
    struct s_140f7c7b0_42 *v104;
    struct s_140f7c7b0_43 *v110;
    struct s_140f7c7b0_44 *v113;
    struct s_140f7c7b0_45 *v114;
    struct s_140f7c7b0_47 *v117;
    struct s_140f7c7b0_48 *v120;
    struct s_140f7c7b0_49 *v121;
    struct s_140f7c7b0_51 *v124;
    struct s_140f7c7b0_52 *v127;
    struct s_140f7c7b0_53 *v128;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[28];

    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
        v3 = (void *)v1 + 5176;
    } else {
        v3 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v2 = *(uint64_u *)v3;
    }
    if (v2 != -1) {
        *(uint8_t *)&g_14849fdd2 = 1;
        sub_140f7e260();
        *(uint32_u *)&g_14849fdd8 = 0;
    }
    sub_145726940(*(uint8_t *)&g_1484a1024);
    if (*(uint8_t *)&g_1484a1024 != 0) {
        v4 = 0x40000000;
    } else {
        v4 = 0x3f800000;
    }
    sub_1457268f0(v4);
    v5 = a1 << 1;
    v6 = a1 / 2;
    v7 = v6 > 1 ? v6 : 1;
    v8 = v7 >> 1;
    v9 = v8 + (v8 == 0);
    v10 = *(uint8_t *)&g_1484a1024;
    v11 = v10 == 0 ? v5 : (v5 < 768 ? v5 : 768);
    v12 = v10 != 0 ? v7 : (uint32_t)a1;
    v13 = (uint8_t)sub_144fc5000() == 0 ? v7 : v12;
    v14 = (uint16_t)sub_145726900(3);
    if ((uint8_t)sub_140f7d7c0(0, 1, 2, 3, v14, v11) == 0) {
        v15 = 0;
    } else {
        v16 = (uint16_t)sub_145726900(2);
        if ((uint8_t)sub_140f7d7c0(3, 4, 5, 2, v16, a1) == 0) {
            v15 = 0;
        } else {
            v17 = (uint16_t)sub_145726900(1);
            if ((uint8_t)sub_140f7d7c0(6, 7, 8, 1, v17, v13) == 0) {
                v15 = 0;
            } else {
                v18 = (uint16_t)sub_145726900(0);
                v15 = (uint32_t)sub_140f7d7c0(9, 10, 11, 0, v18, v9);
            }
        }
    }
    if (a2 != 0) {
        v19 = (uint32_t)sub_145ed7bd0(2);
        if ((uint8_t)sub_14327d180(0, 1, 2, 3, v19 << 1) != 0) {
            if ((uint8_t)sub_14327d180(3, 4, 5, 2, v19) != 0) {
                if ((uint8_t)sub_14327d180(6, 7, 8, 1, v19 >> 1) != 0) {
                    sub_14327d180(9, 10, 11, 0, v19 >> 2);
                }
            }
        }
    }
    if ((uint8_t)v15 == 0) {
        return v15;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
        v20 = sub_1400063f0();
        *(uint64_u *)v3 = v20;
    } else {
        v20 = *(uint64_u *)v3;
    }
    if (v20 == -1) {
        return v15;
    }
    *(uint32_u *)&local_98[28] = v15;
    v21 = 0;
    do {
        local_b0 = v21;
        v22 = v21 << 4;
        v23 = v22 + (uint64_t)g_14849c0e8;
        v24 = *(uint16_u *)v23;
        if (v24 == 0) goto continue_b49;
        v25 = v22 + (uint64_t)g_14849c0e0;
        v26 = v22 + (uint64_t)g_14849fb90;
        v27 = local_b0 * 80;
        v28 = v27 + (uint64_t)g_14849c1a0;
        v29 = v27 + (uint64_t)g_14849c1b0;
        v30 = 0;
        v31 = v24;
        do {
            v32 = v30 << 3;
            v33 = *(ptr_u *)(*(uint64_u *)v25 + v32);
            if (v33 == NULL) goto continue_b29;
            v34 = (struct s_140f7c7b0_35 *)v33->f0x8_64;
            v35 = v34->f0x3e_8;
            v36 = v34->f0x3c_16;
            *(uint64_u *)local_78 = 2;
            *(uint64_u *)&local_78[8] = 1;
            v37 = v35 == 3 ? 1 : v36;
            v38 = *(uint8_t *)&g_14849fb80;
            *(uint32_u *)&local_78[16] = v37;
            *(uint64_u *)&local_78[20] = 0x60100000000;
            if (v38 == 1) {
                v39 = sub_141647220(v34, local_78, 0);
                v40 = v22 + (uint64_t)g_14849fb98;
                v41 = *(uint16_u *)v40;
                v42 = *(ptr_u *)v26;
                v43 = v22 + (uint64_t)g_14849fb9a;
                if (v41 == *(uint16_u *)v43) {
                    local_b8 = v39;
                    v44 = (uint64_t)v41 << 3;
                    v45 = (void *)sub_144d9c140(8, v44 + 128);
                    local_a8 = (uint64_t)v45;
                    memcpy(v45, v42, v44);
                    if (v42 != NULL) {
                        sub_144d9c130(v42);
                    }
                    v42 = (void *)local_a8;
                    v39 = local_b8;
                    *(uint16_u *)v43 = v41 + 16;
                    *(ptr_u *)v26 = v42;
                    v46 = *(uint16_u *)v40;
                } else {
                    v46 = v41;
                }
                *(uint16_u *)v40 = v46 + 1;
                *(uint64_u *)(v42 + ((uint64_t)(uint16_t)v46 << 3)) = v39;
                v34 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v25 + v32) + 8);
            }
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 1;
            *(uint32_u *)&local_98[16] = v37;
            *(uint64_u *)&local_98[20] = 0x60100000000;
            v47 = sub_140f7d260(v34, local_98, 0);
            v48 = v27 + (uint64_t)g_14849c1a8;
            v49 = *(uint16_u *)v48;
            v50 = *(ptr_u *)v28;
            v51 = v27 + (uint64_t)g_14849c1aa;
            if (v49 == *(uint16_u *)v51) {
                local_b8 = v47;
                v52 = (uint64_t)v49 << 3;
                v53 = (void *)sub_144d9c140(8, v52 + 128);
                memcpy(v53, v50, v52);
                if (v50 != NULL) {
                    sub_144d9c130(v50);
                }
                v47 = local_b8;
                *(uint16_u *)v51 = v49 + 16;
                *(ptr_u *)v28 = v53;
                v54 = *(uint16_u *)v48;
                v50 = v53;
            } else {
                v54 = v49;
            }
            *(uint16_u *)v48 = v54 + 1;
            *(uint64_u *)(v50 + ((uint64_t)(uint16_t)v54 << 3)) = v47;
            v55 = sub_140f7d260(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v25 + v32) + 8), local_98, 0);
            v56 = v27 + (uint64_t)g_14849c1b8;
            v57 = *(uint16_u *)v56;
            v58 = *(ptr_u *)v29;
            v59 = v27 + (uint64_t)g_14849c1ba;
            if (v57 == *(uint16_u *)v59) {
                local_b8 = v55;
                v60 = (uint64_t)v57 << 3;
                v61 = (void *)sub_144d9c140(8, v60 + 128);
                memcpy(v61, v58, v60);
                if (v58 != NULL) {
                    sub_144d9c130(v58);
                }
                v55 = local_b8;
                *(uint16_u *)v59 = v57 + 16;
                *(ptr_u *)v29 = v61;
                v62 = *(uint16_u *)v56;
                v58 = v61;
            } else {
                v62 = v57;
            }
            *(uint16_u *)v56 = v62 + 1;
            *(uint64_u *)(v58 + ((uint64_t)(uint16_t)v62 << 3)) = v55;
            v63 = sub_140f7d260(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v25 + v32) + 8), local_98, 0);
            v64 = v27 + (uint64_t)g_14849c1c8;
            v65 = *(uint16_u *)v64;
            v66 = v27 + (uint64_t)g_14849c1c0;
            v67 = *(ptr_u *)v66;
            v68 = v27 + (uint64_t)g_14849c1ca;
            if (v65 == *(uint16_u *)v68) {
                local_b8 = v63;
                v69 = (uint64_t)v65 << 3;
                v70 = (void *)sub_144d9c140(8, v69 + 128);
                memcpy(v70, v67, v69);
                if (v67 != NULL) {
                    sub_144d9c130(v67);
                }
                v63 = local_b8;
                *(uint16_u *)v68 = v65 + 16;
                *(ptr_u *)v66 = v70;
                v71 = *(uint16_u *)v64;
                v67 = v70;
            } else {
                v71 = v65;
            }
            *(uint16_u *)v64 = v71 + 1;
            *(uint64_u *)(v67 + ((uint64_t)(uint16_t)v71 << 3)) = v63;
            v72 = sub_140f7d260(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v25 + v32) + 8), local_98, 0);
            v73 = v27 + (uint64_t)g_14849c1d8;
            v74 = *(uint16_u *)v73;
            v75 = v27 + (uint64_t)g_14849c1d0;
            v76 = *(ptr_u *)v75;
            v77 = v27 + (uint64_t)g_14849c1da;
            if (v74 == *(uint16_u *)v77) {
                local_b8 = v72;
                v78 = (uint64_t)v74 << 3;
                v79 = (void *)sub_144d9c140(8, v78 + 128);
                memcpy(v79, v76, v78);
                if (v76 != NULL) {
                    sub_144d9c130(v76);
                }
                v72 = local_b8;
                *(uint16_u *)v77 = v74 + 16;
                *(ptr_u *)v75 = v79;
                v80 = *(uint16_u *)v73;
                v76 = v79;
            } else {
                v80 = v74;
            }
            *(uint16_u *)v73 = v80 + 1;
            *(uint64_u *)(v76 + ((uint64_t)(uint16_t)v80 << 3)) = v72;
            v81 = sub_140f7d260(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v25 + v32) + 8), local_98, 0);
            v82 = v27 + (uint64_t)g_14849c1e8;
            v83 = *(uint16_u *)v82;
            v84 = v27 + (uint64_t)g_14849c1e0;
            v85 = *(ptr_u *)v84;
            v86 = v27 + (uint64_t)g_14849c1ea;
            if (v83 == *(uint16_u *)v86) {
                local_b8 = v81;
                v87 = (uint64_t)v83 << 3;
                v88 = (void *)sub_144d9c140(8, v87 + 128);
                memcpy(v88, v85, v87);
                if (v85 != NULL) {
                    sub_144d9c130(v85);
                }
                v81 = local_b8;
                *(uint16_u *)v86 = v83 + 16;
                *(ptr_u *)v84 = v88;
                v89 = *(uint16_u *)v82;
                v85 = v88;
            } else {
                v89 = v83;
            }
            *(uint16_u *)v82 = v89 + 1;
            *(uint64_u *)(v85 + ((uint64_t)(uint16_t)v89 << 3)) = v81;
            v31 = *(uint16_u *)v23;
        continue_b29:
            v30 = v30 + 1;
        } while (v30 < v31);
    continue_b49:
        v90 = local_b0;
        v21 = v90 + 1;
    } while (v90 != 11);
    if (*(uint8_t *)&g_148d59c29 != 1) {
        sub_140f7df80();
        return *(uint32_u *)&local_98[28];
    }
    local_a0 = 0;
    do {
        v91 = local_a0 << 4;
        v92 = v91 + (uint64_t)g_14849c568;
        v93 = *(uint16_u *)v92;
        if (v93 == 0) goto continue_b80;
        v94 = v91 + (uint64_t)g_14849c560;
        v95 = local_a0;
        local_b0 = v91 + (uint64_t)g_14849fc50;
        v96 = v95 * 80;
        v97 = (void *)g_14849c640 + v96;
        v98 = (void *)g_14849c650 + v96;
        v99 = (void *)g_14849c660 + v96;
        local_b8 = v96 + (uint64_t)g_14849c620;
        local_a8 = v96 + (uint64_t)&g_14849c630;
        v100 = 0;
        v101 = v93;
        do {
            v102 = v100 << 3;
            v103 = *(ptr_u *)(*(uint64_u *)v94 + v102);
            if (v103 == NULL) goto continue_b79;
            v104 = (struct s_140f7c7b0_42 *)v103->f0x8_64;
            v105 = v104->f0x3e_8;
            v106 = v104->f0x3c_16;
            *(uint64_u *)local_78 = 2;
            *(uint64_u *)&local_78[8] = 1;
            v107 = v105 == 3 ? 1 : v106;
            v108 = *(uint8_t *)&g_14849fb80;
            *(uint32_u *)&local_78[16] = v107;
            *(uint64_u *)&local_78[20] = 0x60100000000;
            if (v108 == 1) {
                v109 = sub_141647220(v104, local_78, 0);
                v110 = (struct s_140f7c7b0_43 *)local_b0;
                v111 = v110->f0x8_16;
                if (v111 != v110->f0xa_16) {
                    v112 = v111;
                } else {
                    v113 = (struct s_140f7c7b0_44 *)local_b0;
                    sub_14045f0d0(v113, (uint64_t)v111 + 16, v111);
                    v112 = v113->f0x8_16;
                }
                v114 = (struct s_140f7c7b0_45 *)local_b0;
                v115 = (void *)v114->f0x0_64;
                v114->f0x8_16 = v112 + 1;
                *(uint64_u *)(v115 + ((uint64_t)(uint16_t)v112 << 3)) = v109;
                v104 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v94 + v102) + 8);
            }
            *(uint64_u *)local_98 = 2;
            *(uint64_u *)&local_98[8] = 1;
            *(uint32_u *)&local_98[16] = v107;
            *(uint64_u *)&local_98[20] = 0x60100000000;
            v116 = sub_140f7d260(v104, local_98, 0);
            v117 = (struct s_140f7c7b0_47 *)local_b8;
            v118 = v117->f0x8_16;
            if (v118 != v117->f0xa_16) {
                v119 = v118;
            } else {
                v120 = (struct s_140f7c7b0_48 *)local_b8;
                sub_1456cf170(v120, (uint64_t)v118 + 16, v118);
                v119 = v120->f0x8_16;
            }
            v121 = (struct s_140f7c7b0_49 *)local_b8;
            v122 = (void *)v121->f0x0_64;
            v121->f0x8_16 = v119 + 1;
            *(uint64_u *)(v122 + ((uint64_t)(uint16_t)v119 << 3)) = v116;
            v123 = sub_140f7d260(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v94 + v102) + 8), local_98, 0);
            v124 = (struct s_140f7c7b0_51 *)local_a8;
            v125 = v124->f0x8_16;
            if (v125 != v124->f0xa_16) {
                v126 = v125;
            } else {
                v127 = (struct s_140f7c7b0_52 *)local_a8;
                sub_1456cf170(v127, (uint64_t)v125 + 16, v125);
                v126 = v127->f0x8_16;
            }
            v128 = (struct s_140f7c7b0_53 *)local_a8;
            v129 = (void *)v128->f0x0_64;
            v128->f0x8_16 = v126 + 1;
            *(uint64_u *)(v129 + ((uint64_t)(uint16_t)v126 << 3)) = v123;
            v130 = sub_140f7d260(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v94 + v102) + 8), local_98, 0);
            v131 = v96 + (uint64_t)g_14849c648;
            v132 = *(uint16_u *)v131;
            if (v132 != *(uint16_u *)(g_14849c64a + v96)) {
                v133 = v132;
            } else {
                sub_1456cf170(v97, (uint64_t)v132 + 16, v132);
                v133 = *(uint16_u *)v131;
            }
            v134 = *(ptr_u *)v97;
            *(uint16_u *)v131 = v133 + 1;
            *(uint64_u *)(v134 + ((uint64_t)(uint16_t)v133 << 3)) = v130;
            v135 = sub_140f7d260(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v94 + v102) + 8), local_98, 0);
            v136 = v96 + (uint64_t)g_14849c658;
            v137 = *(uint16_u *)v136;
            if (v137 != *(uint16_u *)(g_14849c65a + v96)) {
                v138 = v137;
            } else {
                sub_1456cf170(v98, (uint64_t)v137 + 16, v137);
                v138 = *(uint16_u *)v136;
            }
            v139 = *(ptr_u *)v98;
            *(uint16_u *)v136 = v138 + 1;
            *(uint64_u *)(v139 + ((uint64_t)(uint16_t)v138 << 3)) = v135;
            v140 = sub_140f7d260(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v94 + v102) + 8), local_98, 0);
            v141 = v96 + (uint64_t)g_14849c668;
            v142 = *(uint16_u *)v141;
            if (v142 != *(uint16_u *)(g_14849c66a + v96)) {
                v143 = v142;
            } else {
                sub_1456cf170(v99, (uint64_t)v142 + 16, v142);
                v143 = *(uint16_u *)v141;
            }
            v144 = *(ptr_u *)v99;
            *(uint16_u *)v141 = v143 + 1;
            *(uint64_u *)(v144 + ((uint64_t)(uint16_t)v143 << 3)) = v140;
            v101 = *(uint16_u *)v92;
        continue_b79:
            v100 = v100 + 1;
        } while (v100 < v101);
    continue_b80:
        v145 = local_a0;
        local_a0 = v145 + 1;
    } while (v145 != 11);
    sub_140f7df80();
    return *(uint32_u *)&local_98[28];
}

uint64_t sub_140f7d260(struct s_140f7d260_0 *a1, struct s_140f7d260_1 *a2, struct s_140f7d260_2 *a3)
{
    struct s_140f7d260_32 *v1;
    uint64_t v2, v3, v5;
    uint8_t v4, v6, v7;
    uint16_t v8;
    uint8_t local_2e[6];
    uint64_t local_28;

    if (a1 == NULL) {
        __trap("bp");
    }
    if ((a1->f0x10_8 & 4) == 0) {
        v1 = (struct s_140f7d260_32 *)a1->f0x30_64;
        for (; v1 != NULL; v1 = v2 & 0xfffffffffffffff8) {
            v2 = v1->f0x0_64;
            if (((uint32_t)v2 & 7) != 2) continue;
            if (v1->f0x11_8 == 255) break;
            return sub_140f7d4b0(a1, a2, a3);
        }
    }
    if (a3 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144fafef0)(a3,   &v3);
    } else {
        ((void (*)(FD_ANYARGS))sub_140f7d460)(&local_28,   &v3);
        a3 = (struct s_140f7d260_2 *)local_28;
    }
    v4 = a2->f0x19_8;
    v5 = (v3 & 0xffffffffffffff00) | v4;
    if (v4 != 0) {
        a3->f0x8_64 = (uint64_t)a1;
        if (v4 > 12) {
            v6 = 5;
        } else {
            v6 = *(uint8_t *)(g_1461ed7c4 + (uint8_t)(v5 - 1));
        }
    } else {
        v7 = a1->f0x3e_8;
        if (v7 != 1) {
            if (v7 != 0) {
                if (v7 != 2) {
                    if (v7 != 3) {
                        a3->f0x8_64 = (uint64_t)a1;
                        v5 = 1;
                        v6 = 4;
                    } else {
                        a3->f0x8_64 = (uint64_t)a1;
                        v5 = 10;
                        v6 = 3;
                    }
                } else {
                    if (a1->f0x3c_16 > 6) {
                        v5 = 9;
                    } else if ((int8_t)a1->f0x45_8 < 0) {
                        v5 = 9;
                    } else {
                        v5 = 8;
                    }
                    a3->f0x8_64 = (uint64_t)a1;
                    v6 = 2;
                }
            } else {
                if (a1->f0x3c_16 > 1) {
                    v5 = 3;
                } else if ((int8_t)a1->f0x45_8 < 0) {
                    v5 = 3;
                } else {
                    v5 = 2;
                }
                a3->f0x8_64 = (uint64_t)a1;
                v6 = 0;
            }
        } else {
            v8 = a1->f0x3c_16;
            if (a1->f0x41_8 != 0) {
                if (v8 > 1) {
                    v5 = 7;
                } else if ((int8_t)a1->f0x45_8 > -1) {
                    v5 = 5;
                } else {
                    v5 = 7;
                }
            } else if (v8 > 1) {
                v5 = 6;
            } else if ((int8_t)a1->f0x45_8 < 0) {
                v5 = 6;
            } else {
                v5 = 4;
            }
            a3->f0x8_64 = (uint64_t)a1;
            v6 = 1;
        }
    }
    a3->f0x10_8 = ((uint8_t)v5 << 4) | v6;
    a3->f0x12_32 = 0xffffffff;
    a3->f0x16_16 = 0xffff;
    sub_1454dbda0(a1, local_2e, a2);
    a3->f0x16_16 = *(uint16_u *)&local_2e[4];
    a3->f0x12_32 = *(uint32_u *)local_2e;
    if ((uint8_t)sub_14501f530(a3, a1, a2) == 0) {
        VCALL(a3, 0)(a3, 1);
        a3 = NULL;
    }
    return (uint64_t)a3;
}

void sub_140f7d460(void *a1)
{
    struct class_1461ecda0 *v1;

    v1 = (struct class_1461ecda0 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_16 = 532;
        v1->f0x12_32 = 0xffffffff;
        v1->f0x16_16 = 0xffff;
        v1->f0x18_64 = 0;
        v1->vt = (void *)&g_1461ecda0;
    }
    *(ptr_u *)a1 = v1;
    return;
}

uint64_t sub_140f7d4b0(struct s_140f7d4b0_0 *a1, struct s_140f7d4b0_1 *a2, struct s_140f7d4b0_2 *a3)
{
    struct s_140f7d4b0_32 *v1;
    uint64_t v2, v4, v7, v17;
    bool v3;
    struct s_140f7d4b0_2 *v5;
    uint8_t v6, v8, v9;
    uint16_t v10;
    uint128_t v11, v15;
    struct s_140004b40_0 *v12;
    void *v13, *v18, *v19, *v21, *v22, *v23;
    struct s_140f7d4b0_34 *v14;
    uint32_t v16;
    struct s_140f7d4b0_33 *v20;
    uint8_t local_7e[34];
    uint64_t local_50;

    if ((a1->f0x10_8 & 4) != 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_140f7d4b0_32 *)a1->f0x30_64;
        if (v1 != NULL) {
            for (;;) {
                v2 = v1->f0x0_64;
                if (((uint32_t)v2 & 7) == 2) break;
                v1 = (struct s_140f7d4b0_32 *)(v2 & 0xfffffffffffffff8);
                if (v1 == NULL) break;
            }
        }
    }
    v3 = a3 != NULL;
    if (v3) {
        ((void (*)(FD_ANYARGS))sub_144fafef0)(a3,   &v4);
        v5 = a3;
    } else {
        ((void (*)(FD_ANYARGS))sub_140f7d460)(&local_50,   &v4);
        v5 = (struct s_140f7d4b0_2 *)local_50;
    }
    v6 = a2->f0x19_8;
    v7 = (v4 & 0xffffffffffffff00) | v6;
    if (v6 == 0) {
        v8 = a1->f0x3e_8;
        if (v8 != 1) {
            if (v8 != 0) {
                if (v8 != 2) {
                    if (v8 != 3) {
                        v5->f0x8_64 = (uint64_t)a1;
                        v7 = 1;
                        v9 = 4;
                    } else {
                        v5->f0x8_64 = (uint64_t)a1;
                        v7 = 10;
                        v9 = 3;
                    }
                } else {
                    if (a1->f0x3c_16 > 6) {
                        v7 = 9;
                    } else if ((int8_t)a1->f0x45_8 < 0) {
                        v7 = 9;
                    } else {
                        v7 = 8;
                    }
                    v5->f0x8_64 = (uint64_t)a1;
                    v9 = 2;
                }
            } else {
                if (a1->f0x3c_16 > 1) {
                    v7 = 3;
                } else if ((int8_t)a1->f0x45_8 < 0) {
                    v7 = 3;
                } else {
                    v7 = 2;
                }
                v5->f0x8_64 = (uint64_t)a1;
                v9 = 0;
            }
        } else {
            v10 = a1->f0x3c_16;
            if (a1->f0x41_8 != 0) {
                if (v10 > 1) {
                    v7 = 7;
                } else if ((int8_t)a1->f0x45_8 > -1) {
                    v7 = 5;
                } else {
                    v7 = 7;
                }
            } else if (v10 > 1) {
                v7 = 6;
            } else if ((int8_t)a1->f0x45_8 < 0) {
                v7 = 6;
            } else {
                v7 = 4;
            }
            v5->f0x8_64 = (uint64_t)a1;
            v9 = 1;
        }
    } else {
        v5->f0x8_64 = (uint64_t)a1;
        if (v6 > 12) {
            v9 = 5;
        } else {
            v9 = *(uint8_t *)(g_1461ed7c4 + (uint8_t)(v7 - 1));
        }
    }
    v5->f0x10_8 = ((uint8_t)v7 << 4) | v9;
    v5->f0x12_32 = 0xffffffff;
    v5->f0x16_16 = 0xffff;
    sub_1454dbda0(a1, local_7e, a2);
    v5->f0x16_16 = *(uint16_u *)&local_7e[4];
    v5->f0x12_32 = *(uint32_u *)local_7e;
    if (v1->f0x10_8 == 1) {
        if ((uint8_t)sub_14501f530(v5, a1, a2) == 0) {
            VCALL(v5, 0)(v5, 1);
            return 0;
        }
    }
    if (v3) {
        v11 = *(uint128_u *)a2;
        v12 = (struct s_140004b40_0 *)(*(uint64_u *)&g_1475eaea0 + (uint64_t)v1->f0x11_8 * 72);
        *(uint128_u *)&local_7e[18] = *(uint128_u *)((void *)a2 + 12);
        *(uint128_t *)&local_7e[6] = v11;
        sub_140004b40(v12);
        v13 = (void *)v12 + 40;
        v14 = *(ptr_u *)((void *)v12 + 48);
        for (; v14 != v13; v14 = v14->f0x8_64) {
            if (v14->f0x10_64 == (uint64_t)a3) {
                *(uint128_u *)((void *)v14 + 36) = *(uint128_u *)&local_7e[18];
                *(uint128_u *)((void *)v14 + 24) = *(uint128_t *)&local_7e[6];
            }
        }
    } else {
        v15 = *(uint128_u *)a2;
        v16 = a2->f0x18_32;
        v17 = a2->f0x10_64;
        v12 = (struct s_140004b40_0 *)(*(uint64_u *)&g_1475eaea0 + (uint64_t)v1->f0x11_8 * 72);
        v18 = (void *)v12 + 40;
        sub_140004b40(v12);
        v19 = (void *)v12 + 56;
        v20 = *(ptr_u *)v19;
        *(uint64_u *)v19 = v20->f0x8_64;
        v20->f0x0_64 = (uint64_t)v18;
        v21 = (void *)v12 + 48;
        v22 = *(ptr_u *)v21;
        v20->f0x8_64 = (uint64_t)v22;
        *(ptr_u *)v22 = v20;
        *(ptr_u *)v21 = v20;
        v20->f0x10_64 = (uint64_t)v5;
        *(uint128_u *)((void *)v20 + 24) = v15;
        v20->f0x28_64 = v17;
        v20->f0x30_32 = v16;
        v20->f0x34_64 = 0xffffffff00000000;
        v20->f0x3c_32 = 0;
        v23 = (void *)v12 + 64;
        *(uint64_u *)v23 = *(uint64_u *)v23 + 1;
    }
    sub_144d9dab0(v12);
    return (uint64_t)v5;
}

int32_t sub_140f7d7c0(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t r15;
    uint64_t v1, v5, v6, v8, v9, v10, v11, v12, v13, v21, v22, v23, v26, v27, v28, v32, v33, v35, v36,
        v40, v43, v44, v45, v46, v49, v50, v52, v59, v60, v62, v63;
    void *v2, *v24, *v25, *v31, *v34, *v39, *v42, *v51, *v55, *v57;
    int32_t v3;
    uint8_t v4;
    uint32_t v7, v14, v15, v16, v17, v18, v19, v20;
    struct s_140f7d7c0_34 *v29;
    uint16_t v30, v38, v48;
    struct s_140f7d7c0_35 *v37;
    struct s_140f7d7c0_36 *v41;
    struct s_140f7d7c0_37 *v47;
    struct s_140f7d7c0_38 *v53;
    struct s_14146f230_0 *v54;
    struct s_14146f230_0 *v56, *v58;
    uint128_t v61;
    uint8_t local_201;
    uint8_t local_200[8];
    uint8_t local_1f8[8];
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint8_t local_1e4[84];
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_158[37];
    uint8_t local_122[12];
    uint8_t local_114[12];
    uint8_t local_106[12];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[37];
    uint8_t local_a8[37];
    uint8_t local_74[28];

    *(uint32_u *)local_200 = a2;
    v1 = a6;
    *(uint32_u *)local_1f8 = a1;
    local_201 = a4;
    sub_14593fb70(local_74, v1);
    v2 = (void *)((r15 & 0xffffffffffffff00) | 1);
    sub_14501f4a0(local_106, 55, (uint16_t)*(uint32_u *)local_74, (uint16_t)*(uint32_u *)&local_74[4], 1, 0, 255, 6, 1);
    sub_14501f4a0(local_114, 55, (uint16_t)*(uint32_u *)&local_74[8], (uint16_t)*(uint32_u *)&local_74[12], 1, 0, 255, 1, 1);
    sub_14501f4a0(local_122, 55, (uint16_t)*(uint32_u *)&local_74[16], (uint16_t)*(uint32_u *)&local_74[20], 1, 0, 255, 3, 1);
    *(uint8_t *)&local_114[11] = *(uint8_t *)&local_114[11] & 0xfe;
    *(uint8_t *)&local_122[11] = *(uint8_t *)&local_122[11] & 0xfe;
    v3 = a5;
    *(uint8_t *)&local_106[11] = *(uint8_t *)&local_106[11] & 0xfe;
    v4 = *(uint8_t *)&g_14849fb80;
    local_168 = 0x3f800000;
    *(uint8_t *)&g_14849fb60 = 1;
    if (v3 >= 1) {
        v5 = *(uint32_u *)local_200;
        v6 = a3;
        v7 = ((uint32_t)v4 << 7) | 0x48;
        *(uint64_u *)&local_1e4[4] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176;
        v8 = *(uint32_u *)local_1f8;
        *(ptr_u *)local_200 = (void *)g_14849c0e0 + (v5 << 4);
        *(ptr_u *)&local_1e4[12] = (void *)g_14849c0e0 + (v6 << 4);
        *(uint64_u *)&local_1e4[52] = (uint32_t)v3;
        *(ptr_u *)local_1f8 = (void *)g_14849c0e0 + (v8 << 4);
        *(uint64_u *)&local_1e4[44] = -(uint64_t)(uint32_t)v3;
        *(ptr_u *)&local_1e4[28] = (void *)g_14849ce60 + v5 * 832;
        *(ptr_u *)&local_1e4[20] = (void *)g_14849ce60 + v6 * 832;
        *(ptr_u *)&local_1e4[36] = (void *)g_14849ce60 + v8 * 832;
        v9 = 1;
        v2 = NULL;
        for (;;) {
            *(uint32_u *)local_1e4 = 0;
            local_1e8 = 0;
            local_1ec = 0;
            v10 = sub_14327d160(local_106, v7, local_1e4);
            v11 = sub_14327d160(local_114, v7, &local_1e8);
            v12 = sub_14327d160(local_122, v7, &local_1ec);
            v13 = sub_140e132a0();
            v14 = *(uint32_u *)local_1e4;
            v15 = local_1e8;
            v16 = local_1ec;
            v17 = v14 > v15 ? v14 : v15;
            v18 = v17 <= v16 ? v16 : v17;
            v19 = (uint32_t)v13 > v18 ? (uint32_t)v13 : v18;
            v20 = (uint32_t)v10 > (uint32_t)v11 ? (uint32_t)v10 : (uint32_t)v11;
            v21 = -v19 & (uint32_t)((v20 <= (uint32_t)v12 ? (uint32_t)v12 : v20) + (uint64_t)v19 - 1);
            v22 = sub_140cbb020(v21);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v23 = sub_1400063f0();
                *(uint64_u *)*(uint64_u *)&local_1e4[4] = v23;
            } else {
                v23 = *(uint64_u *)*(uint64_u *)&local_1e4[4];
            }
            if (v23 != -1) {
                v24 = *(ptr_u *)&local_1e4[28];
                v25 = *(ptr_u *)&local_1e4[20];
                v26 = v9 << 3;
                *(uint64_u *)(*(uint64_u *)&local_1e4[36] + v26 - 8) = v22;
                *(uint64_u *)(v24 + v26 - 8) = 0;
                *(uint64_u *)(v25 + v26 - 8) = 0;
                if (v22 == 0) {
                    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & 1);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v23 = sub_1400063f0();
                *(uint64_u *)*(uint64_u *)&local_1e4[4] = v23;
            }
            if (v23 == -1) goto continue_b28;
            v27 = *(uint64_u *)&local_1e4[60];
            *(uint128_t *)local_a8 = 0;
            *(uint64_u *)&local_a8[16] = v22;
            *(uint64_u *)&local_a8[24] = v21;
            *(uint32_u *)&local_a8[32] = 0;
            *(uint128_t *)local_d8 = 0;
            *(uint64_u *)&local_d8[16] = v22;
            *(uint64_u *)&local_d8[24] = v21;
            *(uint32_u *)&local_d8[32] = 0;
            local_170 = 0;
            *(uint8_t *)&local_a8[36] = 1;
            *(uint8_t *)&local_d8[36] = 1;
            *(uint64_u *)&local_1e4[60] = v27 & 0xffffffff00000000;
            v28 = sub_1414a6140(0, &local_170, 0, local_106, &local_168, local_a8, v7);
            v29 = *(ptr_u *)local_1f8;
            v30 = v29->f0x8_16;
            v31 = (void *)v29->f0x0_64;
            if (v30 != v29->f0xa_16) {
                v32 = v30;
            } else {
                v33 = (uint64_t)v30 << 3;
                v34 = (void *)sub_144d9c140(8, v33 + 128);
                memcpy(v34, v31, v33);
                if (v31 != NULL) {
                    sub_144d9c130(v31);
                }
                v29 = *(ptr_u *)local_1f8;
                v29->f0xa_16 = v30 + 16;
                v29->f0x0_64 = (uint64_t)v34;
                v32 = v29->f0x8_16;
                v31 = v34;
            }
            v29->f0x8_16 = v32 + 1;
            v35 = *(uint64_u *)&local_1e4[68];
            *(uint64_u *)(v31 + ((uint64_t)(uint16_t)v32 << 3)) = v28;
            local_178 = 0;
            *(uint64_u *)&local_1e4[68] = v35 & 0xffffffff00000000;
            v36 = sub_1414a6140(0, &local_178, 0, local_114, &local_168, local_d8, v7);
            v37 = *(ptr_u *)local_200;
            v38 = v37->f0x8_16;
            v39 = (void *)v37->f0x0_64;
            if (v38 != v37->f0xa_16) {
                v40 = v38;
                v41 = *(ptr_u *)local_200;
                v42 = v39;
            } else {
                v43 = (uint64_t)v38 << 3;
                v42 = (void *)sub_144d9c140(8, v43 + 128);
                memcpy(v42, v39, v43);
                if (v39 != NULL) {
                    sub_144d9c130(v39);
                }
                v41 = *(ptr_u *)local_200;
                v41->f0xa_16 = v38 + 16;
                v41->f0x0_64 = (uint64_t)v42;
                v40 = v41->f0x8_16;
            }
            v41->f0x8_16 = v40 + 1;
            *(uint64_u *)(v42 + ((uint64_t)(uint16_t)v40 << 3)) = v36;
            *(uint128_t *)local_158 = 0;
            *(uint64_u *)&local_158[16] = v22;
            *(uint64_u *)&local_158[24] = v21;
            v44 = *(uint64_u *)&local_1e4[76];
            *(uint32_u *)&local_158[32] = 0;
            *(uint8_t *)&local_158[36] = 1;
            local_180 = 0;
            v45 = v44 & 0xffffffff00000000;
            v46 = sub_1414a6140(0, &local_180, 0, local_122, &local_168, local_158, v7);
            v47 = *(ptr_u *)&local_1e4[12];
            v48 = v47->f0x8_16;
            v2 = (void *)v47->f0x0_64;
            if (v48 != v47->f0xa_16) {
                v49 = v48;
            } else {
                v50 = (uint64_t)v48 << 3;
                v51 = (void *)sub_144d9c140(8, v50 + 128);
                memcpy(v51, v2, v50);
                if (v2 != NULL) {
                    sub_144d9c130(v2);
                }
                v47->f0xa_16 = v48 + 16;
                v47->f0x0_64 = (uint64_t)v51;
                v49 = v47->f0x8_16;
                v2 = v51;
            }
            v47->f0x8_16 = v49 + 1;
            *(uint64_u *)(v2 + ((uint64_t)(uint16_t)v49 << 3)) = v46;
            if (*(uint8_t *)&g_14849fb60 == 1) {
                v52 = v9 << 3;
                v53 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)local_1f8 + v52 - 8);
                if (v53 != NULL) {
                    v54 = (struct s_14146f230_0 *)v53->f0x8_64;
                    v55 = *(ptr_u *)*(uint64_u *)local_200;
                    local_188 = (uint64_t)v54;
                    v56 = *(ptr_u *)(*(uint64_u *)(v55 + v52 - 8) + 8);
                    v57 = (void *)v47->f0x0_64;
                    local_190 = (uint64_t)v56;
                    v58 = *(ptr_u *)(*(uint64_u *)(v57 + v52 - 8) + 8);
                    if (v58 == NULL) {
                        sub_14146f230(v54, 1, &local_190);
                        v58 = v56;
                        v59 = 1;
                        v60 = (uint64_t)&local_188;
                    } else {
                        *(ptr_u *)local_158 = v56;
                        *(ptr_u *)local_e8 = v54;
                        *(ptr_u *)local_f8 = v54;
                        *(ptr_u *)&local_158[8] = v58;
                        *(ptr_u *)&local_e8[8] = v58;
                        *(ptr_u *)&local_f8[8] = v56;
                        sub_14146f230(v54, 2, local_158);
                        sub_14146f230(v56, 2, local_e8);
                        v59 = 2;
                        v60 = (uint64_t)local_f8;
                    }
                    sub_14146f230(v58, v59, v60);
                }
            }
            *(uint64_u *)&local_1e4[76] = v45;
        continue_b28:
            v2 = (void *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v9 >= *(uint64_u *)&local_1e4[52]));
            if (*(uint64_u *)&local_1e4[44] + v9 != 0) {
                v9 = v9 + 1;
            } else {
                break;
            }
        }
    }
    v61 = *(uint128_u *)local_74;
    v62 = local_201;
    v63 = v62 * 9 + v62 * 18 + v62;
    *(uint128_u *)(g_14849c04c + v63) = *(uint128_u *)&local_74[12];
    *(uint128_u *)(g_14849c040 + v63) = v61;
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v2 & 1);
}

void sub_140f7df80(void)
{
    uint16_t v1, v6, v12, v22, v26, v30;
    uint64_t v2, v4, v7, v10, v13, v16, v18, v19, v20, v23, v25, v27, v29, v31, v33, v34;
    uint32_t v3, v5, v8, v11, v14, v17, v24;
    void *v9, *v15, *v21, *v28, *v32, *v35;
    uint8_t local_8[8];

    if ((uint8_t)sub_141065fa0(0) == 0) {
        *(uint64_u *)local_8 = 0;
    } else {
        sub_145726950(local_8, 4);
    }
    v1 = *(uint16_u *)&g_1484a59fe;
    if (v1 != 0) {
        v2 = (uint64_t)v1 * 336;
        v3 = *(uint16_u *)&local_8[6];
        v4 = 0;
        do {
            *(uint16_u *)(g_1484cc606 + v4) = v3;
            *(uint32_u *)(g_1484cc600 + v4) = 0x20000;
            *(uint16_u *)(g_1484cc604 + v4) = 1;
            v5 = v3 + 1;
            v4 = v4 + 336;
            v3 = v5;
        } while (v2 != v4);
        *(uint16_u *)&local_8[6] = v5;
    }
    v6 = *(uint16_u *)&g_1484a59fc + v1;
    if (v1 < v6) {
        v7 = (uint64_t)v6 + 84;
        v8 = *(uint16_u *)&local_8[4];
        v9 = (void *)g_1484cc606 + (uint64_t)v1 * 336;
        v10 = (uint64_t)v1 + 84;
        do {
            *(uint16_u *)v9 = v8;
            *(uint32_u *)(v9 - 6) = 0x50003;
            *(uint16_u *)(v9 - 2) = 4;
            v11 = v8 + 1;
            v10 = v10 + 1;
            v8 = v11;
            v9 = v9 + 336;
        } while (v10 < v7);
        *(uint16_u *)&local_8[4] = v11;
    }
    v12 = *(uint16_u *)&g_1484a59fa + v6;
    if (v6 < v12) {
        v13 = (uint64_t)v12 + 84;
        v14 = *(uint16_u *)&local_8[2];
        v15 = (void *)g_1484cc606 + (uint64_t)v6 * 336;
        v16 = (uint64_t)v6 + 84;
        do {
            *(uint16_u *)v15 = v14;
            *(uint32_u *)(v15 - 6) = 0x80006;
            *(uint16_u *)(v15 - 2) = 7;
            v17 = v14 + 1;
            v16 = v16 + 1;
            v14 = v17;
            v15 = v15 + 336;
        } while (v16 < v13);
        *(uint16_u *)&local_8[2] = v17;
    }
    v18 = *(uint16_u *)local_8;
    if (v12 < 20) {
        v19 = ((uint64_t)(uint16_t)(v12 + 84) * 336) | 6;
        for (;;) {
            v20 = (uint32_t)(v18 + 1);
            *(uint16_u *)(g_1484c57c0 + v19) = v18;
            *(uint32_u *)(g_1484c57ba + v19) = 0xb0009;
            *(uint16_u *)(g_1484c57be + v19) = 10;
            v21 = (void *)(v19 + 336);
            if (v19 == 0x8736) {
                v18 = v20;
                break;
            }
            v18 = v20;
            v19 = (uint64_t)v21;
        }
    }
    v22 = *(uint16_u *)&g_1484a5a06;
    if (v22 != 0) {
        v23 = (uint64_t)v22 * 336;
        v24 = *(uint16_u *)&local_8[6];
        v25 = 0;
        do {
            *(uint16_u *)(g_1484c57c6 + v25) = v24;
            *(uint32_u *)(g_1484c57c0 + v25) = 0x20000;
            *(uint16_u *)(g_1484c57c4 + v25) = 1;
            v25 = v25 + 336;
            v24 = v24 + 1;
        } while (v23 != v25);
    }
    v26 = *(uint16_u *)&g_1484a5a04 + v22;
    if (v22 < v26) {
        v27 = *(uint16_u *)&local_8[4];
        v28 = (void *)g_1484c57c6 + (uint64_t)v22 * 336;
        v29 = v26 - (uint64_t)v22;
        do {
            *(uint16_u *)v28 = v27;
            *(uint32_u *)(v28 - 6) = 0x50003;
            *(uint16_u *)(v28 - 2) = 4;
            v27 = (uint32_t)(v27 + 1);
            v28 = v28 + 336;
            v29 = v29 - 1;
        } while (v29 != 0);
    }
    v30 = *(uint16_u *)&g_1484a5a02 + v26;
    if (v26 < v30) {
        v31 = *(uint16_u *)&local_8[2];
        v32 = (void *)g_1484c57c6 + (uint64_t)v26 * 336;
        v33 = v30 - (uint64_t)v26;
        do {
            *(uint16_u *)v32 = v31;
            *(uint32_u *)(v32 - 6) = 0x80006;
            *(uint16_u *)(v32 - 2) = 7;
            v31 = (uint32_t)(v31 + 1);
            v32 = v32 + 336;
            v33 = v33 - 1;
        } while (v33 != 0);
    }
    if (v30 < 84) {
        v34 = ((uint64_t)v30 * 336) | 6;
        for (;;) {
            *(uint16_u *)(g_1484c57c0 + v34) = v18;
            *(uint32_u *)(g_1484c57ba + v34) = 0xb0009;
            *(uint16_u *)(g_1484c57be + v34) = 10;
            v35 = (void *)(v34 + 336);
            v18 = (uint32_t)v18 + 1;
            if (v34 == 0x6cf6) break;
            v34 = (uint64_t)v35;
        }
    }
    return;
}

void sub_140f7e260(void)
{
    uint32_t v1, v24;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v25;
    uint64_t v3, v4, v21, v22, v23, v26, v28, v29, v30;
    struct s_1450cb0e0_0 *v27;

    v1 = *(uint32_u *)&g_1484ce090;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1484ce098;
        v3 = (uint64_t)v1 * 272;
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
            if (v3 == v4) break;
        }
    }
    *(uint32_u *)&g_1484ce094 = 0;
    v21 = 0;
    do {
        v22 = v21 * 752;
        *(uint32_u *)(g_1484be240 + v22) = 1;
        *(uint64_u *)(g_1484be244 + v22) = 0x3f800000;
        *(uint32_u *)(g_1484be24c + v22) = 0x41800000;
        *(uint64_u *)(g_1484be314 + v22) = 0x400000003a83126f;
        *(uint64_u *)(g_1484be314 + v22 + 8) = 0x3f80000000000000;
        *(uint128_t *)(g_1484be330 + v22) = 0;
        *(uint32_u *)(g_1484be348 + v22) = 0x3f800000;
        *(uint64_u *)(g_1484be478 + v22) = 0;
        *(uint64_u *)(g_1484be480 + v22) = 0xffffffff00000000;
        *(v256_u *)(g_1484be360 + v22) = v256(0, 0, 0, 0);
        *(v256_u *)(g_1484be380 + v22) = v256(0, 0, 0, 0);
        *(uint64_u *)(g_1484be3a0 + v22) = 0;
        sub_144e3af40((void *)&g_1484be48c + v22);
        v23 = v22 + (uint64_t)g_1484be3ac;
        v24 = *(uint32_u *)v23;
        if (v24 == 0) goto continue_b3;
        v25 = (void *)&g_1484be3b0 + v22;
        v26 = (uint64_t)v24 << 3;
        for (;;) {
            v27 = *(ptr_u *)v25;
            if (v27 != NULL) {
                sub_1450cb0e0(v27, v25);
            }
            *(uint64_u *)v25 = 0;
            v25 = v25 + 8;
            v28 = v26 - 8;
            if (v26 == 8) break;
            v26 = v28;
        }
    continue_b3:
        *(uint32_u *)v23 = 0;
        *(uint16_u *)(g_1484be488 + v22) = 0;
        v21 = v21 + 1;
    } while (v21 != 20);
    v29 = 332;
    do {
        *(uint32_u *)(g_1484c5684 + v29) = 1;
        *(uint64_u *)(g_1484c5688 + v29) = 0x3f800000;
        *(uint32_u *)(g_1484c5690 + v29) = 0x41800000;
        *(uint64_u *)(g_1484c5758 + v29) = 0x400000003a83126f;
        *(uint64_u *)(g_1484c5758 + v29 + 8) = 0x3f80000000000000;
        *(uint128_t *)(g_1484c5774 + v29) = 0;
        *(uint32_u *)(g_1484c578c + v29) = 0x3f800000;
        *(uint32_u *)(g_1484c57b0 + v29) = 0xffff0000;
        *(uint16_u *)(g_1484c57c0 + v29) = 0xffff;
        *(uint64_u *)(g_1484c57a4 + v29) = 0;
        *(uint8_t *)(g_1484c57be + v29) = 0;
        v30 = v29 + (uint64_t)g_1484c57bf;
        *(uint8_t *)v30 = *(uint8_t *)v30 & 0x80;
        *(uint16_u *)(g_1484c57b4 + v29) = 0xffff;
        *(uint32_u *)(g_1484c57b8 + v29) = 0xffffffff;
        *(uint16_u *)(g_1484c57bc + v29) = 255;
        *(uint64_u *)(g_1484c5674 + v29) = 0x100000000;
        v29 = v29 + 336;
    } while (v29 != 0x89cc);
    return;
}
