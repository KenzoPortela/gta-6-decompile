#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140270580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *class_14667ad00::vf39(void *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v7, v8, v21, v28, v32, v34, v35, v37, v41, v43, v45, v46, v50, v52, v53, v55,
        v59, v61, v63;
    struct s_140270580_34 *v2;
    void *v3, *v9, *v20, *v23, *v27, *v29, *v36, *v47, *v54;
    struct s_140270580_45 *v6;
    struct s_140270580_36 *v10, *v33, *v44, *v51, *v62;
    struct s_140270580_46 *v11;
    uint8_t v12, v22, v39, v57;
    struct s_140270580_47 *v13;
    struct s_140270580_48 *v14;
    uint16_t v15, v17, v19, v30, v40, v48, v58;
    struct s_140270580_49 *v16;
    struct s_140270580_51 *v18;
    v256_t v24, v64;
    uint128_t v25, v26, v65, v66;
    struct s_140270580_40 *v31;
    uint32_t v38, v42, v56, v60;
    struct s_140270580_54 *v49;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v1 + 8) == (uint16_t)(a3 >> 16)) {
        v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)v1));
        if (v2 != NULL && ((a3 & 0xffff00000000) != 0xfffe00000000 || (uint64_t)v2 != this->f0x8_64)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = (void *)*(uint64_t __seg_gs *)0x58;
                v4 = *(uint64_u *)v3 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            }
            if (*(uint16_u *)v4 == 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v5 == 0) {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
                v6 = (struct s_140270580_45 *)v2->f0x38_64;
                if (v6 == NULL) {
                    v7 = 0xffffffff;
                } else {
                    local_58 = (uint64_t)v2;
                    local_50 = v4;
                    local_48 = (uint64_t)v6;
                    v8 = v6->f0xa8_64;
                    v9 = (void *)*(uint64_t __seg_gs *)0x58;
                    v10 = ((struct s_140064630_40 *)(*(ptr_u *)v9));
                    v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v9)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v12 = v11->f0x8_8;
                    v7 = 0;
                    v13 = ((struct s_140038110_0 *)(((char *)((void *)v10)) + 4848));
                    for (;;) {
                        if (v12 == 0) {
                            sub_1455db994();
                            v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v12 = v14->f0x8_8;
                        }
                        v15 = v10->f0x12ea_16;
                        if (v7 >= v15) break;
                        if (v12 == 0) {
                            sub_1455db994();
                            v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v12 = v16->f0x8_8;
                        }
                        if (v13->f0x0_64 == v8) {
                            v13->f0x8_16 = v13->f0x8_16 + 1;
                            goto L_b11;
                        }
                        v7 = v7 + 1;
                        v13 = ((struct s_140038110_0 *)(((char *)((void *)v13)) + 16));
                    }
                    if (v12 == 0) {
                        sub_1455db994();
                        v17 = v10->f0x12ea_16;
                        v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v10->f0x12ea_16 = (uint32_t)v17 + 1;
                        if (v18->f0x8_8 != 0) {
                            v19 = v17;
                        } else {
                            sub_1455db994();
                            v19 = v17;
                        }
                    } else {
                        v10->f0x12ea_16 = v15 + 1;
                        v19 = v15;
                    }
                    v20 = (void *)v6->f0xa8_64;
                    v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v19 << 4);
                    *(ptr_u *)(v21 + 4848) = v20;
                    *(uint16_u *)(v21 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v20)) + 8)));
                    v7 = v19;
                }
            } else {
                v7 = 0xffffffff;
            }
        L_b11:
            v22 = (uint8_t)sub_140167cf0(this, v2, a3);
            if (v22 != 255) {
                v23 = *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)v22 << 3) + 784);
                v24 = *(v256_u *)v23;
                *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)(v23)) + 32);
                *(v256_u *)a2 = v24;
                v25 = *(uint128_t *)(((char *)((void *)this)) + 192);
                v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v27 = ((char *)(a2)) + 48;
                *(uint128_t *)v27 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25), *(uint128_u *)v27);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint16_u *)v4 != 0) {
                    return a2;
                }
                if ((int32_t)v7 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v7 << 4);
                    v29 = (void *)(v28 + 4856);
                    v30 = *(uint16_u *)v29;
                    *(uint16_u *)v29 = v30 - 1;
                    if (v30 == 1) {
                        v31 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v28 + 4848)));
                        v32 = v31->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v33 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v33->f0x1440_8 = 1;
                            v34 = sub_1400063f0();
                            v33->f0x1438_64 = v34;
                        } else {
                            v34 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v34 != v32) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v31)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v35 = *(uint16_u *)v35 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v36 = (void *)*(uint64_t __seg_gs *)0x58;
                    v37 = *(uint64_u *)v36 + 4976;
                    v38 = (uint32_t)*(uint16_u *)v37 - 1;
                    v39 = *(uint8_t *)(*(uint64_u *)(((char *)(v36)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v37 = v38;
                    if (v39 != 0) {
                        v40 = v38;
                    } else {
                        sub_1455db994();
                        v40 = *(uint16_u *)v37;
                    }
                } else {
                    v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v42 = (uint32_t)*(uint16_u *)v41 - 1;
                    *(uint16_u *)v41 = v42;
                    v40 = v42;
                }
                if (v40 != 0) {
                    return a2;
                }
                v43 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v44 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v44->f0x1440_8 = 1;
                    v45 = sub_1400063f0();
                    v44->f0x1438_64 = v45;
                } else {
                    v45 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v45 == v43) {
                    return a2;
                }
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                return a2;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)v4 == 0) {
                if ((int32_t)v7 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v7 << 4);
                    v47 = (void *)(v46 + 4856);
                    v48 = *(uint16_u *)v47;
                    *(uint16_u *)v47 = v48 - 1;
                    if (v48 == 1) {
                        v49 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v46 + 4848)));
                        v50 = v49->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v51 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v51->f0x1440_8 = 1;
                            v52 = sub_1400063f0();
                            v51->f0x1438_64 = v52;
                        } else {
                            v52 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v52 != v50) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v49)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v53 = *(uint16_u *)v53 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v54 = (void *)*(uint64_t __seg_gs *)0x58;
                    v55 = *(uint64_u *)v54 + 4976;
                    v56 = (uint32_t)*(uint16_u *)v55 - 1;
                    v57 = *(uint8_t *)(*(uint64_u *)(((char *)(v54)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v55 = v56;
                    if (v57 != 0) {
                        v58 = v56;
                    } else {
                        sub_1455db994();
                        v58 = *(uint16_u *)v55;
                    }
                } else {
                    v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v60 = (uint32_t)*(uint16_u *)v59 - 1;
                    *(uint16_u *)v59 = v60;
                    v58 = v60;
                }
                if (v58 == 0) {
                    v61 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v62 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v62->f0x1440_8 = 1;
                        v63 = sub_1400063f0();
                        v62->f0x1438_64 = v63;
                    } else {
                        v63 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v63 != v61) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
        }
    }
    v64 = *(v256_u *)(((char *)((void *)this)) + 144);
    *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)(((char *)((void *)this)) + 160);
    *(v256_u *)a2 = v64;
    v65 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v66, v66, 1, 3), 0x4200000042000000, v65);
    return a2;
}
