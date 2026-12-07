#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559a940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14559a940(struct s_14559a940_0 *a1)
{
    uint64_t v1, v2, v6, v8, v11, v12, v16, v21, v24, v27, v30, v36, v38, v40, v42, v44, v49, v51, v52,
        v53, v56, v57, v59, v63, v65, v66, v68, v77, v80, v83, v88, v89, v91, v93, v94, v96, v105, v108,
        v111;
    uint16_t v3, v25, v31, v46, v54, v61, v90;
    uint32_t v4, v26, v28, v69, v70, v71, v72, v74, v75, v81, v97, v98, v99, v100, v102, v103, v109;
    struct s_14559a940_34 *v5, *v17, *v18, *v58;
    void *v7, *v15, *v20, *v23, *v29, *v35, *v39, *v41, *v45, *v60;
    struct s_14559a940_40 *v9;
    uint8_t v10, v33, v34;
    struct s_14559a940_41 *v13;
    struct s_14559a940_42 *v14;
    struct s_14559a940_37 *v19;
    struct s_14559a940_35 *v22;
    struct s_14559a940_43 *v32;
    struct s_14559a940_48 *v37;
    struct s_14559a940_36 *v43;
    struct s_14559a940_39 *v47;
    struct s_14559a940_33 *v48, *v50, *v55, *v64, *v67, *v92, *v95;
    struct s_14559a940_46 *v62;
    bool v73, v79, v82, v84, v87, v101, v107, v110, v112, v115;
    int64_t v76, v78, v85, v86, v104, v106, v113, v114;
    uint8_t local_68[40];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v1 == 0) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v3 = *(uint16_u *)v2;
        if (v3 != 0) {
            v4 = v3;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v4 = *(uint16_u *)v2;
        }
        *(uint16_u *)v2 = v4 + 1;
        v5 = (struct s_14559a940_34 *)a1->f0x38_64;
        if (v5 == NULL) {
            v6 = 0xffffffff;
        } else {
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(uint64_u *)v7 + 4842;
            v9 = *(ptr_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = v9->f0x8_8;
            if (*(uint16_u *)v8 == 0) {
                v11 = 0;
            } else {
                v12 = v5->f0xa8_64;
                v13 = (struct s_14559a940_41 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v6 = 0;
                do {
                    if (v10 == 0) {
                        sub_1455db994();
                        v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v10 = v14->f0x8_8;
                    }
                    if (v13->f0x0_64 == v12) {
                        v13->f0x8_16 = v13->f0x8_16 + 1;
                        goto L_b139;
                    }
                    v11 = *(uint16_u *)v8;
                    v6 = v6 + 1;
                    v13 = (void *)v13 + 16;
                } while (v6 < v11);
            }
            *(uint16_u *)v8 = v11 + 1;
            if (v10 == 0) {
                sub_1455db994();
            }
            v15 = (void *)v5->f0xa8_64;
            v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v11 << 4);
            *(ptr_u *)(v16 + 4848) = v15;
            *(uint16_u *)(v16 + 4856) = 1;
            sub_1400716e0(v15 + 8);
            v6 = (uint16_t)v11;
        L_b139:;
        }
    } else {
        v6 = 0xffffffff;
    }
    v17 = (struct s_14559a940_34 *)a1->f0x38_64;
    if (v17 != NULL) {
        v18 = v17;
        for (;;) {
            v19 = (struct s_14559a940_37 *)v18->f0x98_64;
            if (v19 != NULL) {
                v20 = (void *)v19->f0x80_64;
                if (v20 != a1) break;
                goto L_b61;
            }
            v18 = (struct s_14559a940_34 *)v18->f0x88_64;
            if (v18 == NULL) {
                v20 = NULL;
                break;
            }
        }
    } else {
        v20 = NULL;
    }
    for (;;) {
        a1->f0x1f_8 = a1->f0x1f_8 & 0xfe;
        v21 = *(uint64_u *)(a1->f0x0_64 + 720);
        if (v21 != (uint64_t)sub_14503f490) {
            if (v21 != (uint64_t)class_14651c380__vf90) {
                v22 = (struct s_14559a940_35 *)((fn_t)v21)(a1);
            } else {
                v22 = (struct s_14559a940_35 *)class_14651c380__vf90((struct class_14651c380 *)a1);
            }
            if (v22 != NULL) {
                if (*(uint16_u *)v1 == 0) {
                    v23 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(ptr_u *)&local_68[16] = v22;
                    v24 = *(uint64_u *)v23 + 4976;
                    v25 = *(uint16_u *)v24;
                    if (v25 != 0) {
                        v26 = v25;
                    } else {
                        sub_1400716e0(&g_14a95deb8);
                        v26 = *(uint16_u *)v24;
                    }
                    *(uint16_u *)v24 = v26 + 1;
                    v22 = *(ptr_u *)&local_68[16];
                    v27 = v22->f0x38_64;
                    *(uint64_u *)&local_68[32] = v27;
                    if (v27 == 0) {
                        v28 = 0xffffffff;
                    } else {
                        v29 = (void *)*(uint64_t __seg_gs *)0x58;
                        v30 = *(uint64_u *)v29 + 4842;
                        *(uint64_u *)&local_68[24] = v30;
                        v31 = *(uint16_u *)v30;
                        v32 = *(ptr_u *)(v29 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v33 = v32->f0x8_8;
                        v34 = v33;
                        if (v31 != 0) {
                            *(uint64_u *)&local_68[8] = *(uint64_u *)(*(uint64_u *)&local_68[32] + 168);
                            if (v33 == 0) {
                                v34 = 0;
                                v35 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                v36 = 0;
                                for (;;) {
                                    if (v34 == 0) {
                                        sub_1455db994();
                                        v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                        v34 = v37->f0x8_8;
                                    }
                                    if (*(uint64_u *)v35 == *(uint64_u *)&local_68[8]) break;
                                    v36 = v36 + 1;
                                    v38 = *(uint16_u *)*(uint64_u *)&local_68[24];
                                    if (v36 >= v38) goto L_b142;
                                    v35 = v35 + 16;
                                }
                            } else {
                                v39 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                                v36 = 0;
                                while (*(uint64_u *)v39 != *(uint64_u *)&local_68[8]) {
                                    v36 = v36 + 1;
                                    if (v31 == v36) {
                                        *(uint16_u *)*(uint64_u *)&local_68[24] = v31 + 1;
                                        v38 = v31;
                                        goto L_b144;
                                    }
                                    v39 = v39 + 16;
                                }
                            }
                            v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v36 << 4) + 4856;
                            *(uint16_u *)v40 = *(uint16_u *)v40 + 1;
                            v28 = (uint16_t)v36;
                            goto L_b145;
                        }
                        v38 = 0;
                    L_b142:
                        *(uint16_u *)*(uint64_u *)&local_68[24] = v38 + 1;
                        if (v34 == 0) {
                            sub_1455db994();
                        }
                    L_b144:
                        v41 = *(ptr_u *)(*(uint64_u *)&local_68[32] + 168);
                        v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v38 << 4);
                        *(ptr_u *)(v42 + 4848) = v41;
                        *(uint16_u *)(v42 + 4856) = 1;
                        sub_1400716e0(v41 + 8);
                        v28 = (uint16_t)v38;
                    L_b145:
                        v22 = *(ptr_u *)&local_68[16];
                    }
                } else {
                    v28 = 0xffffffff;
                }
                v43 = (struct s_14559a940_36 *)v22->f0x38_64;
                do {
                    v22->f0x1f_8 = v22->f0x1f_8 & 0xfe;
                    if (v43 == NULL) break;
                    v43 = (struct s_14559a940_36 *)v43->f0xa0_64;
                    if (v43 == NULL) break;
                    v22 = (struct s_14559a940_35 *)v43->f0x80_64;
                } while (v22 != NULL);
                if (*(uint16_u *)v1 == 0) {
                    if ((int32_t)v28 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v28 << 4);
                        v45 = (void *)(v44 + 4856);
                        v46 = *(uint16_u *)v45;
                        *(uint16_u *)v45 = v46 - 1;
                        if (v46 == 1) {
                            v47 = *(ptr_u *)(v44 + 4848);
                            v48 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v49 = v47->f0x20_64;
                            if (v48->f0x1440_8 != 1) {
                                v50 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                *(ptr_u *)&local_68[8] = v47;
                                v50->f0x1440_8 = 1;
                                v51 = sub_1400063f0();
                                v47 = *(ptr_u *)&local_68[8];
                                v48->f0x1438_64 = v51;
                            } else {
                                v51 = v48->f0x1438_64;
                            }
                            if (v51 != v49) {
                                sub_1402c59f0((void *)v47 + 8);
                            }
                            v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v52 = *(uint16_u *)v52 - 1;
                        }
                    }
                    v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v54 = *(uint16_u *)v53;
                    *(uint16_u *)v53 = v54 - 1;
                    if (v54 == 1) {
                        v55 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v56 = *(uint64_u *)&g_14a95ded0;
                        if (v55->f0x1440_8 != 1) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v57 = sub_1400063f0();
                            v55->f0x1438_64 = v57;
                        } else {
                            v57 = v55->f0x1438_64;
                        }
                        if (v57 != v56) {
                            sub_1402c59f0(&g_14a95deb8);
                        }
                    }
                }
            }
        }
        if (v17 == NULL) {
            a1 = NULL;
            v17 = NULL;
        } else {
            v58 = (struct s_14559a940_34 *)v17->f0xa0_64;
            if (v58 == NULL) {
                a1 = NULL;
            } else {
                a1 = (struct s_14559a940_0 *)v58->f0x80_64;
                v17 = v58;
            }
        }
        if (a1 == v20) break;
    }
L_b61:
    if (*(uint16_u *)v1 != 0) {
        return;
    }
    if ((int32_t)v6 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v6 << 4);
        v60 = (void *)(v59 + 4856);
        v61 = *(uint16_u *)v60;
        *(uint16_u *)v60 = v61 - 1;
        if (v61 == 1) {
            v62 = *(ptr_u *)(v59 + 4848);
            v63 = v62->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v64 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v64->f0x1440_8 = 1;
                v65 = sub_1400063f0();
                v64->f0x1438_64 = v65;
            } else {
                v65 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v65 != v63) {
                v66 = v62->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v67 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v67->f0x1440_8 = 1;
                    v68 = sub_1400063f0();
                    v67->f0x1438_64 = v68;
                } else {
                    v68 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v68 != v66) {
                    v69 = atomic_add32((uint64_t)&v62->f0x8_32, 0xffffffff);
                    v70 = v69 - 1;
                    if ((uint8_t)v70 == 0) {
                        if ((v70 & 0xff0000) == 0) {
                            if ((v70 & 0xff00) != 0) {
                                v71 = v62->f0x8_32;
                                for (;;) {
                                    v72 = atomic_cas32((uint64_t)&v62->f0x8_32, v71, v71 & 0xffff00ff);
                                    v73 = v71 == v72;
                                    v74 = v73 ? (uint64_t)v71 : (uint64_t)v72;
                                    if (v71 != v72) {
                                        v71 = v74;
                                    } else {
                                        break;
                                    }
                                }
                                v75 = (v74 >> 8) & 0xff;
                                if (v75 != 0) {
                                    v76 = v62->f0x10_64;
                                    v77 = (uint64_t)v75 << 32;
                                    *(uint64_u *)local_68 = v76;
                                    for (;;) {
                                        if (v76 < 0) {
                                            if ((uint8_t)sub_1400062d0((void *)v62 + 16, v75, local_68) != 0) break;
                                            v76 = *(uint64_u *)local_68;
                                        } else {
                                            v78 = atomic_cas64((uint64_t)&v62->f0x10_64, (uint64_t)v76, v76 + v77);
                                            v79 = v76 == v78;
                                            v76 = v79 ? v76 : v78;
                                            if (*(uint64_u *)local_68 == (uint64_t)v76) break;
                                            *(uint64_u *)local_68 = v76;
                                        }
                                    }
                                }
                            }
                        } else {
                            v80 = v70;
                            for (;;) {
                                if (((uint32_t)v80 & 0xff0000) == 0) break;
                                v81 = atomic_cas32((uint64_t)&v62->f0x8_32, (uint32_t)v80, (uint32_t)(v80 - 0x10000));
                                v82 = (uint32_t)v80 == v81;
                                v83 = v82 ? (uint64_t)(uint32_t)v80 : (uint64_t)v81;
                                v84 = (uint32_t)v80 != v81;
                                if (v84) {
                                    v80 = v83;
                                } else {
                                    v85 = v62->f0x18_64;
                                    for (;;) {
                                        *(uint64_u *)local_68 = v85;
                                        for (;;) {
                                            if (v85 > -1) {
                                                v86 = atomic_cas64((uint64_t)&v62->f0x18_64, (uint64_t)v85, (uint64_t)(v85 + 4294967296));
                                                v87 = v85 == v86;
                                                v85 = v87 ? v85 : v86;
                                                if (*(uint64_u *)local_68 == (uint64_t)v85) goto break_b109;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0((void *)v62 + 24, 1, local_68) != 0) goto break_b109;
                                            v85 = *(uint64_u *)local_68;
                                        }
                                    }
                                }
                            break_b109:
                                if (!v84) break;
                            }
                        }
                    }
                }
            }
            v88 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v88 = *(uint16_u *)v88 - 1;
        }
    }
    v89 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v90 = *(uint16_u *)v89;
    *(uint16_u *)v89 = v90 - 1;
    if (v90 != 1) {
        return;
    }
    v91 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v92 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v92->f0x1440_8 = 1;
        v93 = sub_1400063f0();
        v92->f0x1438_64 = v93;
    } else {
        v93 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v93 == v91) {
        return;
    }
    v94 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v95 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v95->f0x1440_8 = 1;
        v96 = sub_1400063f0();
        v95->f0x1438_64 = v96;
    } else {
        v96 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v96 == v94) {
        return;
    }
    v97 = atomic_add32((uint64_t)&g_14a95deb8, 0xffffffff);
    v98 = v97 - 1;
    if ((uint8_t)v98 != 0) {
        return;
    }
    if ((v98 & 0xff0000) == 0) {
        if ((v98 & 0xff00) == 0) {
            return;
        }
        v99 = *(uint32_u *)&g_14a95deb8;
        for (;;) {
            v100 = atomic_cas32((uint64_t)&g_14a95deb8, v99, v99 & 0xffff00ff);
            v101 = v99 == v100;
            v102 = v101 ? (uint64_t)v99 : (uint64_t)v100;
            if (v99 != v100) {
                v99 = v102;
            } else {
                break;
            }
        }
        v103 = (v102 >> 8) & 0xff;
        if (v103 == 0) {
            return;
        }
        v104 = *(uint64_u *)&g_14a95dec0;
        v105 = (uint64_t)v103 << 32;
        *(uint64_u *)local_68 = v104;
        for (;;) {
            if (v104 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14a95dec0, v103, local_68) != 0) break;
                v104 = *(uint64_u *)local_68;
            } else {
                v106 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v104, v104 + v105);
                v107 = v104 == v106;
                v104 = v107 ? v104 : v106;
                if (*(uint64_u *)local_68 == (uint64_t)v104) break;
                *(uint64_u *)local_68 = v104;
            }
        }
    } else {
        v108 = v98;
        do {
            if (((uint32_t)v108 & 0xff0000) == 0) {
                return;
            }
            v109 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v108, (uint32_t)(v108 - 0x10000));
            v110 = (uint32_t)v108 == v109;
            v111 = v110 ? (uint64_t)(uint32_t)v108 : (uint64_t)v109;
            v112 = (uint32_t)v108 != v109;
            if (v112) {
                v108 = v111;
            } else {
                v113 = *(uint64_u *)&g_14a95dec8;
                for (;;) {
                    *(uint64_u *)local_68 = v113;
                    for (;;) {
                        if (v113 > -1) {
                            v114 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v113, (uint64_t)(v113 + 4294967296));
                            v115 = v113 == v114;
                            v113 = v115 ? v113 : v114;
                            if (*(uint64_u *)local_68 == (uint64_t)v113) goto break_b87;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_68) != 0) goto break_b87;
                        v113 = *(uint64_u *)local_68;
                    }
                }
            }
        break_b87:;
        } while (v112);
    }
    return;
}
