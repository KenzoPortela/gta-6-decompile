#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f2d330.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_140141710.h"
#include "americas/src/sub_story/game/task/ai_140141730.h"
#include "americas/src/sub_story/game/physics/physics_1401dd9d0.h"
#include "americas/src/sub_story/game/task/ai_14068f0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c20f00.h"
#include "americas/src/sub_story/game/physics/physics_140de74b0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_1416a28f0.h"
#include "americas/src/sub_story/game/task/ai_1416a38a0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/network/network_1420a3370.h"
#include "americas/src/sub_story/game/network/network_1420a3390.h"
#include "americas/src/sub_story/game/network/network_1420a33b0.h"
#include "americas/src/sub_story/game/network/network_1420a33d0.h"
#include "americas/src/sub_story/game/script/script_1421c25a0.h"
#include "americas/src/sub_story/game/peds/peds_14399da60.h"
#include "americas/src/sub_story/game/renderer/renderer_143f2ea50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdf20.h"
#include "americas/src/sub_story/game/frontend/frontend_1456f3150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cac40.h"

void class_146560830::sub_143f2d330()
{
    struct s_143f2d330_32 *v1;
    struct s_141c86590_16 *v2;
    uint64_t v3, v5, v7, v10, v14, v18, v20, v23, v27, v31, v33, v36, v40, v44, v46, v49, v53, v55, v60,
        v63, v68, v71, v76, v79, v84, v86, v87, v88, v93, v97, v101, v105, v106, v108, v112, v115, v116,
        v123, v130, v137, v144, v153, v158, v165, v167, v172, v174, v179, v185, v187, v188, v190, v192;
    struct s_143f2d330_34 *v4, *v6;
    uint32_t v8, v12, v13, v21, v25, v26, v34, v38, v39, v47, v51, v52, v54, v62, v70, v78, v95, v99,
        v100, v109, v113;
    uint16_t v9, v22, v35, v48, v58, v66, v74, v82, v91, v96, v102, v103, v163, v170, v177, v183;
    void *v11, *v24, *v37, *v50, *v59, *v61, *v67, *v69, *v75, *v77, *v83, *v85, *v92, *v94, *v98, *v111,
        *v164, *v166, *v171, *v173, *v178, *v180, *v184, *v186;
    struct s_141c86590_16 *v15;
    struct s_143f2d330_35 *v16;
    struct s_143f2d330_36 *v17, *v19;
    struct s_141c86590_16 *v28;
    struct s_143f2d330_37 *v29;
    struct s_143f2d330_38 *v30, *v32;
    struct s_141c86590_16 *v41;
    struct s_143f2d330_39 *v42;
    struct s_143f2d330_40 *v43, *v45;
    struct s_143f2d330_41 *v56;
    struct s_143f2d330_43 *v57;
    struct s_143f2d330_44 *v64;
    struct s_143f2d330_46 *v65;
    struct s_143f2d330_47 *v72;
    struct s_143f2d330_49 *v73;
    struct s_143f2d330_50 *v80;
    struct s_143f2d330_52 *v81;
    struct s_143f2d330_53 *v89;
    struct s_143f2d330_55 *v90;
    struct s_143f2d330_56 *v104;
    uint8_t v107;
    int32_t v110;
    struct s_143f2d330_57 *v114;
    v256_t v117, v118, v119, v120, v121, v122, v124, v125, v126, v127, v128, v129, v131, v132, v133, v134,
        v135, v136, v138, v139, v140, v141, v142, v143, v145, v146, v147, v148, v149, v150;
    struct s_143f2d330_59 *v151;
    struct s_143f2d330_60 *v152, *v154;
    struct s_143f2d330_63 *v155;
    struct s_143f2d330_64 *v156;
    struct s_143f2d330_65 *v157, *v159;
    struct s_1421c25a0_16 *v160;
    struct s_143f2d330_66 *v161;
    struct s_143f2d330_68 *v162;
    struct s_143f2d330_69 *v168;
    struct s_143f2d330_71 *v169;
    struct s_143f2d330_72 *v175;
    struct s_143f2d330_74 *v176;
    struct s_143f2d330_75 *v181;
    struct s_143f2d330_77 *v182;
    struct s_143f2d330_79 *v189, *v191;
    uint64_t local_208;
    uint64_t local_200;
    uint8_t local_1f8[40];
    uint64_t local_1d0;
    uint8_t local_1c8[32];
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    sub_1401416f0(this);
    v1 = (struct s_143f2d330_32 *)this->f0x480_64;
    this->f0x4ae_16 = 0xffff;
    this->f0x4aa_16 = 0xffff;
    this->f0x4a4_32 = 0xffffffff;
    this->f0x121_8 = this->f0x121_8 | 0x80;
    sub_140141730(((struct s_140141730_0 *)(this)));
    this->f0x494_32 = 0;
    *(ptr_u *)local_60 = local_1f8;
    *(ptr_u *)&local_60[8] = (void *)sub_143f2ea50;
    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
    *(ptr_u *)local_1f8 = v1;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v2 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0x6f62f126, 0);
    v3 = *(uint64_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3)) + 232;
    v4 = ((struct s_1401457e0_40 *)(*(ptr_u *)v3));
    if (v4 != NULL) {
        v5 = v4->f0x60_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v4 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 104);
    }
    v6 = (struct s_143f2d330_34 *)sub_144f97130(104);
    if (v6 != NULL) {
        v7 = ((uint64_t)v6 + 15) & 0xfffffffffffffff0;
        if (v7 != 0) {
            *(ptr_u *)v7 = v1;
        }
        v6->f0x50_64 = (uint64_t)sub_143f2ea70;
        v6->f0x58_64 = (uint64_t)sub_1401167b0;
        v6->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v3 = v6;
    *(ptr_u *)&local_1f8[32] = v2;
    v8 = this->f0x494_32;
    v9 = this->f0x3c_32 - 1;
    if (v8 != this->f0x490_32) {
        v10 = v8;
        v11 = (void *)this->f0x498_64;
    } else {
        v12 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        v11 = (void *)sub_144d9c140(2, (uint64_t)v12 << 1);
        v13 = this->f0x494_32;
        if (v13 != 0) {
            memcpy(v11, ((void *)(this->f0x498_64)), (uint64_t)v13 << 1);
        }
        v14 = this->f0x498_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        this->f0x498_64 = (uint64_t)v11;
        this->f0x490_32 = v12;
        v10 = this->f0x494_32;
    }
    this->f0x494_32 = v10 + 1;
    *(uint16_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 1)) = v9;
    *(ptr_u *)local_1f8 = v1;
    *(ptr_u *)local_80 = local_1f8;
    *(ptr_u *)&local_80[8] = (void *)sub_140de74b0;
    *(ptr_u *)&local_80[16] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v15 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0x10d481a5, 0);
    v16 = ((struct s_143f2d330_35 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v16->f0x74_8 = 3;
    v16->f0xc8_8 = 3;
    v17 = (struct s_143f2d330_36 *)v16->f0xe8_64;
    if (v17 != NULL) {
        v18 = v17->f0x60_64;
        if (v18 != 0) {
            ((fn_t)v18)(((uint64_t)v17 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 104);
    }
    v19 = (struct s_143f2d330_36 *)sub_144f97130(104);
    if (v19 != NULL) {
        v20 = ((uint64_t)v19 + 15) & 0xfffffffffffffff0;
        if (v20 != 0) {
            *(ptr_u *)v20 = v1;
        }
        v19->f0x50_64 = (uint64_t)sub_1401dd9d0;
        v19->f0x58_64 = (uint64_t)sub_1401167b0;
        v19->f0x60_64 = (uint64_t)sub_140004380;
    }
    v16->f0xe8_64 = (uint64_t)v19;
    *(ptr_u *)&local_1f8[8] = v15;
    v21 = this->f0x494_32;
    v22 = this->f0x3c_32 - 1;
    if (v21 != this->f0x490_32) {
        v23 = v21;
        v24 = (void *)this->f0x498_64;
    } else {
        v25 = (v21 > 1 ? v21 >> 1 : 1) + v21;
        v24 = (void *)sub_144d9c140(2, (uint64_t)v25 << 1);
        v26 = this->f0x494_32;
        if (v26 != 0) {
            memcpy(v24, ((void *)(this->f0x498_64)), (uint64_t)v26 << 1);
        }
        v27 = this->f0x498_64;
        if (v27 != 0) {
            sub_144d9c130(v27);
        }
        this->f0x498_64 = (uint64_t)v24;
        this->f0x490_32 = v25;
        v23 = this->f0x494_32;
    }
    this->f0x494_32 = v23 + 1;
    *(uint16_u *)(((char *)(v24)) + ((uint64_t)(uint32_t)v23 << 1)) = v22;
    *(ptr_u *)local_1f8 = v1;
    *(ptr_u *)local_a0 = local_1f8;
    *(ptr_u *)&local_a0[8] = (void *)sub_1420a3370;
    *(ptr_u *)&local_a0[16] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v28 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0xff7ba459, 0);
    v29 = ((struct s_143f2d330_37 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v29->f0x74_8 = 3;
    v29->f0xc8_8 = 3;
    v30 = (struct s_143f2d330_38 *)v29->f0xe8_64;
    if (v30 != NULL) {
        v31 = v30->f0x60_64;
        if (v31 != 0) {
            ((fn_t)v31)(((uint64_t)v30 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 104);
    }
    v32 = (struct s_143f2d330_38 *)sub_144f97130(104);
    if (v32 != NULL) {
        v33 = ((uint64_t)v32 + 15) & 0xfffffffffffffff0;
        if (v33 != 0) {
            *(ptr_u *)v33 = v1;
        }
        v32->f0x50_64 = (uint64_t)sub_1420a3390;
        v32->f0x58_64 = (uint64_t)sub_1401167b0;
        v32->f0x60_64 = (uint64_t)sub_140004380;
    }
    v29->f0xe8_64 = (uint64_t)v32;
    v34 = this->f0x494_32;
    v35 = this->f0x3c_32 - 1;
    if (v34 != this->f0x490_32) {
        v36 = v34;
        v37 = (void *)this->f0x498_64;
    } else {
        v38 = (v34 > 1 ? v34 >> 1 : 1) + v34;
        v37 = (void *)sub_144d9c140(2, (uint64_t)v38 << 1);
        v39 = this->f0x494_32;
        if (v39 != 0) {
            memcpy(v37, ((void *)(this->f0x498_64)), (uint64_t)v39 << 1);
        }
        v40 = this->f0x498_64;
        if (v40 != 0) {
            sub_144d9c130(v40);
        }
        this->f0x498_64 = (uint64_t)v37;
        this->f0x490_32 = v38;
        v36 = this->f0x494_32;
    }
    this->f0x494_32 = v36 + 1;
    *(uint16_u *)(((char *)(v37)) + ((uint64_t)(uint32_t)v36 << 1)) = v35;
    *(ptr_u *)local_1f8 = v1;
    *(ptr_u *)local_c0 = local_1f8;
    *(ptr_u *)&local_c0[8] = (void *)sub_1420a33b0;
    *(ptr_u *)&local_c0[16] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v41 = (struct s_141c86590_16 *)sub_141c86590(local_c0, 0xe8477080, 0);
    v42 = ((struct s_143f2d330_39 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v42->f0x74_8 = 3;
    v42->f0xc8_8 = 3;
    v43 = (struct s_143f2d330_40 *)v42->f0xe8_64;
    if (v43 != NULL) {
        v44 = v43->f0x60_64;
        if (v44 != 0) {
            ((fn_t)v44)(((uint64_t)v43 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 104);
    }
    v45 = (struct s_143f2d330_40 *)sub_144f97130(104);
    if (v45 != NULL) {
        v46 = ((uint64_t)v45 + 15) & 0xfffffffffffffff0;
        if (v46 != 0) {
            *(ptr_u *)v46 = v1;
        }
        v45->f0x50_64 = (uint64_t)sub_1420a33d0;
        v45->f0x58_64 = (uint64_t)sub_1401167b0;
        v45->f0x60_64 = (uint64_t)sub_140004380;
    }
    v42->f0xe8_64 = (uint64_t)v45;
    *(ptr_u *)&local_1f8[24] = v28;
    *(ptr_u *)&local_1f8[16] = v41;
    v47 = this->f0x494_32;
    v48 = this->f0x3c_32 - 1;
    if (v47 != this->f0x490_32) {
        v49 = v47;
        v50 = (void *)this->f0x498_64;
    } else {
        v51 = (v47 > 1 ? v47 >> 1 : 1) + v47;
        v50 = (void *)sub_144d9c140(2, (uint64_t)v51 << 1);
        v52 = this->f0x494_32;
        if (v52 != 0) {
            memcpy(v50, ((void *)(this->f0x498_64)), (uint64_t)v52 << 1);
        }
        v53 = this->f0x498_64;
        if (v53 != 0) {
            sub_144d9c130(v53);
        }
        this->f0x498_64 = (uint64_t)v50;
        this->f0x490_32 = v51;
        v49 = this->f0x494_32;
    }
    this->f0x494_32 = v49 + 1;
    *(uint16_u *)(((char *)(v50)) + ((uint64_t)(uint32_t)v49 << 1)) = v48;
    *(uint64_u *)local_1f8 = 0;
    sub_14399da60(local_1f8, 0xba1b058c, 0);
    *(ptr_u *)local_e0 = &local_200;
    *(ptr_u *)&local_e0[8] = (void *)sub_14068f0e0;
    *(ptr_u *)&local_e0[16] = (void *)sub_1456bdf20;
    local_200 = (uint64_t)v1;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    sub_141c86590(local_e0, 0xf89cb9d, 0);
    v54 = this->f0x3c_32;
    v55 = v54 - 1;
    v56 = ((struct s_143f2d330_41 *)(*(ptr_u *)(this->f0x40_64 + (v55 << 3))));
    v57 = (struct s_143f2d330_43 *)sub_144f2e340(((void *)(*(uint64_u *)(v56->f0x80_64 + 32))), v56->f0x88_32);
    v58 = v57->f0xf08_16;
    v59 = (void *)v57->f0xf00_64;
    if (v58 != v57->f0xf0a_16) {
        local_208 = v54;
        v60 = v58;
        v61 = v59;
    } else {
        v61 = (void *)sub_144d9c140(8, ((uint64_t)v58 << 3) + 32);
        if (v58 != 0) {
            memcpy(v61, v59, (uint32_t)v58 << 3);
        }
        if (v59 != NULL) {
            sub_144d9c130(((uint64_t)(v59)));
        }
        v57->f0xf0a_16 = v58 + 4;
        v57->f0xf00_64 = (uint64_t)v61;
        v62 = this->f0x3c_32;
        v60 = v57->f0xf08_16;
        local_208 = v62;
        v55 = v62 - 1;
    }
    v63 = *(uint64_u *)&local_1f8[32];
    v57->f0xf08_16 = v60 + 1;
    *(uint64_u *)(((char *)(v61)) + ((uint64_t)(uint16_t)v60 << 3)) = v63;
    v56->f0xf6_8 = 1;
    v64 = ((struct s_143f2d330_44 *)(*(ptr_u *)(this->f0x40_64 + (v55 << 3))));
    v65 = (struct s_143f2d330_46 *)sub_144f2e340(((void *)(*(uint64_u *)(v64->f0x80_64 + 32))), v64->f0x88_32);
    v66 = v65->f0xf08_16;
    v67 = (void *)v65->f0xf00_64;
    if (v66 != v65->f0xf0a_16) {
        v68 = v66;
        v69 = v67;
    } else {
        v69 = (void *)sub_144d9c140(8, ((uint64_t)v66 << 3) + 32);
        if (v66 != 0) {
            memcpy(v69, v67, (uint32_t)v66 << 3);
        }
        if (v67 != NULL) {
            sub_144d9c130(((uint64_t)(v67)));
        }
        v65->f0xf0a_16 = v66 + 4;
        v65->f0xf00_64 = (uint64_t)v69;
        v70 = this->f0x3c_32;
        v68 = v65->f0xf08_16;
        local_208 = v70;
        v55 = v70 - 1;
    }
    v71 = *(uint64_u *)&local_1f8[16];
    v65->f0xf08_16 = v68 + 1;
    *(uint64_u *)(((char *)(v69)) + ((uint64_t)(uint16_t)v68 << 3)) = v71;
    v64->f0xf6_8 = 1;
    v72 = ((struct s_143f2d330_47 *)(*(ptr_u *)(this->f0x40_64 + (v55 << 3))));
    v73 = (struct s_143f2d330_49 *)sub_144f2e340(((void *)(*(uint64_u *)(v72->f0x80_64 + 32))), v72->f0x88_32);
    v74 = v73->f0xf08_16;
    v75 = (void *)v73->f0xf00_64;
    if (v74 != v73->f0xf0a_16) {
        v76 = v74;
        v77 = v75;
    } else {
        v77 = (void *)sub_144d9c140(8, ((uint64_t)v74 << 3) + 32);
        if (v74 != 0) {
            memcpy(v77, v75, (uint32_t)v74 << 3);
        }
        if (v75 != NULL) {
            sub_144d9c130(((uint64_t)(v75)));
        }
        v73->f0xf0a_16 = v74 + 4;
        v73->f0xf00_64 = (uint64_t)v77;
        v78 = this->f0x3c_32;
        v76 = v73->f0xf08_16;
        local_208 = v78;
        v55 = v78 - 1;
    }
    v79 = *(uint64_u *)&local_1f8[24];
    v73->f0xf08_16 = v76 + 1;
    *(uint64_u *)(((char *)(v77)) + ((uint64_t)(uint16_t)v76 << 3)) = v79;
    v72->f0xf6_8 = 1;
    v80 = ((struct s_143f2d330_50 *)(*(ptr_u *)(this->f0x40_64 + (v55 << 3))));
    v81 = (struct s_143f2d330_52 *)sub_144f2e340(((void *)(*(uint64_u *)(v80->f0x80_64 + 32))), v80->f0x88_32);
    v82 = v81->f0xf08_16;
    v83 = (void *)v81->f0xf00_64;
    if (v82 != v81->f0xf0a_16) {
        v84 = v82;
        v85 = v83;
        v86 = local_208;
    } else {
        v85 = (void *)sub_144d9c140(8, ((uint64_t)v82 << 3) + 32);
        if (v82 != 0) {
            memcpy(v85, v83, (uint32_t)v82 << 3);
        }
        if (v83 != NULL) {
            sub_144d9c130(((uint64_t)(v83)));
        }
        v81->f0xf0a_16 = v82 + 4;
        v81->f0xf00_64 = (uint64_t)v85;
        v84 = v81->f0xf08_16;
        v86 = this->f0x3c_32;
    }
    v87 = *(uint64_u *)&local_1f8[8];
    v81->f0xf08_16 = v84 + 1;
    *(uint64_u *)(((char *)(v85)) + ((uint64_t)(uint16_t)v84 << 3)) = v87;
    v80->f0xf6_8 = 1;
    v88 = *(uint64_u *)local_1f8;
    if (v88 != 0) {
        v89 = ((struct s_143f2d330_53 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(uint32_t)(v86 - 1) << 3))));
        v90 = (struct s_143f2d330_55 *)sub_144f2e340(((void *)(*(uint64_u *)(v89->f0x80_64 + 32))), v89->f0x88_32);
        v91 = v90->f0xf08_16;
        v92 = (void *)v90->f0xf00_64;
        if (v91 != v90->f0xf0a_16) {
            v93 = v91;
        } else {
            local_208 = (uint64_t)v92;
            v92 = (void *)sub_144d9c140(8, ((uint64_t)v91 << 3) + 32);
            v94 = (void *)local_208;
            if (v91 != 0) {
                memcpy(v92, v94, (uint32_t)v91 << 3);
            }
            if (v94 != NULL) {
                sub_144d9c130(((uint64_t)(v94)));
            }
            v90->f0xf0a_16 = v91 + 4;
            v90->f0xf00_64 = (uint64_t)v92;
            v93 = v90->f0xf08_16;
            v86 = this->f0x3c_32;
        }
        v90->f0xf08_16 = v93 + 1;
        *(uint64_u *)(((char *)(v92)) + ((uint64_t)(uint16_t)v93 << 3)) = v88;
        v89->f0xf6_8 = 1;
    }
    v95 = this->f0x494_32;
    v96 = (uint32_t)v86 - 1;
    if (v95 != this->f0x490_32) {
        v97 = v95;
        v98 = (void *)this->f0x498_64;
    } else {
        v99 = (v95 > 1 ? v95 >> 1 : 1) + v95;
        v98 = (void *)sub_144d9c140(2, (uint64_t)v99 << 1);
        v100 = this->f0x494_32;
        if (v100 != 0) {
            memcpy(v98, ((void *)(this->f0x498_64)), (uint64_t)v100 << 1);
        }
        v101 = this->f0x498_64;
        if (v101 != 0) {
            sub_144d9c130(v101);
        }
        this->f0x498_64 = (uint64_t)v98;
        this->f0x490_32 = v99;
        v97 = this->f0x494_32;
    }
    this->f0x494_32 = v97 + 1;
    *(uint16_u *)(((char *)(v98)) + ((uint64_t)(uint32_t)v97 << 1)) = v96;
    v102 = this->f0x3c_16;
    this->f0x4a0_16 = v102;
    if (v1->f0x424_32 == 0) {
        v103 = v102;
    } else {
        v104 = (struct s_143f2d330_56 *)v1->f0x18_64;
        v105 = 0;
        do {
            v106 = v1->f0x428_64 + v105 * 2000;
            *(uint16_u *)(v106 + 1988) = this->f0x3c_16;
            v107 = *(uint8_t *)v106;
            if (v107 == 7) {
                v108 = v104->f0x10_64 + ((uint32_t)*(uint16_u *)(v106 + 6) << 5) + 20;
            } else if (v107 != 6) {
                v109 = *(uint32_u *)(v106 + 2);
                v108 = (uint64_t)(uint32_t)(int16_t)v109 * 336 + *(uint64_u *)(v104->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v109 >> 16) * 72 + 16) + ((uint64_t)v107 << 2) + 112;
            } else {
                v110 = v1->f0x3924_32;
                if (v110 < 1) goto continue_b122;
                v111 = (void *)v1->f0x3928_64;
                v112 = 0;
                while (*(uint16_u *)(((char *)(v111)) + (v112 << 1)) != (uint16_t)v105) {
                    v112 = v112 + 1;
                    if ((uint64_t)v110 == v112) goto continue_b122;
                }
                v108 = *(uint64_u *)(v1->f0x18_64 + 32) + ((uint64_t)(uint32_t)v112 << 5) + 20;
            }
            v113 = *(uint32_u *)v108;
            *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
            v114 = (struct s_143f2d330_57 *)sub_141c86590(local_1c8, v113, 0);
            v114->f0xe0_8 = 3;
            sub_141c864b0();
            v115 = *(uint64_u *)(v106 + 1952);
            if (v115 != 0) {
                sub_1416a38a0(v115);
            }
            v116 = sub_144f2e340(((void *)(*(uint64_u *)(v114->f0x80_64 + 32))), v114->f0x88_32);
            v117 = *(v256_u *)(v106 + 32);
            *(v256_u *)(v116 + 32) = *(v256_u *)(v106 + 64);
            *(v256_u *)v116 = v117;
            v118 = *(v256_u *)(v106 + 96);
            *(v256_u *)(v116 + 96) = *(v256_u *)(v106 + 128);
            *(v256_u *)(v116 + 64) = v118;
            v119 = *(v256_u *)(v106 + 160);
            *(v256_u *)(v116 + 160) = *(v256_u *)(v106 + 192);
            *(v256_u *)(v116 + 128) = v119;
            v120 = *(v256_u *)(v106 + 224);
            *(v256_u *)(v116 + 224) = *(v256_u *)(v106 + 256);
            *(v256_u *)(v116 + 192) = v120;
            v121 = *(v256_u *)(v106 + 288);
            *(v256_u *)(v116 + 288) = *(v256_u *)(v106 + 320);
            *(v256_u *)(v116 + 256) = v121;
            v122 = *(v256_u *)(v106 + 384);
            *(v256_u *)(v116 + 320) = *(v256_u *)(v106 + 352);
            *(v256_u *)(v116 + 352) = v122;
            v123 = sub_144f2e340(((void *)(*(uint64_u *)(v114->f0x80_64 + 32))), v114->f0x88_32);
            v124 = *(v256_u *)(v106 + 416);
            *(v256_u *)(v123 + 416) = *(v256_u *)(v106 + 448);
            *(v256_u *)(v123 + 384) = v124;
            v125 = *(v256_u *)(v106 + 480);
            *(v256_u *)(v123 + 480) = *(v256_u *)(v106 + 512);
            *(v256_u *)(v123 + 448) = v125;
            v126 = *(v256_u *)(v106 + 544);
            *(v256_u *)(v123 + 544) = *(v256_u *)(v106 + 576);
            *(v256_u *)(v123 + 512) = v126;
            v127 = *(v256_u *)(v106 + 608);
            *(v256_u *)(v123 + 608) = *(v256_u *)(v106 + 640);
            *(v256_u *)(v123 + 576) = v127;
            v128 = *(v256_u *)(v106 + 672);
            *(v256_u *)(v123 + 672) = *(v256_u *)(v106 + 704);
            *(v256_u *)(v123 + 640) = v128;
            v129 = *(v256_u *)(v106 + 768);
            *(v256_u *)(v123 + 704) = *(v256_u *)(v106 + 736);
            *(v256_u *)(v123 + 736) = v129;
            v130 = sub_144f2e340(((void *)(*(uint64_u *)(v114->f0x80_64 + 32))), v114->f0x88_32);
            v131 = *(v256_u *)(v106 + 800);
            *(v256_u *)(v130 + 800) = *(v256_u *)(v106 + 832);
            *(v256_u *)(v130 + 768) = v131;
            v132 = *(v256_u *)(v106 + 864);
            *(v256_u *)(v130 + 864) = *(v256_u *)(v106 + 896);
            *(v256_u *)(v130 + 832) = v132;
            v133 = *(v256_u *)(v106 + 928);
            *(v256_u *)(v130 + 928) = *(v256_u *)(v106 + 960);
            *(v256_u *)(v130 + 896) = v133;
            v134 = *(v256_u *)(v106 + 992);
            *(v256_u *)(v130 + 992) = *(v256_u *)(v106 + 1024);
            *(v256_u *)(v130 + 960) = v134;
            v135 = *(v256_u *)(v106 + 1056);
            *(v256_u *)(v130 + 1056) = *(v256_u *)(v106 + 1088);
            *(v256_u *)(v130 + 1024) = v135;
            v136 = *(v256_u *)(v106 + 1152);
            *(v256_u *)(v130 + 1088) = *(v256_u *)(v106 + 1120);
            *(v256_u *)(v130 + 1120) = v136;
            v137 = sub_144f2e340(((void *)(*(uint64_u *)(v114->f0x80_64 + 32))), v114->f0x88_32);
            v138 = *(v256_u *)(v106 + 1184);
            *(v256_u *)(v137 + 1184) = *(v256_u *)(v106 + 1216);
            *(v256_u *)(v137 + 1152) = v138;
            v139 = *(v256_u *)(v106 + 1248);
            *(v256_u *)(v137 + 1248) = *(v256_u *)(v106 + 1280);
            *(v256_u *)(v137 + 1216) = v139;
            v140 = *(v256_u *)(v106 + 1312);
            *(v256_u *)(v137 + 1312) = *(v256_u *)(v106 + 1344);
            *(v256_u *)(v137 + 1280) = v140;
            v141 = *(v256_u *)(v106 + 1376);
            *(v256_u *)(v137 + 1376) = *(v256_u *)(v106 + 1408);
            *(v256_u *)(v137 + 1344) = v141;
            v142 = *(v256_u *)(v106 + 1440);
            *(v256_u *)(v137 + 1440) = *(v256_u *)(v106 + 1472);
            *(v256_u *)(v137 + 1408) = v142;
            v143 = *(v256_u *)(v106 + 1536);
            *(v256_u *)(v137 + 1472) = *(v256_u *)(v106 + 1504);
            *(v256_u *)(v137 + 1504) = v143;
            v144 = sub_144f2e340(((void *)(*(uint64_u *)(v114->f0x80_64 + 32))), v114->f0x88_32);
            v145 = *(v256_u *)(v106 + 1568);
            *(v256_u *)(v144 + 1568) = *(v256_u *)(v106 + 1600);
            *(v256_u *)(v144 + 1536) = v145;
            v146 = *(v256_u *)(v106 + 1632);
            *(v256_u *)(v144 + 1632) = *(v256_u *)(v106 + 1664);
            *(v256_u *)(v144 + 1600) = v146;
            v147 = *(v256_u *)(v106 + 1696);
            *(v256_u *)(v144 + 1696) = *(v256_u *)(v106 + 1728);
            *(v256_u *)(v144 + 1664) = v147;
            v148 = *(v256_u *)(v106 + 1760);
            *(v256_u *)(v144 + 1760) = *(v256_u *)(v106 + 1792);
            *(v256_u *)(v144 + 1728) = v148;
            v149 = *(v256_u *)(v106 + 1824);
            *(v256_u *)(v144 + 1824) = *(v256_u *)(v106 + 1856);
            *(v256_u *)(v144 + 1792) = v149;
            v150 = *(v256_u *)(v106 + 1920);
            *(v256_u *)(v144 + 1856) = *(v256_u *)(v106 + 1888);
            *(v256_u *)(v144 + 1888) = v150;
            if ((*(uint8_t *)(v106 + 1994) & 1) != 0) {
                v114->f0xd9_8 = v114->f0xd9_8 & 0x7f;
            }
            if (*(uint8_t *)(v106 + 1960) != 0) {
                v114->f0xd9_8 = v114->f0xd9_8 | 4;
            }
        continue_b122:
            v105 = v105 + 1;
        } while (v105 < v1->f0x424_32);
        v103 = this->f0x3c_16;
    }
    this->f0x4a2_16 = v103;
    this->f0x4a4_16 = v103;
    *(ptr_u *)local_100 = &local_200;
    *(ptr_u *)&local_100[8] = (void *)sub_143f2ea90;
    *(ptr_u *)&local_100[16] = (void *)sub_140004380;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    v151 = (struct s_143f2d330_59 *)sub_141c86590(local_100, 0xa2791312, 0);
    v151->f0xe0_8 = 2;
    v152 = (struct s_143f2d330_60 *)v151->f0xe8_64;
    if (v152 != NULL) {
        v153 = v152->f0x60_64;
        if (v153 != 0) {
            ((fn_t)v153)(((uint64_t)v152 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v152, 104);
    }
    v154 = (struct s_143f2d330_60 *)sub_144f97130(104);
    if (v154 != NULL) {
        v154->f0x50_64 = (uint64_t)sub_143f2eab0;
        v154->f0x58_64 = (uint64_t)sub_140004380;
        v154->f0x60_64 = (uint64_t)sub_140004380;
    }
    v151->f0xe8_64 = (uint64_t)v154;
    this->f0x4ac_16 = this->f0x3c_16;
    *(ptr_u *)local_120 = &local_200;
    *(ptr_u *)&local_120[8] = (void *)sub_140c20f00;
    *(ptr_u *)&local_120[16] = (void *)sub_1401167b0;
    local_200 = (uint64_t)v1;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    *(uint8_t *)(sub_141c86590(local_120, 0xa10d4ef3, 0) + 224) = 3;
    sub_1412ec180(36, 0, 0);
    this->f0x4a6_16 = this->f0x3c_16;
    *(ptr_u *)local_140 = &local_200;
    *(ptr_u *)&local_140[8] = (void *)sub_143f2ead0;
    *(ptr_u *)&local_140[16] = (void *)sub_1401167b0;
    local_200 = (uint64_t)v1;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    *(uint8_t *)(sub_141c86590(local_140, 0xa2e09e3d, 0) + 224) = 3;
    sub_1412ec180(17, 0, 0);
    this->f0x4ae_16 = this->f0x3c_16;
    *(ptr_u *)local_160 = &local_200;
    *(ptr_u *)&local_160[8] = (void *)sub_1416a28f0;
    *(ptr_u *)&local_160[16] = (void *)sub_1456bdf20;
    local_200 = (uint64_t)v1;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    v155 = (struct s_143f2d330_63 *)sub_141c86590(local_160, 0x4bce006f, 0);
    v155->f0xe0_8 = 2;
    this->f0x4aa_16 = this->f0x3c_16;
    *(ptr_u *)local_180 = &local_200;
    *(ptr_u *)&local_180[8] = (void *)sub_1456f3150;
    *(ptr_u *)&local_180[16] = (void *)sub_1456bdf20;
    local_200 = (uint64_t)v1;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    v156 = (struct s_143f2d330_64 *)sub_141c86590(local_180, 0x6ff21608, 0);
    v156->f0xe0_8 = 2;
    v157 = (struct s_143f2d330_65 *)v156->f0xe8_64;
    if (v157 != NULL) {
        v158 = v157->f0x60_64;
        if (v158 != 0) {
            ((fn_t)v158)(((uint64_t)v157 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v157, 104);
    }
    v159 = (struct s_143f2d330_65 *)sub_144f97130(104);
    if (v159 != NULL) {
        v159->f0x50_64 = (uint64_t)sub_143f2eaf0;
        v159->f0x58_64 = (uint64_t)sub_140004380;
        v159->f0x60_64 = (uint64_t)sub_140004380;
    }
    local_208 = (uint64_t)v156;
    v156->f0xe8_64 = (uint64_t)v159;
    sub_14399da60(&local_200, 0xd907a900, v155);
    this->f0x4a8_16 = this->f0x3c_16;
    v160 = (struct s_1421c25a0_16 *)sub_1421c25a0(((struct s_140141730_0 *)(this)), 1, 0x130cb906);
    v161 = ((struct s_143f2d330_66 *)(*(ptr_u *)(this->f0x40_64 + ((uint64_t)(this->f0x3c_32 - 1) << 3))));
    v162 = (struct s_143f2d330_68 *)sub_144f2e340(((void *)(*(uint64_u *)(v161->f0x80_64 + 32))), v161->f0x88_32);
    v163 = v162->f0xf08_16;
    v164 = (void *)v162->f0xf00_64;
    *(ptr_u *)&local_1f8[8] = v160;
    if (v163 != v162->f0xf0a_16) {
        v165 = v163;
        v166 = v164;
    } else {
        v166 = (void *)sub_144d9c140(8, ((uint64_t)v163 << 3) + 32);
        if (v163 != 0) {
            memcpy(v166, v164, (uint32_t)v163 << 3);
        }
        if (v164 != NULL) {
            sub_144d9c130(((uint64_t)(v164)));
        }
        v162->f0xf0a_16 = v163 + 4;
        v162->f0xf00_64 = (uint64_t)v166;
        v165 = v162->f0xf08_16;
    }
    v162->f0xf08_16 = v165 + 1;
    *(ptr_u *)(((char *)(v166)) + ((uint64_t)(uint16_t)v165 << 3)) = v155;
    v161->f0xf6_8 = 1;
    *(ptr_u *)local_1a0 = &local_1d0;
    local_1d0 = (uint64_t)this;
    *(ptr_u *)&local_1a0[8] = (void *)sub_143f2eb20;
    *(ptr_u *)&local_1a0[16] = (void *)sub_1456bdf20;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    sub_141c86590(local_1a0, 0x1a18bb1a, 0);
    v167 = this->f0x3c_32 - 1;
    v168 = ((struct s_143f2d330_69 *)(*(ptr_u *)(this->f0x40_64 + (v167 << 3))));
    v169 = (struct s_143f2d330_71 *)sub_144f2e340(((void *)(*(uint64_u *)(v168->f0x80_64 + 32))), v168->f0x88_32);
    v170 = v169->f0xf08_16;
    v171 = (void *)v169->f0xf00_64;
    if (v170 != v169->f0xf0a_16) {
        v172 = v170;
        v173 = v171;
    } else {
        v173 = (void *)sub_144d9c140(8, ((uint64_t)v170 << 3) + 32);
        if (v170 != 0) {
            memcpy(v173, v171, (uint32_t)v170 << 3);
        }
        if (v171 != NULL) {
            sub_144d9c130(((uint64_t)(v171)));
        }
        v169->f0xf0a_16 = v170 + 4;
        v169->f0xf00_64 = (uint64_t)v173;
        v172 = v169->f0xf08_16;
        v167 = this->f0x3c_32 - 1;
    }
    v174 = *(uint64_u *)&local_1f8[8];
    v169->f0xf08_16 = v172 + 1;
    *(uint64_u *)(((char *)(v173)) + ((uint64_t)(uint16_t)v172 << 3)) = v174;
    v168->f0xf6_8 = 1;
    v175 = ((struct s_143f2d330_72 *)(*(ptr_u *)(this->f0x40_64 + (v167 << 3))));
    v176 = (struct s_143f2d330_74 *)sub_144f2e340(((void *)(*(uint64_u *)(v175->f0x80_64 + 32))), v175->f0x88_32);
    v177 = v176->f0xf08_16;
    v178 = (void *)v176->f0xf00_64;
    if (v177 != v176->f0xf0a_16) {
        v179 = v177;
        v180 = v178;
    } else {
        v180 = (void *)sub_144d9c140(8, ((uint64_t)v177 << 3) + 32);
        if (v177 != 0) {
            memcpy(v180, v178, (uint32_t)v177 << 3);
        }
        if (v178 != NULL) {
            sub_144d9c130(((uint64_t)(v178)));
        }
        v176->f0xf0a_16 = v177 + 4;
        v176->f0xf00_64 = (uint64_t)v180;
        v179 = v176->f0xf08_16;
        v167 = this->f0x3c_32 - 1;
    }
    v176->f0xf08_16 = v179 + 1;
    *(ptr_u *)(((char *)(v180)) + ((uint64_t)(uint16_t)v179 << 3)) = v155;
    v175->f0xf6_8 = 1;
    v181 = ((struct s_143f2d330_75 *)(*(ptr_u *)(this->f0x40_64 + (v167 << 3))));
    v182 = (struct s_143f2d330_77 *)sub_144f2e340(((void *)(*(uint64_u *)(v181->f0x80_64 + 32))), v181->f0x88_32);
    v183 = v182->f0xf08_16;
    v184 = (void *)v182->f0xf00_64;
    if (v183 != v182->f0xf0a_16) {
        v185 = v183;
        v186 = v184;
    } else {
        v186 = (void *)sub_144d9c140(8, ((uint64_t)v183 << 3) + 32);
        if (v183 != 0) {
            memcpy(v186, v184, (uint32_t)v183 << 3);
        }
        if (v184 != NULL) {
            sub_144d9c130(((uint64_t)(v184)));
        }
        v182->f0xf0a_16 = v183 + 4;
        v182->f0xf00_64 = (uint64_t)v186;
        v185 = v182->f0xf08_16;
        v167 = this->f0x3c_32 - 1;
    }
    v187 = local_208;
    v182->f0xf08_16 = v185 + 1;
    *(uint64_u *)(((char *)(v186)) + ((uint64_t)(uint16_t)v185 << 3)) = v187;
    v181->f0xf6_8 = 1;
    v188 = *(uint64_u *)(this->f0x40_64 + (v167 << 3)) + 232;
    v189 = ((struct s_1401457e0_40 *)(*(ptr_u *)v188));
    if (v189 != NULL) {
        v190 = v189->f0x60_64;
        if (v190 != 0) {
            ((fn_t)v190)(((uint64_t)v189 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v189, 104);
    }
    v191 = (struct s_143f2d330_79 *)sub_144f97130(104);
    if (v191 != NULL) {
        v192 = ((uint64_t)v191 + 15) & 0xfffffffffffffff0;
        if (v192 != 0) {
            *(ptr_u *)v192 = this;
        }
        v191->f0x50_64 = (uint64_t)sub_143f2eb50;
        v191->f0x58_64 = (uint64_t)sub_1401167b0;
        v191->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v188 = v191;
    this->sub_1457cac40();
    sub_140141710();
    return;
}
