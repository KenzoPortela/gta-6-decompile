#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450d7cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1401025a0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450d8be0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1450d7cd0(void)
{
    struct s_144e6cf90_0 *v1;
    struct s_1450d7cd0_35 *v2, *v9, *v17, *v24, *v31, *v38, *v43, *v48, *v59, *v67, *v70, *v79, *v86,
        *v94, *v97, *v103, *v112, *v123, *v129, *v136, *v145, *v152, *v158, *v163;
    uint64_t v3, v5, v6, v7, v10, v12, v13, v14, v16, v18, v20, v21, v22, v25, v27, v28, v29, v30, v34,
        v35, v36, v39, v40, v41, v44, v45, v46, v49, v50, v51, v58, v60, v61, v66, v68, v69, v73, v74,
        v75, v78, v80, v81, v85, v87, v88, v93, v95, v96, v100, v101, v102, v106, v107, v108, v109, v111,
        v115, v116, v117, v122, v124, v125, v128, v130, v131, v135, v137, v138, v144, v146, v147, v151,
        v153, v154, v157, v159, v160, v162, v164, v165;
    uint16_t v4, v11, v19, v26, v33, v37, v42, v47, v56, v65, v72, v77, v83, v92, v99, v105, v114, v121,
        v127, v133, v142, v150, v156, v161;
    struct s_144e6cf90_0 *v8;
    struct s_144e6cf90_0 *v15;
    struct s_1450d8be0_0 *v23;
    struct s_1450d7cd0_44 *v32;
    struct s_1450d7cd0_51 *v52;
    struct s_1450d7cd0_53 *v53, *v89, *v110;
    uint8_t v54, v119;
    struct s_1450d7cd0_63 *v55, *v62, *v118, *v132, *v139, *v148;
    struct s_1450d7cd0_78 *v57;
    void *v63, *v90, *v140, *v149;
    struct s_1450d7cd0_80 *v64;
    struct s_1450d7cd0_82 *v71;
    struct s_1450d7cd0_84 *v76;
    struct s_1450d7cd0_73 *v82;
    struct s_1450d7cd0_54 *v84;
    struct s_1450d7cd0_56 *v91;
    struct s_1450d7cd0_58 *v98;
    struct s_1450d7cd0_60 *v104;
    struct s_1450d7cd0_62 *v113;
    struct s_1450d7cd0_67 *v120;
    struct s_1450d7cd0_69 *v126;
    struct s_1450d7cd0_71 *v134;
    struct s_1450d7cd0_77 *v141;
    struct s_1450d7cd0_65 *v143;
    struct s_1450d7cd0_75 *v155;

    v1 = *(ptr_u *)&g_14a01ad60;
    if (v1 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1 = *(ptr_u *)&g_14a01ad60;
        }
        v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v3 = sub_144e6cf90(v1);
        v4 = *(uint16_u *)&g_14a01ad98;
        if (v4 != 0) {
            v5 = (uint32_t)v4 >> 2;
            v6 = *(uint64_u *)(*(uint64_u *)((void *)v1 + ((uint64_t)(uint32_t)v3 << 3)) + 40);
            v7 = (uint64_t)v2 + (v5 << 3) + 64;
            if (*(uint64_u *)v7 != v6) {
                *(uint64_u *)v7 = v6;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
                sub_144d9dcb0(v2, v4, 0);
                *(uint16_u *)((void *)v2 + (v5 << 1) + 0x6200) = 0;
            }
        }
    }
    v8 = *(ptr_u *)&g_14a01ad68;
    if (v8 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = *(ptr_u *)&g_14a01ad68;
        }
        v9 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v10 = sub_144e6cf90(v8);
        v11 = *(uint16_u *)&g_14a01ad9a;
        if (v11 != 0) {
            v12 = (uint32_t)v11 >> 2;
            v13 = *(uint64_u *)(*(uint64_u *)((void *)v8 + ((uint64_t)(uint32_t)v10 << 3)) + 40);
            v14 = (uint64_t)v9 + (v12 << 3) + 64;
            if (*(uint64_u *)v14 != v13) {
                *(uint64_u *)v14 = v13;
                v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
                sub_144d9dcb0(v9, v11, 0);
                *(uint16_u *)((void *)v9 + (v12 << 1) + 0x6200) = 0;
            }
        }
    }
    v15 = *(ptr_u *)&g_149ff00a8;
    if (v15 != NULL) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v15 = *(ptr_u *)&g_149ff00a8;
        }
        v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v17 = *(ptr_u *)v16;
        v18 = sub_144e6cf90(v15);
        v19 = *(uint16_u *)&g_149ff00b0;
        if (v19 != 0) {
            v20 = (uint32_t)v19 >> 2;
            v21 = *(uint64_u *)(*(uint64_u *)((void *)v15 + ((uint64_t)(uint32_t)v18 << 3)) + 40);
            v22 = (uint64_t)v17 + (v20 << 3) + 64;
            if (*(uint64_u *)v22 != v21) {
                *(uint64_u *)v22 = v21;
                v17->f0x20_64 = v17->f0x20_64 | ((uint64_t)1 << ((uint8_t)v19 & 3));
                sub_144d9dcb0(v17, v19, 0);
                *(uint16_u *)((void *)v17 + (v20 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v23 = *(ptr_u *)&g_149ff00a8;
        v24 = *(ptr_u *)v16;
        v25 = sub_1450d8be0(v23);
        v26 = *(uint16_u *)&g_149ff00b2;
        if (v26 != 0) {
            v27 = (uint32_t)v26 >> 2;
            v28 = *(uint64_u *)(*(uint64_u *)((void *)v23 + ((uint64_t)(uint32_t)v25 << 3)) + 40);
            v29 = (uint64_t)v24 + (v27 << 3) + 64;
            if (*(uint64_u *)v29 != v28) {
                *(uint64_u *)v29 = v28;
                v24->f0x20_64 = v24->f0x20_64 | ((uint64_t)1 << ((uint8_t)v26 & 3));
                sub_144d9dcb0(v24, v26, 0);
                *(uint16_u *)((void *)v24 + (v27 << 1) + 0x6200) = 0;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v31 = *(ptr_u *)v30;
    v32 = (struct s_1450d7cd0_44 *)sub_1450ce160(1);
    v33 = *(uint16_u *)&g_14a01ad9c;
    if (v33 != 0) {
        v34 = v32->f0x28_64;
        v35 = (uint32_t)v33 >> 2;
        v36 = (uint64_t)v31 + (v35 << 3) + 64;
        if (*(uint64_u *)v36 != v34) {
            *(uint64_u *)v36 = v34;
            v31->f0x20_64 = v31->f0x20_64 | ((uint64_t)1 << ((uint8_t)v33 & 3));
            sub_144d9dcb0(v31, v33, 0);
            *(uint16_u *)((void *)v31 + (v35 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = *(uint16_u *)&g_14a01ada2;
    if (v37 != 0) {
        v38 = *(ptr_u *)v30;
        v39 = (uint32_t)v37 >> 2;
        v40 = *(uint64_u *)(*(uint64_u *)&g_14a01ad70 + 40);
        v41 = (uint64_t)v38 + (v39 << 3) + 64;
        if (*(uint64_u *)v41 != v40) {
            *(uint64_u *)v41 = v40;
            v38->f0x20_64 = v38->f0x20_64 | ((uint64_t)1 << ((uint8_t)v37 & 3));
            sub_144d9dcb0(v38, v37, 0);
            *(uint16_u *)((void *)v38 + (v39 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v42 = *(uint16_u *)&g_14a01ad9e;
    if (v42 != 0) {
        v43 = *(ptr_u *)v30;
        v44 = (uint32_t)v42 >> 2;
        v45 = *(uint64_u *)(*(uint64_u *)&g_14a01ad80 + 40);
        v46 = (uint64_t)v43 + (v44 << 3) + 64;
        if (*(uint64_u *)v46 != v45) {
            *(uint64_u *)v46 = v45;
            v43->f0x20_64 = v43->f0x20_64 | ((uint64_t)1 << ((uint8_t)v42 & 3));
            sub_144d9dcb0(v43, v42, 0);
            *(uint16_u *)((void *)v43 + (v44 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v47 = *(uint16_u *)&g_14a01ada0;
    if (v47 != 0) {
        v48 = *(ptr_u *)v30;
        v49 = (uint32_t)v47 >> 2;
        v50 = *(uint64_u *)(*(uint64_u *)&g_14a01ad88 + 40);
        v51 = (uint64_t)v48 + (v49 << 3) + 64;
        if (*(uint64_u *)v51 != v50) {
            *(uint64_u *)v51 = v50;
            v48->f0x20_64 = v48->f0x20_64 | ((uint64_t)1 << ((uint8_t)v47 & 3));
            sub_144d9dcb0(v48, v47, 0);
            *(uint16_u *)((void *)v48 + (v49 << 1) + 0x6200) = 0;
        }
    }
    v52 = *(ptr_u *)&g_14751f5b0;
    v53 = (struct s_1450d7cd0_53 *)v52->f0x8_64;
    v54 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (v53 == NULL) {
        if (v54 == 0) {
            sub_1455db994();
        }
        v55 = (struct s_1450d7cd0_63 *)v52->f0x0_64;
        v56 = *(uint16_u *)&g_14751f5f0;
        v57 = *(ptr_u *)((void *)v55 + ((uint64_t)v55->f0x1f9_8 << 3) + 208);
        if (v57 == NULL) {
            v58 = 0;
        } else {
            v58 = v57->f0x28_64;
        }
        if (v56 != 0) {
            v59 = *(ptr_u *)v30;
            v60 = (uint32_t)v56 >> 2;
            v61 = (uint64_t)v59 + (v60 << 3) + 64;
            if (*(uint64_u *)v61 != v58) {
                *(uint64_u *)v61 = v58;
                v59->f0x20_64 = v59->f0x20_64 | ((uint64_t)1 << ((uint8_t)v56 & 3));
                sub_144d9dcb0(v59, v56, 0);
                *(uint16_u *)((void *)v59 + (v60 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v62 = (struct s_1450d7cd0_63 *)v52->f0x0_64;
        if (v52->f0x1c_8 != 0 || (v52->f0x14_8 & 1) == 0) {
            v63 = (void *)v62 + ((uint64_t)v62->f0x1f9_8 << 3) + 208;
        } else {
            v63 = (void *)v62 + 264;
        }
        v64 = *(ptr_u *)v63;
        v65 = *(uint16_u *)&g_14751f5f2;
        if (v64 == NULL) {
            v66 = 0;
        } else {
            v66 = v64->f0x28_64;
        }
        if (v65 != 0) {
            v67 = *(ptr_u *)v30;
            v68 = (uint32_t)v65 >> 2;
            v69 = (uint64_t)v67 + (v68 << 3) + 64;
            if (*(uint64_u *)v69 != v66) {
                *(uint64_u *)v69 = v66;
                v67->f0x20_64 = v67->f0x20_64 | ((uint64_t)1 << ((uint8_t)v65 & 3));
                sub_144d9dcb0(v67, v65, 0);
                *(uint16_u *)((void *)v67 + (v68 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v70 = *(ptr_u *)v30;
        v71 = (struct s_1450d7cd0_82 *)sub_1450d8b90(*(uint64_u *)(v52->f0x0_64 + 256));
        v72 = *(uint16_u *)&g_14751f5f4;
        if (v71 == NULL) {
            v73 = 0;
        } else {
            v73 = v71->f0x28_64;
        }
        if (v72 != 0) {
            v74 = (uint32_t)v72 >> 2;
            v75 = (uint64_t)v70 + (v74 << 3) + 64;
            if (*(uint64_u *)v75 != v73) {
                *(uint64_u *)v75 = v73;
                v70->f0x20_64 = v70->f0x20_64 | ((uint64_t)1 << ((uint8_t)v72 & 3));
                sub_144d9dcb0(v70, v72, 0);
                *(uint16_u *)((void *)v70 + (v74 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v76 = *(ptr_u *)&g_148406210;
        v77 = *(uint16_u *)&g_14751f5fa;
        if (v76 == NULL) {
            v78 = 0;
        } else {
            v78 = v76->f0x28_64;
        }
        if (v77 != 0) {
            v79 = *(ptr_u *)v30;
            v80 = (uint32_t)v77 >> 2;
            v81 = (uint64_t)v79 + (v80 << 3) + 64;
            if (*(uint64_u *)v81 != v78) {
                *(uint64_u *)v81 = v78;
                v79->f0x20_64 = v79->f0x20_64 | ((uint64_t)1 << ((uint8_t)v77 & 3));
                sub_144d9dcb0(v79, v77, 0);
                *(uint16_u *)((void *)v79 + (v80 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v82 = *(ptr_u *)&g_148406210;
    } else {
        if (v54 == 0) {
            sub_1455db994();
            v53 = (struct s_1450d7cd0_53 *)v52->f0x8_64;
        }
        v83 = *(uint16_u *)&g_14751f5f0;
        v84 = *(ptr_u *)((void *)v53 + ((uint64_t)v53->f0x1f9_8 << 3) + 208);
        if (v84 == NULL) {
            v85 = 0;
        } else {
            v85 = v84->f0x28_64;
        }
        if (v83 != 0) {
            v86 = *(ptr_u *)v30;
            v87 = (uint32_t)v83 >> 2;
            v88 = (uint64_t)v86 + (v87 << 3) + 64;
            if (*(uint64_u *)v88 != v85) {
                *(uint64_u *)v88 = v85;
                v86->f0x20_64 = v86->f0x20_64 | ((uint64_t)1 << ((uint8_t)v83 & 3));
                sub_144d9dcb0(v86, v83, 0);
                *(uint16_u *)((void *)v86 + (v87 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v89 = (struct s_1450d7cd0_53 *)v52->f0x8_64;
        if (v52->f0x1c_8 != 0 || (v52->f0x14_8 & 2) == 0) {
            v90 = (void *)v89 + ((uint64_t)v89->f0x1f9_8 << 3) + 208;
        } else {
            v90 = (void *)v89 + 264;
        }
        v91 = *(ptr_u *)v90;
        v92 = *(uint16_u *)&g_14751f5f2;
        if (v91 == NULL) {
            v93 = 0;
        } else {
            v93 = v91->f0x28_64;
        }
        if (v92 != 0) {
            v94 = *(ptr_u *)v30;
            v95 = (uint32_t)v92 >> 2;
            v96 = (uint64_t)v94 + (v95 << 3) + 64;
            if (*(uint64_u *)v96 != v93) {
                *(uint64_u *)v96 = v93;
                v94->f0x20_64 = v94->f0x20_64 | ((uint64_t)1 << ((uint8_t)v92 & 3));
                sub_144d9dcb0(v94, v92, 0);
                *(uint16_u *)((void *)v94 + (v95 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v97 = *(ptr_u *)v30;
        v98 = (struct s_1450d7cd0_58 *)sub_1450d8b90(*(uint64_u *)(v52->f0x8_64 + 256));
        v99 = *(uint16_u *)&g_14751f5f4;
        if (v98 == NULL) {
            v100 = 0;
        } else {
            v100 = v98->f0x28_64;
        }
        if (v99 != 0) {
            v101 = (uint32_t)v99 >> 2;
            v102 = (uint64_t)v97 + (v101 << 3) + 64;
            if (*(uint64_u *)v102 != v100) {
                *(uint64_u *)v102 = v100;
                v97->f0x20_64 = v97->f0x20_64 | ((uint64_t)1 << ((uint8_t)v99 & 3));
                sub_144d9dcb0(v97, v99, 0);
                *(uint16_u *)((void *)v97 + (v101 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v103 = *(ptr_u *)v30;
        v104 = (struct s_1450d7cd0_60 *)sub_1450d8ba0(v52->f0x8_64);
        v105 = *(uint16_u *)&g_14751f5f6;
        if (v104 == NULL) {
            v106 = 0;
        } else {
            v106 = v104->f0x28_64;
        }
        if (v105 == 0) {
            v107 = v105;
        } else {
            v108 = (uint32_t)v105 >> 2;
            v109 = (uint64_t)v103 + (v108 << 3) + 64;
            if (*(uint64_u *)v109 == v106) {
                v107 = v105;
            } else {
                *(uint64_u *)v109 = v106;
                v103->f0x20_64 = v103->f0x20_64 | ((uint64_t)1 << ((uint8_t)v105 & 3));
                sub_144d9dcb0(v103, v105, 0);
                *(uint16_u *)((void *)v103 + (v108 << 1) + 0x6200) = 0;
                v107 = __clobbered_rdx;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v107 = __clobbered_rdx;
        }
        v110 = (struct s_1450d7cd0_53 *)v52->f0x8_64;
        if (v52->f0x1c_8 != 0) {
            v111 = 0;
        } else {
            v111 = (v107 & 0xffffffffffffff00) | ((v52->f0x14_8 & 2) >> 1);
        }
        v112 = *(ptr_u *)v30;
        v113 = (struct s_1450d7cd0_62 *)sub_1450d8bc0(v110, v111);
        v114 = *(uint16_u *)&g_14751f5f8;
        if (v113 == NULL) {
            v115 = 0;
        } else {
            v115 = v113->f0x28_64;
        }
        if (v114 != 0) {
            v116 = (uint32_t)v114 >> 2;
            v117 = (uint64_t)v112 + (v116 << 3) + 64;
            if (*(uint64_u *)v117 != v115) {
                *(uint64_u *)v117 = v115;
                v112->f0x20_64 = v112->f0x20_64 | ((uint64_t)1 << ((uint8_t)v114 & 3));
                sub_144d9dcb0(v112, v114, 0);
                *(uint16_u *)((void *)v112 + (v116 << 1) + 0x6200) = 0;
            }
        }
        v118 = (struct s_1450d7cd0_63 *)v52->f0x0_64;
        v119 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        if (v118->f0x8198_8 == 1) {
            if (v119 == 0) {
                sub_1455db994();
            }
            v120 = *(ptr_u *)&g_148406210;
            v121 = *(uint16_u *)&g_14751f5fa;
            if (v120 == NULL) {
                v122 = 0;
            } else {
                v122 = v120->f0x28_64;
            }
            if (v121 != 0) {
                v123 = *(ptr_u *)v30;
                v124 = (uint32_t)v121 >> 2;
                v125 = (uint64_t)v123 + (v124 << 3) + 64;
                if (*(uint64_u *)v125 != v122) {
                    *(uint64_u *)v125 = v122;
                    v123->f0x20_64 = v123->f0x20_64 | ((uint64_t)1 << ((uint8_t)v121 & 3));
                    sub_144d9dcb0(v123, v121, 0);
                    *(uint16_u *)((void *)v123 + (v124 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v126 = *(ptr_u *)&g_148406210;
            v127 = *(uint16_u *)&g_14751f5fc;
            if (v126 == NULL) {
                v128 = 0;
            } else {
                v128 = v126->f0x28_64;
            }
            if (v127 != 0) {
                v129 = *(ptr_u *)v30;
                v130 = (uint32_t)v127 >> 2;
                v131 = (uint64_t)v129 + (v130 << 3) + 64;
                if (*(uint64_u *)v131 != v128) {
                    *(uint64_u *)v131 = v128;
                    v129->f0x20_64 = v129->f0x20_64 | ((uint64_t)1 << ((uint8_t)v127 & 3));
                    sub_144d9dcb0(v129, v127, 0);
                    *(uint16_u *)((void *)v129 + (v130 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v132 = (struct s_1450d7cd0_63 *)v52->f0x0_64;
            v133 = *(uint16_u *)&g_14751f5fe;
            v134 = *(ptr_u *)((void *)v132 + ((uint64_t)v132->f0x1f9_8 << 3) + 208);
            if (v134 == NULL) {
                v135 = 0;
            } else {
                v135 = v134->f0x28_64;
            }
            if (v133 != 0) {
                v136 = *(ptr_u *)v30;
                v137 = (uint32_t)v133 >> 2;
                v138 = (uint64_t)v136 + (v137 << 3) + 64;
                if (*(uint64_u *)v138 != v135) {
                    *(uint64_u *)v138 = v135;
                    v136->f0x20_64 = v136->f0x20_64 | ((uint64_t)1 << ((uint8_t)v133 & 3));
                    sub_144d9dcb0(v136, v133, 0);
                    *(uint16_u *)((void *)v136 + (v137 << 1) + 0x6200) = 0;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v139 = (struct s_1450d7cd0_63 *)v52->f0x0_64;
            if (v52->f0x1c_8 != 0 || (v52->f0x14_8 & 1) == 0) {
                v140 = (void *)v139 + ((uint64_t)v139->f0x1f9_8 << 3) + 208;
            } else {
                v140 = (void *)v139 + 264;
            }
            v141 = *(ptr_u *)v140;
            goto L_b120;
        }
        if (v119 == 0) {
            sub_1455db994();
            v118 = (struct s_1450d7cd0_63 *)v52->f0x0_64;
        }
        v142 = *(uint16_u *)&g_14751f5fa;
        v143 = *(ptr_u *)((void *)v118 + ((uint64_t)v118->f0x1f9_8 << 3) + 208);
        if (v143 == NULL) {
            v144 = 0;
        } else {
            v144 = v143->f0x28_64;
        }
        if (v142 != 0) {
            v145 = *(ptr_u *)v30;
            v146 = (uint32_t)v142 >> 2;
            v147 = (uint64_t)v145 + (v146 << 3) + 64;
            if (*(uint64_u *)v147 != v144) {
                *(uint64_u *)v147 = v144;
                v145->f0x20_64 = v145->f0x20_64 | ((uint64_t)1 << ((uint8_t)v142 & 3));
                sub_144d9dcb0(v145, v142, 0);
                *(uint16_u *)((void *)v145 + (v146 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v148 = (struct s_1450d7cd0_63 *)v52->f0x0_64;
        if (v52->f0x1c_8 != 0 || (v52->f0x14_8 & 1) == 0) {
            v149 = (void *)v148 + ((uint64_t)v148->f0x1f9_8 << 3) + 208;
        } else {
            v149 = (void *)v148 + 264;
        }
        v82 = *(ptr_u *)v149;
    }
    v150 = *(uint16_u *)&g_14751f5fc;
    if (v82 == NULL) {
        v151 = 0;
    } else {
        v151 = v82->f0x28_64;
    }
    if (v150 != 0) {
        v152 = *(ptr_u *)v30;
        v153 = (uint32_t)v150 >> 2;
        v154 = (uint64_t)v152 + (v153 << 3) + 64;
        if (*(uint64_u *)v154 != v151) {
            *(uint64_u *)v154 = v151;
            v152->f0x20_64 = v152->f0x20_64 | ((uint64_t)1 << ((uint8_t)v150 & 3));
            sub_144d9dcb0(v152, v150, 0);
            *(uint16_u *)((void *)v152 + (v153 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v155 = *(ptr_u *)&g_148406210;
    v156 = *(uint16_u *)&g_14751f5fe;
    if (v155 == NULL) {
        v157 = 0;
    } else {
        v157 = v155->f0x28_64;
    }
    if (v156 != 0) {
        v158 = *(ptr_u *)v30;
        v159 = (uint32_t)v156 >> 2;
        v160 = (uint64_t)v158 + (v159 << 3) + 64;
        if (*(uint64_u *)v160 != v157) {
            *(uint64_u *)v160 = v157;
            v158->f0x20_64 = v158->f0x20_64 | ((uint64_t)1 << ((uint8_t)v156 & 3));
            sub_144d9dcb0(v158, v156, 0);
            *(uint16_u *)((void *)v158 + (v159 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v141 = *(ptr_u *)&g_148406210;
L_b120:
    v161 = *(uint16_u *)&g_14751f600;
    if (v141 == NULL) {
        v162 = 0;
    } else {
        v162 = v141->f0x28_64;
    }
    if (v161 != 0) {
        v163 = *(ptr_u *)v30;
        v164 = (uint32_t)v161 >> 2;
        v165 = (uint64_t)v163 + (v164 << 3) + 64;
        if (*(uint64_u *)v165 != v162) {
            *(uint64_u *)v165 = v162;
            v163->f0x20_64 = v163->f0x20_64 | ((uint64_t)1 << ((uint8_t)v161 & 3));
            sub_144d9dcb0(v163, v161, 0);
            *(uint16_u *)((void *)v163 + (v164 << 1) + 0x6200) = 0;
        }
    }
    return;
}

void *sub_1450d8b90(uint64_t a1)
{
    if (a1 == 0) {
        a1 = *(uint64_u *)&g_148fcfc38;
    }
    return (void *)a1;
}

void *sub_1450d8ba0(struct s_1450d8ba0_0 *a1)
{
    void *v1;

    v1 = *(ptr_u *)((void *)a1 + ((uint64_t)a1->f0x1fa_8 << 3) + 272);
    if (v1 == NULL) {
        v1 = *(ptr_u *)&g_148fcfc38;
    }
    return v1;
}

void *sub_1450d8bc0(struct s_1450d8bc0_0 *a1, uint8_t a2)
{
    void *v1;

    v1 = *(ptr_u *)((void *)a1 + ((uint64_t)(a2 ^ a1->f0x1fa_8) << 3) + 272);
    if (v1 == NULL) {
        v1 = *(ptr_u *)&g_148fcfc38;
    }
    return v1;
}
