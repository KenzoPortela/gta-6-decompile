#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a99a80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"

int32_t sub_141a99a80(uint64_t a1, uint8_t a2)
{
    uint64_t v1, v2, v10, v12, v14, v18, v20, v24, v26, v30, v32, v36, v38, v42, v44, v48, v50, v54, v57,
        v61, v63, v67, v69, v73, v75, v79, v81, v85, v87, v91, v93, v97, v99, v103, v105, v109, v111,
        v115, v117, v121, v123, v127;
    struct s_141a99a80_32 *v3;
    struct s_141a99a80_33 *v4;
    struct s_141a99a80_34 *v5;
    uint32_t v6;
    uint16_t v7, v9, v11, v17, v23, v29, v35, v41, v47, v53, v60, v66, v72, v78, v84, v90, v96, v102,
        v108, v114, v120, v126;
    struct s_141a99a80_36 *v8;
    struct class_14651c7e0 *v13;
    struct s_141a99a80_73 *v15;
    struct s_141a99a80_75 *v16;
    struct class_14651c7e0 *v19;
    struct s_141a99a80_76 *v21;
    struct s_141a99a80_78 *v22;
    struct class_14651c7e0 *v25;
    struct s_141a99a80_79 *v27;
    struct s_141a99a80_81 *v28;
    struct class_14651c7e0 *v31;
    struct s_141a99a80_82 *v33;
    struct s_141a99a80_84 *v34;
    struct class_14651c7e0 *v37;
    struct s_141a99a80_85 *v39;
    struct s_141a99a80_87 *v40;
    struct class_14651c7e0 *v43;
    struct s_141a99a80_88 *v45;
    struct s_141a99a80_90 *v46;
    struct class_14651c7e0 *v49;
    struct s_141a99a80_91 *v51;
    struct s_141a99a80_93 *v52;
    struct class_14651c7e0 *v55;
    struct class_14651c7e0 *v56;
    struct s_141a99a80_37 *v58;
    struct s_141a99a80_39 *v59;
    struct class_14651c7e0 *v62;
    struct s_141a99a80_40 *v64;
    struct s_141a99a80_42 *v65;
    struct class_14651c7e0 *v68;
    struct s_141a99a80_43 *v70;
    struct s_141a99a80_45 *v71;
    struct class_14651c7e0 *v74;
    struct s_141a99a80_46 *v76;
    struct s_141a99a80_48 *v77;
    struct class_14651c7e0 *v80;
    struct s_141a99a80_49 *v82;
    struct s_141a99a80_51 *v83;
    struct class_14651c7e0 *v86;
    struct s_141a99a80_52 *v88;
    struct s_141a99a80_54 *v89;
    struct class_14651c7e0 *v92;
    struct s_141a99a80_55 *v94;
    struct s_141a99a80_57 *v95;
    struct class_14651c7e0 *v98;
    struct s_141a99a80_58 *v100;
    struct s_141a99a80_60 *v101;
    struct class_14651c7e0 *v104;
    struct s_141a99a80_61 *v106;
    struct s_141a99a80_63 *v107;
    struct class_14651c7e0 *v110;
    struct s_141a99a80_64 *v112;
    struct s_141a99a80_66 *v113;
    struct class_14651c7e0 *v116;
    struct s_141a99a80_67 *v118;
    struct s_141a99a80_69 *v119;
    struct class_14651c7e0 *v122;
    struct s_141a99a80_70 *v124;
    struct s_141a99a80_72 *v125;
    struct class_14651c7e0 *v128;

    v1 = (uint32_t)(uint16_t)a1 << 4;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(a1 >> 16)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            if ((v3->f0x154_8 & 1) != 0) {
                v4 = (struct s_141a99a80_33 *)v3->f0x48_64;
                if (v4 != NULL && v4->f0x30_8 == 3) {
                    v5 = (struct s_141a99a80_34 *)v4->f0x20_64;
                    if (__builtin_expect(!!(v5 != NULL && v5->f0x1c8_32 == 0), 0)) {
                        return 23;
                    }
                }
            }
            v6 = a1 >> 48;
            v7 = a1 >> 32;
            v8 = *(ptr_u *)(v3->f0x8_64 + 32);
            if (__builtin_expect(!!(a2 != 0), 1)) {
                if (v8 != NULL) {
                    if ((uint16_t)(a1 >> 32) != 0xfffe && v8->f0x10_8 == 6) {
                        v9 = (uint16_t)sub_1403dc2f0(v3, (uint16_t)(uint32_t)(a1 >> 32));
                        if (v9 == 0xffff || v9 >= v8->f0x9a_16) goto L_b158;
                        v8 = *(ptr_u *)(v8->f0x70_64 + ((uint64_t)v9 << 3));
                        if (v8 == NULL) goto L_b158;
                    }
                    VCALL(v8, 9)(v8, v6 != 0xffff ? v6 : 0,   &v10);
                    goto L_b159;
                }
            L_b158:
                v10 = 0;
                goto L_b159;
            }
            if (v8 != NULL) {
                if ((uint16_t)(a1 >> 32) != 0xfffe && v8->f0x10_8 == 6) {
                    v11 = (uint16_t)sub_1403dc2f0(v3, (uint16_t)(uint32_t)(a1 >> 32));
                    if (v11 == 0xffff || v11 >= v8->f0x9a_16) goto L_b15;
                    v8 = *(ptr_u *)(v8->f0x70_64 + ((uint64_t)v11 << 3));
                    if (v8 == NULL) goto L_b15;
                }
                VCALL(v8, 9)(v8, v6 != 0xffff ? v6 : 0,   &v12);
                goto L_b16;
            }
        L_b15:
            v12 = 0;
            goto L_b16;
        }
    }
    v6 = a1 >> 48;
    v7 = a1 >> 32;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v10 = 0;
    L_b159:
        v13 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v13->vt->vf13)(v13, v10, 0x72756af6)   != 0) {
            return 16;
        }
        v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
        if (*(uint16_u *)(v14 + 8) == (uint16_t)(a1 >> 16)) {
            v15 = *(ptr_u *)v14;
            if (v15 != NULL) {
                v16 = *(ptr_u *)(v15->f0x8_64 + 32);
                if (v16 != NULL) {
                    if (v7 != 0xfffe && v16->f0x10_8 == 6) {
                        v17 = (uint16_t)sub_1403dc2f0(v15, v7);
                        if (v17 == 0xffff || v17 >= v16->f0x9a_16) goto L_b169;
                        v16 = *(ptr_u *)(v16->f0x70_64 + ((uint64_t)v17 << 3));
                        if (v16 == NULL) goto L_b169;
                    }
                    VCALL(v16, 9)(v16, v6 != 0xffff ? v6 : 0,   &v18);
                    goto L_b170;
                }
            }
        }
    L_b169:
        v18 = 0;
    L_b170:
        v19 = *(ptr_u *)&g_14a9b33c0;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v19->vt->vf13)(v19, v18, 0x23396e61)   != 0), 0)) {
            return 18;
        }
        v20 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
        if (*(uint16_u *)(v20 + 8) == (uint16_t)(a1 >> 16)) {
            v21 = *(ptr_u *)v20;
            if (v21 != NULL) {
                v22 = *(ptr_u *)(v21->f0x8_64 + 32);
                if (v22 != NULL) {
                    if (v7 != 0xfffe && v22->f0x10_8 == 6) {
                        v23 = (uint16_t)sub_1403dc2f0(v21, v7);
                        if (v23 == 0xffff || v23 >= v22->f0x9a_16) goto L_b180;
                        v22 = *(ptr_u *)(v22->f0x70_64 + ((uint64_t)v23 << 3));
                        if (v22 == NULL) goto L_b180;
                    }
                    VCALL(v22, 9)(v22, v6 != 0xffff ? v6 : 0,   &v24);
                    goto L_b181;
                }
            }
        }
    L_b180:
        v24 = 0;
    L_b181:
        v25 = *(ptr_u *)&g_14a9b33c0;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v25->vt->vf13)(v25, v24, 0xd203c972)   != 0), 0)) {
            return 20;
        }
        v26 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
        if (*(uint16_u *)(v26 + 8) == (uint16_t)(a1 >> 16)) {
            v27 = *(ptr_u *)v26;
            if (v27 != NULL) {
                v28 = *(ptr_u *)(v27->f0x8_64 + 32);
                if (v28 != NULL) {
                    if (v7 != 0xfffe && v28->f0x10_8 == 6) {
                        v29 = (uint16_t)sub_1403dc2f0(v27, v7);
                        if (v29 == 0xffff || v29 >= v28->f0x9a_16) goto L_b191;
                        v28 = *(ptr_u *)(v28->f0x70_64 + ((uint64_t)v29 << 3));
                        if (v28 == NULL) goto L_b191;
                    }
                    VCALL(v28, 9)(v28, v6 != 0xffff ? v6 : 0,   &v30);
                    goto L_b192;
                }
            }
        }
    L_b191:
        v30 = 0;
    L_b192:
        v31 = *(ptr_u *)&g_14a9b33c0;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v31->vt->vf13)(v31, v30, 0x2371bf1d)   != 0), 0)) {
            return 22;
        }
        v32 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
        if (*(uint16_u *)(v32 + 8) == (uint16_t)(a1 >> 16)) {
            v33 = *(ptr_u *)v32;
            if (v33 != NULL) {
                v34 = *(ptr_u *)(v33->f0x8_64 + 32);
                if (v34 != NULL) {
                    if (v7 != 0xfffe && v34->f0x10_8 == 6) {
                        v35 = (uint16_t)sub_1403dc2f0(v33, v7);
                        if (v35 == 0xffff || v35 >= v34->f0x9a_16) goto L_b202;
                        v34 = *(ptr_u *)(v34->f0x70_64 + ((uint64_t)v35 << 3));
                        if (v34 == NULL) goto L_b202;
                    }
                    VCALL(v34, 9)(v34, v6 != 0xffff ? v6 : 0,   &v36);
                    goto L_b203;
                }
            }
        }
    L_b202:
        v36 = 0;
    L_b203:
        v37 = *(ptr_u *)&g_14a9b33c0;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v37->vt->vf13)(v37, v36, 0x989c16d2)   != 0), 0)) {
            return 17;
        }
        v38 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
        if (*(uint16_u *)(v38 + 8) == (uint16_t)(a1 >> 16)) {
            v39 = *(ptr_u *)v38;
            if (v39 != NULL) {
                v40 = *(ptr_u *)(v39->f0x8_64 + 32);
                if (v40 != NULL) {
                    if (v7 != 0xfffe && v40->f0x10_8 == 6) {
                        v41 = (uint16_t)sub_1403dc2f0(v39, v7);
                        if (v41 == 0xffff || v41 >= v40->f0x9a_16) goto L_b213;
                        v40 = *(ptr_u *)(v40->f0x70_64 + ((uint64_t)v41 << 3));
                        if (v40 == NULL) goto L_b213;
                    }
                    VCALL(v40, 9)(v40, v6 != 0xffff ? v6 : 0,   &v42);
                    goto L_b214;
                }
            }
        }
    L_b213:
        v42 = 0;
    L_b214:
        v43 = *(ptr_u *)&g_14a9b33c0;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v43->vt->vf13)(v43, v42, 0x5ef1d1a8)   != 0), 0)) {
            return 15;
        }
        v44 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
        if (*(uint16_u *)(v44 + 8) == (uint16_t)(a1 >> 16)) {
            v45 = *(ptr_u *)v44;
            if (v45 != NULL) {
                v46 = *(ptr_u *)(v45->f0x8_64 + 32);
                if (v46 != NULL) {
                    if (v7 != 0xfffe && v46->f0x10_8 == 6) {
                        v47 = (uint16_t)sub_1403dc2f0(v45, v7);
                        if (v47 == 0xffff || v47 >= v46->f0x9a_16) goto L_b224;
                        v46 = *(ptr_u *)(v46->f0x70_64 + ((uint64_t)v47 << 3));
                        if (v46 == NULL) goto L_b224;
                    }
                    VCALL(v46, 9)(v46, v6 != 0xffff ? v6 : 0,   &v48);
                    goto L_b225;
                }
            }
        }
    L_b224:
        v48 = 0;
    L_b225:
        v49 = *(ptr_u *)&g_14a9b33c0;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v49->vt->vf13)(v49, v48, 0x158f9456)   != 0), 0)) {
            return 21;
        }
        v50 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
        if (*(uint16_u *)(v50 + 8) == (uint16_t)(a1 >> 16)) {
            v51 = *(ptr_u *)v50;
            if (v51 != NULL) {
                v52 = *(ptr_u *)(v51->f0x8_64 + 32);
                if (v52 != NULL) {
                    if (v7 != 0xfffe && v52->f0x10_8 == 6) {
                        v53 = (uint16_t)sub_1403dc2f0(v51, v7);
                        if (v53 == 0xffff || v53 >= v52->f0x9a_16) goto L_b235;
                        v52 = *(ptr_u *)(v52->f0x70_64 + ((uint64_t)v53 << 3));
                        if (v52 == NULL) goto L_b235;
                    }
                    VCALL(v52, 9)(v52, v6 == 0xffff ? 0 : v6,   &v54);
                    goto L_b236;
                }
            }
        }
    L_b235:
        v54 = 0;
    L_b236:
        v55 = *(ptr_u *)&g_14a9b33c0;
        if (((uint8_t (*)(FD_ANYARGS))v55->vt->vf13)(v55, v54, 0xb5739701)   == 0) {
            return 64;
        }
        return 19;
    }
    v12 = 0;
L_b16:
    v56 = *(ptr_u *)&g_14a9b33c0;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v56->vt->vf13)(v56, v12, 0x4d03e6f8)   != 0), 0)) {
        return 6;
    }
    v57 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v57 + 8) == (uint16_t)(a1 >> 16)) {
        v58 = *(ptr_u *)v57;
        if (v58 != NULL) {
            v59 = *(ptr_u *)(v58->f0x8_64 + 32);
            if (v59 != NULL) {
                if (v7 != 0xfffe && v59->f0x10_8 == 6) {
                    v60 = (uint16_t)sub_1403dc2f0(v58, v7);
                    if (v60 == 0xffff || v60 >= v59->f0x9a_16) goto L_b26;
                    v59 = *(ptr_u *)(v59->f0x70_64 + ((uint64_t)v60 << 3));
                    if (v59 == NULL) goto L_b26;
                }
                VCALL(v59, 9)(v59, v6 != 0xffff ? v6 : 0,   &v61);
                goto L_b27;
            }
        }
    }
L_b26:
    v61 = 0;
L_b27:
    v62 = *(ptr_u *)&g_14a9b33c0;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v62->vt->vf13)(v62, v61, 0x23396e61)   != 0), 0)) {
        return 7;
    }
    v63 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v63 + 8) == (uint16_t)(a1 >> 16)) {
        v64 = *(ptr_u *)v63;
        if (v64 != NULL) {
            v65 = *(ptr_u *)(v64->f0x8_64 + 32);
            if (v65 != NULL) {
                if (v7 != 0xfffe && v65->f0x10_8 == 6) {
                    v66 = (uint16_t)sub_1403dc2f0(v64, v7);
                    if (v66 == 0xffff || v66 >= v65->f0x9a_16) goto L_b37;
                    v65 = *(ptr_u *)(v65->f0x70_64 + ((uint64_t)v66 << 3));
                    if (v65 == NULL) goto L_b37;
                }
                VCALL(v65, 9)(v65, v6 != 0xffff ? v6 : 0,   &v67);
                goto L_b38;
            }
        }
    }
L_b37:
    v67 = 0;
L_b38:
    v68 = *(ptr_u *)&g_14a9b33c0;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v68->vt->vf13)(v68, v67, 0xa143295)   != 0), 0)) {
        return 8;
    }
    v69 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v69 + 8) == (uint16_t)(a1 >> 16)) {
        v70 = *(ptr_u *)v69;
        if (v70 != NULL) {
            v71 = *(ptr_u *)(v70->f0x8_64 + 32);
            if (v71 != NULL) {
                if (v7 != 0xfffe && v71->f0x10_8 == 6) {
                    v72 = (uint16_t)sub_1403dc2f0(v70, v7);
                    if (v72 == 0xffff || v72 >= v71->f0x9a_16) goto L_b48;
                    v71 = *(ptr_u *)(v71->f0x70_64 + ((uint64_t)v72 << 3));
                    if (v71 == NULL) goto L_b48;
                }
                VCALL(v71, 9)(v71, v6 != 0xffff ? v6 : 0,   &v73);
                goto L_b49;
            }
        }
    }
L_b48:
    v73 = 0;
L_b49:
    v74 = *(ptr_u *)&g_14a9b33c0;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v74->vt->vf13)(v74, v73, 0x4cfccf7c)   != 0), 0)) {
        return 3;
    }
    v75 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v75 + 8) == (uint16_t)(a1 >> 16)) {
        v76 = *(ptr_u *)v75;
        if (v76 != NULL) {
            v77 = *(ptr_u *)(v76->f0x8_64 + 32);
            if (v77 != NULL) {
                if (v7 != 0xfffe && v77->f0x10_8 == 6) {
                    v78 = (uint16_t)sub_1403dc2f0(v76, v7);
                    if (v78 == 0xffff || v78 >= v77->f0x9a_16) goto L_b59;
                    v77 = *(ptr_u *)(v77->f0x70_64 + ((uint64_t)v78 << 3));
                    if (v77 == NULL) goto L_b59;
                }
                VCALL(v77, 9)(v77, v6 != 0xffff ? v6 : 0,   &v79);
                goto L_b60;
            }
        }
    }
L_b59:
    v79 = 0;
L_b60:
    v80 = *(ptr_u *)&g_14a9b33c0;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v80->vt->vf13)(v80, v79, 0x72756af6)   != 0), 0)) {
        return 4;
    }
    v81 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v81 + 8) == (uint16_t)(a1 >> 16)) {
        v82 = *(ptr_u *)v81;
        if (v82 != NULL) {
            v83 = *(ptr_u *)(v82->f0x8_64 + 32);
            if (v83 != NULL) {
                if (v7 != 0xfffe && v83->f0x10_8 == 6) {
                    v84 = (uint16_t)sub_1403dc2f0(v82, v7);
                    if (v84 == 0xffff || v84 >= v83->f0x9a_16) goto L_b70;
                    v83 = *(ptr_u *)(v83->f0x70_64 + ((uint64_t)v84 << 3));
                    if (v83 == NULL) goto L_b70;
                }
                VCALL(v83, 9)(v83, v6 != 0xffff ? v6 : 0,   &v85);
                goto L_b71;
            }
        }
    }
L_b70:
    v85 = 0;
L_b71:
    v86 = *(ptr_u *)&g_14a9b33c0;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v86->vt->vf13)(v86, v85, 0x8f1c3f76)   != 0), 0)) {
        return 5;
    }
    v87 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v87 + 8) == (uint16_t)(a1 >> 16)) {
        v88 = *(ptr_u *)v87;
        if (v88 != NULL) {
            v89 = *(ptr_u *)(v88->f0x8_64 + 32);
            if (v89 != NULL) {
                if (v7 != 0xfffe && v89->f0x10_8 == 6) {
                    v90 = (uint16_t)sub_1403dc2f0(v88, v7);
                    if (v90 == 0xffff || v90 >= v89->f0x9a_16) goto L_b81;
                    v89 = *(ptr_u *)(v89->f0x70_64 + ((uint64_t)v90 << 3));
                    if (v89 == NULL) goto L_b81;
                }
                VCALL(v89, 9)(v89, v6 != 0xffff ? v6 : 0,   &v91);
                goto L_b82;
            }
        }
    }
L_b81:
    v91 = 0;
L_b82:
    v92 = *(ptr_u *)&g_14a9b33c0;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v92->vt->vf13)(v92, v91, 0x9d3bfa5c)   != 0), 0)) {
        return 12;
    }
    v93 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v93 + 8) == (uint16_t)(a1 >> 16)) {
        v94 = *(ptr_u *)v93;
        if (v94 != NULL) {
            v95 = *(ptr_u *)(v94->f0x8_64 + 32);
            if (v95 != NULL) {
                if (v7 != 0xfffe && v95->f0x10_8 == 6) {
                    v96 = (uint16_t)sub_1403dc2f0(v94, v7);
                    if (v96 == 0xffff || v96 >= v95->f0x9a_16) goto L_b92;
                    v95 = *(ptr_u *)(v95->f0x70_64 + ((uint64_t)v96 << 3));
                    if (v95 == NULL) goto L_b92;
                }
                VCALL(v95, 9)(v95, v6 != 0xffff ? v6 : 0,   &v97);
                goto L_b93;
            }
        }
    }
L_b92:
    v97 = 0;
L_b93:
    v98 = *(ptr_u *)&g_14a9b33c0;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v98->vt->vf13)(v98, v97, 0x2371bf1d)   != 0), 0)) {
        return 13;
    }
    v99 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v99 + 8) == (uint16_t)(a1 >> 16)) {
        v100 = *(ptr_u *)v99;
        if (v100 != NULL) {
            v101 = *(ptr_u *)(v100->f0x8_64 + 32);
            if (v101 != NULL) {
                if (v7 != 0xfffe && v101->f0x10_8 == 6) {
                    v102 = (uint16_t)sub_1403dc2f0(v100, v7);
                    if (v102 == 0xffff || v102 >= v101->f0x9a_16) goto L_b103;
                    v101 = *(ptr_u *)(v101->f0x70_64 + ((uint64_t)v102 << 3));
                    if (v101 == NULL) goto L_b103;
                }
                VCALL(v101, 9)(v101, v6 != 0xffff ? v6 : 0,   &v103);
                goto L_b104;
            }
        }
    }
L_b103:
    v103 = 0;
L_b104:
    v104 = *(ptr_u *)&g_14a9b33c0;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v104->vt->vf13)(v104, v103, 0x14673419)   != 0), 0)) {
        return 14;
    }
    v105 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v105 + 8) == (uint16_t)(a1 >> 16)) {
        v106 = *(ptr_u *)v105;
        if (v106 != NULL) {
            v107 = *(ptr_u *)(v106->f0x8_64 + 32);
            if (v107 != NULL) {
                if (v7 != 0xfffe && v107->f0x10_8 == 6) {
                    v108 = (uint16_t)sub_1403dc2f0(v106, v7);
                    if (v108 == 0xffff || v108 >= v107->f0x9a_16) goto L_b114;
                    v107 = *(ptr_u *)(v107->f0x70_64 + ((uint64_t)v108 << 3));
                    if (v107 == NULL) goto L_b114;
                }
                VCALL(v107, 9)(v107, v6 != 0xffff ? v6 : 0,   &v109);
                goto L_b115;
            }
        }
    }
L_b114:
    v109 = 0;
L_b115:
    v110 = *(ptr_u *)&g_14a9b33c0;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v110->vt->vf13)(v110, v109, 0x85ff402f)   != 0), 0)) {
        return 9;
    }
    v111 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v111 + 8) == (uint16_t)(a1 >> 16)) {
        v112 = *(ptr_u *)v111;
        if (v112 != NULL) {
            v113 = *(ptr_u *)(v112->f0x8_64 + 32);
            if (v113 != NULL) {
                if (v7 != 0xfffe && v113->f0x10_8 == 6) {
                    v114 = (uint16_t)sub_1403dc2f0(v112, v7);
                    if (v114 == 0xffff || v114 >= v113->f0x9a_16) goto L_b125;
                    v113 = *(ptr_u *)(v113->f0x70_64 + ((uint64_t)v114 << 3));
                    if (v113 == NULL) goto L_b125;
                }
                VCALL(v113, 9)(v113, v6 != 0xffff ? v6 : 0,   &v115);
                goto L_b126;
            }
        }
    }
L_b125:
    v115 = 0;
L_b126:
    v116 = *(ptr_u *)&g_14a9b33c0;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v116->vt->vf13)(v116, v115, 0xd203c972)   != 0), 0)) {
        return 10;
    }
    v117 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v117 + 8) == (uint16_t)(a1 >> 16)) {
        v118 = *(ptr_u *)v117;
        if (v118 != NULL) {
            v119 = *(ptr_u *)(v118->f0x8_64 + 32);
            if (v119 != NULL) {
                if (v7 != 0xfffe && v119->f0x10_8 == 6) {
                    v120 = (uint16_t)sub_1403dc2f0(v118, v7);
                    if (v120 == 0xffff || v120 >= v119->f0x9a_16) goto L_b136;
                    v119 = *(ptr_u *)(v119->f0x70_64 + ((uint64_t)v120 << 3));
                    if (v119 == NULL) goto L_b136;
                }
                VCALL(v119, 9)(v119, v6 != 0xffff ? v6 : 0,   &v121);
                goto L_b137;
            }
        }
    }
L_b136:
    v121 = 0;
L_b137:
    v122 = *(ptr_u *)&g_14a9b33c0;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v122->vt->vf13)(v122, v121, 0x6e61b8f5)   != 0), 0)) {
        return 11;
    }
    v123 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v123 + 8) == (uint16_t)(a1 >> 16)) {
        v124 = *(ptr_u *)v123;
        if (v124 != NULL) {
            v125 = *(ptr_u *)(v124->f0x8_64 + 32);
            if (v125 != NULL) {
                if (v7 != 0xfffe && v125->f0x10_8 == 6) {
                    v126 = (uint16_t)sub_1403dc2f0(v124, v7);
                    if (v126 == 0xffff || v126 >= v125->f0x9a_16) goto L_b147;
                    v125 = *(ptr_u *)(v125->f0x70_64 + ((uint64_t)v126 << 3));
                    if (v125 == NULL) goto L_b147;
                }
                VCALL(v125, 9)(v125, v6 == 0xffff ? 0 : v6,   &v127);
                goto L_b148;
            }
        }
    }
L_b147:
    v127 = 0;
L_b148:
    v128 = *(ptr_u *)&g_14a9b33c0;
    if (((uint8_t (*)(FD_ANYARGS))v128->vt->vf13)(v128, v127, 0x9f385242)   != 0) {
        return 1;
    }
    return 64;
}
