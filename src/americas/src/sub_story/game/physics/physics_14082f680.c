#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14082f680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14082f680(struct s_14082f680_0 *a1, struct s_14082f680_1 *a2)
{
    struct s_14082f680_32 *r14;
    struct s_14082f680_33 *rbx;
    uint64_t v1, v7, v12, v13, v15, v16, v19, v21, v23, v31, v33, v35, v37, v39, v41, v46, v47, v51, v53,
        v54, v55, v57, v59, v60, v64, v66, v67, v69, v71;
    uint32_t v2, v3, v5, v25;
    uint16_t v4, v8, v24, v27, v49, v56, v62, v68;
    void *v6, *v14, *v17, *v18, *v22, *v26, *v32, *v36, *v38, *v48, *v61;
    struct s_14082f680_36 *v9;
    uint8_t v10, v11, v29, v30, v43, v44;
    struct s_14082f680_37 *v20;
    struct s_14082f680_38 *v28;
    struct s_14082f680_39 *v34;
    struct s_14082f680_32 *v40;
    struct s_14082f680_33 *v42;
    struct s_14082f680_44 *v45;
    struct s_14082f680_41 *v50;
    struct s_14082f680_35 *v52, *v58, *v65, *v70;
    struct s_14082f680_43 *v63;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v1 != 0) {
        v2 = 0xffffffff;
        v3 = 0xffffffff;
    } else {
        rbx = (struct s_14082f680_33 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976);
        v4 = *(uint16_u *)rbx;
        if (v4 != 0) {
            v5 = v4;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v5 = *(uint16_u *)rbx;
        }
        *(uint16_u *)rbx = v5 + 1;
        r14 = (struct s_14082f680_32 *)a1->f0x38_64;
        if (r14 == NULL) {
            v3 = 0xffffffff;
        } else {
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(uint64_u *)v6 + 4842;
            v8 = *(uint16_u *)v7;
            v9 = *(ptr_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = v9->f0x8_8;
            v11 = v10;
            if (v8 == 0) {
                v12 = 0;
            } else {
                local_60 = (uint64_t)a1;
                v13 = r14->f0xa8_64;
                if (v10 != 0) {
                    v14 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v15 = 0;
                    while (*(uint64_u *)v14 != v13) {
                        v15 = v15 + 1;
                        if (v8 == v15) {
                            a1 = (struct s_14082f680_0 *)local_60;
                            *(uint16_u *)v7 = v8 + 1;
                            v12 = v8;
                            goto L_b19;
                        }
                        v14 = v14 + 16;
                    }
                    a1 = (struct s_14082f680_0 *)local_60;
                    v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v15 << 4) + 4856;
                    *(uint16_u *)v16 = *(uint16_u *)v16 + 1;
                    v3 = (uint16_t)v15;
                    goto L_b22;
                }
                v17 = (void *)*(uint64_t __seg_gs *)0x58;
                local_58 = (uint64_t)a2;
                v11 = 0;
                v18 = (void *)(*(uint64_u *)v17 + 4848);
                v19 = 0;
                do {
                    if (v11 == 0) {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v11 = v20->f0x8_8;
                    }
                    if (*(uint64_u *)v18 != v13) goto continue_14082f7c7;
                    a2 = (struct s_14082f680_1 *)local_58;
                    a1 = (struct s_14082f680_0 *)local_60;
                    v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v19 << 4) + 4856;
                    *(uint16_u *)v21 = *(uint16_u *)v21 + 1;
                    v3 = (uint16_t)v19;
                    goto L_b22;
                continue_14082f7c7:
                    v12 = *(uint16_u *)v7;
                    v19 = v19 + 1;
                    v18 = v18 + 16;
                } while (v19 < v12);
                a2 = (struct s_14082f680_1 *)local_58;
                a1 = (struct s_14082f680_0 *)local_60;
            }
            *(uint16_u *)v7 = v12 + 1;
            if (v11 == 0) {
                sub_1455db994();
            }
        L_b19:
            v22 = (void *)r14->f0xa8_64;
            v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v12 << 4);
            *(ptr_u *)(v23 + 4848) = v22;
            *(uint16_u *)(v23 + 4856) = 1;
            sub_1400716e0(v22 + 8);
            v3 = (uint16_t)v12;
        }
    L_b22:
        if (*(uint16_u *)v1 != 0) {
            v2 = 0xffffffff;
        } else {
            v24 = *(uint16_u *)rbx;
            if (v24 != 0) {
                v25 = v24;
            } else {
                sub_1400716e0(&g_14a95deb8);
                v25 = *(uint16_u *)rbx;
            }
            *(uint16_u *)rbx = v25 + 1;
            rbx = (struct s_14082f680_33 *)a2->f0x38_64;
            if (rbx == NULL) {
                v2 = 0xffffffff;
            } else {
                v26 = (void *)*(uint64_t __seg_gs *)0x58;
                local_58 = (uint64_t)a2;
                r14 = (struct s_14082f680_32 *)(*(uint64_u *)v26 + 4842);
                v27 = *(uint16_u *)r14;
                v28 = *(ptr_u *)(v26 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v29 = v28->f0x8_8;
                v30 = v29;
                if (v27 != 0) {
                    local_60 = (uint64_t)a1;
                    v31 = rbx->f0xa8_64;
                    if (v29 == 0) {
                        v30 = 0;
                        v32 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v33 = 0;
                        for (;;) {
                            if (v30 == 0) {
                                sub_1455db994();
                                v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v30 = v34->f0x8_8;
                            }
                            if (*(uint64_u *)v32 == v31) break;
                            v35 = *(uint16_u *)r14;
                            v33 = v33 + 1;
                            if (v33 >= v35) {
                                a1 = (struct s_14082f680_0 *)local_60;
                                goto L_b39;
                            }
                            v32 = v32 + 16;
                        }
                    } else {
                        v36 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v33 = 0;
                        while (*(uint64_u *)v36 != v31) {
                            v33 = v33 + 1;
                            if (v27 == v33) {
                                a1 = (struct s_14082f680_0 *)local_60;
                                *(uint16_u *)r14 = v27 + 1;
                                v35 = v27;
                                goto L_b41;
                            }
                            v36 = v36 + 16;
                        }
                    }
                    a2 = (struct s_14082f680_1 *)local_58;
                    a1 = (struct s_14082f680_0 *)local_60;
                    v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v33 << 4) + 4856;
                    *(uint16_u *)v37 = *(uint16_u *)v37 + 1;
                    v2 = (uint16_t)v33;
                    goto L_b43;
                }
                v35 = 0;
            L_b39:
                *(uint16_u *)r14 = v35 + 1;
                if (v30 == 0) {
                    sub_1455db994();
                }
            L_b41:
                v38 = (void *)rbx->f0xa8_64;
                v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v35 << 4);
                *(ptr_u *)(v39 + 4848) = v38;
                *(uint16_u *)(v39 + 4856) = 1;
                sub_1400716e0(v38 + 8);
                a2 = (struct s_14082f680_1 *)local_58;
                v2 = (uint16_t)v35;
            }
        }
    }
L_b43:
    v40 = (struct s_14082f680_32 *)a1->f0x38_64;
    v41 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    if (v40 != NULL) {
        v42 = (struct s_14082f680_33 *)a2->f0x38_64;
        if (v42 != NULL) {
            if (v40->f0xa8_64 == v42->f0xa8_64) {
                v43 = v40->f0xce_8;
                r14 = (struct s_14082f680_32 *)(((uint64_t)r14 & 0xffffffffffffff00) | 1);
                if ((~v43 & 0x14) == 0) {
                    v41 = 0;
                } else {
                    v44 = v42->f0xce_8;
                    if ((~v44 & 0x14) != 0) {
                        if ((v43 & 1) != 0 || (v44 & 1) != 0) {
                            v45 = (struct s_14082f680_44 *)a1->f0x20_64;
                            if (v45 == NULL) {
                                v41 = 0;
                                r14 = NULL;
                            } else if ((v45->f0x26e_8 & 2) == 0) {
                                v41 = 0;
                                r14 = NULL;
                            } else if ((a1->f0x1c_8 & 1) != 0) {
                                v41 = 0;
                                r14 = NULL;
                            } else if ((a2->f0x1c_8 & 1) == 0) {
                                sub_144e43930(a1, &local_48);
                                v46 = sub_140167cf0(v45, a1, local_48);
                                sub_144e43930(a2, &local_50);
                                r14 = (struct s_14082f680_32 *)(((uint64_t)&local_50 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v46 != (uint8_t)sub_140167cf0(v45, a2, local_50)));
                                v2 = v2;
                                v41 = 0;
                            } else {
                                v41 = 0;
                                r14 = NULL;
                            }
                        } else {
                            v41 = 0;
                            r14 = NULL;
                        }
                    } else {
                        v41 = 0;
                    }
                }
            }
        }
    }
    if (*(uint16_u *)v1 != 0) {
        return (v41 & 0xffffffffffffff00) | (((uint8_t)v41 | (uint8_t)(uint64_t)r14) & 1);
    }
    if ((int32_t)v2 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v2 << 4);
        v48 = (void *)(v47 + 4856);
        v49 = *(uint16_u *)v48;
        *(uint16_u *)v48 = v49 - 1;
        if (v49 == 1) {
            v50 = *(ptr_u *)(v47 + 4848);
            v51 = v50->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v52 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v52->f0x1440_8 = 1;
                v53 = sub_1400063f0();
                v52->f0x1438_64 = v53;
            } else {
                v53 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v53 != v51) {
                sub_1402c59f0((void *)v50 + 8);
            }
            v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v54 = *(uint16_u *)v54 - 1;
        }
    }
    v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v56 = *(uint16_u *)v55;
    *(uint16_u *)v55 = v56 - 1;
    if (v56 == 1) {
        v57 = *(uint64_u *)&g_14a95ded0;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v58 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v58->f0x1440_8 = 1;
            v59 = sub_1400063f0();
            v58->f0x1438_64 = v59;
        } else {
            v59 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v59 != v57) {
            sub_1402c59f0(&g_14a95deb8);
        }
    }
    if (*(uint16_u *)v1 != 0) {
        return (v41 & 0xffffffffffffff00) | (((uint8_t)v41 | (uint8_t)(uint64_t)r14) & 1);
    }
    if ((int32_t)v3 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v60 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v3 << 4);
        v61 = (void *)(v60 + 4856);
        v62 = *(uint16_u *)v61;
        *(uint16_u *)v61 = v62 - 1;
        if (v62 == 1) {
            v63 = *(ptr_u *)(v60 + 4848);
            v64 = v63->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v65 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v65->f0x1440_8 = 1;
                v66 = sub_1400063f0();
                v65->f0x1438_64 = v66;
            } else {
                v66 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v66 != v64) {
                sub_1402c59f0((void *)v63 + 8);
            }
            v67 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v67 = *(uint16_u *)v67 - 1;
        }
    }
    v68 = *(uint16_u *)v55;
    *(uint16_u *)v55 = v68 - 1;
    if (v68 != 1) {
        return (v41 & 0xffffffffffffff00) | (((uint8_t)v41 | (uint8_t)(uint64_t)r14) & 1);
    }
    v69 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v70 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v70->f0x1440_8 = 1;
        v71 = sub_1400063f0();
        v70->f0x1438_64 = v71;
    } else {
        v71 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v71 != v69) {
        sub_1402c59f0(&g_14a95deb8);
    }
    return (v41 & 0xffffffffffffff00) | (((uint8_t)v41 | (uint8_t)(uint64_t)r14) & 1);
}
