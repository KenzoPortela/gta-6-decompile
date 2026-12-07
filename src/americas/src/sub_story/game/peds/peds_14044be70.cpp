#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14044be70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/physics/physics_140065eb0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/system/system_1401ef930.h"
#include "americas/src/sub_story/game/peds/peds_14044bd70.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1405009f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f2a0.h"
#include "americas/src/sub_story/game/scene/scene_140c38830.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_1417b1f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425705b0.h"
#include "americas/src/sub_story/game/task/ai_1425709e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_14529f970.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

uint64_t class_1461fcc80__vf10(struct class_1461fcc80 *self, struct s_14044be70_1 *a2, uint128_t a3)
{
    int64_t rbx;
    int32_t v1, v20, v41, v43, v44, v51, v58, v61, v63, v64, v70, v82, v83, v92, v120;
    uint32_t v2, v3, v9, v13, v14, v15, v16, v18, v19, v22, v23, v28, v29, v30, v31, v33, v38, v39, v40,
        v42, v45, v46, v48, v55, v57, v59, v60, v62, v65, v66, v67, v68, v69, v74, v76, v77, v79, v80,
        v81, v86, v93, v95, v99, v118, v122, v124, v126, v129, v130;
    uint64_t v4, v6, v17, v21, v24, v27, v32, v34, v35, v37, v49, v52, v53, v54, v56, v71, v72, v73, v75,
        v85, v87, v91, v94, v96, v97, v106, v107, v112, v113, v114, v116, v117, v119, v132;
    struct s_14044be70_1 *v5;
    uint8_t v7, v8, v10, v11, v12, v36, v50, v110, v111, v123;
    float v25;
    void *v26, *v84, *v100;
    bool v47, v78, v128;
    struct s_14044be70_32 *v88, *v89, *v90;
    uint16_t v98;
    struct s_14044be70_33 *v101;
    struct s_14044be70_34 *v102, *v103;
    struct s_1452dfd90_0 *v104;
    int64_t v105;
    struct s_14044be70_35 *v108;
    struct s_1452dfd90_0 *v109;
    struct s_14044be70_37 *v115;
    struct s_14044be70_36 *v121;
    struct s_14044be70_38 *v125;
    struct s_14044be70_39 *v127;
    struct s_14044be70_41 *v131;
    uint8_t local_88[4];
    uint8_t local_84[4];
    uint8_t local_80[4];
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[4];
    uint8_t local_64[12];

    v1 = self->f0x18_32;
    v2 = v1 - 1;
    self->f0x18_32 = v2;
    if (v1 <= 1) {
        return 0;
    }
    v3 = a2->f0xc0_32;
    if (!((v3 >> 13) & 1)) {
        if ((v3 >> 17) & 1) {
            v4 = self->vt->vf11(self, a2, a3);
            if ((uint32_t)v4 != 0) {
                return v4;
            }
            v5 = (struct s_14044be70_1 *)__clobbered_rdx;
            v6 = __clobbered_rcx;
        } else {
            v7 = self->f0xc8_8;
            v6 = ((uint64_t)v2 & 0xffffffffffffff00) | v7;
            if ((v7 & 4) == 0) {
                v5 = a2;
            } else {
                v8 = v7 & 0xfb;
                self->f0xc8_8 = v8;
                if ((v7 & 2) != 0 || (a2->f0xc1_8 & 8) == 0) {
                    v5 = a2;
                } else {
                    self->f0xc8_8 = v8 | 2;
                    v5 = a2;
                }
            }
        }
        v9 = a2->f0xc0_32;
        if ((v9 >> 8) & 1) {
            a2->f0xc0_32 = v9 & 0xfffffeff;
            if (((uint8_t)v9 & 2) != 0) {
                return 1;
            }
            v10 = self->f0xc8_8;
            if ((((uint8_t)v9 | (v10 >> 3)) & 1) != 0) {
                return 0;
            }
            if ((uint8_t)sub_140065eb0(a2->f0xc4_32) != 0) {
                return 0;
            }
            self->f0xc8_8 = v10 & 0xf5;
            return 0;
        }
        if ((v9 & 0xe00) == 0) {
            a2->f0xd8_f32 = as_f32((uint32_t)a3) + a2->f0xd8_f32;
            v11 = v9;
        } else {
            if (!((v9 >> 11) & 1)) {
                local_70 = v9;
                *(uint32_u *)local_88 = 0;
                *(uint32_u *)local_84 = 0;
                v12 = 1;
                goto L_b41;
            }
            v13 = v9 & 0xfffff6ff;
            a2->f0xc0_32 = v13;
            v11 = v13;
        }
        v12 = 1;
        if ((v11 & 0x40) == 0) {
            v14 = a2->f0xc4_32;
            if (!((v14 >> 10) & 1)) {
                a2->f0xc4_32 = v14 & 0xfffffbdf;
                v15 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 28))(a2);
                if (v15 == 2) {
                    sub_140c38cb0(self, a2);
                    return 2;
                }
                if ((uint8_t)sub_1425705b0(a2->f0xc4_32) == 0) {
                    self->f0xc8_8 = self->f0xc8_8 & 0xfd;
                }
                v16 = v15 | 2;
                if (v16 == 3) {
                    if ((a2->f0xc0_8 & 1) == 0) {
                        v17 = v16;
                    } else {
                        v17 = ((uint64_t (*)(FD_ANYARGS))sub_1401ef930)(a2, (uint32_t)((int32_t)(a2->f0xd0_32 << 7) >> 25));
                    }
                    if (v15 != 3) {
                        *(uint32_u *)local_88 = 0;
                        v18 = (v17 & 0xffffffffffffff00) | 1;
                        v12 = 0;
                    } else {
                        self->f0xc8_8 = self->f0xc8_8 & 0xfd;
                        v18 = (v17 & 0xffffffffffffff00) | 1;
                        *(uint32_u *)local_88 = v18;
                        v12 = 0;
                    }
                    *(uint32_u *)local_84 = v18;
                    rbx = v15;
                    v5 = (struct s_14044be70_1 *)__clobbered_rdx;
                    goto L_b35;
                }
                rbx = v15;
                v5 = (struct s_14044be70_1 *)__clobbered_rdx;
            }
        }
        *(uint32_u *)local_88 = 0;
        *(uint32_u *)local_84 = 0;
    L_b35:
        v19 = a2->f0xc4_32;
        if ((v19 >> 18) & 1) {
            v20 = a2->f0x68_32;
            a2->f0xc4_32 = v19 & 0xfffbfffe;
            if (v20 > 8) {
                v6 = (uint32_t)v20;
                goto L_b40;
            }
            v21 = (uint32_t)v20;
        } else {
            a2->f0xc4_32 = v19 & 0xfffbfffe;
            v21 = 0;
        }
        v22 = v21 * 3 + 1;
        v23 = (uint32_t)v21 - 9;
        do {
            v5 = (struct s_14044be70_1 *)(uint64_t)(v22 + 3);
            v6 = v22 >> 4;
            v24 = (uint64_t)a2 + (v6 << 1) + 202;
            *(uint16_u *)v24 = *(uint16_u *)v24 & (uint16_t)rol32(0xfffffffe, (uint8_t)v22 & 0xf);
            v22 = (uint32_t)(uint64_t)v5;
            v23 = v23 + 1;
        } while (v23 != 0);
    L_b40:
        v25 = as_f32((uint32_t)a3) + a2->f0xd4_f32;
        local_70 = v9;
        a2->f0xd4_f32 = v25;
    L_b41:
        v26 = ((char *)((void *)a2)) + 32;
        local_78 = (uint64_t)a2;
        *(uint32_u *)local_80 = (v6 & 0xffffffffffffff00) | 1;
        v27 = 0;
        for (;;) {
            if ((v12 & 1) != 0) {
                *(uint64_u *)&local_64[4] = v27;
                v28 = a2->f0xc4_32;
                if (((uint8_t)v28 & 2) == 0) {
                    v29 = a2->f0xc0_32;
                    if (((uint8_t)v29 & 0x10) == 0) {
                        if ((v29 >> 10) & 1) {
                            local_7c = 0;
                            a2->f0xc0_32 = v29 & 0xfffffbef;
                            v5 = (struct s_14044be70_1 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
                            v30 = 0;
                            goto L_b75;
                        }
                        v31 = a2->f0xd0_32;
                        a2->f0xc0_32 = v29 & 0xffffe9ef;
                        a2->f0xc4_32 = v28 & 0xffffbfdc;
                        v32 = VCALL(a2, 26)(a2, (uint32_t)((int32_t)(v31 << 7) >> 25), 1);
                        v33 = a2->f0xc4_32;
                        v34 = (uint32_t)v32;
                        v35 = sub_1425705b0(v33);
                        v36 = *(uint32_u *)local_80;
                        a2->f0xca_32 = a2->f0xca_32 & 0xfedb6db6;
                        *(uint32_u *)local_80 = (uint8_t)v35 == 0 ? 0 : (uint32_t)v36;
                        if ((uint32_t)v32 > 3) {
                            local_7c = 0;
                            v5 = NULL;
                            v30 = 0;
                        } else {
                            v37 = *(int32_u *)(g_14674f0c0 + (v34 << 2)) + (uint64_t)g_14674f0c0;
                            switch (v34) {
                            case 0:
                                v38 = a2->f0xc0_32;
                                if (((uint8_t)v38 & 0x10) != 0) {
                                    if (((uint8_t)v33 & 1) != 0) {
                                        v39 = a2->f0xd0_32;
                                        a2->f0xd0_32 = (v39 & 0x1ffffff) | ((v39 << 7) & 0xfe000000);
                                    }
                                } else {
                                    if (((uint8_t)v33 & 1) == 0) {
                                        local_7c = 0;
                                        if (!((v33 >> 14) & 1)) {
                                            v5 = (struct s_14044be70_1 *)1;
                                            v30 = 0;
                                            break;
                                        }
                                        if ((self->f0xc8_8 & 8) == 0) {
                                            v5 = (struct s_14044be70_1 *)1;
                                            v30 = 0;
                                            break;
                                        }
                                        a2->f0xc0_32 = v38 | 0x400;
                                        return 2;
                                    }
                                    v40 = a2->f0xd0_32;
                                    a2->f0xd0_32 = (v40 & 0x1ffffff) | ((v40 << 7) & 0xfe000000);
                                }
                                sub_1401ef930(a2);
                                v41 = a2->f0xb8_32;
                                if (v41 >= 1) {
                                    rbx = 1;
                                    v42 = 0;
                                    v43 = v41;
                                    do {
                                        if (!(((uint32_t)*(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)((uint32_t)rbx >> 4) << 1) + 202) >> ((uint32_t)rbx & 0xf)) & 1)) {
                                            sub_140e2b940(a2, v42);
                                            v43 = a2->f0xb8_32;
                                        }
                                        v44 = v42 + 1;
                                        rbx = (uint32_t)rbx + 3;
                                        v42 = v44;
                                    } while ((int32_t)v42 < v43);
                                }
                                a2->f0xd4_32 = 0;
                                v45 = a2->f0xc4_32;
                                if ((self->f0xc8_8 & 8) != 0) {
                                    if ((uint8_t)sub_1404821a0((uint8_t)v45) == 0) {
                                        a2->f0xc0_32 = a2->f0xc0_32 | 0x210;
                                        return 2;
                                    }
                                }
                                a2->f0xc4_32 = v45 & 0xffffff5f;
                                v46 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 26))(a2, (uint32_t)((int32_t)(a2->f0xd0_32 << 7) >> 25), 0);
                                if (v46 == 1 || v46 == 3) {
                                    v47 = v46 == 3;
                                    ((uint64_t (*)(FD_ANYARGS))sub_1401ef930)(a2, (uint32_t)((int32_t)(a2->f0xd0_32 << 7) >> 25));
                                    v48 = *(uint32_u *)local_88;
                                    *(uint32_u *)local_88 = ((uint64_t)v48 & 0xffffffffffffff00) | ((uint8_t)v48 | v47);
                                    v49 = ((uint64_t)v48 & 0xffffffffffffff00) | 1;
                                    *(uint32_u *)local_84 = v49;
                                    v30 = 0;
                                } else {
                                    if (v46 == 2) {
                                        v50 = v45;
                                        goto L_b192;
                                    }
                                    v51 = a2->f0x68_32;
                                    v30 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
                                    if (v51 < 1) {
                                        v49 = v51;
                                    } else {
                                        v52 = a2->f0xb8_32;
                                        v53 = 0;
                                        v54 = 1;
                                        do {
                                            if (v53 < v52 && *(uint64_u *)(((char *)((void *)a2)) + (v53 << 3) + 112) != 0) goto continue_b176;
                                            if (!(((uint32_t)*(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)((uint32_t)v54 >> 4) << 1) + 202) >> ((uint32_t)v54 & 0xf)) & 1)) {
                                                v55 = v54 + 1;
                                                v56 = (uint64_t)a2 + ((uint64_t)(v55 >> 4) << 1) + 202;
                                                *(uint16_u *)v56 = *(uint16_u *)v56 | (uint16_t)((uint32_t)1 << ((uint8_t)v55 & 0xf));
                                            }
                                        continue_b176:
                                            v53 = v53 + 1;
                                            v54 = (uint32_t)v54 + 3;
                                        } while ((uint64_t)v51 != v53);
                                        v49 = v51;
                                    }
                                }
                                a2->f0xca_32 = a2->f0xca_32 & 0xfdb6db6d;
                                a2->f0xc0_8 = a2->f0xc0_8 & 0xef;
                                local_7c = 0;
                                *(uint32_u *)local_80 = (v49 & 0xffffffffffffff00) | 1;
                                v5 = NULL;
                                break;
                            case 1: case 3:
                                v57 = *(uint32_u *)local_88;
                                v58 = a2->f0xd0_32 << 7;
                                *(uint32_u *)local_88 = ((uint64_t)v57 & 0xffffffffffffff00) | ((uint8_t)v57 | ((uint32_t)v32 == 3));
                                v59 = (((uint64_t (*)(FD_ANYARGS))sub_1401ef930)(a2, (uint32_t)(v58 >> 25))   & 0xffffffffffffff00) | 1;
                                local_7c = 0;
                                *(uint32_u *)local_80 = v59;
                                *(uint32_u *)local_84 = v59;
                                v5 = NULL;
                                v30 = 0;
                                break;
                            case 2:
                                local_7c = (v37 & 0xffffffffffffff00) | 1;
                                v5 = NULL;
                                v30 = 0;
                                break;
                            default:
                                __unreachable();
                            }
                        }
                        v60 = a2->f0xc4_32;
                        if (((uint8_t)v60 & 1) == 0) goto L_b75;
                        a2->f0xc4_32 = v60 & 0xfffffffe;
                        goto L_b75;
                    }
                }
                if ((local_70 & 0xe00) == 0) {
                    sub_1417b1f00(a2);
                } else {
                    v61 = a2->f0xb8_32;
                    if (v61 >= 1) {
                        rbx = 1;
                        v62 = 0;
                        v63 = v61;
                        do {
                            if (!(((uint32_t)*(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)((uint32_t)rbx >> 4) << 1) + 202) >> ((uint32_t)rbx & 0xf)) & 1)) {
                                sub_140e2b940(a2, v62);
                                v63 = a2->f0xb8_32;
                            }
                            v64 = v62 + 1;
                            rbx = (uint32_t)rbx + 3;
                            v62 = v64;
                        } while ((int32_t)v62 < v63);
                    }
                }
                v65 = a2->f0xc4_32;
                a2->f0xc4_32 = v65 & 0xffffff5f;
                v66 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 26))(a2, (uint32_t)((int32_t)(a2->f0xd0_32 << 7) >> 25), 0);
                if (v66 != 1) {
                    if (v66 != 3) {
                        if (v66 == 2) {
                            v50 = v65;
                            goto L_b192;
                        }
                        v67 = a2->f0xc0_32;
                        if (!((v67 >> 9) & 1)) {
                            v68 = v67;
                            v69 = a2->f0xc4_32;
                            v30 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
                            goto L_b74;
                        }
                        v70 = a2->f0x68_32;
                        if (v70 >= 1) {
                            v71 = a2->f0xb8_32;
                            v72 = 0;
                            v73 = 1;
                            do {
                                if (v72 < v71 && *(uint64_u *)(((char *)((void *)a2)) + (v72 << 3) + 112) != 0) goto continue_b71;
                                if (!(((uint32_t)*(uint16_u *)(((char *)((void *)a2)) + ((uint64_t)((uint32_t)v73 >> 4) << 1) + 202) >> ((uint32_t)v73 & 0xf)) & 1)) {
                                    v74 = v73 + 1;
                                    v75 = (uint64_t)a2 + ((uint64_t)(v74 >> 4) << 1) + 202;
                                    *(uint16_u *)v75 = *(uint16_u *)v75 | (uint16_t)((uint32_t)1 << ((uint8_t)v74 & 0xf));
                                    rbx = 1;
                                }
                            continue_b71:
                                v72 = v72 + 1;
                                v73 = (uint32_t)v73 + 3;
                            } while ((uint64_t)v70 != v72);
                        }
                        v76 = a2->f0xc4_32;
                        v77 = v67;
                        v30 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
                        v68 = v77 & 0xfffffdff;
                        v69 = v76 & 0xfffffffe;
                        goto L_b74;
                    }
                }
                v78 = v66 == 3;
                ((uint64_t (*)(FD_ANYARGS))sub_1401ef930)(a2, (uint32_t)((int32_t)(a2->f0xd0_32 << 7) >> 25));
                v79 = *(uint32_u *)local_88;
                v69 = a2->f0xc4_32;
                *(uint32_u *)local_84 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                *(uint32_u *)local_88 = ((uint64_t)v79 & 0xffffffffffffff00) | ((uint8_t)v79 | v78);
                v80 = a2->f0xc0_32;
                if ((v80 >> 9) & 1) {
                    v81 = v80;
                    v30 = 0;
                    v68 = v81 & 0xfffffdff;
                    v69 = v69 & 0xfffffffe;
                } else {
                    v68 = v80;
                    v30 = 0;
                }
            L_b74:
                a2->f0xca_32 = a2->f0xca_32 & 0xfdb6db6d;
                local_7c = 0;
                a2->f0xc4_32 = v69 & 0xfffffffd;
                a2->f0xc0_32 = (v68 & 0xffffffea) + 1;
                v5 = NULL;
            L_b75:
                v82 = a2->f0xb8_32;
                *(uint32_u *)local_68 = (uint32_t)(uint64_t)v5;
                local_6c = v30;
                if (v82 < 1) {
                    v83 = v82;
                } else {
                    v84 = v26;
                    v85 = 0;
                    v86 = 2;
                    v83 = v82;
                    do {
                        if (*(uint64_u *)(((char *)(v84)) + 80) == 0) goto continue_b90;
                        v87 = a2->f0x68_32;
                        if (v85 < v87) {
                            v88 = ((struct s_14044be70_32 *)(*(ptr_u *)v84));
                            if (v88 != NULL && (a2->f0xc0_8 & 2) == 0 && (v88->f0xc0_8 & 4) == 0) {
                                VCALL(a2, 40)(a2, (uint32_t)v85);
                                v87 = a2->f0x68_32;
                            }
                        }
                        if (v87 <= v85) {
                            v89 = NULL;
                        } else {
                            v89 = ((struct s_14044be70_32 *)(*(ptr_u *)v84));
                            if (v89 != NULL) {
                                v89->f0x18_64 = 0;
                                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                                v90 = ((struct s_14044be70_32 *)(*(ptr_u *)v84));
                                if (v90 != NULL) {
                                    sub_1452dfd90(((struct s_1400016d0_33 *)(v90)), v84);
                                }
                                *(uint64_u *)v84 = 0;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                            }
                        }
                        sub_14529f970(self, ((struct class_1463ca1c0 *)(v89)));
                        v91 = (uint64_t)a2 + ((uint64_t)(v86 >> 4) << 1) + 202;
                        *(uint16_u *)v91 = *(uint16_u *)v91 & (uint16_t)rol32(0xfffffffe, (uint8_t)v86 & 0xf);
                        v83 = a2->f0xb8_32;
                        v5 = (struct s_14044be70_1 *)__clobbered_rdx;
                    continue_b90:
                        v85 = v85 + 1;
                        v84 = ((char *)(v84)) + 8;
                        v86 = v86 + 3;
                    } while ((int64_t)v85 < v83);
                }
                v92 = a2->f0x68_32;
                if (v92 >= 1) {
                    v93 = 2;
                    v94 = 0;
                    v95 = v92;
                    v96 = 0;
                    do {
                        v97 = (uint64_t)(v93 >> 4) << 1;
                        v98 = *(uint16_u *)(((char *)((void *)a2)) + v97 + 202);
                        if (!(((uint32_t)v98 >> (v93 & 0xf)) & 1)) {
                            v99 = v98;
                            goto continue_b106;
                        }
                        v100 = ((char *)(v26)) + (v94 << 3);
                        v101 = ((struct s_14044be70_33 *)(*(ptr_u *)v100));
                        if (v101 != NULL && (v101->f0xc0_8 & 4) == 0) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v101, 6))(v101, 0, 0, local_64)   == 0) {
                                VCALL(v101, 6)(v101, 1, 0, local_64);
                            }
                            v95 = a2->f0x68_32;
                        }
                        if (v94 >= v95) {
                            v102 = NULL;
                            sub_14529f970(self, ((struct class_1463ca1c0 *)(v102)));
                            v99 = *(uint16_u *)(((char *)((void *)a2)) + v97 + 202);
                            v95 = a2->f0x68_32;
                        } else {
                            v103 = ((struct s_140014c60_34 *)(*(ptr_u *)v100));
                            if (v103 != NULL) {
                                v103->f0x18_64 = 0;
                                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                                v104 = ((struct s_1400016d0_33 *)(*(ptr_u *)v100));
                                if (v104 != NULL) {
                                    sub_1452dfd90(v104, ((char *)(v26)) + v96);
                                }
                                *(uint64_u *)v100 = 0;
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                                a2 = (struct s_14044be70_1 *)local_78;
                            }
                            sub_14529f970(self, ((struct class_1463ca1c0 *)(v103)));
                            v99 = *(uint16_u *)(((char *)((void *)a2)) + v97 + 202);
                            v95 = a2->f0x68_32;
                        }
                    continue_b106:
                        v94 = v94 + 1;
                        v5 = (struct s_14044be70_1 *)(uint64_t)(int32_t)v95;
                        *(uint16_u *)(((char *)((void *)a2)) + v97 + 202) = ~((uint32_t)1 << ((uint8_t)v93 & 0xf)) & v99;
                        v93 = v93 + 3;
                        v96 = v96 + 8;
                    } while ((int64_t)v94 < (int64_t)v5);
                    v83 = a2->f0xb8_32;
                }
                if (v83 < 1) {
                    rbx = 0;
                } else {
                    v105 = 0;
                    v106 = 112;
                    rbx = 0;
                    do {
                        v107 = (uint64_t)a2 + (v105 << 3) + 112;
                        v108 = ((struct s_14044be70_35 *)(*(ptr_u *)v107));
                        if (v108 == NULL) goto continue_b114;
                        v108->f0x18_64 = 0;
                        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                        v109 = ((struct s_1400016d0_33 *)(*(ptr_u *)v107));
                        if (v109 != NULL) {
                            sub_1452dfd90(v109, ((char *)((void *)a2)) + v106);
                        }
                        *(uint64_u *)v107 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                        ((struct class_1461fcc80 *)(self))->sub_1405009f0(a2, ((struct s_140481920_32 *)(v108)), (uint32_t)v105);
                        rbx = ((uint64_t)rbx & 0xffffffffffffff00) | ((uint8_t)rbx | ((uint8_t)sub_140065eb0(v108->f0xc4_32) ^ 1));
                        v83 = a2->f0xb8_32;
                        v5 = (struct s_14044be70_1 *)__clobbered_rdx;
                    continue_b114:
                        v105 = v105 + 1;
                        v106 = v106 + 8;
                    } while (v105 < v83);
                }
                a2->f0xca_32 = a2->f0xca_32 & 0xfedb6db6;
                if ((self->f0xc8_8 & 8) == 0 || ((uint8_t)rbx & 1) == 0) {
                    if (*(uint8_t *)local_68 == 0) {
                        v110 = local_7c;
                        v111 = 0;
                        v12 = local_6c;
                    } else {
                        v12 = local_6c;
                        if ((int32_t)a2->f0x68_32 < 1) {
                            v111 = 0;
                        } else {
                            rbx = 0;
                            v112 = 0;
                            do {
                                v5 = ((struct class_1463ca1c0 *)(*(ptr_u *)(((char *)(v26)) + (rbx << 3))));
                                if (v5 == NULL) goto continue_b127;
                                v113 = self->vt->vf10(self, v5, a3);
                                if ((uint32_t)v113 != 1) {
                                    if ((uint32_t)v113 != 2) {
                                        v5 = (struct s_14044be70_1 *)__clobbered_rdx;
                                        goto continue_b127;
                                    }
                                    v111 = 1;
                                    if (rbx == 0) {
                                        v5 = (struct s_14044be70_1 *)__clobbered_rdx;
                                        goto L_b129;
                                    }
                                    v114 = 0;
                                    v5 = (struct s_14044be70_1 *)2;
                                    do {
                                        v115 = ((struct s_140054f30_32 *)(*(ptr_u *)(((char *)(v26)) + (v114 << 3))));
                                        if (v115 != NULL) {
                                            v116 = (uint64_t)a2 + ((uint64_t)((uint32_t)(uint64_t)v5 >> 4) << 1) + 202;
                                            *(uint16_u *)v116 = *(uint16_u *)v116 & (uint16_t)rol32(0xfffffffe, (uint8_t)(uint64_t)v5 & 0xf);
                                            v115->f0xc1_8 = v115->f0xc1_8 | 1;
                                        }
                                        v114 = v114 + 1;
                                        v5 = (struct s_14044be70_1 *)(uint64_t)((uint32_t)(uint64_t)v5 + 3);
                                    } while ((uint64_t)rbx != v114);
                                    goto L_b129;
                                }
                                v117 = (uint64_t)a2 + ((uint64_t)((uint32_t)v112 >> 4) << 1) + 202;
                                *(uint16_u *)v117 = *(uint16_u *)v117 | (uint16_t)((uint32_t)1 << ((uint8_t)v112 & 0xf));
                                v118 = v112 + 2;
                                v119 = (uint64_t)a2 + ((uint64_t)(v118 >> 4) << 1) + 202;
                                *(uint16_u *)v119 = *(uint16_u *)v119 | (uint16_t)((uint32_t)1 << ((uint8_t)v118 & 0xf));
                                v12 = 1;
                                v5 = (struct s_14044be70_1 *)1;
                            continue_b127:
                                rbx = rbx + 1;
                                v112 = v112 + 3;
                            } while (rbx < (int32_t)a2->f0x68_32);
                            v111 = 0;
                        }
                    L_b129:
                        a2->f0xca_32 = a2->f0xca_32 & 0xfdb6db6d;
                        v110 = local_7c;
                        if ((v12 & 1) != 0 && v111 == 0) {
                            v120 = a2->f0x68_32;
                            if (v120 >= 1) {
                                v5 = NULL;
                                do {
                                    v121 = ((struct s_140054f30_32 *)(*(ptr_u *)(((char *)(v26)) + ((uint64_t)v5 << 3))));
                                    if (v121 != NULL) {
                                        v121->f0xc1_8 = v121->f0xc1_8 | 1;
                                    }
                                    v5 = ((struct class_1463ca1c0 *)(((char *)((void *)v5)) + 1));
                                } while ((uint64_t)v120 != (uint64_t)v5);
                            }
                        }
                    }
                    if (v110 != 0) {
                        a2->f0xc1_8 = a2->f0xc1_8 | 2;
                        break;
                    }
                    v122 = *(uint64_u *)&local_64[4];
                    if (v111 == 0) goto continue_14044c76d;
                }
                a2->f0xc1_8 = a2->f0xc1_8 | 4;
                break;
            }
        L_b184:
            if ((*(uint8_t *)local_80 & 1) == 0) {
                self->f0xc8_8 = self->f0xc8_8 & 0xfd;
            }
            if ((int8_t)a2->f0xc0_8 < 0) {
                v123 = *(uint8_t *)local_88 & 1;
            } else {
                v124 = a2->f0xc4_32;
                if ((v124 >> 10) & 1) {
                    v123 = *(uint8_t *)local_88 & 1;
                } else {
                    if ((*(uint8_t *)local_84 & 1) == 0) {
                        v125 = (struct s_14044be70_38 *)local_78;
                        v125->f0xc4_32 = v124 & 0xffffbbdf;
                        v126 = ((uint32_t (*)(FD_ANYARGS))VCALL(v125, 29))(v125);
                        if ((v126 | 2) == 3) {
                            v127 = (struct s_14044be70_39 *)local_78;
                            v128 = v126 == 3;
                            ((uint64_t (*)(FD_ANYARGS))sub_1401ef930)(v127, (uint32_t)((int32_t)(v127->f0xd0_32 << 7) >> 25));
                            v129 = *(uint32_u *)local_88;
                            *(uint32_u *)local_88 = ((uint64_t)v129 & 0xffffffffffffff00) | ((uint8_t)v129 | v128);
                            *(uint32_u *)local_84 = ((uint64_t)v129 & 0xffffffffffffff00) | 1;
                        }
                        v130 = *(uint32_u *)(local_78 + 196);
                        if ((v130 >> 14) & 1) {
                            v131 = (struct s_14044be70_41 *)local_78;
                            self->f0xc8_8 = self->f0xc8_8 & 0xfd;
                            v132 = v131->f0xc4_32;
                        } else {
                            v132 = v130;
                        }
                        if ((uint8_t)sub_1425705b0(v132) == 0) {
                            self->f0xc8_8 = self->f0xc8_8 & 0xfd;
                            v123 = *(uint8_t *)local_88 & 1;
                            a2 = (struct s_14044be70_1 *)local_78;
                            goto L_b210;
                        }
                    }
                    a2 = (struct s_14044be70_1 *)local_78;
                    v123 = *(uint8_t *)local_88 & 1;
                }
            }
        L_b210:
            if (v123 != 0) {
                if ((self->f0xc9_8 & 8) != 0 && (*(uint8_t *)&g_149975a38 & 1) != 0) {
                    a2->f0xc1_8 = a2->f0xc1_8 | 0x20;
                    return 2;
                }
            }
            if ((*(uint8_t *)local_84 & 1) != 0 || (a2->f0xc0_8 & 2) != 0) {
                sub_140a8f2a0(a2);
                return 1;
            }
            return 0;
        continue_14044c76d:
            if (v122 == 37) {
                self->f0xc8_8 = self->f0xc8_8 & 0xfd;
                goto L_b184;
            }
            v27 = v122 + 1;
        }
        if ((*(uint8_t *)local_80 & 1) != 0) {
            return 2;
        }
        self->f0xc8_8 = self->f0xc8_8 & 0xfd;
        return 2;
    }
    a2->f0xc0_32 = v3 & 0xffffdfff;
    sub_140a8f2a0(a2);
    return 1;
L_b192:
    if ((uint8_t)sub_1404821a0(v50) != 0) {
        a2->f0xc4_8 = a2->f0xc4_8 | 0x80;
    }
    ((struct class_1461fcc80 *)(self))->sub_1425709e0(a2);
    return 2;
}
