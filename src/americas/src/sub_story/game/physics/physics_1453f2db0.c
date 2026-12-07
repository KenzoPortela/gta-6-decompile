#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f2db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_14082f680.h"
#include "americas/src/sub_story/game/physics/physics_14082fd70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1453f2db0(struct s_1453f2db0_0 *a1, struct s_1453f2db0_1 *a2, struct s_1453f2db0_2 *a3)
{
    uint8_t v1, v3;
    uint64_t v2;

    if ((a1->f0x18_8 & 2) == 0 && (a2->f0x18_8 & 2) == 0) {
        v1 = a3->f0x68_8;
        if ((v1 & 2) == 0) {
            return v1 & 1;
        }
    }
    v2 = sub_1453f2df0(a1, a2);
    v3 = (a3->f0x68_8 & 0xfc) | (uint8_t)v2;
    a3->f0x68_8 = v3;
    return v3 & 1;
}

int8_t sub_1453f2df0(struct s_1453f2df0_0 *a1, struct s_1453f2df0_1 *a2)
{
    uint64_t v1, v2, v8, v13, v15, v17, v19, v21, v24, v28, v30, v31, v32, v34, v36, v37, v38, v44, v49,
        v52, v54, v56, v58, v61, v65, v67, v68, v69, v71, v73, v75;
    uint16_t v3, v9, v26, v33, v39, v45, v63, v70;
    uint32_t v4, v6, v40, v42;
    struct s_1453f2df0_34 *v5, *v22;
    void *v7, *v14, *v18, *v20, *v25, *v43, *v50, *v51, *v55, *v57, *v62;
    struct s_1453f2df0_40 *v10;
    uint8_t v11, v12, v47, v48;
    struct s_1453f2df0_44 *v16;
    struct s_1453f2df0_0 *v23;
    struct s_1453f2df0_42 *v27;
    struct s_1453f2df0_33 *v29, *v35, *v66, *v72;
    struct s_1453f2df0_37 *v41, *v59;
    struct s_1453f2df0_41 *v46;
    struct s_1453f2df0_45 *v53;
    struct s_1453f2df0_1 *v60;
    struct s_1453f2df0_43 *v64;
    struct s_1453f2df0_46 *v74;
    uint64_t local_48;

    if ((a1->f0x1c_8 & 8) != 0) {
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
            v5 = (struct s_1453f2df0_34 *)a1->f0x38_64;
            if (v5 == NULL) {
                v6 = 0xffffffff;
            } else {
                v7 = (void *)*(uint64_t __seg_gs *)0x58;
                v8 = *(uint64_u *)v7 + 4842;
                v9 = *(uint16_u *)v8;
                v10 = *(ptr_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11 = v10->f0x8_8;
                v12 = v11;
                if (v9 != 0) {
                    v13 = v5->f0xa8_64;
                    local_48 = (uint64_t)v5;
                    if (v11 == 0) {
                        v12 = 0;
                        v14 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v15 = 0;
                        for (;;) {
                            if (v12 == 0) {
                                sub_1455db994();
                                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v12 = v16->f0x8_8;
                            }
                            if (*(uint64_u *)v14 == v13) break;
                            v17 = *(uint16_u *)v8;
                            v15 = v15 + 1;
                            if (v15 >= v17) goto L_b66;
                            v14 = v14 + 16;
                        }
                    } else {
                        v18 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v15 = 0;
                        while (*(uint64_u *)v18 != v13) {
                            v15 = v15 + 1;
                            if (v9 == v15) {
                                *(uint16_u *)v8 = v9 + 1;
                                v17 = v9;
                                goto L_b68;
                            }
                            v18 = v18 + 16;
                        }
                    }
                    v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v15 << 4) + 4856;
                    *(uint16_u *)v19 = *(uint16_u *)v19 + 1;
                    v6 = (uint16_t)v15;
                    goto L_b12;
                }
                v17 = 0;
            L_b66:
                *(uint16_u *)v8 = v17 + 1;
                if (v12 == 0) {
                    sub_1455db994();
                }
            L_b68:
                v20 = (void *)v5->f0xa8_64;
                v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v17 << 4);
                *(ptr_u *)(v21 + 4848) = v20;
                *(uint16_u *)(v21 + 4856) = 1;
                sub_1400716e0(v20 + 8);
                v6 = (uint16_t)v17;
            }
        } else {
            v6 = 0xffffffff;
        }
    L_b12:
        v22 = (struct s_1453f2df0_34 *)a1->f0x38_64;
        if (v22 == NULL) {
            v23 = a1;
        } else {
            v23 = *(ptr_u *)(*(uint64_u *)v22->f0xa8_64 + 128);
        }
        if (*(uint16_u *)v1 == 0) {
            if ((int32_t)v6 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v6 << 4);
                v25 = (void *)(v24 + 4856);
                v26 = *(uint16_u *)v25;
                *(uint16_u *)v25 = v26 - 1;
                if (v26 == 1) {
                    v27 = *(ptr_u *)(v24 + 4848);
                    v28 = v27->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v29 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v29->f0x1440_8 = 1;
                        v30 = sub_1400063f0();
                        v29->f0x1438_64 = v30;
                    } else {
                        v30 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v30 != v28) {
                        sub_1402c59f0((void *)v27 + 8);
                    }
                    v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v31 = *(uint16_u *)v31 - 1;
                }
            }
            v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v33 = *(uint16_u *)v32;
            *(uint16_u *)v32 = v33 - 1;
            if (v33 == 1) {
                v34 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v35 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v35->f0x1440_8 = 1;
                    v36 = sub_1400063f0();
                    v35->f0x1438_64 = v36;
                } else {
                    v36 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v36 != v34) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
    } else {
        v23 = a1;
    }
    if ((a2->f0x1c_8 & 8) != 0) {
        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        if (*(uint16_u *)v37 == 0) {
            v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v39 = *(uint16_u *)v38;
            if (v39 != 0) {
                v40 = v39;
            } else {
                sub_1400716e0(&g_14a95deb8);
                v40 = *(uint16_u *)v38;
            }
            *(uint16_u *)v38 = v40 + 1;
            v41 = (struct s_1453f2df0_37 *)a2->f0x38_64;
            if (v41 == NULL) {
                v42 = 0xffffffff;
            } else {
                v43 = (void *)*(uint64_t __seg_gs *)0x58;
                v44 = *(uint64_u *)v43 + 4842;
                v45 = *(uint16_u *)v44;
                v46 = *(ptr_u *)(v43 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v47 = v46->f0x8_8;
                v48 = v47;
                if (v45 != 0) {
                    v49 = v41->f0xa8_64;
                    if (v47 == 0) {
                        v50 = (void *)*(uint64_t __seg_gs *)0x58;
                        local_48 = (uint64_t)v41;
                        v48 = 0;
                        v51 = (void *)(*(uint64_u *)v50 + 4848);
                        v52 = 0;
                        for (;;) {
                            if (v48 == 0) {
                                sub_1455db994();
                                v53 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v48 = v53->f0x8_8;
                            }
                            if (*(uint64_u *)v51 == v49) break;
                            v54 = *(uint16_u *)v44;
                            v52 = v52 + 1;
                            if (v52 >= v54) goto L_b70;
                            v51 = v51 + 16;
                        }
                    } else {
                        v55 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v52 = 0;
                        while (*(uint64_u *)v55 != v49) {
                            v52 = v52 + 1;
                            if (v45 == v52) {
                                *(uint16_u *)v44 = v45 + 1;
                                v54 = v45;
                                goto L_b72;
                            }
                            v55 = v55 + 16;
                        }
                    }
                    v56 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v52 << 4) + 4856;
                    *(uint16_u *)v56 = *(uint16_u *)v56 + 1;
                    v42 = (uint16_t)v52;
                    goto L_b25;
                }
                v54 = 0;
            L_b70:
                *(uint16_u *)v44 = v54 + 1;
                if (v48 == 0) {
                    sub_1455db994();
                }
            L_b72:
                v57 = (void *)v41->f0xa8_64;
                v58 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v54 << 4);
                *(ptr_u *)(v58 + 4848) = v57;
                *(uint16_u *)(v58 + 4856) = 1;
                sub_1400716e0(v57 + 8);
                v42 = (uint16_t)v54;
            }
        } else {
            v42 = 0xffffffff;
        }
    L_b25:
        v59 = (struct s_1453f2df0_37 *)a2->f0x38_64;
        if (v59 == NULL) {
            v60 = a2;
        } else {
            v60 = *(ptr_u *)(*(uint64_u *)v59->f0xa8_64 + 128);
        }
        if (*(uint16_u *)v37 == 0) {
            if ((int32_t)v42 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v42 << 4);
                v62 = (void *)(v61 + 4856);
                v63 = *(uint16_u *)v62;
                *(uint16_u *)v62 = v63 - 1;
                if (v63 == 1) {
                    v64 = *(ptr_u *)(v61 + 4848);
                    v65 = v64->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v66 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v66->f0x1440_8 = 1;
                        v67 = sub_1400063f0();
                        v66->f0x1438_64 = v67;
                    } else {
                        v67 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v67 != v65) {
                        sub_1402c59f0((void *)v64 + 8);
                    }
                    v68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v68 = *(uint16_u *)v68 - 1;
                }
            }
            v69 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v70 = *(uint16_u *)v69;
            *(uint16_u *)v69 = v70 - 1;
            if (v70 == 1) {
                v71 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v72 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v72->f0x1440_8 = 1;
                    v73 = sub_1400063f0();
                    v72->f0x1438_64 = v73;
                } else {
                    v73 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v73 != v71) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
    } else {
        v60 = a2;
    }
    if (v23->f0x156_8 != 1 && v60->f0x156_8 != 1) {
        if ((v23->f0x18_8 & 1) == 0 && (v60->f0x18_8 & 1) == 0) {
            return 0;
        }
    }
    if ((void *)a1 == a2) {
        v74 = (struct s_1453f2df0_46 *)a1->f0x20_64;
        if (v74 == NULL || (v74->f0x26e_8 & 2) == 0) {
            return 0;
        }
        v75 = sub_14082fd70(a1);
    } else {
        v75 = sub_14082f680(a1, a2);
    }
    if ((uint8_t)v75 == 0) {
        return 0;
    }
    return 1;
}
