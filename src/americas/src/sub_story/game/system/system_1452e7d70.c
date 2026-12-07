#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e7d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/system/system_1452e86d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1452e7d70(struct s_1452e7d70_0 *a1, uint8_t a2)
{
    void *v1, *v6, *v18, *v23, *v30, *v43, *v48, *v60, *v64, *v71;
    uint64_t v2, v3, v5, v7, v19, v22, v26, v28, v29, v31, v35, v37, v39, v44, v45, v47, v49, v61, v63,
        v67, v69, v70, v72, v76, v78, v80;
    struct s_1452e7d70_33 *v4, *v20, *v40, *v46, *v62;
    struct s_1452e7d70_38 *v8, *v27, *v38, *v50, *v68, *v79;
    struct s_1452e7d70_50 *v9;
    uint8_t v10, v33, v52, v74;
    struct s_1452e7d70_51 *v11;
    struct s_1452e7d70_52 *v12;
    uint16_t v13, v15, v17, v24, v34, v55, v57, v59, v65, v75;
    struct s_1452e7d70_53 *v14;
    struct s_1452e7d70_66 *v16;
    struct s_1452e7d70_0 *v21, *v41;
    struct s_1452e7d70_62 *v25;
    uint32_t v32, v36, v73, v77;
    struct s_1452e7d70_36 *v42;
    struct s_1452e7d70_57 *v51;
    struct s_1452e7d70_58 *v53;
    struct s_1452e7d70_59 *v54;
    struct s_1452e7d70_60 *v56;
    struct s_1452e7d70_67 *v58;
    struct s_1452e7d70_64 *v66;

    if (a2 == 0) {
        return 0;
    }
    if ((a1->f0x1c_8 & 8) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v1 = (void *)*(uint64_t __seg_gs *)0x58;
            v2 = *(uint64_u *)v1 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v2 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v3 == 0) {
                sub_1400716e0(&g_14a95deb8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
            v4 = (struct s_1452e7d70_33 *)a1->f0x38_64;
            if (v4 == NULL) {
                v5 = 0xffffffff;
            } else {
                v6 = (void *)*(uint64_t __seg_gs *)0x58;
                v7 = v4->f0xa8_64;
                v8 = *(ptr_u *)v6;
                v9 = *(ptr_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v10 = v9->f0x8_8;
                v5 = 0;
                v11 = (void *)v8 + 4848;
                for (;;) {
                    if (v10 == 0) {
                        sub_1455db994();
                        v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v10 = v12->f0x8_8;
                    }
                    v13 = v8->f0x12ea_16;
                    if (v5 >= v13) break;
                    if (v10 == 0) {
                        sub_1455db994();
                        v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v10 = v14->f0x8_8;
                    }
                    if (v11->f0x0_64 == v7) {
                        v11->f0x8_16 = v11->f0x8_16 + 1;
                        goto L_b13;
                    }
                    v5 = v5 + 1;
                    v11 = (void *)v11 + 16;
                }
                if (v10 == 0) {
                    sub_1455db994();
                    v15 = v8->f0x12ea_16;
                    v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v8->f0x12ea_16 = (uint32_t)v15 + 1;
                    if (v16->f0x8_8 != 0) {
                        v17 = v15;
                    } else {
                        sub_1455db994();
                        v17 = v15;
                    }
                } else {
                    v8->f0x12ea_16 = v13 + 1;
                    v17 = v13;
                }
                v18 = (void *)v4->f0xa8_64;
                v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v17 << 4);
                *(ptr_u *)(v19 + 4848) = v18;
                *(uint16_u *)(v19 + 4856) = 1;
                sub_1400716e0(v18 + 8);
                v5 = v17;
            }
        } else {
            v5 = 0xffffffff;
        }
    L_b13:
        v20 = (struct s_1452e7d70_33 *)a1->f0x38_64;
        if (v20 == NULL) {
            v21 = a1;
        } else {
            v21 = *(ptr_u *)(*(uint64_u *)v20->f0xa8_64 + 128);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v2 == 0) {
            if ((int32_t)v5 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v5 << 4);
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
                    if (v28 != v26) {
                        sub_1402c59f0((void *)v25 + 8);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v29 = *(uint16_u *)v29 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v30 = (void *)*(uint64_t __seg_gs *)0x58;
                v31 = *(uint64_u *)v30 + 4976;
                v32 = (uint32_t)*(uint16_u *)v31 - 1;
                v33 = *(uint8_t *)(*(uint64_u *)(v30 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v31 = v32;
                if (v33 != 0) {
                    v34 = v32;
                } else {
                    sub_1455db994();
                    v34 = *(uint16_u *)v31;
                }
            } else {
                v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v36 = (uint32_t)*(uint16_u *)v35 - 1;
                *(uint16_u *)v35 = v36;
                v34 = v36;
            }
            if (v34 == 0) {
                v37 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v38 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v38->f0x1440_8 = 1;
                    v39 = sub_1400063f0();
                    v38->f0x1438_64 = v39;
                } else {
                    v39 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v39 != v37) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
    } else {
        v21 = a1;
    }
    if ((v21->f0x1a_8 & 8) != 0 && (a1->f0x1c_8 & 8) != 0) {
        return 0;
    }
    v40 = (struct s_1452e7d70_33 *)a1->f0x38_64;
    if (v40 != NULL) {
        if ((uint8_t)sub_1452e86d0(*(uint8_t *)(v40->f0x80_64 + 26), v40->f0xce_8) == 0) {
            return 0;
        }
    }
    if ((a1->f0x1c_8 & 8) == 0) {
        v41 = a1;
        if ((int8_t)v41->f0x1d_8 < 0) {
            return 0;
        }
        v42 = *(ptr_u *)(a1->f0x8_64 + 32);
        return v42->f0x10_8 == 6;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v43 = (void *)*(uint64_t __seg_gs *)0x58;
        v44 = *(uint64_u *)v43 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(v43 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v44 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v45 == 0) {
            sub_1400716e0(&g_14a95deb8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v45 = *(uint16_u *)v45 + 1;
        v46 = (struct s_1452e7d70_33 *)a1->f0x38_64;
        if (v46 == NULL) {
            v47 = 0xffffffff;
            v41 = a1;
            goto L_b34;
        }
        v48 = (void *)*(uint64_t __seg_gs *)0x58;
        v49 = v46->f0xa8_64;
        v50 = *(ptr_u *)v48;
        v51 = *(ptr_u *)(v48 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v52 = v51->f0x8_8;
        v47 = 0;
        v53 = (void *)v50 + 4848;
        for (;;) {
            if (v52 == 0) {
                sub_1455db994();
                v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v52 = v54->f0x8_8;
            }
            v55 = v50->f0x12ea_16;
            if (v47 >= v55) break;
            if (v52 == 0) {
                sub_1455db994();
                v56 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v52 = v56->f0x8_8;
            }
            if (v53->f0x0_64 == v49) {
                v53->f0x8_16 = v53->f0x8_16 + 1;
                goto L_b32;
            }
            v47 = v47 + 1;
            v53 = (void *)v53 + 16;
        }
        if (v52 == 0) {
            sub_1455db994();
            v57 = v50->f0x12ea_16;
            v58 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v50->f0x12ea_16 = (uint32_t)v57 + 1;
            if (v58->f0x8_8 != 0) {
                v59 = v57;
            } else {
                sub_1455db994();
                v59 = v57;
            }
        } else {
            v50->f0x12ea_16 = v55 + 1;
            v59 = v55;
        }
        v60 = (void *)v46->f0xa8_64;
        v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v59 << 4);
        *(ptr_u *)(v61 + 4848) = v60;
        *(uint16_u *)(v61 + 4856) = 1;
        sub_1400716e0(v60 + 8);
        v47 = v59;
    } else {
        v47 = 0xffffffff;
    }
L_b32:
    v62 = (struct s_1452e7d70_33 *)a1->f0x38_64;
    if (v62 == NULL) {
        v41 = a1;
    } else {
        v41 = *(ptr_u *)(*(uint64_u *)v62->f0xa8_64 + 128);
    }
L_b34:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v44 != 0) {
        if ((int8_t)v41->f0x1d_8 < 0) {
            return 0;
        }
        v42 = *(ptr_u *)(a1->f0x8_64 + 32);
        return v42->f0x10_8 == 6;
    }
    if ((int32_t)v47 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v63 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v47 << 4);
        v64 = (void *)(v63 + 4856);
        v65 = *(uint16_u *)v64;
        *(uint16_u *)v64 = v65 - 1;
        if (v65 == 1) {
            v66 = *(ptr_u *)(v63 + 4848);
            v67 = v66->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v68 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v68->f0x1440_8 = 1;
                v69 = sub_1400063f0();
                v68->f0x1438_64 = v69;
            } else {
                v69 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v69 != v67) {
                sub_1402c59f0((void *)v66 + 8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v70 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v70 = *(uint16_u *)v70 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v71 = (void *)*(uint64_t __seg_gs *)0x58;
        v72 = *(uint64_u *)v71 + 4976;
        v73 = (uint32_t)*(uint16_u *)v72 - 1;
        v74 = *(uint8_t *)(*(uint64_u *)(v71 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v72 = v73;
        if (v74 != 0) {
            v75 = v73;
        } else {
            sub_1455db994();
            v75 = *(uint16_u *)v72;
        }
    } else {
        v76 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v77 = (uint32_t)*(uint16_u *)v76 - 1;
        *(uint16_u *)v76 = v77;
        v75 = v77;
    }
    if (v75 != 0) {
        if ((int8_t)v41->f0x1d_8 < 0) {
            return 0;
        }
        v42 = *(ptr_u *)(a1->f0x8_64 + 32);
        return v42->f0x10_8 == 6;
    }
    v78 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v79 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v79->f0x1440_8 = 1;
        v80 = sub_1400063f0();
        v79->f0x1438_64 = v80;
    } else {
        v80 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v80 != v78) {
        sub_1402c59f0(&g_14a95deb8);
    }
    if ((int8_t)v41->f0x1d_8 >= 0) {
        v42 = *(ptr_u *)(a1->f0x8_64 + 32);
        return v42->f0x10_8 == 6;
    }
    return 0;
}
