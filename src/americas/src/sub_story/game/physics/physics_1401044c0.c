#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401044c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_14540c440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1401044c0(struct s_1401044c0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t rsi;
    struct s_1401044c0_33 *v1;
    uint32_t v2, v36, v40;
    struct s_1401044c0_34 *v3;
    int16_t v4;
    uint64_t v5, v7, v8, v10, v11, v24, v26, v30, v32, v33, v35, v39, v41, v43;
    void *v6, *v12, *v23, *v27, *v34;
    struct s_1401044c0_39 *v9, *v25;
    struct s_1401044c0_37 *v13, *v31, *v42;
    struct s_1401044c0_47 *v14;
    uint8_t v15, v37;
    struct s_1401044c0_48 *v16;
    struct s_1401044c0_49 *v17;
    uint16_t v18, v20, v22, v28, v38;
    struct s_1401044c0_50 *v19;
    struct s_1401044c0_52 *v21;
    struct s_1401044c0_42 *v29;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1401044c0_33 *)sub_144de6230(a2);
    if (v1 != NULL) {
        if ((uint8_t)sub_144dc3fc0(a2) != 0) {
            v2 = (rsi & 0xffffffffffffff00) | 1;
            if (a3 == NULL) {
                return v2;
            }
            v3 = (struct s_1401044c0_34 *)v1->f0x38_64;
            if (v3 == NULL) {
                return v2;
            }
            v4 = *(uint16_u *)(sub_1450ed6c0(a2) + 328);
            if (v4 != -1) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3)   != 0) {
                    sub_14540c440(&local_48, v1, (uint32_t)v4);
                    v5 = local_48;
                    *(uint64_u *)a3 = v5;
                    return v2;
                }
                v3 = (struct s_1401044c0_34 *)v1->f0x38_64;
            }
            sub_1451986d0(v3, &local_48);
            v5 = local_48;
            *(uint64_u *)a3 = v5;
            return v2;
        }
    }
    if (a1 == NULL) {
        return 0;
    }
    if ((a1->f0x1a_8 & 0x40) == 0) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (a3 == NULL) {
        return v2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        v7 = *(uint64_u *)v6 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v7 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v8 == 0) {
            sub_1400716e0(&g_14a95deb8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
        v9 = (struct s_1401044c0_39 *)a1->f0x38_64;
        if (v9 == NULL) {
            v10 = 0xffffffff;
        } else {
            local_58 = v7;
            local_50 = (uint64_t)v9;
            v11 = v9->f0xa8_64;
            v12 = (void *)*(uint64_t __seg_gs *)0x58;
            v13 = *(ptr_u *)v12;
            v14 = *(ptr_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v15 = v14->f0x8_8;
            v10 = 0;
            v16 = (void *)v13 + 4848;
            for (;;) {
                if (v15 == 0) {
                    sub_1455db994();
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v15 = v17->f0x8_8;
                }
                v18 = v13->f0x12ea_16;
                if (v10 >= v18) break;
                if (v15 == 0) {
                    sub_1455db994();
                    v19 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v15 = v19->f0x8_8;
                }
                if (v16->f0x0_64 == v11) {
                    v16->f0x8_16 = v16->f0x8_16 + 1;
                    v7 = local_58;
                    goto L_b16;
                }
                v10 = v10 + 1;
                v16 = (void *)v16 + 16;
            }
            if (v15 == 0) {
                sub_1455db994();
                v20 = v13->f0x12ea_16;
                v7 = local_58;
                v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v13->f0x12ea_16 = (uint32_t)v20 + 1;
                if (v21->f0x8_8 != 0) {
                    v22 = v20;
                } else {
                    sub_1455db994();
                    v22 = v20;
                }
            } else {
                v7 = local_58;
                v13->f0x12ea_16 = v18 + 1;
                v22 = v18;
            }
            v23 = *(ptr_u *)(local_50 + 168);
            v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v22 << 4);
            *(ptr_u *)(v24 + 4848) = v23;
            *(uint16_u *)(v24 + 4856) = 1;
            sub_1400716e0(v23 + 8);
            v10 = v22;
        }
    } else {
        v10 = 0xffffffff;
    }
L_b16:
    v25 = (struct s_1401044c0_39 *)a1->f0x38_64;
    if (v25 != NULL) {
        *(uint64_u *)a3 = v25->f0xb0_64;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v7 != 0) {
        return v2;
    }
    if ((int32_t)v10 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v10 << 4);
        v27 = (void *)(v26 + 4856);
        v28 = *(uint16_u *)v27;
        *(uint16_u *)v27 = v28 - 1;
        if (v28 == 1) {
            v29 = *(ptr_u *)(v26 + 4848);
            v30 = v29->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v31 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v31->f0x1440_8 = 1;
                v32 = sub_1400063f0();
                v31->f0x1438_64 = v32;
            } else {
                v32 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v32 != v30) {
                sub_1402c59f0((void *)v29 + 8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v33 = *(uint16_u *)v33 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v34 = (void *)*(uint64_t __seg_gs *)0x58;
        v35 = *(uint64_u *)v34 + 4976;
        v36 = (uint32_t)*(uint16_u *)v35 - 1;
        v37 = *(uint8_t *)(*(uint64_u *)(v34 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v35 = v36;
        if (v37 != 0) {
            v38 = v36;
        } else {
            sub_1455db994();
            v38 = *(uint16_u *)v35;
        }
    } else {
        v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v40 = (uint32_t)*(uint16_u *)v39 - 1;
        *(uint16_u *)v39 = v40;
        v38 = v40;
    }
    if (v38 != 0) {
        return v2;
    }
    v41 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v42 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v42->f0x1440_8 = 1;
        v43 = sub_1400063f0();
        v42->f0x1438_64 = v43;
    } else {
        v43 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v43 == v41) {
        return v2;
    }
    sub_1402c59f0(&g_14a95deb8);
    return v2;
}
