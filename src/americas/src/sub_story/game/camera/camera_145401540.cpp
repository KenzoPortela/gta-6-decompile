#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145401540.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/physics/physics_140764590.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/audio/audio_14087de40.h"
#include "americas/src/sub_story/game/audio/audio_14087df80.h"
#include "americas/src/sub_story/game/animation/animation_14087e0c0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3c60.h"
#include "americas/src/sub_story/game/network/network_140d369a0.h"
#include "americas/src/sub_story/game/network/network_14255c8d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145054ec0.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"
#include "americas/src/sub_story/game/camera/camera_145402700.h"

void sub_145401540(struct s_145401540_0 *a1)
{
    struct s_145401540_32 *v1;
    uint32_t v2, v24, v33, v36, v37, v39, v41, v49, v51, v53, v55, v57, v59, v61, v63, v65, v67, v69,
        v98, v100, v102, v104, v106, v108, v110, v112, v114, v116, v118, v120, v122, v124, v126, v128,
        v130;
    struct s_145401540_33 *v3;
    uint16_t v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v29, v31;
    struct s_145401540_34 *v5;
    struct s_145401540_35 *v7;
    struct s_145401540_36 *v9;
    struct s_145401540_37 *v11;
    struct s_145401540_38 *v13;
    struct s_145401540_39 *v15;
    struct s_145401540_40 *v17;
    struct s_145401540_41 *v19;
    struct s_145401540_42 *v21;
    void *v23, *v27, *v35, *v38, *v46, *v47, *v129, *v133, *v134, *v135, *v136, *v137, *v138, *v139, *v140,
        *v141, *v142, *v143, *v144, *v145, *v146, *v147, *v148;
    uint64_t v25, v26, v34, v42, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v131, v132;
    struct s_145401540_72 *v28;
    struct s_145401540_73 *v30;
    struct s_145401540_43 *v32;
    struct s_145054ec0_0 *v40;
    struct s_14087e0f0_0 *v43;
    struct s_14255c8d0_0 *v44;
    struct s_145401540_44 *v45;
    struct s_145401540_45 *v48;
    struct s_145401540_46 *v50;
    struct s_145401540_47 *v52;
    struct s_145401540_48 *v54;
    struct s_145401540_49 *v56;
    struct s_145401540_50 *v58;
    struct s_145401540_51 *v60;
    struct s_145401540_52 *v62;
    struct s_145401540_53 *v64;
    struct s_145401540_54 *v66;
    struct s_145401540_55 *v68;
    struct s_145401540_56 *v97;
    struct s_145401540_57 *v99;
    struct s_145401540_58 *v101;
    struct s_145401540_59 *v103;
    struct s_145401540_60 *v105;
    struct s_145401540_61 *v107;
    struct s_145401540_62 *v109;
    struct s_145401540_63 *v111;
    struct s_145401540_64 *v113;
    struct s_145401540_65 *v115;
    struct s_145401540_66 *v117;
    struct s_145401540_67 *v119;
    struct s_145401540_68 *v121;
    struct s_145401540_69 *v123;
    struct s_145401540_70 *v125;
    struct s_145401540_71 *v127;

    v1 = (struct s_145401540_32 *)a1->f0xa30_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 2544)))->dtor_7();
    v3 = (struct s_145401540_33 *)a1->f0x9e8_64;
    if (v3 != NULL) {
        v4 = atomic_add16((uint64_t)&v3->f0x38_16, 0xffff);
        if (v4 == 1) {
            VCALL(v3, 0)(v3, 1);
        }
    }
    v5 = (struct s_145401540_34 *)a1->f0x9e0_64;
    if (v5 != NULL) {
        v6 = atomic_add16((uint64_t)&v5->f0x38_16, 0xffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v7 = (struct s_145401540_35 *)a1->f0x9d8_64;
    if (v7 != NULL) {
        v8 = atomic_add16((uint64_t)&v7->f0x38_16, 0xffff);
        if (v8 == 1) {
            VCALL(v7, 0)(v7, 1);
        }
    }
    v9 = (struct s_145401540_36 *)a1->f0x9d0_64;
    if (v9 != NULL) {
        v10 = atomic_add16((uint64_t)&v9->f0x38_16, 0xffff);
        if (v10 == 1) {
            VCALL(v9, 0)(v9, 1);
        }
    }
    v11 = (struct s_145401540_37 *)a1->f0x9c8_64;
    if (v11 != NULL) {
        v12 = atomic_add16((uint64_t)&v11->f0x38_16, 0xffff);
        if (v12 == 1) {
            VCALL(v11, 0)(v11, 1);
        }
    }
    v13 = (struct s_145401540_38 *)a1->f0x9c0_64;
    if (v13 != NULL) {
        v14 = atomic_add16((uint64_t)&v13->f0x38_16, 0xffff);
        if (v14 == 1) {
            VCALL(v13, 0)(v13, 1);
        }
    }
    v15 = (struct s_145401540_39 *)a1->f0x9b8_64;
    if (v15 != NULL) {
        v16 = atomic_add16((uint64_t)&v15->f0x38_16, 0xffff);
        if (v16 == 1) {
            VCALL(v15, 0)(v15, 1);
        }
    }
    v17 = (struct s_145401540_40 *)a1->f0x9b0_64;
    if (v17 != NULL) {
        v18 = atomic_add16((uint64_t)&v17->f0x38_16, 0xffff);
        if (v18 == 1) {
            VCALL(v17, 0)(v17, 1);
        }
    }
    v19 = (struct s_145401540_41 *)a1->f0x9a8_64;
    if (v19 != NULL) {
        v20 = atomic_add16((uint64_t)&v19->f0x38_16, 0xffff);
        if (v20 == 1) {
            VCALL(v19, 0)(v19, 1);
        }
    }
    v21 = (struct s_145401540_42 *)a1->f0x9a0_64;
    if (v21 != NULL) {
        v22 = atomic_add16((uint64_t)&v21->f0x38_16, 0xffff);
        if (v22 == 1) {
            VCALL(v21, 0)(v21, 1);
        }
    }
    v23 = (void *)a1->f0x958_64;
    v24 = a1->f0x954_32;
    if (v24 != 0) {
        v25 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 5);
        v26 = 0;
        do {
            v27 = ((char *)(v23)) + v26;
            v28 = ((struct s_1407645f0_33 *)(*(ptr_u *)(((char *)(v27)) + 16)));
            if (v28 != NULL) {
                v29 = atomic_add16((uint64_t)&v28->f0x38_16, 0xffff);
                if (v29 == 1) {
                    VCALL(v28, 0)(v28, 1);
                }
            }
            v30 = ((struct s_1407645f0_33 *)(*(ptr_u *)(((char *)(v27)) + 8)));
            if (v30 == NULL) goto continue_b225;
            v31 = atomic_add16((uint64_t)&v30->f0x38_16, 0xffff);
            if (v31 == 1) {
                VCALL(v30, 0)(v30, 1);
            }
        continue_b225:
            v26 = v26 + 40;
        } while (v25 != v26);
        v23 = (void *)a1->f0x958_64;
    }
    a1->f0x954_32 = 0;
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    a1->f0x950_32 = 0;
    a1->f0x958_64 = 0;
    a1->f0x878_64 = (uint64_t)&g_14651fa80;
    a1->f0x918_64 = (uint64_t)&g_14651faa0;
    a1->f0x940_64 = (uint64_t)&g_14655e4b0;
    v32 = (struct s_145401540_43 *)a1->f0x948_64;
    if (v32 != NULL) {
        v33 = atomic_add32((uint64_t)&v32->f0x10_32, 0xffffffff);
        if (v33 == 1) {
            VCALL(v32, 0)(v32, 1);
        }
    }
    a1->f0x924_32 = 0;
    v34 = a1->f0x928_64;
    if (v34 != 0) {
        sub_144d9c130(v34);
    }
    a1->f0x920_32 = 0;
    a1->f0x928_64 = 0;
    a1->f0x878_64 = (uint64_t)&g_146546000;
    a1->f0x8e8_64 = (uint64_t)&g_146546020;
    v35 = (void *)a1->f0x908_64;
    v36 = a1->f0x904_32;
    if (v36 != 0) {
        v37 = v36;
        do {
            if (*(uint64_u *)v35 == 0) goto continue_b26;
            *(uint64_u *)v35 = 0;
            v38 = *(ptr_u *)(((char *)(v35)) + 8);
            if (v38 != NULL) {
                VCALL(v38, 2)(v38);
                v37 = a1->f0x904_32;
            }
            v39 = v37 - 1;
            a1->f0x904_32 = v39;
            v37 = v39;
        continue_b26:
            v35 = ((char *)(v35)) + 16;
        } while (v37 != 0);
        v35 = (void *)a1->f0x908_64;
    }
    if (v35 != NULL) {
        sub_144d9c130(((uint64_t)(v35)));
    }
    a1->f0x900_32 = 0;
    a1->f0x908_64 = 0;
    v40 = (struct s_145054ec0_0 *)a1->f0x810_64;
    v41 = a1->f0x80c_32;
    if (v41 != 0) {
        v42 = (uint64_t)v41 << 4;
        do {
            sub_145054ec0(v40);
            v40 = ((struct s_14019ab30_1 *)(((char *)((void *)v40)) + 16));
            v42 = v42 - 16;
        } while (v42 != 0);
        v40 = (struct s_145054ec0_0 *)a1->f0x810_64;
    }
    a1->f0x80c_32 = 0;
    if ((uint64_t)a1 + 2072 != (uint64_t)v40 && v40 != NULL) {
        sub_144d9c130(((uint64_t)(v40)));
    }
    a1->f0x808_32 = 5;
    a1->f0x810_64 = 0;
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2008)));
    v43 = (struct s_14087e0f0_0 *)a1->f0x7d0_64;
    if (v43 != NULL) {
        sub_14087e0f0(v43);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 64);
    }
    a1->f0x798_64 = 4;
    v44 = (struct s_14255c8d0_0 *)a1->f0x638_64;
    if (v44 != NULL) {
        sub_14255c8d0(v44, ((struct s_14105c640_32 *)(((char *)((void *)a1)) + 1560)));
    }
    v45 = (struct s_145401540_44 *)a1->f0x5f0_64;
    if (v45 != NULL) {
        sub_14087de40(((struct s_1400056a0_0 *)(((char *)((void *)v45)) + 560)));
        v46 = (void *)v45->f0x240_64;
        if (((v46 == NULL) | ((uint64_t)v45 + 592 == (uint64_t)v46)) == 0) {
            sub_144d9c130(((uint64_t)(v46)));
        }
        v45->f0x240_64 = 0;
        sub_14087df80(v45);
        v47 = (void *)v45->f0x10_64;
        if (((v47 == NULL) | ((uint64_t)v45 + 32 == (uint64_t)v47)) == 0) {
            sub_144d9c130(((uint64_t)(v47)));
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v45, 112);
    }
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 1456)))->dtor_7();
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 1392)))->dtor_7();
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 1328)))->dtor_7();
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 1264)))->dtor_7();
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1232)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1208)));
    v48 = (struct s_145401540_45 *)a1->f0x4b0_64;
    if (v48 != NULL) {
        v49 = atomic_add32((uint64_t)&v48->f0x10_32, 0xffffffff);
        if (v49 == 1) {
            VCALL(v48, 0)(v48, 1);
        }
    }
    v50 = (struct s_145401540_46 *)a1->f0x4a8_64;
    if (v50 != NULL) {
        v51 = atomic_add32((uint64_t)&v50->f0x10_32, 0xffffffff);
        if (v51 == 1) {
            VCALL(v50, 0)(v50, 1);
        }
    }
    v52 = (struct s_145401540_47 *)a1->f0x4a0_64;
    if (v52 != NULL) {
        v53 = atomic_add32((uint64_t)&v52->f0x10_32, 0xffffffff);
        if (v53 == 1) {
            VCALL(v52, 0)(v52, 1);
        }
    }
    v54 = (struct s_145401540_48 *)a1->f0x498_64;
    if (v54 != NULL) {
        v55 = atomic_add32((uint64_t)&v54->f0x10_32, 0xffffffff);
        if (v55 == 1) {
            VCALL(v54, 0)(v54, 1);
        }
    }
    v56 = (struct s_145401540_49 *)a1->f0x490_64;
    if (v56 != NULL) {
        v57 = atomic_add32((uint64_t)&v56->f0x10_32, 0xffffffff);
        if (v57 == 1) {
            VCALL(v56, 0)(v56, 1);
        }
    }
    v58 = (struct s_145401540_50 *)a1->f0x488_64;
    if (v58 != NULL) {
        v59 = atomic_add32((uint64_t)&v58->f0x10_32, 0xffffffff);
        if (v59 == 1) {
            VCALL(v58, 0)(v58, 1);
        }
    }
    v60 = (struct s_145401540_51 *)a1->f0x480_64;
    if (v60 != NULL) {
        v61 = atomic_add32((uint64_t)&v60->f0x10_32, 0xffffffff);
        if (v61 == 1) {
            VCALL(v60, 0)(v60, 1);
        }
    }
    v62 = (struct s_145401540_52 *)a1->f0x478_64;
    if (v62 != NULL) {
        v63 = atomic_add32((uint64_t)&v62->f0x10_32, 0xffffffff);
        if (v63 == 1) {
            VCALL(v62, 0)(v62, 1);
        }
    }
    v64 = (struct s_145401540_53 *)a1->f0x470_64;
    if (v64 != NULL) {
        v65 = atomic_add32((uint64_t)&v64->f0x10_32, 0xffffffff);
        if (v65 == 1) {
            VCALL(v64, 0)(v64, 1);
        }
    }
    v66 = (struct s_145401540_54 *)a1->f0x468_64;
    if (v66 != NULL) {
        v67 = atomic_add32((uint64_t)&v66->f0x10_32, 0xffffffff);
        if (v67 == 1) {
            VCALL(v66, 0)(v66, 1);
        }
    }
    v68 = (struct s_145401540_55 *)a1->f0x460_64;
    if (v68 != NULL) {
        v69 = atomic_add32((uint64_t)&v68->f0x10_32, 0xffffffff);
        if (v69 == 1) {
            VCALL(v68, 0)(v68, 1);
        }
    }
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 1104)));
    v70 = a1->f0x458_64;
    if (v70 != 0) {
        sub_144d9c130(v70);
    }
    a1->f0x458_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 1088)));
    v71 = a1->f0x448_64;
    if (v71 != 0) {
        sub_144d9c130(v71);
    }
    a1->f0x448_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 1072)));
    v72 = a1->f0x438_64;
    if (v72 != 0) {
        sub_144d9c130(v72);
    }
    a1->f0x438_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 1056)));
    v73 = a1->f0x428_64;
    if (v73 != 0) {
        sub_144d9c130(v73);
    }
    a1->f0x428_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 1040)));
    v74 = a1->f0x418_64;
    if (v74 != 0) {
        sub_144d9c130(v74);
    }
    a1->f0x418_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 1024)));
    v75 = a1->f0x408_64;
    if (v75 != 0) {
        sub_144d9c130(v75);
    }
    a1->f0x408_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 1008)));
    v76 = a1->f0x3f8_64;
    if (v76 != 0) {
        sub_144d9c130(v76);
    }
    a1->f0x3f8_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 992)));
    v77 = a1->f0x3e8_64;
    if (v77 != 0) {
        sub_144d9c130(v77);
    }
    a1->f0x3e8_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 976)));
    v78 = a1->f0x3d8_64;
    if (v78 != 0) {
        sub_144d9c130(v78);
    }
    a1->f0x3d8_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 960)));
    v79 = a1->f0x3c8_64;
    if (v79 != 0) {
        sub_144d9c130(v79);
    }
    a1->f0x3c8_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 944)));
    v80 = a1->f0x3b8_64;
    if (v80 != 0) {
        sub_144d9c130(v80);
    }
    a1->f0x3b8_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 928)));
    v81 = a1->f0x3a8_64;
    if (v81 != 0) {
        sub_144d9c130(v81);
    }
    a1->f0x3a8_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 912)));
    v82 = a1->f0x398_64;
    if (v82 != 0) {
        sub_144d9c130(v82);
    }
    a1->f0x398_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 896)));
    v83 = a1->f0x388_64;
    if (v83 != 0) {
        sub_144d9c130(v83);
    }
    a1->f0x388_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 880)));
    v84 = a1->f0x378_64;
    if (v84 != 0) {
        sub_144d9c130(v84);
    }
    a1->f0x378_64 = 0;
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a1)) + 864)));
    v85 = a1->f0x368_64;
    if (v85 != 0) {
        sub_144d9c130(v85);
    }
    a1->f0x368_64 = 0;
    a1->f0x354_32 = 0;
    v86 = a1->f0x358_64;
    if (v86 != 0) {
        sub_144d9c130(v86);
    }
    a1->f0x350_32 = 0;
    a1->f0x358_64 = 0;
    a1->f0x344_32 = 0;
    v87 = a1->f0x348_64;
    if (v87 != 0) {
        sub_144d9c130(v87);
    }
    a1->f0x340_32 = 0;
    a1->f0x348_64 = 0;
    a1->f0x334_32 = 0;
    v88 = a1->f0x338_64;
    if (v88 != 0) {
        sub_144d9c130(v88);
    }
    a1->f0x330_32 = 0;
    a1->f0x338_64 = 0;
    a1->f0x324_32 = 0;
    v89 = a1->f0x328_64;
    if (v89 != 0) {
        sub_144d9c130(v89);
    }
    a1->f0x320_32 = 0;
    a1->f0x328_64 = 0;
    a1->f0x314_32 = 0;
    v90 = a1->f0x318_64;
    if (v90 != 0) {
        sub_144d9c130(v90);
    }
    a1->f0x310_32 = 0;
    a1->f0x318_64 = 0;
    a1->f0x304_32 = 0;
    v91 = a1->f0x308_64;
    if (v91 != 0) {
        sub_144d9c130(v91);
    }
    a1->f0x300_32 = 0;
    a1->f0x308_64 = 0;
    a1->f0x2f4_32 = 0;
    v92 = a1->f0x2f8_64;
    if (v92 != 0) {
        sub_144d9c130(v92);
    }
    a1->f0x2f0_32 = 0;
    a1->f0x2f8_64 = 0;
    a1->f0x2e4_32 = 0;
    v93 = a1->f0x2e8_64;
    if (v93 != 0) {
        sub_144d9c130(v93);
    }
    a1->f0x2e0_32 = 0;
    a1->f0x2e8_64 = 0;
    a1->f0x2d4_32 = 0;
    v94 = a1->f0x2d8_64;
    if (v94 != 0) {
        sub_144d9c130(v94);
    }
    a1->f0x2d0_32 = 0;
    a1->f0x2d8_64 = 0;
    a1->f0x2c4_32 = 0;
    v95 = a1->f0x2c8_64;
    if (v95 != 0) {
        sub_144d9c130(v95);
    }
    a1->f0x2c0_32 = 0;
    a1->f0x2c8_64 = 0;
    a1->f0x2b4_32 = 0;
    v96 = a1->f0x2b8_64;
    if (v96 != 0) {
        sub_144d9c130(v96);
    }
    a1->f0x2b0_32 = 0;
    a1->f0x2b8_64 = 0;
    v97 = (struct s_145401540_56 *)a1->f0x2a8_64;
    if (v97 != NULL) {
        v98 = atomic_add32((uint64_t)&v97->f0x10_32, 0xffffffff);
        if (v98 == 1) {
            VCALL(v97, 0)(v97, 1);
        }
    }
    v99 = (struct s_145401540_57 *)a1->f0x2a0_64;
    if (v99 != NULL) {
        v100 = atomic_add32((uint64_t)&v99->f0x10_32, 0xffffffff);
        if (v100 == 1) {
            VCALL(v99, 0)(v99, 1);
        }
    }
    v101 = (struct s_145401540_58 *)a1->f0x298_64;
    if (v101 != NULL) {
        v102 = atomic_add32((uint64_t)&v101->f0x10_32, 0xffffffff);
        if (v102 == 1) {
            VCALL(v101, 0)(v101, 1);
        }
    }
    v103 = (struct s_145401540_59 *)a1->f0x290_64;
    if (v103 != NULL) {
        v104 = atomic_add32((uint64_t)&v103->f0x10_32, 0xffffffff);
        if (v104 == 1) {
            VCALL(v103, 0)(v103, 1);
        }
    }
    v105 = (struct s_145401540_60 *)a1->f0x288_64;
    if (v105 != NULL) {
        v106 = atomic_add32((uint64_t)&v105->f0x10_32, 0xffffffff);
        if (v106 == 1) {
            VCALL(v105, 0)(v105, 1);
        }
    }
    v107 = (struct s_145401540_61 *)a1->f0x280_64;
    if (v107 != NULL) {
        v108 = atomic_add32((uint64_t)&v107->f0x10_32, 0xffffffff);
        if (v108 == 1) {
            VCALL(v107, 0)(v107, 1);
        }
    }
    v109 = (struct s_145401540_62 *)a1->f0x278_64;
    if (v109 != NULL) {
        v110 = atomic_add32((uint64_t)&v109->f0x10_32, 0xffffffff);
        if (v110 == 1) {
            VCALL(v109, 0)(v109, 1);
        }
    }
    v111 = (struct s_145401540_63 *)a1->f0x270_64;
    if (v111 != NULL) {
        v112 = atomic_add32((uint64_t)&v111->f0x10_32, 0xffffffff);
        if (v112 == 1) {
            VCALL(v111, 0)(v111, 1);
        }
    }
    v113 = (struct s_145401540_64 *)a1->f0x268_64;
    if (v113 != NULL) {
        v114 = atomic_add32((uint64_t)&v113->f0x10_32, 0xffffffff);
        if (v114 == 1) {
            VCALL(v113, 0)(v113, 1);
        }
    }
    v115 = (struct s_145401540_65 *)a1->f0x260_64;
    if (v115 != NULL) {
        v116 = atomic_add32((uint64_t)&v115->f0x10_32, 0xffffffff);
        if (v116 == 1) {
            VCALL(v115, 0)(v115, 1);
        }
    }
    v117 = (struct s_145401540_66 *)a1->f0x258_64;
    if (v117 != NULL) {
        v118 = atomic_add32((uint64_t)&v117->f0x10_32, 0xffffffff);
        if (v118 == 1) {
            VCALL(v117, 0)(v117, 1);
        }
    }
    v119 = (struct s_145401540_67 *)a1->f0x250_64;
    if (v119 != NULL) {
        v120 = atomic_add32((uint64_t)&v119->f0x10_32, 0xffffffff);
        if (v120 == 1) {
            VCALL(v119, 0)(v119, 1);
        }
    }
    v121 = (struct s_145401540_68 *)a1->f0x248_64;
    if (v121 != NULL) {
        v122 = atomic_add32((uint64_t)&v121->f0x10_32, 0xffffffff);
        if (v122 == 1) {
            VCALL(v121, 0)(v121, 1);
        }
    }
    v123 = (struct s_145401540_69 *)a1->f0x240_64;
    if (v123 != NULL) {
        v124 = atomic_add32((uint64_t)&v123->f0x10_32, 0xffffffff);
        if (v124 == 1) {
            VCALL(v123, 0)(v123, 1);
        }
    }
    v125 = (struct s_145401540_70 *)a1->f0x238_64;
    if (v125 != NULL) {
        v126 = atomic_add32((uint64_t)&v125->f0x10_32, 0xffffffff);
        if (v126 == 1) {
            VCALL(v125, 0)(v125, 1);
        }
    }
    v127 = (struct s_145401540_71 *)a1->f0x230_64;
    if (v127 != NULL) {
        v128 = atomic_add32((uint64_t)&v127->f0x10_32, 0xffffffff);
        if (v128 == 1) {
            VCALL(v127, 0)(v127, 1);
        }
    }
    v129 = (void *)a1->f0x1f8_64;
    v130 = a1->f0x1f0_32;
    if (v130 != 0) {
        v131 = (uint64_t)v130 * 208;
        v132 = 0;
        do {
            v133 = ((char *)(v129)) + v132;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
            }
            v134 = ((char *)(v133)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
            }
            v135 = ((char *)(v133)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
            }
            v136 = ((char *)(v133)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
            }
            v137 = ((char *)(v133)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
            }
            v138 = ((char *)(v133)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
            }
            v139 = ((char *)(v133)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
            }
            v140 = ((char *)(v133)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
            }
            v141 = ((char *)(v133)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
            }
            v142 = ((char *)(v133)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v143 = ((char *)(v133)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
            }
            v144 = ((char *)(v133)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
            }
            v145 = ((char *)(v133)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v146 = ((char *)(v133)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
            }
            v147 = ((char *)(v133)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
            }
            v148 = ((char *)(v133)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v132 = v132 + 208;
        } while (v131 != v132);
        v129 = (void *)a1->f0x1f8_64;
    }
    a1->f0x1f4_32 = 0;
    if (v129 != NULL) {
        sub_144d9c130(((uint64_t)(v129)));
    }
    a1->f0x1f0_32 = 0;
    a1->f0x1f8_64 = 0;
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 472)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 448)));
    ((struct class_14650f240 *)((struct class_14650f240 *)a1))->ctor_2(); return;
}
