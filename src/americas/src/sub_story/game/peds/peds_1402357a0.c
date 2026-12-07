#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1455ce830.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1402357a0(struct s_1402357a0_0 *a1, void *a2)
{
    uint64_t rbp;
    struct s_1402357a0_33 *v1, *v21, *v36, *v56, *v71, *v92;
    uint64_t v2, v4, v7, v12, v15, v17, v18, v20, v22, v26, v28, v29, v30, v31, v33, v35, v37, v39, v42,
        v47, v50, v52, v53, v55, v57, v61, v63, v64, v65, v66, v68, v70, v72, v74, v78, v83, v86, v88,
        v89, v91, v93, v97, v99, v100, v101, v102, v104, v106, v107;
    uint32_t v3, v38, v73;
    uint16_t v5, v8, v24, v32, v40, v43, v59, v67, v75, v79, v95, v103;
    struct s_1402357a0_0 *v6, *v25, *v27, *v34, *v41, *v60, *v62, *v69, *v77, *v96, *v98, *v105;
    struct s_1402357a0_34 *v9;
    uint8_t v10, v11, v45, v46, v76, v81, v82, v108, v109, v110;
    void *v13, *v16, *v23, *v48, *v51, *v58, *v84, *v87, *v94;
    struct s_1402357a0_35 *v14;
    struct s_1402357a0_36 *v19, *v54, *v90;
    struct s_1402357a0_38 *v44;
    struct s_1402357a0_39 *v49;
    struct s_1402357a0_41 *v80;
    struct s_1402357a0_42 *v85;
    uint64_t local_48;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_1402357a0_33 *)a1->f0x38_64;
    if (v1 == NULL) {
        if ((a1->f0x1e_8 & 2) != 0) {
            *(uint8_t *)a2 = *(uint8_t *)a2 | 3;
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        if (*(uint16_u *)v2 != 0) {
            v3 = 0xffffffff;
        } else {
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v5 = *(uint16_u *)v4;
            if (v5 == 0) {
                sub_1400716e0(&g_14a95deb8);
                v1 = (struct s_1402357a0_33 *)a1->f0x38_64;
                *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
                if (v1 == NULL) {
                    if (*(uint16_u *)v2 != 0) goto L_b129;
                    rbp = 0;
                    goto L_b37;
                }
            } else {
                *(uint16_u *)v4 = v5 + 1;
            }
            v6 = (struct s_1402357a0_0 *)*(uint64_t __seg_gs *)0x58;
            v7 = v6->f0x0_64 + 4842;
            v8 = *(uint16_u *)v7;
            v9 = *(ptr_u *)((void *)v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = v9->f0x8_8;
            v11 = v10;
            if (v8 != 0) {
                local_48 = (uint64_t)a2;
                v12 = v1->f0xa8_64;
                if (v10 == 0) {
                    v11 = 0;
                    v13 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    rbp = 0;
                    for (;;) {
                        if (v11 == 0) {
                            sub_1455db994();
                            v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v11 = v14->f0x8_8;
                        }
                        if (*(uint64_u *)v13 == v12) break;
                        v15 = *(uint16_u *)v7;
                        rbp = rbp + 1;
                        if (rbp >= v15) goto L_b20;
                        v13 = v13 + 16;
                    }
                } else {
                    v16 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    rbp = 0;
                    while (*(uint64_u *)v16 != v12) {
                        rbp = rbp + 1;
                        if (v8 == rbp) {
                            *(uint16_u *)v7 = v8 + 1;
                            v15 = v8;
                            goto L_b22;
                        }
                        v16 = v16 + 16;
                    }
                }
                v17 = rbp << 4;
                v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + v17 + 4856;
                *(uint16_u *)v18 = *(uint16_u *)v18 + 1;
                v3 = (uint16_t)rbp;
                rbp = v17;
                goto L_b24;
            }
            v15 = 0;
        L_b20:
            *(uint16_u *)v7 = v15 + 1;
            if (v11 == 0) {
                sub_1455db994();
            }
        L_b22:
            v19 = (struct s_1402357a0_36 *)v1->f0xa8_64;
            v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v15 << 4);
            *(ptr_u *)(v20 + 4848) = v19;
            *(uint16_u *)(v20 + 4856) = 1;
            sub_1400716e0((void *)v19 + 8);
            v3 = (uint16_t)v15;
        }
    L_b24:
        v21 = (struct s_1402357a0_33 *)a1->f0x38_64;
        if (v21 == NULL) {
            rbp = 0;
        } else {
            rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)(v21->f0xa8_64 + 83);
        }
        if (*(uint16_u *)v2 == 0) {
            if ((int32_t)v3 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v3 << 4);
                v23 = (void *)(v22 + 4856);
                v24 = *(uint16_u *)v23;
                *(uint16_u *)v23 = v24 - 1;
                if (v24 == 1) {
                    v25 = *(ptr_u *)(v22 + 4848);
                    v26 = v25->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v27 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v27->f0x1440_8 = 1;
                        v28 = sub_1400063f0();
                        v27->f0x1438_64 = v28;
                    } else {
                        v28 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v28 == v26) {
                        v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v29 = *(uint16_u *)v29 - 1;
                    } else {
                        sub_1402c59f0((void *)v25 + 8);
                        v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v30 = *(uint16_u *)v30 - 1;
                    }
                }
            }
        L_b37:
            v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v32 = *(uint16_u *)v31;
            *(uint16_u *)v31 = v32 - 1;
            if (v32 == 1) {
                v33 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v34 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v34->f0x1440_8 = 1;
                    v35 = sub_1400063f0();
                    v34->f0x1438_64 = v35;
                } else {
                    v35 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v35 != v33) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
        if (((uint8_t)rbp & 1) != 0) {
            *(uint8_t *)a2 = *(uint8_t *)a2 | 3;
        }
    }
    v36 = (struct s_1402357a0_33 *)a1->f0x38_64;
    if (v36 != NULL) {
        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        if (*(uint16_u *)v37 != 0) {
            v38 = 0xffffffff;
        } else {
            v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v40 = *(uint16_u *)v39;
            if (v40 == 0) {
                sub_1400716e0(&g_14a95deb8);
                v36 = (struct s_1402357a0_33 *)a1->f0x38_64;
                *(uint16_u *)v39 = *(uint16_u *)v39 + 1;
                if (v36 == NULL) {
                    if (*(uint16_u *)v37 != 0) goto L_b134;
                    rbp = 0;
                    goto L_b79;
                }
            } else {
                *(uint16_u *)v39 = v40 + 1;
            }
            v41 = (struct s_1402357a0_0 *)*(uint64_t __seg_gs *)0x58;
            v42 = v41->f0x0_64 + 4842;
            v43 = *(uint16_u *)v42;
            v44 = *(ptr_u *)((void *)v41 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v45 = v44->f0x8_8;
            v46 = v45;
            if (v43 != 0) {
                local_48 = (uint64_t)a2;
                v47 = v36->f0xa8_64;
                if (v45 == 0) {
                    v46 = 0;
                    v48 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    rbp = 0;
                    for (;;) {
                        if (v46 == 0) {
                            sub_1455db994();
                            v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v46 = v49->f0x8_8;
                        }
                        if (*(uint64_u *)v48 == v47) break;
                        v50 = *(uint16_u *)v42;
                        rbp = rbp + 1;
                        if (rbp >= v50) goto L_b62;
                        v48 = v48 + 16;
                    }
                } else {
                    v51 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    rbp = 0;
                    while (*(uint64_u *)v51 != v47) {
                        rbp = rbp + 1;
                        if (v43 == rbp) {
                            *(uint16_u *)v42 = v43 + 1;
                            v50 = v43;
                            goto L_b64;
                        }
                        v51 = v51 + 16;
                    }
                }
                v52 = rbp << 4;
                v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + v52 + 4856;
                *(uint16_u *)v53 = *(uint16_u *)v53 + 1;
                v38 = (uint16_t)rbp;
                rbp = v52;
                goto L_b66;
            }
            v50 = 0;
        L_b62:
            *(uint16_u *)v42 = v50 + 1;
            if (v46 == 0) {
                sub_1455db994();
            }
        L_b64:
            v54 = (struct s_1402357a0_36 *)v36->f0xa8_64;
            v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v50 << 4);
            *(ptr_u *)(v55 + 4848) = v54;
            *(uint16_u *)(v55 + 4856) = 1;
            sub_1400716e0((void *)v54 + 8);
            v38 = (uint16_t)v50;
        }
    L_b66:
        v56 = (struct s_1402357a0_33 *)a1->f0x38_64;
        if (v56 == NULL) {
            rbp = 0;
        } else {
            rbp = (rbp & 0xffffffffffffff00) | ((*(uint8_t *)(v56->f0xa8_64 + 83) & 2) >> 1);
        }
        if (*(uint16_u *)v37 == 0) {
            if ((int32_t)v38 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v57 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v38 << 4);
                v58 = (void *)(v57 + 4856);
                v59 = *(uint16_u *)v58;
                *(uint16_u *)v58 = v59 - 1;
                if (v59 == 1) {
                    v60 = *(ptr_u *)(v57 + 4848);
                    v61 = v60->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v62 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v62->f0x1440_8 = 1;
                        v63 = sub_1400063f0();
                        v62->f0x1438_64 = v63;
                    } else {
                        v63 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v63 == v61) {
                        v64 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v64 = *(uint16_u *)v64 - 1;
                    } else {
                        sub_1402c59f0((void *)v60 + 8);
                        v65 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v65 = *(uint16_u *)v65 - 1;
                    }
                }
            }
        L_b79:
            v66 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v67 = *(uint16_u *)v66;
            *(uint16_u *)v66 = v67 - 1;
            if (v67 == 1) {
                v68 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v69 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v69->f0x1440_8 = 1;
                    v70 = sub_1400063f0();
                    v69->f0x1438_64 = v70;
                } else {
                    v70 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v70 != v68) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
        if ((uint8_t)rbp == 0) goto L_b86;
        *(uint8_t *)a2 = *(uint8_t *)a2 | 5;
        goto L_b86;
    }
L_b129:
    if ((a1->f0x1e_8 & 8) != 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 5;
    }
L_b86:
    v71 = (struct s_1402357a0_33 *)a1->f0x38_64;
    if (v71 != NULL) {
        v72 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        if (*(uint16_u *)v72 != 0) {
            v73 = 0xffffffff;
        } else {
            v74 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v75 = *(uint16_u *)v74;
            if (v75 == 0) {
                sub_1400716e0(&g_14a95deb8);
                v71 = (struct s_1402357a0_33 *)a1->f0x38_64;
                *(uint16_u *)v74 = *(uint16_u *)v74 + 1;
                if (v71 == NULL) {
                    if (*(uint16_u *)v72 != 0) goto L_b136;
                    v76 = 0;
                    goto L_b121;
                }
            } else {
                *(uint16_u *)v74 = v75 + 1;
            }
            v77 = (struct s_1402357a0_0 *)*(uint64_t __seg_gs *)0x58;
            v78 = v77->f0x0_64 + 4842;
            v79 = *(uint16_u *)v78;
            v80 = *(ptr_u *)((void *)v77 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v81 = v80->f0x8_8;
            v82 = v81;
            if (v79 != 0) {
                local_48 = (uint64_t)a2;
                v83 = v71->f0xa8_64;
                if (v81 == 0) {
                    v82 = 0;
                    v84 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    rbp = 0;
                    for (;;) {
                        if (v82 == 0) {
                            sub_1455db994();
                            v85 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v82 = v85->f0x8_8;
                        }
                        if (*(uint64_u *)v84 == v83) break;
                        v86 = *(uint16_u *)v78;
                        rbp = rbp + 1;
                        if (rbp >= v86) goto L_b104;
                        v84 = v84 + 16;
                    }
                } else {
                    v87 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    rbp = 0;
                    while (*(uint64_u *)v87 != v83) {
                        rbp = rbp + 1;
                        if (v79 == rbp) {
                            *(uint16_u *)v78 = v79 + 1;
                            v86 = v79;
                            goto L_b106;
                        }
                        v87 = v87 + 16;
                    }
                }
                v88 = rbp << 4;
                v89 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + v88 + 4856;
                *(uint16_u *)v89 = *(uint16_u *)v89 + 1;
                v73 = (uint16_t)rbp;
                rbp = v88;
                goto L_b108;
            }
            v86 = 0;
        L_b104:
            *(uint16_u *)v78 = v86 + 1;
            if (v82 == 0) {
                sub_1455db994();
            }
        L_b106:
            v90 = (struct s_1402357a0_36 *)v71->f0xa8_64;
            v91 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v86 << 4);
            *(ptr_u *)(v91 + 4848) = v90;
            *(uint16_u *)(v91 + 4856) = 1;
            sub_1400716e0((void *)v90 + 8);
            v73 = (uint16_t)v86;
        }
    L_b108:
        v92 = (struct s_1402357a0_33 *)a1->f0x38_64;
        if (v92 == NULL) {
            v76 = 0;
        } else {
            v76 = (*(uint8_t *)(v92->f0xa8_64 + 83) & 4) >> 2;
        }
        if (*(uint16_u *)v72 == 0) {
            if ((int32_t)v73 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v93 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v73 << 4);
                v94 = (void *)(v93 + 4856);
                v95 = *(uint16_u *)v94;
                *(uint16_u *)v94 = v95 - 1;
                if (v95 == 1) {
                    v96 = *(ptr_u *)(v93 + 4848);
                    v97 = v96->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v98 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v98->f0x1440_8 = 1;
                        v99 = sub_1400063f0();
                        v98->f0x1438_64 = v99;
                    } else {
                        v99 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v99 == v97) {
                        v100 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v100 = *(uint16_u *)v100 - 1;
                    } else {
                        sub_1402c59f0((void *)v96 + 8);
                        v101 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v101 = *(uint16_u *)v101 - 1;
                    }
                }
            }
        L_b121:
            v102 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v103 = *(uint16_u *)v102;
            *(uint16_u *)v102 = v103 - 1;
            if (v103 == 1) {
                v104 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v105 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v105->f0x1440_8 = 1;
                    v106 = sub_1400063f0();
                    v105->f0x1438_64 = v106;
                } else {
                    v106 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v106 != v104) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
        if (v76 != 0) {
            *(uint8_t *)a2 = *(uint8_t *)a2 | 9;
            goto L_b136;
        }
        goto L_b136;
    }
L_b134:
    if ((a1->f0x1e_8 & 0x10) != 0) {
        *(uint8_t *)a2 = *(uint8_t *)a2 | 9;
    }
L_b136:
    v107 = sub_1455ce830(a1->f0x1c_8, a1->f0x20_64);
    v108 = *(uint8_t *)a2;
    if ((uint8_t)v107 == 0) {
        v109 = v108;
    } else {
        v110 = v108 | 0x11;
        *(uint8_t *)a2 = v110;
        v109 = v110;
    }
    return v109 & 1;
}
