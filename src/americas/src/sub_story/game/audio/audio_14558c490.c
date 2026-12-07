#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14558c490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_143cfed30.h"
#include "americas/src/sub_story/game/renderer/renderer_14527ab10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14558c490(struct s_14558c490_0 *a1, void *a2, int64_t a3)
{
    int32_t v1, v5;
    uint64_t v2, v10, v11, v12, v15, v24, v27, v28, v40, v42, v47, v48, v54, v55, v58, v59, v71, v73,
        v78, v79, v85, v86;
    int64_t v3;
    uint16_t v4, v9, v34, v36, v37, v44, v51, v65, v67, v68, v75, v82;
    float v6, v13;
    uint32_t v7, v8, v17, v19, v23, v49, v52, v80, v83, v87, v88;
    struct class_14651ccc0 *v14;
    uint128_t v16;
    struct s_14558c490_35 *v18, *v46, *v53, *v77, *v84;
    void *v20, *v21, *v25, *v29, *v39, *v43, *v60, *v70, *v74;
    struct s_14558c490_37 *v22;
    struct s_14558c490_41 *v26, *v41;
    struct s_14558c490_55 *v30;
    uint8_t v31, v38, v50, v62, v69, v81;
    struct s_14558c490_56 *v32;
    struct s_14558c490_57 *v33;
    struct s_14558c490_58 *v35;
    struct s_14558c490_70 *v45;
    struct s_14558c490_39 *v56;
    struct s_14558c490_47 *v57, *v72;
    struct s_14558c490_62 *v61;
    struct s_14558c490_63 *v63;
    struct s_14558c490_64 *v64;
    struct s_14558c490_65 *v66;
    struct s_14558c490_72 *v76;
    uint8_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;

    v1 = a1->f0x94_32;
    if (v1 < 1) {
        *(uint64_u *)a2 = 0xffffffff00000000;
        return;
    }
    v2 = (uint8_t)a3 != 0 ? (uint64_t)664 : 280;
    v3 = 0;
    v4 = 0xffff;
    v5 = v1;
    v6 = 0.0f;
    v7 = 0;
    v8 = 0;
    v9 = 0xffff;
    do {
        v10 = *(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + (v3 << 3)) + v2);
        v11 = (uint32_t)(uint16_t)v10 << 4;
        v12 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v11;
        if (*(uint16_u *)(v12 + 8) != (uint16_t)(v10 >> 16)) {
            v13 = 0.0f;
        } else {
            v14 = *(ptr_u *)v12;
            if (v14 == NULL) {
                v13 = 0.0f;
            } else {
                v15 = (uint64_t)v14->vt->vf7;
                if (v15 != (uint64_t)class_14651ccc0__vf7) {
                    v16 = ((fn_t)v15)(v14, v10, 1, 0, 0);
                } else {
                    local_e8 = 0;
                    ((uint64_t (*)(FD_ANYARGS))class_14651ccc0__vf7)(v14, v10, ((uint64_t)a3 & 0xffffffffffffff00) | 1, 0,   &v16);
                }
                a3 = __clobbered_r8;
                v5 = a1->f0x94_32;
                v13 = as_f32((uint32_t)v16);
            }
        }
        a3 = ((uint64_t)a3 & 0xffffffffffffff00) | 48;
        if ((v10 & 0xffffffffffff) == (v8 | ((uint64_t)v4 << 32))) goto continue_b8;
        if (v5 < 1 || *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v11 + 8) != (uint16_t)(v10 >> 16)) {
            v17 = 0;
        } else {
            v18 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            local_d8 = v11;
            local_e0 = (uint64_t)&v18->f0x1370_16;
            v19 = 0;
            a3 = 0;
            do {
                v20 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                v21 = v20 + v11;
                if (*(uint16_u *)(v21 + 8) != (uint16_t)(v10 >> 16)) goto continue_b21;
                v22 = *(ptr_u *)v21;
                if (v22 == NULL) goto continue_b21;
                v23 = *(uint64_u *)(*(uint64_u *)(a1->f0x98_64 + (a3 << 3)) + v2);
                v24 = (uint32_t)(uint16_t)v23 << 4;
                v25 = v20 + v24;
                if (*(uint16_u *)(v25 + 8) == (uint16_t)(v23 >> 16) && *(uint64_u *)v25 != 0) {
                    if ((v22->f0x1c_8 & 8) != 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        }
                        if (v18->f0x12e8_16 == 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (v18->f0x1370_16 == 0) {
                                sub_1400716e0(&g_14a95deb8);
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v18->f0x1370_16 = v18->f0x1370_16 + 1;
                            v26 = (struct s_14558c490_41 *)v22->f0x38_64;
                            if (v26 == NULL) {
                                v27 = 0xffffffff;
                            } else {
                                v28 = v26->f0xa8_64;
                                v29 = (void *)*(uint64_t __seg_gs *)0x58;
                                v30 = *(ptr_u *)(v29 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v31 = v30->f0x8_8;
                                v27 = 0;
                                v32 = (struct s_14558c490_56 *)(*(uint64_u *)v29 + 4848);
                                for (;;) {
                                    if (v31 == 0) {
                                        sub_1455db994();
                                        v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                        v31 = v33->f0x8_8;
                                    }
                                    v34 = v18->f0x12ea_16;
                                    if (v27 >= v34) break;
                                    if (v31 == 0) {
                                        sub_1455db994();
                                        v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                        v31 = v35->f0x8_8;
                                    }
                                    if (v32->f0x0_64 == v28) {
                                        v32->f0x8_16 = v32->f0x8_16 + 1;
                                        goto L_b25;
                                    }
                                    v27 = v27 + 1;
                                    v32 = (void *)v32 + 16;
                                }
                                if (v31 != 0) {
                                    v18->f0x12ea_16 = v34 + 1;
                                    v36 = v34;
                                } else {
                                    sub_1455db994();
                                    v37 = v18->f0x12ea_16;
                                    v38 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    v18->f0x12ea_16 = (uint32_t)v37 + 1;
                                    if (v38 != 0) {
                                        v36 = v37;
                                    } else {
                                        sub_1455db994();
                                        v36 = v37;
                                    }
                                }
                                v39 = (void *)v26->f0xa8_64;
                                v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v36 << 4);
                                *(ptr_u *)(v40 + 4848) = v39;
                                *(uint16_u *)(v40 + 4856) = 1;
                                sub_1400716e0(v39 + 8);
                                v27 = v36;
                            }
                        } else {
                            v27 = 0xffffffff;
                        }
                    L_b25:
                        v41 = (struct s_14558c490_41 *)v22->f0x38_64;
                        if (v41 != NULL) {
                            v22 = *(ptr_u *)(*(uint64_u *)v41->f0xa8_64 + 128);
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (v18->f0x12e8_16 == 0) {
                            if ((int32_t)v27 >= 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v27 << 4);
                                v43 = (void *)(v42 + 4856);
                                v44 = *(uint16_u *)v43;
                                *(uint16_u *)v43 = v44 - 1;
                                if (v44 == 1) {
                                    v45 = *(ptr_u *)(v42 + 4848);
                                    v46 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                    v47 = v45->f0x20_64;
                                    if (v46->f0x1440_8 != 1) {
                                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                        v48 = sub_1400063f0();
                                        v46->f0x1438_64 = v48;
                                    } else {
                                        v48 = v46->f0x1438_64;
                                    }
                                    if (v48 != v47) {
                                        sub_1402c59f0((void *)v45 + 8);
                                    }
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v18->f0x12ea_16 = v18->f0x12ea_16 - 1;
                                }
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v49 = (uint32_t)v18->f0x1370_16 - 1;
                                v50 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                v18->f0x1370_16 = v49;
                                if (v50 != 0) {
                                    v51 = v49;
                                } else {
                                    sub_1455db994();
                                    v51 = v18->f0x1370_16;
                                }
                            } else {
                                v52 = (uint32_t)v18->f0x1370_16 - 1;
                                v18->f0x1370_16 = v52;
                                v51 = v52;
                            }
                            if (v51 == 0) {
                                v53 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                v54 = *(uint64_u *)&g_14a95ded0;
                                if (v53->f0x1440_8 != 1) {
                                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                    v55 = sub_1400063f0();
                                    v53->f0x1438_64 = v55;
                                } else {
                                    v55 = v53->f0x1438_64;
                                }
                                if (v55 != v54) {
                                    sub_1402c59f0(&g_14a95deb8);
                                }
                            }
                        }
                    }
                    v56 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v24);
                    if ((v56->f0x1c_8 & 8) != 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        }
                        if (v18->f0x12e8_16 == 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (v18->f0x1370_16 == 0) {
                                sub_1400716e0(&g_14a95deb8);
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v18->f0x1370_16 = v18->f0x1370_16 + 1;
                            v57 = (struct s_14558c490_47 *)v56->f0x38_64;
                            if (v57 == NULL) {
                                v58 = 0xffffffff;
                            } else {
                                v59 = v57->f0xa8_64;
                                v60 = (void *)*(uint64_t __seg_gs *)0x58;
                                v61 = *(ptr_u *)(v60 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v62 = v61->f0x8_8;
                                v58 = 0;
                                v63 = (struct s_14558c490_63 *)(*(uint64_u *)v60 + 4848);
                                for (;;) {
                                    if (v62 == 0) {
                                        sub_1455db994();
                                        v64 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                        v62 = v64->f0x8_8;
                                    }
                                    v65 = v18->f0x12ea_16;
                                    if (v58 >= v65) break;
                                    if (v62 == 0) {
                                        sub_1455db994();
                                        v66 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                        v62 = v66->f0x8_8;
                                    }
                                    if (v63->f0x0_64 == v59) {
                                        v63->f0x8_16 = v63->f0x8_16 + 1;
                                        goto L_b44;
                                    }
                                    v58 = v58 + 1;
                                    v63 = (void *)v63 + 16;
                                }
                                if (v62 != 0) {
                                    v18->f0x12ea_16 = v65 + 1;
                                    v67 = v65;
                                } else {
                                    sub_1455db994();
                                    v68 = v18->f0x12ea_16;
                                    v69 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    v18->f0x12ea_16 = (uint32_t)v68 + 1;
                                    if (v69 != 0) {
                                        v67 = v68;
                                    } else {
                                        sub_1455db994();
                                        v67 = v68;
                                    }
                                }
                                v70 = (void *)v57->f0xa8_64;
                                v71 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v67 << 4);
                                *(ptr_u *)(v71 + 4848) = v70;
                                *(uint16_u *)(v71 + 4856) = 1;
                                sub_1400716e0(v70 + 8);
                                v58 = v67;
                            }
                        } else {
                            v58 = 0xffffffff;
                        }
                    L_b44:
                        v72 = (struct s_14558c490_47 *)v56->f0x38_64;
                        if (v72 != NULL) {
                            v56 = *(ptr_u *)(*(uint64_u *)v72->f0xa8_64 + 128);
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (v18->f0x12e8_16 == 0) {
                            if ((int32_t)v58 >= 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v73 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v58 << 4);
                                v74 = (void *)(v73 + 4856);
                                v75 = *(uint16_u *)v74;
                                *(uint16_u *)v74 = v75 - 1;
                                if (v75 == 1) {
                                    v76 = *(ptr_u *)(v73 + 4848);
                                    v77 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                    v78 = v76->f0x20_64;
                                    if (v77->f0x1440_8 != 1) {
                                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                        v79 = sub_1400063f0();
                                        v77->f0x1438_64 = v79;
                                    } else {
                                        v79 = v77->f0x1438_64;
                                    }
                                    if (v79 != v78) {
                                        sub_1402c59f0((void *)v76 + 8);
                                    }
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v18->f0x12ea_16 = v18->f0x12ea_16 - 1;
                                }
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v80 = (uint32_t)v18->f0x1370_16 - 1;
                                v81 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                v18->f0x1370_16 = v80;
                                if (v81 != 0) {
                                    v82 = v80;
                                } else {
                                    sub_1455db994();
                                    v82 = v18->f0x1370_16;
                                }
                            } else {
                                v83 = (uint32_t)v18->f0x1370_16 - 1;
                                v18->f0x1370_16 = v83;
                                v82 = v83;
                            }
                            if (v82 == 0) {
                                v84 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                v85 = *(uint64_u *)&g_14a95ded0;
                                if (v84->f0x1440_8 != 1) {
                                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                                    v86 = sub_1400063f0();
                                    v84->f0x1438_64 = v86;
                                } else {
                                    v86 = v84->f0x1438_64;
                                }
                                if (v86 != v85) {
                                    sub_1402c59f0(&g_14a95deb8);
                                }
                            }
                        }
                    }
                    v5 = a1->f0x94_32;
                    v19 = v19 + ((void *)v22 == v56);
                }
            continue_b21:
                a3 = a3 + 1;
            } while (a3 < v5);
            if (v19 > v7) {
                v87 = v19;
                v4 = v10 >> 32;
                v6 = v13;
                v7 = v87;
                v8 = v10;
                v9 = v10 >> 48;
                goto continue_b8;
            }
            v17 = v19;
        }
        if (v17 == v7) {
            if (!(v13 > v6)) goto continue_b8;
            v88 = v7;
            v4 = v10 >> 32;
            v6 = v13;
            v7 = v88;
            v8 = v10;
            v9 = v10 >> 48;
        }
    continue_b8:
        v3 = v3 + 1;
    } while (v3 < v5);
    if (v7 > (uint32_t)(v5 / 2)) {
        *(uint64_u *)a2 = ((uint64_t)v9 << 48) | ((uint64_t)v4 << 32) | v8;
        return;
    }
    *(uint64_u *)a2 = 0xffffffff00000000;
    return;
}
