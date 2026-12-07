#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/initialiseTiles.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/task/ai_1400603b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/renderer/renderer_14045ecc0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/physics/physics_1409e43a0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4590.h"
#include "americas/src/sub_story/game/audio/audio_1409e4610.h"
#include "americas/src/sub_story/game/scene/scene_1415a36c0.h"
#include "americas/src/sub_story/game/audio/audio_1422baa80.h"
#include "americas/src/sub_story/game/audio/audio_142316f60.h"
#include "americas/src/sub_story/game/audio/audio_142316fd0.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d980.h"

int8_t class_1461a8b00__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422bb460)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14630f060__vf3(((uint64_t)((struct class_14630f060 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461a8b00__vf4(uint64_t a1, void *a2)
{
    sub_1422bb460(a2);
    return a2;
}

int32_t sub_1422bad10(void)
{
    return 392;
}

uint64_t class_1461a8b00__vf17(void)
{
    return (uint64_t)"rockstar.fwui.display.TiledImage";
}

uint64_t class_1461a8b00::vf31(struct s_14052fd40_0 *a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_140591980(((struct class_14619d520 *)(this)), a2);
    v1 = this->f0x14c_32;
    if ((v1 >> 10) & 1) {
        sub_142316f60(a2);
        v2 = this->f0x14c_32;
    } else {
        v2 = v1;
    }
    if ((v2 >> 9) & 1) {
        v2 = sub_1409e4610(a2, ((uint64_t)("initialiseTiles")));
        if ((uint8_t)v2 != 0) {
            sub_142317c20(a2, this->f0x158_64);
            sub_1409e43a0(a2, this->f0x160_32);
            sub_1409e43a0(a2, this->f0x164_32);
            sub_1409e43a0(a2, this->f0x168_32);
            sub_1409e43a0(a2, this->f0x16c_32);
            sub_1409e43a0(a2, this->f0x174_32);
            sub_1409e43a0(a2, this->f0x170_32);
            sub_1409e43a0(a2, this->f0x17c_32);
            sub_1409e43a0(a2, this->f0x178_32);
            sub_1409e43a0(a2, this->f0x180_32);
            return ((uint64_t)(sub_1409e4590(a2, 0)));
        }
    }
    return v2;
}

void class_1461a8b00::vf38(uint64_t a2, struct s_140008a30_3 *a3)
{
    uint64_t v1, v18, v19, v22, v30, v31, v34, v42, v43, v46, v54, v55, v58, v66, v67, v70, v78, v79,
        v82, v90, v91, v94, v101, v102, v105, v112, v113, v116, v124, v125, v128;
    float v2, v3;
    uint32_t v4, v6, v8, v9, v10, v11, v12, v14, v20, v21, v32, v33, v38, v44, v45, v56, v57, v62, v68,
        v69, v80, v81, v86, v92, v93, v103, v104, v109, v114, v115, v126, v127, v133, v134, v135, v136,
        v137, v138, v139, v141;
    void *v5, *v7, *v17, *v29, *v41, *v53, *v65, *v77, *v89, *v111, *v123;
    struct s_1422bae30_32 *v13, *v15, *v27, *v39, *v51, *v63, *v75, *v87, *v99, *v121;
    uint16_t v16, v28, v40, v52, v64, v76, v88, v100, v110, v122;
    struct s_1422bae30_33 *v23;
    bool v24, v35, v48, v59, v72, v83, v96, v106, v118, v129, v132;
    int32_t v25, v26, v36, v37, v49, v50, v60, v61, v73, v74, v84, v85, v97, v98, v107, v108, v119, v120,
        v130, v131, v140;
    struct s_1422bae30_34 *v47;
    struct s_1422bae30_35 *v71;
    struct s_1422bae30_36 *v95;
    struct s_1422bae30_37 *v117;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_6c[4];

    if (__builtin_expect(!!((uint8_t)sub_1407be1e0(this->f0x58_32, this->f0x60_32) == 0), 1)) {
        if ((uint8_t)sub_1407be1e0(this->f0x5c_32, this->f0x64_32) == 0) {
            return;
        }
    }
    v1 = this->f0x158_64;
    if (v1 == 0) {
        v2 = 0.0f;
        v3 = 0.0f;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v1 % *(uint32_u *)&g_14ab42f20) << 2));
        if (v4 == -1) {
            v2 = 0.0f;
            v3 = 0.0f;
        } else {
            v5 = *(ptr_u *)&g_14ab42f08;
            v6 = v4;
            for (;;) {
                v7 = ((char *)(v5)) + ((uint64_t)v6 << 4);
                if (*(uint64_u *)v7 == v1) break;
                v8 = *(uint32_u *)(((char *)(v7)) + 12);
                if (v8 == -1) {
                    v2 = 0.0f;
                    v3 = 0.0f;
                    goto L_b11;
                }
                v6 = v8;
            }
            v9 = *(uint32_u *)(((char *)(v7)) + 8);
            if (v9 == -1) {
                v2 = 0.0f;
                v3 = 0.0f;
            } else {
                v10 = v9 & 0x3fffff;
                if (v10 != 0x3fffff) {
                    v11 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | v10;
                    sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_70, v11);
                    v12 = local_70 & 0xfffffff;
                    sub_144da2320(((uint64_t)(v12 != 0xfffffff ? v12 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_6c);
                    if ((uint8_t)sub_144da2360(local_6c) == 0) {
                        v2 = 0.0f;
                        v3 = 0.0f;
                    } else {
                        sub_14528d8a0(*(uint32_u *)&g_14ab42e90, v11, 2);
                        v13 = ((struct s_1422bae30_32 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v11)));
                        if (v13 == NULL) {
                            v2 = 0.0f;
                            v3 = 0.0f;
                        } else {
                            v14 = this->f0x160_32;
                            v15 = v13;
                            for (;;) {
                                v16 = v15->f0x28_16;
                                if (v16 == 0) goto continue_1422bafd9;
                                v17 = (void *)v15->f0x20_64;
                                v18 = (uint32_t)v16 - 1;
                                v19 = 0;
                                do {
                                    v20 = (uint32_t)(v18 + v19) >> 1;
                                    v21 = *(uint32_u *)(((char *)(v17)) + ((uint64_t)v20 << 2));
                                    if (v21 == v14) {
                                        v22 = v20;
                                        v23 = ((struct s_1400ba990_41 *)(*(ptr_u *)(v15->f0x30_64 + (v22 << 3))));
                                        goto break_b28;
                                    }
                                    v24 = v21 < v14;
                                    v25 = v24 ? (uint32_t)v18 : v20 - 1;
                                    v26 = v24 ? v20 + 1 : (uint32_t)v19;
                                    v18 = (uint32_t)v25;
                                    v19 = (uint32_t)v26;
                                } while (v26 <= v25);
                            continue_1422bafd9:
                                v15 = (struct s_1422bae30_32 *)v15->f0x10_64;
                                if (v15 == NULL) {
                                    v27 = ((struct s_1422bae30_32 *)(*(ptr_u *)&g_14ab83b08));
                                    if (v27 == NULL) {
                                        v23 = NULL;
                                        break;
                                    }
                                    v28 = v27->f0x28_16;
                                    if (v28 == 0) {
                                        v23 = NULL;
                                        break;
                                    }
                                    v29 = (void *)v27->f0x20_64;
                                    v30 = (uint32_t)v28 - 1;
                                    v31 = 0;
                                    for (;;) {
                                        v32 = (uint32_t)(v30 + v31) >> 1;
                                        v33 = *(uint32_u *)(((char *)(v29)) + ((uint64_t)v32 << 2));
                                        if (v33 == v14) {
                                            v34 = v32;
                                            break;
                                        }
                                        v35 = v33 < v14;
                                        v36 = v35 ? (uint32_t)v30 : v32 - 1;
                                        v37 = v35 ? v32 + 1 : (uint32_t)v31;
                                        if (v37 > v36) {
                                            v23 = NULL;
                                            goto break_b28;
                                        }
                                        v30 = (uint32_t)v36;
                                        v31 = (uint32_t)v37;
                                    }
                                    v23 = ((struct s_1400ba990_41 *)(*(ptr_u *)(v27->f0x30_64 + (v34 << 3))));
                                    break;
                                }
                            }
                        break_b28:
                            v38 = this->f0x178_32;
                            v39 = v13;
                            for (;;) {
                                v40 = v39->f0x28_16;
                                if (v40 == 0) goto continue_1422bb082;
                                v41 = (void *)v39->f0x20_64;
                                v42 = (uint32_t)v40 - 1;
                                v43 = 0;
                                do {
                                    v44 = (uint32_t)(v42 + v43) >> 1;
                                    v45 = *(uint32_u *)(((char *)(v41)) + ((uint64_t)v44 << 2));
                                    if (v45 == v38) {
                                        v46 = v44;
                                        v47 = ((struct s_1401ce460_34 *)(*(ptr_u *)(v39->f0x30_64 + (v46 << 3))));
                                        goto break_b41;
                                    }
                                    v48 = v45 < v38;
                                    v49 = v48 ? (uint32_t)v42 : v44 - 1;
                                    v50 = v48 ? v44 + 1 : (uint32_t)v43;
                                    v42 = (uint32_t)v49;
                                    v43 = (uint32_t)v50;
                                } while (v50 <= v49);
                            continue_1422bb082:
                                v39 = (struct s_1422bae30_32 *)v39->f0x10_64;
                                if (v39 == NULL) {
                                    v51 = ((struct s_1422bae30_32 *)(*(ptr_u *)&g_14ab83b08));
                                    if (v51 == NULL) {
                                        v47 = NULL;
                                        break;
                                    }
                                    v52 = v51->f0x28_16;
                                    if (v52 == 0) {
                                        v47 = NULL;
                                        break;
                                    }
                                    v53 = (void *)v51->f0x20_64;
                                    v54 = (uint32_t)v52 - 1;
                                    v55 = 0;
                                    for (;;) {
                                        v56 = (uint32_t)(v54 + v55) >> 1;
                                        v57 = *(uint32_u *)(((char *)(v53)) + ((uint64_t)v56 << 2));
                                        if (v57 == v38) {
                                            v58 = v56;
                                            break;
                                        }
                                        v59 = v57 < v38;
                                        v60 = v59 ? (uint32_t)v54 : v56 - 1;
                                        v61 = v59 ? v56 + 1 : (uint32_t)v55;
                                        if (v61 > v60) {
                                            v47 = NULL;
                                            goto break_b41;
                                        }
                                        v54 = (uint32_t)v60;
                                        v55 = (uint32_t)v61;
                                    }
                                    v47 = ((struct s_1401ce460_34 *)(*(ptr_u *)(v51->f0x30_64 + (v58 << 3))));
                                    break;
                                }
                            }
                        break_b41:
                            v62 = this->f0x164_32;
                            v63 = v13;
                            for (;;) {
                                v64 = v63->f0x28_16;
                                if (v64 == 0) goto continue_1422bb12d;
                                v65 = (void *)v63->f0x20_64;
                                v66 = (uint32_t)v64 - 1;
                                v67 = 0;
                                do {
                                    v68 = (uint32_t)(v66 + v67) >> 1;
                                    v69 = *(uint32_u *)(((char *)(v65)) + ((uint64_t)v68 << 2));
                                    if (v69 == v62) {
                                        v70 = v68;
                                        v71 = ((struct s_1401ce460_34 *)(*(ptr_u *)(v63->f0x30_64 + (v70 << 3))));
                                        goto break_b54;
                                    }
                                    v72 = v69 < v62;
                                    v73 = v72 ? (uint32_t)v66 : v68 - 1;
                                    v74 = v72 ? v68 + 1 : (uint32_t)v67;
                                    v66 = (uint32_t)v73;
                                    v67 = (uint32_t)v74;
                                } while (v74 <= v73);
                            continue_1422bb12d:
                                v63 = (struct s_1422bae30_32 *)v63->f0x10_64;
                                if (v63 == NULL) {
                                    v75 = ((struct s_1422bae30_32 *)(*(ptr_u *)&g_14ab83b08));
                                    if (v75 == NULL) {
                                        v71 = NULL;
                                        break;
                                    }
                                    v76 = v75->f0x28_16;
                                    if (v76 == 0) {
                                        v71 = NULL;
                                        break;
                                    }
                                    v77 = (void *)v75->f0x20_64;
                                    v78 = (uint32_t)v76 - 1;
                                    v79 = 0;
                                    for (;;) {
                                        v80 = (uint32_t)(v78 + v79) >> 1;
                                        v81 = *(uint32_u *)(((char *)(v77)) + ((uint64_t)v80 << 2));
                                        if (v81 == v62) {
                                            v82 = v80;
                                            break;
                                        }
                                        v83 = v81 < v62;
                                        v84 = v83 ? (uint32_t)v78 : v80 - 1;
                                        v85 = v83 ? v80 + 1 : (uint32_t)v79;
                                        if (v85 > v84) {
                                            v71 = NULL;
                                            goto break_b54;
                                        }
                                        v78 = (uint32_t)v84;
                                        v79 = (uint32_t)v85;
                                    }
                                    v71 = ((struct s_1401ce460_34 *)(*(ptr_u *)(v75->f0x30_64 + (v82 << 3))));
                                    break;
                                }
                            }
                        break_b54:
                            v86 = this->f0x174_32;
                            v87 = v13;
                            for (;;) {
                                v88 = v87->f0x28_16;
                                if (v88 == 0) goto continue_1422bb1dd;
                                v89 = (void *)v87->f0x20_64;
                                v90 = (uint32_t)v88 - 1;
                                v91 = 0;
                                do {
                                    v92 = (uint32_t)(v90 + v91) >> 1;
                                    v93 = *(uint32_u *)(((char *)(v89)) + ((uint64_t)v92 << 2));
                                    if (__builtin_expect(!!(v93 == v86), 1)) {
                                        v94 = v92;
                                        v95 = ((struct s_1400603b0_32 *)(*(ptr_u *)(v87->f0x30_64 + (v94 << 3))));
                                        goto break_b67;
                                    }
                                    v96 = v93 < v86;
                                    v97 = v96 ? (uint32_t)v90 : v92 - 1;
                                    v98 = v96 ? v92 + 1 : (uint32_t)v91;
                                    v90 = (uint32_t)v97;
                                    v91 = (uint32_t)v98;
                                } while (v98 <= v97);
                            continue_1422bb1dd:
                                v87 = (struct s_1422bae30_32 *)v87->f0x10_64;
                                if (v87 == NULL) {
                                    v99 = ((struct s_1422bae30_32 *)(*(ptr_u *)&g_14ab83b08));
                                    if (v99 == NULL) {
                                        v95 = NULL;
                                        break;
                                    }
                                    v100 = v99->f0x28_16;
                                    if (v100 == 0) {
                                        v95 = NULL;
                                        break;
                                    }
                                    local_78 = v99->f0x20_64;
                                    v101 = (uint32_t)v100 - 1;
                                    v102 = 0;
                                    for (;;) {
                                        v103 = (uint32_t)(v101 + v102) >> 1;
                                        v104 = *(uint32_u *)(local_78 + ((uint64_t)v103 << 2));
                                        if (v104 == v86) {
                                            v105 = v103;
                                            break;
                                        }
                                        v106 = v104 < v86;
                                        v108 = v106 ? v103 + 1 : (uint32_t)v102;
                                        v107 = v106 ? (uint32_t)v101 : v103 - 1;
                                        if (v108 > v107) {
                                            v95 = NULL;
                                            goto break_b67;
                                        }
                                        v101 = (uint32_t)v107;
                                        v102 = (uint32_t)v108;
                                    }
                                    v95 = ((struct s_1400603b0_32 *)(*(ptr_u *)(v99->f0x30_64 + (v105 << 3))));
                                    break;
                                }
                            }
                        break_b67:
                            v109 = this->f0x168_32;
                            for (;;) {
                                v110 = v13->f0x28_16;
                                if (v110 == 0) goto continue_1422bb28e;
                                v111 = (void *)v13->f0x20_64;
                                v112 = (uint32_t)v110 - 1;
                                v113 = 0;
                                do {
                                    v114 = (uint32_t)(v112 + v113) >> 1;
                                    v115 = *(uint32_u *)(((char *)(v111)) + ((uint64_t)v114 << 2));
                                    if (__builtin_expect(!!(v115 == v109), 1)) {
                                        v116 = v114;
                                        v117 = ((struct s_1400603b0_32 *)(*(ptr_u *)(v13->f0x30_64 + (v116 << 3))));
                                        goto break_b80;
                                    }
                                    v118 = v115 < v109;
                                    v119 = v118 ? (uint32_t)v112 : v114 - 1;
                                    v120 = v118 ? v114 + 1 : (uint32_t)v113;
                                    v112 = (uint32_t)v119;
                                    v113 = (uint32_t)v120;
                                } while (v120 <= v119);
                            continue_1422bb28e:
                                v13 = (struct s_1422bae30_32 *)v13->f0x10_64;
                                if (v13 == NULL) {
                                    v121 = ((struct s_1422bae30_32 *)(*(ptr_u *)&g_14ab83b08));
                                    if (v121 == NULL) {
                                        v117 = NULL;
                                        break;
                                    }
                                    v122 = v121->f0x28_16;
                                    if (v122 == 0) {
                                        v117 = NULL;
                                        break;
                                    }
                                    v123 = (void *)v121->f0x20_64;
                                    v124 = (uint32_t)v122 - 1;
                                    v125 = 0;
                                    for (;;) {
                                        v126 = (uint32_t)(v124 + v125) >> 1;
                                        v127 = *(uint32_u *)(((char *)(v123)) + ((uint64_t)v126 << 2));
                                        if (v127 == v109) {
                                            v128 = v126;
                                            break;
                                        }
                                        v129 = v127 < v109;
                                        v130 = v129 ? (uint32_t)v124 : v126 - 1;
                                        v131 = v129 ? v126 + 1 : (uint32_t)v125;
                                        if (v131 > v130) {
                                            v117 = NULL;
                                            goto break_b80;
                                        }
                                        v124 = (uint32_t)v130;
                                        v125 = (uint32_t)v131;
                                    }
                                    v117 = ((struct s_1400603b0_32 *)(*(ptr_u *)(v121->f0x30_64 + (v128 << 3))));
                                    break;
                                }
                            }
                        break_b80:
                            v132 = v23 == NULL;
                            if (v132) {
                                v133 = 0;
                            } else {
                                v133 = v23->f0x38_16;
                            }
                            if (v47 == NULL) {
                                v134 = 0;
                            } else {
                                v134 = v47->f0x38_16;
                            }
                            if (v71 == NULL) {
                                v135 = 0;
                            } else {
                                v135 = v71->f0x38_16;
                            }
                            if (v132) {
                                v136 = 0;
                            } else {
                                v136 = v23->f0x3a_16;
                            }
                            v137 = v134 + v133;
                            if (v95 == NULL) {
                                v138 = 0;
                            } else {
                                v138 = v95->f0x3a_16;
                            }
                            v139 = v138 + v136;
                            v140 = v137 + v135;
                            if (v117 == NULL) {
                                v141 = 0;
                            } else {
                                v141 = v117->f0x3a_16;
                            }
                            v2 = (float)v140;
                            v3 = (float)(int32_t)(v139 + v141);
                        }
                        sub_14528d980(*(uint32_u *)&g_14ab42e90, v11, 2);
                    }
                } else {
                    v2 = 0.0f;
                    v3 = 0.0f;
                }
            }
        }
    }
L_b11:
    a3->f0x0_f32 = v2;
    a3->f0x4_f32 = v3;
    return;
}

uint64_t class_1461a8b00::vf45(void *a2)
{
    int32_t v1;
    uint32_t local_4;

    v1 = *(uint32_u *)a2;
    if (v1 > -10688861) {
        if (v1 < 868517431) {
            if (v1 == -10688860 || v1 == 426664000) {
                return sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
            }
        } else if (v1 == 868517431 || v1 == 1771025257 || v1 == 1742283124) {
            return sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
        }
    } else if (v1 < -1565494638) {
        if (v1 == -2107137573 || v1 == -1903854477) {
            return sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
        }
    } else if (v1 == -1565494638 || v1 == -1059223534 || v1 == -454314354) {
        return sub_14076c100(((struct s_14050c330_0 *)(this)), 512);
    }
    local_4 = v1;
    return sub_142a22570(((struct class_14630f060 *)(this)), &local_4);
}

void class_1461a8b00::vf55(uint16_t a2)
{
    if ((a2 >> 9) & 1) {
        if ((uint8_t)((struct class_14630f060 *)(this))->sub_1415a3730() != 0) {
            sub_14066a450(((struct s_14050c330_0 *)(this))); return;
        }
    }
    return;
}

void sub_1422bb460(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146855ae0;
    return;
}
