#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408bc7e0.h"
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

void *class_14667ad00::vf37(void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v6, v7, v9, v10, v23, v29, v33, v35, v36, v38, v42, v44, v46, v47, v51, v53, v54, v56,
        v60, v62, v64;
    uint128_t v2, v25, v26, v27, v28;
    struct s_1408bc7e0_34 *v3;
    uint8_t v4, v14, v24, v40, v58;
    void *v5, *v11, *v22, *v30, *v37, *v48, *v55;
    struct s_1408bc7e0_46 *v8;
    struct s_1408bc7e0_36 *v12, *v34, *v45, *v52, *v63;
    struct s_1408bc7e0_47 *v13;
    struct s_1408bc7e0_48 *v15;
    struct s_1408bc7e0_49 *v16;
    uint16_t v17, v19, v21, v31, v41, v49, v59;
    struct s_1408bc7e0_50 *v18;
    struct s_1408bc7e0_52 *v20;
    struct s_1408bc7e0_41 *v32;
    uint32_t v39, v43, v57, v61;
    struct s_1408bc7e0_55 *v50;
    uint8_t local_59;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a3 >> 16)) {
        v2 = this->f0x2c_32;
        *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        return a2;
    }
    v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)v1));
    if (v3 == NULL) {
        v2 = this->f0x2c_32;
        *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        return a2;
    }
    v4 = a4;
    if ((a3 & 0xffff00000000) == 0xfffe00000000 && (uint64_t)v3 == this->f0x8_64) {
        v2 = this->f0x2c_32;
        *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        return a2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint64_u *)v5 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v6 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v7 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
        v8 = (struct s_1408bc7e0_46 *)v3->f0x38_64;
        if (v8 == NULL) {
            v9 = 0xffffffff;
        } else {
            local_50 = (uint64_t)a2;
            local_58 = v6;
            local_59 = a4;
            local_48 = (uint64_t)v8;
            v10 = v8->f0xa8_64;
            v11 = (void *)*(uint64_t __seg_gs *)0x58;
            v12 = ((struct s_140064630_40 *)(*(ptr_u *)v11));
            v13 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v11)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v14 = v13->f0x8_8;
            v9 = 0;
            v15 = ((struct s_140038110_0 *)(((char *)((void *)v12)) + 4848));
            for (;;) {
                if (v14 == 0) {
                    sub_1455db994();
                    v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v14 = v16->f0x8_8;
                }
                v17 = v12->f0x12ea_16;
                if (v9 >= v17) break;
                if (v14 == 0) {
                    sub_1455db994();
                    v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v14 = v18->f0x8_8;
                }
                if (v15->f0x0_64 == v10) {
                    v15->f0x8_16 = v15->f0x8_16 + 1;
                    v4 = a4;
                    goto L_b11;
                }
                v9 = v9 + 1;
                v15 = ((struct s_140038110_0 *)(((char *)((void *)v15)) + 16));
            }
            if (v14 == 0) {
                sub_1455db994();
                v19 = v12->f0x12ea_16;
                v20 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v12->f0x12ea_16 = (uint32_t)v19 + 1;
                if (v20->f0x8_8 != 0) {
                    v21 = v19;
                } else {
                    sub_1455db994();
                    v21 = v19;
                }
            } else {
                v12->f0x12ea_16 = v17 + 1;
                v21 = v17;
            }
            v4 = a4;
            v22 = (void *)v8->f0xa8_64;
            v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v21 << 4);
            *(ptr_u *)(v23 + 4848) = v22;
            *(uint16_u *)(v23 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v22)) + 8)));
            v9 = v21;
        }
    } else {
        v9 = 0xffffffff;
    }
L_b11:
    v24 = (uint8_t)sub_140167cf0(this, v3, a3);
    if (v24 != 255) {
        if (v4 != 0) {
            if (this->f0x518_8 > v24) {
                v25 = 0;
                goto L_b15;
            }
        }
        v26 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)this)) + ((uint64_t)v24 << 3) + 784) + 284);
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = rcpps(v27);
        v25 = v_fcmp_une32x4(v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28);
    L_b15:
        *(uint128_t *)a2 = v25;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v6 != 0) {
            return a2;
        }
        if ((int32_t)v9 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v9 << 4);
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
        if (v41 != 0) {
            return a2;
        }
        v44 = *(uint64_u *)&g_14a95ded0;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v45 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v45->f0x1440_8 = 1;
            v46 = sub_1400063f0();
            v45->f0x1438_64 = v46;
        } else {
            v46 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v46 == v44) {
            return a2;
        }
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
        return a2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v6 != 0) {
        v2 = this->f0x2c_32;
        *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        return a2;
    }
    if ((int32_t)v9 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v9 << 4);
        v48 = (void *)(v47 + 4856);
        v49 = *(uint16_u *)v48;
        *(uint16_u *)v48 = v49 - 1;
        if (v49 == 1) {
            v50 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v47 + 4848)));
            v51 = v50->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v52 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v52->f0x1440_8 = 1;
                v53 = sub_1400063f0();
                v52->f0x1438_64 = v53;
            } else {
                v53 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v53 != v51) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v50)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v54 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v54 = *(uint16_u *)v54 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v55 = (void *)*(uint64_t __seg_gs *)0x58;
        v56 = *(uint64_u *)v55 + 4976;
        v57 = (uint32_t)*(uint16_u *)v56 - 1;
        v58 = *(uint8_t *)(*(uint64_u *)(((char *)(v55)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v56 = v57;
        if (v58 != 0) {
            v59 = v57;
        } else {
            sub_1455db994();
            v59 = *(uint16_u *)v56;
        }
    } else {
        v60 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v61 = (uint32_t)*(uint16_u *)v60 - 1;
        *(uint16_u *)v60 = v61;
        v59 = v61;
    }
    if (v59 != 0) {
        v2 = this->f0x2c_32;
        *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        return a2;
    }
    v62 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v63 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v63->f0x1440_8 = 1;
        v64 = sub_1400063f0();
        v63->f0x1438_64 = v64;
    } else {
        v64 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v64 != v62) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    }
    v2 = this->f0x2c_32;
    *(uint128_t *)a2 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    return a2;
}
