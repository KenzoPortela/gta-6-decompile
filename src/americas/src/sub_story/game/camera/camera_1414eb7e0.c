#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1414eb7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/camera/camera_14037f220.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/task/ai_140c4e860.h"
#include "americas/src/sub_story/game/camera/camera_1414ec2c0.h"
#include "americas/src/sub_story/game/stats/stats_141ab4670.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/physics/physics_143bb2010.h"
#include "americas/src/sub_story/game/task/ai_143bb2060.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"
#include "americas/src/sub_story/game/task/ai_145765790.h"

void sub_1414eb7e0(struct s_1414eb7e0_0 *a1)
{
    struct s_1414eb7e0_32 *v1;

    v1 = (struct s_1414eb7e0_32 *)a1->f0x410_64;
    if ((uint8_t)sub_144e37190(v1->f0x9c_32) == 0 || (int8_t)a1->f0x418_8 >= 0) {
        return;
    }
    sub_1414eb830((void *)a1 + 513, v1); return;
}

void sub_1414eb830(void *a1, struct s_1414eb830_1 *a2)
{
    uint32_t v1, v10, v14, v17, v19, v25, v36, v37, v39, v60, v67, v69, v82;
    uint64_t v2, v3, v9, v12, v21, v26, v30, v33, v34, v44, v47, v48, v51, v52, v62, v68, v71, v72, v74,
        v79, v83, v90, v91, v92;
    struct s_144f02e30_0 *v4;
    struct s_1414eb830_32 *v5;
    struct s_1414eb830_33 *v6;
    struct s_1414eb830_34 *v7;
    struct s_1414eb830_35 *v8;
    struct s_1414eb830_36 *v11;
    struct s_1414eb830_37 *v13;
    struct s_1414eb830_38 *v15;
    struct s_1414eb830_39 *v16;
    struct s_1414eb830_55 *v18;
    uint8_t v20, v40, v41, v42, v45, v46, v70, v77, v84, v85, v89;
    struct s_1414eb830_79 *v22;
    struct s_1414eb830_80 *v23;
    struct s_1414eb830_57 *v24;
    struct s_1414eb830_67 *v27;
    struct s_1414eb830_68 *v28;
    struct s_1414eb830_40 *v29;
    void *v31, *v58, *v59, *v61, *v63, *v65, *v66, *v80;
    int32_t v32, v43, v50;
    bool v35, v78;
    struct s_1414eb830_54 *v38;
    struct s_1414eb830_71 *v49;
    struct s_1414eb830_73 *v53;
    struct s_1414eb830_75 *v54;
    struct s_1414eb830_76 *v55;
    struct s_1414eb830_77 *v56;
    struct s_1414eb830_78 *v57;
    struct s_140004b40_0 *v64;
    struct s_144ef66b0_0 *v73;
    struct s_1414eb830_41 *v75;
    struct s_1414eb830_43 *v76;
    struct s_1414eb830_46 *v81;
    struct s_1414eb830_60 *v86;
    struct s_1414eb830_47 *v87;
    struct s_1414eb830_48 *v88;
    struct s_1414eb830_49 *v93;
    struct s_1414eb830_82 *v94;
    struct s_1414eb830_81 *v95;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint8_t local_a4[4];
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_74[4];
    uint8_t local_70[24];
    uint8_t local_58[24];

    v1 = a2->f0x9c_32;
    v2 = sub_144fdf400(v1);
    v3 = sub_144fa1860(v1);
    v4 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1414eb830_32 *)sub_144f02e30(v4, 0);
    if (v5 == NULL) {
        return;
    }
    if (v5->f0x12e1_8 != 1) {
        return;
    }
    v6 = (struct s_1414eb830_33 *)sub_144f3a220(v5->f0xe80_32);
    *(ptr_u *)local_70 = v6;
    if ((((void *)v6 == a2) | (v6 == NULL)) != 0) {
        return;
    }
    if ((uint8_t)sub_144e52850(v1) != 0) {
        return;
    }
    v7 = (struct s_1414eb830_34 *)sub_144da10f0(v1);
    v8 = (struct s_1414eb830_35 *)v7->f0x650_64;
    local_80 = (uint64_t)v7;
    if (v8->f0x38_64 != 0) {
        return;
    }
    local_90 = v2;
    *(uint64_u *)&local_70[8] = v3;
    *(ptr_u *)&local_58[16] = a1;
    v9 = sub_144e63d10(v1);
    v10 = v6->f0x9c_32;
    local_98 = v9;
    *(uint64_u *)&local_70[16] = sub_144e63d10(v10);
    v11 = (struct s_1414eb830_36 *)sub_144da10f0(v10);
    v12 = sub_144dd7540(v1);
    v13 = (struct s_1414eb830_37 *)sub_144dd7540(v10);
    local_a0 = v12;
    if (v12 != 0) {
        v14 = *(uint32_u *)(local_a0 + 16);
        if (((uint8_t)v14 & 0x20) != 0) {
            v2 = (v2 & 0xffffffffffffff00) | 1;
            if (*(uint64_u *)(local_a0 + 2200) != 0) goto L_b9;
        }
        v2 = (v2 & 0xffffffffffffff00) | ((*(uint64_u *)(local_a0 + 2280) != 0) & (uint8_t)(v14 >> 11));
    } else {
        v2 = 0;
    }
L_b9:
    v15 = (struct s_1414eb830_38 *)local_98;
    v16 = *(ptr_u *)&local_70[16];
    local_88 = (uint64_t)v13;
    if (v13 != NULL) {
        v17 = v13->f0x10_32;
        v18 = (struct s_1414eb830_55 *)v13->f0x898_64;
        if (((uint8_t)v17 & 0x20) == 0 || v18 == NULL) {
            if (!((v17 >> 11) & 1) || v13->f0x8e8_64 == 0) {
                v19 = 0;
                goto L_b11;
            }
            if (v18 == NULL) {
                v19 = 1;
                goto L_b11;
            }
            v12 = 0;
        }
        v20 = v18->f0xfa_8;
        v19 = (v12 & 0xffffffffffffff00) | 1;
        local_b0 = ((uint64_t)v17 & 0xffffffffffffff00) | 1;
        if ((uint8_t)(v20 - 9) <= 2) goto L_b14;
    } else {
        v19 = 0;
    }
L_b11:
    if (v16 == NULL || (v16->f0xb79_8 & 8) == 0) {
        local_b0 = 0;
    } else {
        v21 = v16->f0x688_64;
        v22 = (struct s_1414eb830_79 *)sub_1450021b0(v21);
        if (v22 == NULL || v22->f0x30_8 != 2) {
            local_b0 = 0;
        } else {
            v23 = (struct s_1414eb830_80 *)sub_1450021b0(v21);
            local_b0 = ((uint64_t)v23 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v23->f0xfa_8 - 9) < 3);
        }
        v15 = (struct s_1414eb830_38 *)local_98;
    }
L_b14:
    if ((uint8_t)v2 != 0) {
        v24 = *(ptr_u *)(local_a0 + 2200);
        if (v24 != NULL && (uint8_t)(v24->f0xfa_8 - 9) <= 2) {
            v25 = ((uint64_t)v24 & 0xffffffffffffff00) | 1;
            goto L_b79;
        }
    }
    if (v15 != NULL && (v15->f0xb79_8 & 8) != 0) {
        v26 = v15->f0x688_64;
        v27 = (struct s_1414eb830_67 *)sub_1450021b0(v26);
        if (v27 != NULL && v27->f0x30_8 == 2) {
            v28 = (struct s_1414eb830_68 *)sub_1450021b0(v26);
            v25 = ((uint64_t)v28 & 0xffffffffffffff00) | (uint8_t)((uint8_t)(v28->f0xfa_8 - 9) < 3);
            goto L_b79;
        }
    }
    local_a8 = 0;
    goto L_b18;
L_b79:
    local_a8 = v25;
L_b18:
    v29 = (struct s_1414eb830_40 *)local_80;
    v30 = v29->f0x3c0_64;
    v31 = (void *)v29 + 848;
    *(uint64_u *)&local_58[8] = v30;
    if ((v30 >> 29) & 1) {
        v32 = *(uint32_u *)(local_80 + 952);
        if (v32 >= 1) {
            v33 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(v31 + (v33 << 2) + 2) << 16 == 0x9d0000) {
                    v34 = sub_144f3ea40(v8, 157);
                    *(uint32_u *)local_a4 = (v34 & 0xffffffffffffff00) | (uint8_t)(v34 != 0);
                    goto L_b20;
                }
                v33 = v33 + 1;
            } while ((uint64_t)v32 != v33);
        }
    }
    *(uint32_u *)local_a4 = 0;
L_b20:
    v35 = v11 == NULL;
    if (v35) {
        v36 = 0;
    } else {
        v36 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144e92640((void *)v11 + 848, 157) != -1);
    }
    v37 = local_b0;
    if (local_a0 != 0) {
        v38 = (struct s_1414eb830_54 *)local_a0;
        v39 = v38->f0x10_32 & 0x200000;
        *(uint32_u *)local_74 = ((uint64_t)v39 & 0xffffffffffffff00) | (uint8_t)(((v38->f0x38_32 & 0x200) | v39) != 0);
    } else {
        *(uint32_u *)local_74 = 0;
    }
    v40 = (uint8_t)v19 ^ 1;
    v41 = (uint8_t)v19 | (uint8_t)v36 | (uint8_t)v37;
    if (v35 || ((uint8_t)v37 | v40) != 0) {
        v42 = v37;
    } else {
        v41 = 1;
        if ((v11->f0x3c0_8 & 4) == 0) {
            v42 = v37;
        } else {
            v43 = v11->f0x3b8_32;
            v36 = v36;
            if (v43 >= 1) {
                v44 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v11 + (v44 << 2) + 850) << 16 == 0x20000) {
                        v41 = v36;
                        v42 = local_b0;
                        goto L_b26;
                    }
                    v44 = v44 + 1;
                } while ((uint64_t)v43 != v44);
            }
            v42 = local_b0;
        }
    }
L_b26:
    v45 = (uint8_t)v2 | *(uint8_t *)local_a4;
    v46 = v45;
    if (((uint8_t)v19 & (uint8_t)v2) == 1) {
        v47 = *(uint64_u *)(local_a0 + 2200);
        if (v47 != 0) {
            v48 = *(uint64_u *)(local_88 + 2200);
            if (v48 != 0) {
                v46 = v45 & (v47 == v48);
            }
        }
        v42 = local_b0;
    }
    local_ac = v36;
    if ((v40 | v46) == 0) {
        if ((*(uint8_t *)(*(uint64_u *)(local_80 + 1408) + 196) & 0x20) == 0) {
            v49 = (struct s_1414eb830_71 *)sub_144e59150(v1);
            if ((!((*(uint32_u *)&local_58[8] >> 22) & 1) | ((v49->f0x3d_8 & 4) == 0)) == 0) {
                v50 = *(uint32_u *)(local_80 + 952);
                if (v50 >= 1) {
                    v51 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(v31 + (v51 << 2) + 2) << 16 == 0xd60000) goto L_b135;
                        v51 = v51 + 1;
                        if ((uint64_t)v50 == v51) break;
                    }
                }
            }
            if ((*(uint8_t *)(*(uint64_u *)&local_70[8] + 3649) & 0x10) == 0) {
                v52 = sub_144ef6280(v1);
                if ((*(uint8_t *)(v52 + 21) & 2) == 0 && (*(uint8_t *)(v52 + 161) & 2) == 0) {
                    v53 = (struct s_1414eb830_73 *)sub_144ef6280(v1);
                    if ((int32_t)v53->f0x28_32 >= 0 && (int32_t)v53->f0xb4_32 >= 0) {
                        v54 = *(ptr_u *)(local_88 + 2200);
                        if (v54 != NULL) {
                            v55 = (struct s_1414eb830_76 *)sub_144eb3750(v54->f0x9c_32);
                            if (v55 != NULL) {
                                v56 = (struct s_1414eb830_77 *)sub_144da10f0(v55->f0x9c_32);
                                if (v56 != NULL) {
                                    v57 = (struct s_1414eb830_78 *)sub_144f3ea40(v56->f0x650_64, 409);
                                    if (v57 != NULL) {
                                        v58 = (void *)local_90;
                                        v59 = v58 + 432;
                                        v60 = (int32_t)(v57->f0xd0_32 << 7) >> 25;
                                        sub_140004b40(v58 + 768);
                                        if (v60 - 12 < 3) goto L_b136;
                                        goto L_b141;
                                    }
                                }
                            }
                        }
                        v61 = (void *)local_90;
                        v59 = v61 + 432;
                        sub_140004b40(v61 + 768);
                    L_b141:
                        if ((uint8_t)sub_141ab4670(local_90 + 432, 63) != 0) goto L_b136;
                        v62 = sub_144ef6280(a2->f0x9c_32);
                        if ((*(uint8_t *)(v62 + 31) & 2) != 0 || (*(uint8_t *)(v62 + 171) & 2) != 0) goto L_b136;
                        sub_143bb2010(a2, local_70);
                        goto L_b136;
                    }
                }
            }
        }
    L_b135:
        v63 = (void *)local_90;
        v59 = v63 + 432;
        sub_140004b40(v63 + 768);
    L_b136:
        v64 = v59 + 336;
    } else {
        if (((v46 ^ 1) | v41) != 0) goto L_b29;
        if ((*(uint8_t *)(*(uint64_u *)&local_70[8] + 3649) & 0x10) != 0) goto L_b29;
        v65 = (void *)local_90;
        v66 = v65 + 432;
        v64 = v65 + 768;
        sub_140004b40(v64);
        if ((uint8_t)sub_141ab4670(v66, 65) == 0) {
            sub_143bb2060(a2, local_70);
        }
    }
    sub_144d9dab0(v64);
    v42 = local_b0;
    v36 = local_ac;
L_b29:
    if ((v41 | v46) == 0) {
        v67 = a2->f0x9c_32;
        local_90 = sub_144f3a1d0(v67);
        v68 = sub_144e92640(v31, 398);
        v69 = v6->f0x9c_32;
        v70 = 1;
        v71 = sub_1451540e0(v69, 1);
        v72 = sub_1451540e0(v67, 1);
        v73 = (struct s_144ef66b0_0 *)a2->f0x20_64;
        local_88 = (uint64_t)a2;
        v74 = sub_1414ec2c0(v73, v67);
        v75 = (struct s_1414eb830_41 *)sub_1450ab0d0(v67);
        if (v75 != NULL) {
            v70 = (v75->f0x4d0_8 & 1) == 0;
        }
        v76 = (struct s_1414eb830_43 *)sub_144f3ea40(*(uint64_u *)(local_80 + 1616), 207);
        if (v76 != NULL) {
            v77 = (v76->f0xd0_32 & 0x1fc0000) == 0xac0000;
        } else {
            v77 = 0;
        }
        v36 = local_ac;
        v78 = (uint32_t)v68 != -1;
        if (((local_98 == 0) | (uint8_t)v74) == 0) {
            if (((uint8_t)v72 | ((uint8_t)v71 | (v78 | (v70 | v77)))) == 0 && (*(uint8_t *)(local_98 + 550) & 2) == 0 && (*(uint8_t *)(*(uint64_u *)&local_70[8] + 3672) & 8) == 0) {
                v79 = sub_144ef6280(v67);
                v36 = local_ac;
                if ((*(uint8_t *)(v79 + 40) & 0x20) == 0 && (*(uint8_t *)(v79 + 180) & 0x20) == 0) {
                    v80 = (void *)local_90;
                    if (v80 != NULL) {
                        v81 = (struct s_1414eb830_46 *)sub_1450975b0(v80 + 5136, 0);
                        v82 = v6->f0x9c_32;
                    } else {
                        v82 = v69;
                        v81 = NULL;
                    }
                    v83 = sub_144f3a1d0(v82);
                    v84 = 1;
                    v85 = 1;
                    if (v83 != 0) {
                        v86 = (struct s_1414eb830_60 *)sub_1450975b0(v83 + 5136, 0);
                        if (v86 != NULL) {
                            v85 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v86->f0x28_64 + 40) + 16) + 849) >> 7;
                        }
                    }
                    v36 = local_ac;
                    if (v81 != NULL) {
                        v84 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v81->f0x28_64 + 40) + 16) + 849) >> 7;
                    }
                    if (((v84 ^ 1) | v85) == 0) {
                        sub_143bb2110(local_88, local_70);
                        v36 = local_ac;
                    }
                    if ((v84 | (v85 ^ 1)) == 0) {
                        sub_145765790(local_88, local_70);
                        v36 = local_ac;
                    }
                }
            }
        }
        a2 = (struct s_1414eb830_1 *)local_88;
        v42 = local_b0;
        *(uint8_t *)*(uint64_u *)&local_58[16] = 0;
    }
    v87 = (struct s_1414eb830_47 *)local_98;
    v88 = *(ptr_u *)&local_70[16];
    if (((uint8_t)*(uint32_u *)local_a4 | ((uint8_t)v36 | *(uint8_t *)local_74) | (v87 == NULL)) != 0) {
        return;
    }
    v89 = local_a8;
    if (((v89 ^ 1) | v42) == 0) {
        if ((v87->f0xb79_8 & 8) == 0) goto L_b117;
    } else {
        if ((v42 & v89 & (v88 != NULL)) != 1) {
            return;
        }
        if ((v88->f0xb79_8 & 8) == 0) {
            return;
        }
        v90 = v88->f0x688_64;
        if (sub_1450021b0(v90) == 0 || (v87->f0xb79_8 & 8) == 0) {
            return;
        }
        v91 = sub_1450021b0(v87->f0x688_64);
        if (v91 == 0) {
            return;
        }
        if (sub_1450021b0(v90) == v91) {
            return;
        }
    }
    v92 = *(uint64_u *)(local_98 + 1672);
    v93 = (struct s_1414eb830_49 *)sub_1450021b0(v92);
    if (v93 != NULL) {
        if (v93->f0x30_8 == 2) {
            if ((uint8_t)(*(uint8_t *)(sub_1450021b0(v92) + 250) - 9) <= 2) {
                v94 = (struct s_1414eb830_82 *)sub_1450021b0(v92);
                *(ptr_u *)local_58 = v94;
                if (v94 != NULL) goto L_b121;
                return;
            }
        }
    }
L_b117:
    if (local_a0 == 0) {
        return;
    }
    v95 = (struct s_1414eb830_81 *)local_a0;
    v94 = (struct s_1414eb830_82 *)v95->f0x898_64;
    if (((v94 != NULL) & (v95->f0x10_8 >> 5)) != 1) {
        return;
    }
    if ((uint8_t)(v94->f0xfa_8 - 9) > 2) {
        return;
    }
    *(ptr_u *)local_58 = v94;
L_b121:
    if (sub_14385a7b0(v94) != 0) {
        sub_143bb21c0(a2, local_58);
    }
    return;
}
