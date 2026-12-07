#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cf1970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_1401c0080.h"
#include "americas/src/sub_story/game/scene/scene_1401c0190.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"
#include "americas/src/sub_story/game/scene/scene_14208f370.h"
#include "americas/src/sub_story/game/scene/scene_143bde5a0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16df0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/scene/scene_145082fa0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t class_146545240::vf23(struct s_1400882c0_2 *a2, struct s_14002cd70_0 *a3, struct s_1400016d0_33 *a4)
{
    uint64_t r13;
    uint64_t rbp;
    uint64_t v1, v10, v15, v28, v29, v31, v32, v45, v48, v52, v54, v55, v57, v61, v63, v65, v68, v76,
        v77, v89, v92, v96, v97, v102, v103, v106;
    uint8_t v2, v4, v8, v12, v14, v17, v18, v20, v22, v26, v36, v59, v67, v74, v80, v86, v99, v105;
    struct s_143cf1970_33 *v3;
    uint32_t v5, v9, v11, v58, v62, v66, v70, v71, v98, v101, v104;
    struct s_143cf1970_35 *v6;
    struct s_143cf1970_36 *v7;
    struct s_143cf1970_34 *v13;
    bool v16;
    struct s_143cf1970_3 *v19, *v21;
    struct s_143cf1970_37 *v23;
    struct s_143cf1970_38 *v24;
    struct s_143cf1970_39 *v25;
    void *v27, *v33, *v44, *v49, *v56, *v78, *v88, *v93;
    struct s_143cf1970_43 *v30, *v46, *v75, *v90;
    struct s_143cf1970_41 *v34, *v53, *v64, *v69;
    struct s_143cf1970_47 *v35;
    struct s_143cf1970_48 *v37;
    struct s_143cf1970_49 *v38;
    uint16_t v39, v41, v43, v50, v60, v83, v85, v87, v94, v100;
    struct s_143cf1970_50 *v40;
    struct s_143cf1970_76 *v42;
    struct s_143cf1970_44 *v47;
    struct s_143cf1970_53 *v51;
    struct s_143cf1970_57 *v72;
    struct s_143cf1970_58 *v73;
    struct s_143cf1970_64 *v79;
    struct s_143cf1970_65 *v81;
    struct s_143cf1970_66 *v82;
    struct s_143cf1970_67 *v84;
    struct s_143cf1970_61 *v91;
    struct s_143cf1970_70 *v95;
    struct s_143cf1970_75 *v107;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if ((uint8_t)((struct class_146535450 *)((struct class_146535450 *)this))->vf23(a2, a3, a4) == 0) {
        return 0;
    }
    v1 = this->f0x8_64;
    v2 = a2->f0x156_8;
    local_50 = (uint64_t)this;
    v3 = (struct s_143cf1970_33 *)(v1 & 0xfffffffffffffff0);
    if (v2 == 2) {
        v4 = a3->f0x155_8;
        if (v4 > 15 || !(((uint32_t)0x80c0 >> ((uint32_t)v4 & 0x1f)) & 1)) {
            if (a4 != NULL && a4->f0x30_8 == 2) {
                v5 = this->f0x220_32;
                v6 = (struct s_143cf1970_35 *)sub_144eb34d0(v3->f0x9c_32);
                v7 = (struct s_143cf1970_36 *)sub_144db7a10(a4->f0x9c_32);
                if (v7 == NULL) {
                    v8 = 1;
                } else {
                    v8 = (v7->f0x222_8 & 0x10) >> 4;
                }
                if ((v5 >> 20) & 1 && v8 != 0) {
                    return 0;
                }
                if ((v5 >> 20) & 1) {
                    if (v6 == NULL) {
                        if (v8 == 0) {
                            return 0;
                        }
                    } else if ((v8 | ((v6->f0x10_8 & 2) >> 1)) == 0) {
                        return 0;
                    }
                }
            }
        } else {
            v9 = v3->f0x9c_32;
            v10 = sub_144efcdd0(v9);
            v11 = this->f0x220_32;
            if ((uint8_t)sub_144f16df0(v9) == 0) {
                v12 = 0;
            } else {
                v13 = (struct s_143cf1970_34 *)sub_14515d910(v9);
                v12 = (v13->f0x58_8 & 8) >> 3;
            }
            if (((uint8_t)v10 & ((v12 ^ 1) | (uint8_t)((v11 >> 20) & 1))) != 0) {
                return 0;
            }
            rbp = (uint32_t)v10;
        }
    }
    v14 = v3->f0xfa_8;
    v15 = (r13 & 0xffffffffffffff00) | v14;
    if ((uint8_t)(v15 - 9) > 2) {
        v16 = a4 == NULL;
        v17 = v16;
        if (!v16 && (uint8_t)(v15 - 15) >= 253) {
            v18 = a4->f0x30_8;
            if (v18 == 4 || v18 == 2) {
                v19 = (struct s_143cf1970_3 *)sub_144f515e0(((struct class_1462e68f0 *)(a4)));
                if (v19->f0x30_8 != 2) {
                    v20 = v18;
                    v21 = a4;
                } else {
                    v21 = (uint8_t)(v19->f0xfa_8 - 12) > 2 ? a4 : v19;
                    v20 = v21->f0x30_8;
                    v19 = v21;
                }
                if (v20 == 2) {
                    v22 = v21->f0xfa_8;
                    if ((uint8_t)((((uint64_t)v19 & 0xffffffffffffff00) | v22) - 12) <= 2) {
                        if (v2 != 1 && a3->f0x156_8 != 1) {
                            if (v22 != 14 && v14 != 14) {
                                if ((uint8_t)sub_14138ba40(v3, v21) == 0) goto L_b32;
                                return 0;
                            }
                        }
                        v23 = (struct s_143cf1970_37 *)sub_144e2a320(v3->f0x9c_32);
                        if (v23 != NULL && (v23->f0x20_64 == (uint64_t)v21 || v23->f0x28_64 == (uint64_t)v21)) {
                            return 0;
                        }
                    }
                }
            }
        }
    } else {
        if ((uint8_t)sub_14208f370(a4) == 0) {
            return 0;
        }
        v17 = a4 == NULL;
    }
L_b32:
    v24 = (struct s_143cf1970_38 *)sub_144e4f2a0(v3->f0x9c_32);
    if (v24 != NULL) {
        v25 = (struct s_143cf1970_39 *)v24->f0x38_64;
        local_80 = (uint64_t)v24;
        if ((((void *)v24 == a4) | v17 | (v25 == NULL)) == 0) {
            if ((void *)v25 == a3) {
                v26 = 1;
            } else if (a3->f0x38_64 == 0) {
                v26 = 0;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v27 = (void *)*(uint64_t __seg_gs *)0x58;
                    v28 = *(uint64_u *)v27 + 4840;
                    if (*(uint8_t *)(*(uint64_u *)(((char *)(v27)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                }
                if (*(uint16_u *)v28 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    if (*(uint16_u *)v29 == 0) {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint16_u *)v29 = *(uint16_u *)v29 + 1;
                    v30 = (struct s_143cf1970_43 *)a3->f0x38_64;
                    if (v30 == NULL) {
                        v31 = 0xffffffff;
                        v26 = 0;
                        goto L_b72;
                    }
                    v32 = v30->f0xa8_64;
                    v33 = (void *)*(uint64_t __seg_gs *)0x58;
                    v34 = ((struct s_14002dab0_33 *)(*(ptr_u *)v33));
                    v35 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v33)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v36 = v35->f0x8_8;
                    v31 = 0;
                    v37 = ((struct s_140038110_0 *)(((char *)((void *)v34)) + 4848));
                    for (;;) {
                        if (v36 == 0) {
                            sub_1455db994();
                            v38 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v36 = v38->f0x8_8;
                        }
                        v39 = v34->f0x12ea_16;
                        if (v31 >= v39) break;
                        if (v36 == 0) {
                            sub_1455db994();
                            v40 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v36 = v40->f0x8_8;
                        }
                        if (v37->f0x0_64 == v32) {
                            v37->f0x8_16 = v37->f0x8_16 + 1;
                            goto L_b45;
                        }
                        v31 = v31 + 1;
                        v37 = ((struct s_140038110_0 *)(((char *)((void *)v37)) + 16));
                    }
                    if (v36 == 0) {
                        sub_1455db994();
                        v41 = v34->f0x12ea_16;
                        v42 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v34->f0x12ea_16 = (uint32_t)v41 + 1;
                        if (v42->f0x8_8 != 0) {
                            v43 = v41;
                        } else {
                            sub_1455db994();
                            v43 = v41;
                        }
                    } else {
                        v34->f0x12ea_16 = v39 + 1;
                        v43 = v39;
                    }
                    v44 = (void *)v30->f0xa8_64;
                    v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v43 << 4);
                    *(ptr_u *)(v45 + 4848) = v44;
                    *(uint16_u *)(v45 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v44)) + 8)));
                    v31 = v43;
                } else {
                    v31 = 0xffffffff;
                }
            L_b45:
                v46 = (struct s_143cf1970_43 *)a3->f0x38_64;
                if (v46 == NULL) {
                    v26 = 0;
                } else {
                    v47 = (struct s_143cf1970_44 *)v25->f0x38_64;
                    if (v47 == NULL) {
                        v26 = 0;
                    } else {
                        v26 = v46->f0xa8_64 == v47->f0xa8_64;
                    }
                }
            L_b72:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint16_u *)v28 == 0) {
                    if ((int32_t)v31 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v31 << 4);
                        v49 = (void *)(v48 + 4856);
                        v50 = *(uint16_u *)v49;
                        *(uint16_u *)v49 = v50 - 1;
                        if (v50 == 1) {
                            v51 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v48 + 4848)));
                            v52 = v51->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v53 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v53->f0x1440_8 = 1;
                                v54 = sub_1400063f0();
                                v53->f0x1438_64 = v54;
                            } else {
                                v54 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v54 != v52) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v51)) + 8)));
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v55 = *(uint16_u *)v55 - 1;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v56 = (void *)*(uint64_t __seg_gs *)0x58;
                        v57 = *(uint64_u *)v56 + 4976;
                        v58 = (uint32_t)*(uint16_u *)v57 - 1;
                        v59 = *(uint8_t *)(*(uint64_u *)(((char *)(v56)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v57 = v58;
                        if (v59 != 0) {
                            v60 = v58;
                        } else {
                            sub_1455db994();
                            v60 = *(uint16_u *)v57;
                        }
                    } else {
                        v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v62 = (uint32_t)*(uint16_u *)v61 - 1;
                        *(uint16_u *)v61 = v62;
                        v60 = v62;
                    }
                    if (v60 == 0) {
                        v63 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v64 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v64->f0x1440_8 = 1;
                            v65 = sub_1400063f0();
                            v64->f0x1438_64 = v65;
                        } else {
                            v65 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v65 != v63) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                        }
                    }
                }
            }
            v66 = a4->f0x9c_32;
            if ((uint8_t)sub_144dd11b0(v66) == 0) {
                v67 = 0;
            } else {
                v68 = ((uint64_t)(sub_144de6230(v66)));
                v67 = v68 == (uint64_t)v24;
            }
            if ((v26 | v67) != 0) {
                return 0;
            }
        } else if (v17 != 0) goto L_b170;
        if (a4->f0x30_8 == 2) {
            if ((uint8_t)sub_1401c0080(v24->f0x9c_32, a4) != 0) {
                return 0;
            }
        }
        v69 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        local_70 = (uint64_t)&v69->f0x12e8_16;
        local_68 = (uint64_t)&v69->f0x1370_16;
        local_78 = (uint64_t)&v69->f0x12ea_16;
        local_60 = (uint64_t)&v69->f0x1438_64;
        v70 = 0;
        for (;;) {
            v71 = v24->f0x9c_32;
            if (v70 >= (uint32_t)sub_145082fa0(v71)) break;
            v72 = (struct s_143cf1970_57 *)sub_1401c0190(v71, v70);
            if (v72 == NULL) goto continue_b160;
            v73 = (struct s_143cf1970_58 *)v72->f0x38_64;
            if (v73 == NULL) goto continue_b160;
            if ((void *)v73 == a3) {
                v74 = 1;
            } else if (a3->f0x38_64 == 0) {
                v74 = 0;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                }
                if (v69->f0x12e8_16 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (v69->f0x1370_16 == 0) {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v69->f0x1370_16 = v69->f0x1370_16 + 1;
                    v75 = (struct s_143cf1970_43 *)a3->f0x38_64;
                    if (v75 == NULL) {
                        v76 = 0xffffffff;
                        v74 = 0;
                        goto L_b133;
                    }
                    local_58 = (uint64_t)a3;
                    local_48 = (uint64_t)v75;
                    v77 = v75->f0xa8_64;
                    v78 = (void *)*(uint64_t __seg_gs *)0x58;
                    v79 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v78)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v80 = v79->f0x8_8;
                    v76 = 0;
                    v81 = (struct s_143cf1970_65 *)(*(uint64_u *)v78 + 4848);
                    for (;;) {
                        if (v80 == 0) {
                            sub_1455db994();
                            v82 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v80 = v82->f0x8_8;
                        }
                        v83 = v69->f0x12ea_16;
                        if (v76 >= v83) break;
                        if (v80 == 0) {
                            sub_1455db994();
                            v84 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v80 = v84->f0x8_8;
                        }
                        if (v81->f0x0_64 == v77) {
                            v81->f0x8_16 = v81->f0x8_16 + 1;
                            goto L_b111;
                        }
                        v76 = v76 + 1;
                        v81 = ((struct s_140038110_0 *)(((char *)((void *)v81)) + 16));
                    }
                    if (v80 == 0) {
                        sub_1455db994();
                        v85 = v69->f0x12ea_16;
                        v86 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        v69->f0x12ea_16 = (uint32_t)v85 + 1;
                        if (v86 != 0) {
                            v87 = v85;
                        } else {
                            sub_1455db994();
                            v87 = v85;
                        }
                    } else {
                        v69->f0x12ea_16 = v83 + 1;
                        v87 = v83;
                    }
                    v88 = (void *)v75->f0xa8_64;
                    v89 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v87 << 4);
                    *(ptr_u *)(v89 + 4848) = v88;
                    *(uint16_u *)(v89 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v88)) + 8)));
                    v76 = v87;
                } else {
                    v76 = 0xffffffff;
                }
            L_b111:
                v90 = (struct s_143cf1970_43 *)a3->f0x38_64;
                if (v90 == NULL) {
                    v74 = 0;
                } else {
                    v91 = (struct s_143cf1970_61 *)v73->f0x38_64;
                    if (v91 == NULL) {
                        v74 = 0;
                    } else {
                        v74 = v90->f0xa8_64 == v91->f0xa8_64;
                    }
                }
            L_b133:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (v69->f0x12e8_16 == 0) {
                    if ((int32_t)v76 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v92 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v76 << 4);
                        v93 = (void *)(v92 + 4856);
                        v94 = *(uint16_u *)v93;
                        *(uint16_u *)v93 = v94 - 1;
                        if (v94 == 1) {
                            v95 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v92 + 4848)));
                            v96 = v95->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                v97 = sub_1400063f0();
                                v69->f0x1438_64 = v97;
                            } else {
                                v97 = v69->f0x1438_64;
                            }
                            if (v97 != v96) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v95)) + 8)));
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v69->f0x12ea_16 = v69->f0x12ea_16 - 1;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v98 = (uint32_t)v69->f0x1370_16 - 1;
                        v99 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        v69->f0x1370_16 = v98;
                        if (v99 != 0) {
                            v100 = v98;
                        } else {
                            sub_1455db994();
                            v100 = v69->f0x1370_16;
                        }
                    } else {
                        v101 = (uint32_t)v69->f0x1370_16 - 1;
                        v69->f0x1370_16 = v101;
                        v100 = v101;
                    }
                    if (v100 == 0) {
                        v102 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v103 = sub_1400063f0();
                            v69->f0x1438_64 = v103;
                        } else {
                            v103 = v69->f0x1438_64;
                        }
                        if (v103 != v102) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                        }
                    }
                }
            }
            v104 = a4->f0x9c_32;
            if ((uint8_t)sub_144dd11b0(v104) == 0) {
                v105 = 0;
            } else {
                v106 = ((uint64_t)(sub_144de6230(v104)));
                v105 = v106 == (uint64_t)v72;
            }
            if ((v74 | v105) != 0) {
                return 0;
            }
        continue_b160:
            v70 = v70 + 1;
        }
        v3 = (struct s_143cf1970_33 *)(this->f0x8_64 & 0xfffffffffffffff0);
    }
L_b170:
    v107 = (struct s_143cf1970_75 *)sub_144da0df0(v3->f0x9c_32);
    if (a4 != NULL || v107 == NULL || (v107->f0x28_8 & 6) == 0) {
        return 1;
    }
    return 0;
}
