#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14494ab10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/audio/audio_140193c00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/physics/physics_1413b6dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1448e6bc0.h"
#include "americas/src/sub_story/game/animation/animation_14494a9d0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1466a1d40::vf4(struct s_14494ab10_1 *a2)
{
    struct s_14494ab10_34 *v1;
    struct s_14494ab10_35 *v2;
    struct s_14494ab10_36 *v3;
    struct s_14494ab10_37 *v4;
    uint64_t v5, v8, v9, v11, v13, v26, v29, v33, v35, v36, v38, v42, v44, v46, v50, v51, v53, v55, v69,
        v72, v76, v78, v79, v81, v85, v87, v89, v93, v94, v96, v99, v100, v105, v106, v113, v114;
    struct s_14494ab10_38 *v6;
    void *v7, *v14, *v25, *v30, *v37, *v49, *v56, *v68, *v73, *v80, *v98;
    struct s_14494ab10_42 *v10, *v27;
    uint8_t v12, v17, v40, v54, v59, v83, v122;
    struct s_14494ab10_40 *v15, *v34, *v45, *v57, *v77, *v88;
    struct s_14494ab10_46 *v16;
    struct s_14494ab10_47 *v18;
    struct s_14494ab10_48 *v19;
    uint16_t v20, v22, v24, v31, v41, v62, v64, v67, v74, v84;
    struct s_14494ab10_49 *v21;
    struct s_14494ab10_69 *v23;
    struct s_14494ab10_43 *v28;
    struct s_14494ab10_52 *v32;
    uint32_t v39, v43, v82, v86, v97, v119, v123, v124;
    struct s_14494ab10_57 *v47;
    struct s_14494ab10_58 *v48;
    struct s_14494ab10_61 *v52, *v70;
    struct s_14494ab10_65 *v58;
    struct s_14494ab10_66 *v60;
    struct s_14494ab10_67 *v61;
    struct s_14494ab10_68 *v63;
    struct s_14494ab10_89 *v65;
    struct s_14494ab10_90 *v66;
    struct s_14494ab10_62 *v71;
    struct s_14494ab10_73 *v75;
    struct s_14494ab10_77 *v90;
    struct s_14494ab10_78 *v91, *v102, *v107, *v110, *v115, *v118, *v121;
    int32_t v92, v101, v109, v120;
    struct s_14494ab10_80 *v95;
    struct s_14494ab10_83 *v103;
    struct s_14494ab10_79 *v104, *v112;
    struct s_14494ab10_84 *v108;
    struct s_14494ab10_85 *v111;
    struct s_14494ab10_86 *v116;
    float v117;
    struct s_14494ab10_88 *v125;
    struct s_14494ab10_87 *v126;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[12];

    v1 = ((struct s_140193c00_1 *)(*(ptr_u *)(a2->f0x8_64 + 0x3b50)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14494ab10_35 *)a2->f0x10_64;
    v3 = (struct s_14494ab10_36 *)this->f0x8_64;
    local_98 = (uint64_t)v3;
    local_88 = (uint64_t)&v2->f0x8_32;
    v4 = ((struct s_14494ab10_37 *)(*(ptr_u *)(((char *)((void *)v2)) + ((int64_t)(int32_t)v2->f0x8_32 << 3) + 40)));
    v5 = (int32_t)v2->f0xc_32;
    v6 = ((struct s_14494ab10_38 *)(*(ptr_u *)(((char *)((void *)v2)) + (v5 << 3) + 40)));
    *(uint32_u *)local_a0 = (v5 & 0xffffffffffffff00) | 1;
    if ((void *)v6 != v4) {
        if (v4->f0x38_64 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v7 = (void *)*(uint64_t __seg_gs *)0x58;
                v8 = *(uint64_u *)v7 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            }
            if (*(uint16_u *)v8 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v9 == 0) {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                }
                local_a8 = (uint64_t)v1;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v9 = *(uint16_u *)v9 + 1;
                v10 = (struct s_14494ab10_42 *)v4->f0x38_64;
                if (v10 == NULL) {
                    v11 = 0xffffffff;
                    v1 = (struct s_14494ab10_34 *)local_a8;
                    v12 = 0;
                    goto L_b28;
                }
                local_90 = v8;
                local_80 = (uint64_t)v10;
                v13 = v10->f0xa8_64;
                v14 = (void *)*(uint64_t __seg_gs *)0x58;
                v15 = ((struct s_140064630_40 *)(*(ptr_u *)v14));
                v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v14)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v17 = v16->f0x8_8;
                v11 = 0;
                v18 = ((struct s_140038110_0 *)(((char *)((void *)v15)) + 4848));
                for (;;) {
                    if (v17 == 0) {
                        sub_1455db994();
                        v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v17 = v19->f0x8_8;
                    }
                    v20 = v15->f0x12ea_16;
                    if (v11 >= v20) break;
                    if (v17 == 0) {
                        sub_1455db994();
                        v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v17 = v21->f0x8_8;
                    }
                    v3 = (struct s_14494ab10_36 *)local_98;
                    if (v18->f0x0_64 == v13) {
                        v18->f0x8_16 = v18->f0x8_16 + 1;
                        v8 = local_90;
                        v1 = (struct s_14494ab10_34 *)local_a8;
                        goto L_b8;
                    }
                    v11 = v11 + 1;
                    v18 = ((struct s_140038110_0 *)(((char *)((void *)v18)) + 16));
                }
                if (v17 == 0) {
                    sub_1455db994();
                    v22 = v15->f0x12ea_16;
                    v8 = local_90;
                    v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v15->f0x12ea_16 = (uint32_t)v22 + 1;
                    if (v23->f0x8_8 != 0) {
                        v24 = v22;
                    } else {
                        sub_1455db994();
                        v24 = v22;
                    }
                } else {
                    v8 = local_90;
                    v15->f0x12ea_16 = v20 + 1;
                    v24 = v20;
                }
                v1 = (struct s_14494ab10_34 *)local_a8;
                v25 = *(ptr_u *)(local_80 + 168);
                v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v24 << 4);
                *(ptr_u *)(v26 + 4848) = v25;
                *(uint16_u *)(v26 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v25)) + 8)));
                v11 = v24;
                v3 = (struct s_14494ab10_36 *)local_98;
            } else {
                v11 = 0xffffffff;
            }
        L_b8:
            v27 = (struct s_14494ab10_42 *)v4->f0x38_64;
            if (v27 == NULL) {
                v12 = 0;
            } else {
                v28 = (struct s_14494ab10_43 *)v6->f0x38_64;
                if (v28 == NULL) {
                    v12 = 0;
                } else {
                    v12 = v27->f0xa8_64 == v28->f0xa8_64;
                }
            }
        L_b28:
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)v8 == 0) {
                if ((int32_t)v11 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v11 << 4);
                    v30 = (void *)(v29 + 4856);
                    v31 = *(uint16_u *)v30;
                    *(uint16_u *)v30 = v31 - 1;
                    if (v31 == 1) {
                        v32 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v29 + 4848)));
                        v33 = v32->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v34 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v34->f0x1440_8 = 1;
                            v35 = sub_1400063f0();
                            v34->f0x1438_64 = v35;
                        } else {
                            v35 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v35 != v33) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v32)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v36 = *(uint16_u *)v36 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v37 = (void *)*(uint64_t __seg_gs *)0x58;
                    v38 = *(uint64_u *)v37 + 4976;
                    v39 = (uint32_t)*(uint16_u *)v38 - 1;
                    v40 = *(uint8_t *)(*(uint64_u *)(((char *)(v37)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v38 = v39;
                    if (v40 != 0) {
                        v41 = v39;
                    } else {
                        sub_1455db994();
                        v41 = *(uint16_u *)v38;
                    }
                } else {
                    v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v43 = (uint32_t)*(uint16_u *)v42 - 1;
                    *(uint16_u *)v42 = v43;
                    v41 = v43;
                }
                if (v41 == 0) {
                    v44 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v45 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v45->f0x1440_8 = 1;
                        v46 = sub_1400063f0();
                        v45->f0x1438_64 = v46;
                    } else {
                        v46 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v46 != v44) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
            if (v12 != 0) goto L_b113;
        }
        if ((uint8_t)sub_14069fd50(((void *)(*(uint64_u *)(v1->f0x3b30_64 + 16)))) == 0) {
            *(uint32_u *)local_a0 = 0;
        } else if (sub_1448e7080(((void *)(*(uint64_u *)(v1->f0x3b30_64 + 16)))) == 0) {
            *(uint32_u *)local_a0 = 0;
        } else {
            v47 = (struct s_14494ab10_57 *)sub_1448e7080(((void *)(*(uint64_u *)(v1->f0x3b30_64 + 16))));
            v48 = ((struct s_14494ab10_58 *)(*(ptr_u *)(((char *)((void *)v2)) + ((int64_t)(int32_t)v2->f0xc_32 << 3) + 40)));
            if ((void *)v48 != v47) {
                if (v47->f0x38_64 == 0) {
                    *(uint32_u *)local_a0 = 0;
                    goto L_b113;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v49 = (void *)*(uint64_t __seg_gs *)0x58;
                    v50 = *(uint64_u *)v49 + 4840;
                    if (*(uint8_t *)(*(uint64_u *)(((char *)(v49)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                }
                if (*(uint16_u *)v50 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    if (*(uint16_u *)v51 == 0) {
                        sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                    }
                    local_a8 = (uint64_t)v1;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint16_u *)v51 = *(uint16_u *)v51 + 1;
                    v52 = (struct s_14494ab10_61 *)v47->f0x38_64;
                    if (v52 == NULL) {
                        v53 = 0xffffffff;
                        v1 = (struct s_14494ab10_34 *)local_a8;
                        v54 = 0;
                        goto L_b87;
                    }
                    *(uint64_u *)local_a0 = v50;
                    local_90 = (uint64_t)v52;
                    v55 = v52->f0xa8_64;
                    v56 = (void *)*(uint64_t __seg_gs *)0x58;
                    v57 = ((struct s_140064630_40 *)(*(ptr_u *)v56));
                    v58 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v56)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v59 = v58->f0x8_8;
                    v53 = 0;
                    v60 = ((struct s_140038110_0 *)(((char *)((void *)v57)) + 4848));
                    for (;;) {
                        if (v59 == 0) {
                            sub_1455db994();
                            v61 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v59 = v61->f0x8_8;
                        }
                        v62 = v57->f0x12ea_16;
                        if (v53 >= v62) break;
                        if (v59 == 0) {
                            sub_1455db994();
                            v63 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v59 = v63->f0x8_8;
                        }
                        v3 = (struct s_14494ab10_36 *)local_98;
                        if (v60->f0x0_64 == v55) {
                            v60->f0x8_16 = v60->f0x8_16 + 1;
                            v50 = *(uint64_u *)local_a0;
                            v1 = (struct s_14494ab10_34 *)local_a8;
                            goto L_b64;
                        }
                        v53 = v53 + 1;
                        v60 = ((struct s_140038110_0 *)(((char *)((void *)v60)) + 16));
                    }
                    if (v59 == 0) {
                        sub_1455db994();
                        v64 = v57->f0x12ea_16;
                        v50 = *(uint64_u *)local_a0;
                        v65 = (struct s_14494ab10_89 *)local_90;
                        v66 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v57->f0x12ea_16 = (uint32_t)v64 + 1;
                        if (v66->f0x8_8 != 0) {
                            v67 = v64;
                        } else {
                            sub_1455db994();
                            v67 = v64;
                        }
                    } else {
                        v50 = *(uint64_u *)local_a0;
                        v65 = (struct s_14494ab10_89 *)local_90;
                        v57->f0x12ea_16 = v62 + 1;
                        v67 = v62;
                    }
                    v1 = (struct s_14494ab10_34 *)local_a8;
                    v68 = (void *)v65->f0xa8_64;
                    v69 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v67 << 4);
                    *(ptr_u *)(v69 + 4848) = v68;
                    *(uint16_u *)(v69 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v68)) + 8)));
                    v53 = v67;
                    v3 = (struct s_14494ab10_36 *)local_98;
                } else {
                    v53 = 0xffffffff;
                }
            L_b64:
                v70 = (struct s_14494ab10_61 *)v47->f0x38_64;
                if (v70 == NULL) {
                    v54 = 0;
                } else {
                    v71 = (struct s_14494ab10_62 *)v48->f0x38_64;
                    if (v71 == NULL) {
                        v54 = 0;
                    } else {
                        v54 = v70->f0xa8_64 == v71->f0xa8_64;
                    }
                }
            L_b87:
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint16_u *)v50 == 0) {
                    if ((int32_t)v53 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v72 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v53 << 4);
                        v73 = (void *)(v72 + 4856);
                        v74 = *(uint16_u *)v73;
                        *(uint16_u *)v73 = v74 - 1;
                        if (v74 == 1) {
                            v75 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v72 + 4848)));
                            v76 = v75->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v77 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v77->f0x1440_8 = 1;
                                v78 = sub_1400063f0();
                                v3 = (struct s_14494ab10_36 *)local_98;
                                v77->f0x1438_64 = v78;
                            } else {
                                v78 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v78 != v76) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v75)) + 8)));
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v79 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v79 = *(uint16_u *)v79 - 1;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v80 = (void *)*(uint64_t __seg_gs *)0x58;
                        v81 = *(uint64_u *)v80 + 4976;
                        v82 = (uint32_t)*(uint16_u *)v81 - 1;
                        v83 = *(uint8_t *)(*(uint64_u *)(((char *)(v80)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v81 = v82;
                        if (v83 != 0) {
                            v84 = v82;
                        } else {
                            sub_1455db994();
                            v84 = *(uint16_u *)v81;
                        }
                    } else {
                        v85 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v86 = (uint32_t)*(uint16_u *)v85 - 1;
                        *(uint16_u *)v85 = v86;
                        v84 = v86;
                    }
                    if (v84 == 0) {
                        v87 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v88 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v88->f0x1440_8 = 1;
                            v89 = sub_1400063f0();
                            v88->f0x1438_64 = v89;
                        } else {
                            v89 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v89 != v87) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                        }
                    }
                }
                if (v54 == 0) {
                    *(uint32_u *)local_a0 = 0;
                    goto L_b113;
                }
            }
            *(uint32_u *)local_a0 = (uint32_t)sub_14069fde0(((void *)(*(uint64_u *)(v1->f0x3b30_64 + 16))));
        }
    }
L_b113:
    v90 = (struct s_14494ab10_77 *)local_88;
    sub_145464ab0(v90);
    v91 = (struct s_14494ab10_78 *)v2->f0x38_64;
    if (v91 == NULL) {
        return;
    }
    for (;;) {
        v92 = v90->f0x0_32;
        if (lshr32(v91->f0x8c_32, (uint32_t)(v92 != 0)) & 1) {
            v93 = 0xffff000000000000;
        } else {
            v93 = (uint64_t)*(uint16_u *)(v2->f0x40_64 + ((int64_t)v92 << 1) + 240) << 48;
        }
        v94 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)v2)) + ((int64_t)v92 << 3) + 40))), *(uint16_u *)(((char *)((void *)v91)) + ((uint64_t)(uint32_t)v92 << 1) + 40));
        v95 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)v2)) + ((int64_t)(int32_t)v2->f0x8_32 << 3) + 40)));
        if (v95 == NULL) {
            v96 = 0;
        } else {
            v97 = v95->f0x10_32;
            v96 = v97 + (v97 == 0);
        }
        sub_140193c00(((uint64_t)(local_78)), v1, ((uint64_t)(uint16_t)v94 << 32) | (v96 | v93));
        v98 = *(ptr_u *)local_78;
        v99 = v3->f0x18_64;
        if ((v99 >> (VCALL(v98, 52)(v98, *(uint32_u *)&local_78[8])   & 0x3f)) & 1) {
            v100 = *(uint64_u *)(v2->f0x28_64 + 32);
            if (v100 != 0) {
                if (v100 == *(uint64_u *)(v2->f0x30_64 + 32)) {
                    if (v3->f0x21_8 == 1) goto L_14494b54d;
                    if (!(1.0f > v3->f0x30_f32)) goto L_b140;
                    v2->f0x10_32 = 0;
                    v101 = v2->f0x14_32;
                    if (v101 < 1) goto L_b140;
                    v102 = (struct s_14494ab10_78 *)v2->f0x38_64;
                    v103 = (struct s_14494ab10_83 *)sub_145165400();
                    v104 = (struct s_14494ab10_79 *)(v102->f0x70_16 * v103->f0x14_32 + v103->f0x8_64);
                    v2->f0x40_64 = (uint64_t)v104;
                    v105 = 0;
                    do {
                        v106 = v105 + 1;
                        v104->f0x2c_f32 = f32_min_x86(v104->f0x2c_f32, v3->f0x30_f32);
                        v2->f0x10_32 = v106;
                        if (v106 < (uint64_t)v101) {
                            v107 = (struct s_14494ab10_78 *)v2->f0x38_64;
                            v108 = (struct s_14494ab10_84 *)sub_145165400();
                            v3 = (struct s_14494ab10_36 *)local_98;
                            v104 = (struct s_14494ab10_79 *)(*(uint16_u *)(((char *)((void *)v107)) + (v105 << 1) + 114) * v108->f0x14_32 + v108->f0x8_64);
                            v2->f0x40_64 = (uint64_t)v104;
                        }
                        v105 = v106;
                    } while (v105 < (uint64_t)v101);
                    goto L_b140;
                }
            }
            if (v3->f0x20_8 != 1) {
                if (!(1.0f > v3->f0x2c_f32)) goto L_b140;
                v2->f0x10_32 = 0;
                v109 = v2->f0x14_32;
                if (v109 < 1) goto L_b140;
                v110 = (struct s_14494ab10_78 *)v2->f0x38_64;
                v111 = (struct s_14494ab10_85 *)sub_145165400();
                v112 = (struct s_14494ab10_79 *)(v110->f0x70_16 * v111->f0x14_32 + v111->f0x8_64);
                v2->f0x40_64 = (uint64_t)v112;
                v113 = 0;
                for (;;) {
                    v114 = v113 + 1;
                    v112->f0x2c_f32 = f32_min_x86(v112->f0x2c_f32, v3->f0x2c_f32);
                    v2->f0x10_32 = v114;
                    if (v114 < (uint64_t)v109) {
                        v115 = (struct s_14494ab10_78 *)v2->f0x38_64;
                        v116 = (struct s_14494ab10_86 *)sub_145165400();
                        v3 = (struct s_14494ab10_36 *)local_98;
                        v112 = (struct s_14494ab10_79 *)(*(uint16_u *)(((char *)((void *)v115)) + (v113 << 1) + 114) * v116->f0x14_32 + v116->f0x8_64);
                        v2->f0x40_64 = (uint64_t)v112;
                    }
                    if (v114 >= (uint64_t)v109) goto L_b140;
                    v113 = v114;
                }
            }
        L_14494b54d:
            v2->f0x10_64 = 0;
            sub_1413b6dc0(((struct s_1401936f0_33 *)(v2->f0x38_64)));
            v2->f0x40_64 = 0;
            goto L_b145;
        L_b140:
            if (*(uint8_t *)local_a0 == 0) {
                v117 = as_f32(v3->f0x24_32);
            } else {
                v117 = as_f32(v3->f0x28_32);
            }
            v90 = (struct s_14494ab10_77 *)local_88;
            if (v117 >= 0.0f) {
                v118 = (struct s_14494ab10_78 *)v2->f0x38_64;
                v119 = *(uint32_u *)(((char *)((void *)v118)) + ((int64_t)(int32_t)v2->f0xc_32 << 2) + 48);
                v120 = v2->f0x8_32;
                *(float_u *)(((char *)((void *)v118)) + ((int64_t)v120 << 2) + 48) = v117;
                *(uint32_u *)(((char *)((void *)v118)) + ((int64_t)(1 - v120) << 2) + 48) = v119;
                v118->f0x40_8 = 1;
            }
        }
    L_b145:
        v121 = (struct s_14494ab10_78 *)v2->f0x38_64;
        if (v121 == NULL) break;
        v91 = (struct s_14494ab10_78 *)v121->f0x20_64;
        v2->f0x38_64 = (uint64_t)v91;
        if (v91 == NULL) break;
        v2->f0x10_32 = 0;
        v122 = v91->f0x8b_8;
        v2->f0x14_32 = v122;
        if (v122 == 0) {
            v123 = 1;
            for (;;) {
                v124 = v91->f0x8b_8;
                if (v123 < v124) break;
                v91 = (struct s_14494ab10_78 *)v91->f0x20_64;
                if (v91 == NULL || v2->f0x18_8 == 0) goto continue_b156;
                do {
                    if (v91->f0x8b_8 != 0 && v91->f0x4c_8 != 1) goto continue_b156;
                    v91 = (struct s_14494ab10_78 *)v91->f0x20_64;
                } while (v91 != NULL);
            L_14494b6f8:
                v2->f0x10_32 = v122;
                v2->f0x38_64 = 0;
                return;
            continue_b156:
                if (v91 == NULL) goto L_14494b6f8;
                v123 = 0;
            }
            v2->f0x10_32 = v123;
            v125 = (struct s_14494ab10_88 *)sub_145165400();
            v3 = (struct s_14494ab10_36 *)local_98;
            v2->f0x40_64 = *(uint16_u *)(((char *)((void *)v91)) + ((uint64_t)v123 << 1) + 112) * v125->f0x14_32 + v125->f0x8_64;
            v2->f0x14_32 = v124;
            v2->f0x38_64 = (uint64_t)v91;
        } else {
            v126 = (struct s_14494ab10_87 *)sub_145165400();
            v2->f0x40_64 = v91->f0x70_16 * v126->f0x14_32 + v126->f0x8_64;
        }
    }
    return;
}
