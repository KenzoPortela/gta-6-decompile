#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/task/ai_144f011a0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1400882c0(struct s_1400882c0_0 *a1, struct s_1400882c0_1 *a2, struct s_1400882c0_2 *a3, void *a4)
{
    uint64_t r13;
    uint64_t rdi;
    uint32_t v1, v3, v6, v41, v45;
    struct s_1400882c0_33 *v2;
    uint8_t v4, v15, v19, v42;
    struct s_1400882c0_34 *v5, *v13, *v27, *v29;
    uint64_t v7, v11, v12, v14, v28, v31, v35, v37, v38, v40, v44, v46, v48;
    struct s_1400882c0_35 *v8;
    struct s_1400882c0_36 *v9;
    void *v10, *v16, *v32, *v39;
    struct s_1400882c0_38 *v17, *v36, *v47;
    struct s_1400882c0_43 *v18;
    struct s_1400882c0_44 *v20;
    struct s_1400882c0_45 *v21;
    uint16_t v22, v24, v26, v33, v43;
    struct s_1400882c0_46 *v23;
    struct s_1400882c0_53 *v25;
    struct s_1400882c0_40 *v30;
    struct s_1400882c0_49 *v34;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1400882c0_33 *)sub_1450ed6c0(v1);
    v3 = (r13 & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = v2->f0x14c_8;
    v5 = (struct s_1400882c0_34 *)((rdi & 0xffffffffffffff00) | v4);
    if (v4 == 1 && (v2->f0x150_8 & 1) == 0) {
        return 0;
    }
    if (a2 == NULL) {
        return v3;
    }
    v6 = a2->f0x9c_32;
    local_50 = (uint64_t)a3;
    if (((v4 == 0) & ((uint8_t)sub_144dd11b0(v6) ^ 1)) != 0) {
        return v3;
    }
    v7 = sub_144f51620(v2->f0x8_64, v2->f0x10_64);
    if (v7 != sub_144f515e0(a2)) {
        return (v7 & 0xffffffffffffff00) | 1;
    }
    v8 = (struct s_1400882c0_35 *)sub_1450ed6c0(v6);
    if ((v2->f0x150_8 & 4) != 0) {
        if ((uint8_t)sub_144f011a0(v1, a2) != 0) goto L_1400883a8;
    }
    if (v8 != NULL && (v8->f0x150_8 & 4) != 0) {
        if ((uint8_t)sub_144f011a0(v6, a1) != 0) goto L_1400883a8;
    }
    v9 = (struct s_1400882c0_36 *)a1->f0x38_64;
    if ((void *)v9 == a3) {
        return 0;
    }
    v3 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    if (a3->f0x38_64 == 0) {
        return v3;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v10 = (void *)*(uint64_t __seg_gs *)0x58;
        v11 = *(uint64_u *)v10 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v11 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v12 == 0) {
            sub_1400716e0(&g_14a95deb8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v12 = *(uint16_u *)v12 + 1;
        v13 = (struct s_1400882c0_34 *)a3->f0x38_64;
        if (v13 == NULL) {
            v14 = 0xffffffff;
            v15 = 0;
            goto L_b53;
        }
        local_48 = (uint64_t)v13;
        v5 = (struct s_1400882c0_34 *)v13->f0xa8_64;
        v16 = (void *)*(uint64_t __seg_gs *)0x58;
        v17 = *(ptr_u *)v16;
        v18 = *(ptr_u *)(v16 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v19 = v18->f0x8_8;
        v14 = 0;
        v20 = (void *)v17 + 4848;
        for (;;) {
            if (v19 == 0) {
                sub_1455db994();
                v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v19 = v21->f0x8_8;
            }
            v22 = v17->f0x12ea_16;
            if (v14 >= v22) break;
            if (v19 == 0) {
                sub_1455db994();
                v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v19 = v23->f0x8_8;
            }
            if (v20->f0x0_64 == (uint64_t)v5) {
                v20->f0x8_16 = v20->f0x8_16 + 1;
                v3 = ((uint64_t)&v17->f0x12ea_16 & 0xffffffffffffff00) | 1;
                goto L_b31;
            }
            v14 = v14 + 1;
            v20 = (void *)v20 + 16;
        }
        if (v19 == 0) {
            sub_1455db994();
            v24 = v17->f0x12ea_16;
            v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v17->f0x12ea_16 = (uint32_t)v24 + 1;
            if (v25->f0x8_8 != 0) {
                v26 = v24;
            } else {
                sub_1455db994();
                v26 = v24;
            }
        } else {
            v17->f0x12ea_16 = v22 + 1;
            v26 = v22;
        }
        v3 = ((uint64_t)&v17->f0x12ea_16 & 0xffffffffffffff00) | 1;
        v27 = (struct s_1400882c0_34 *)v13->f0xa8_64;
        v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v26 << 4);
        *(ptr_u *)(v28 + 4848) = v27;
        *(uint16_u *)(v28 + 4856) = 1;
        sub_1400716e0((void *)v27 + 8);
        v5 = v13;
        v14 = v26;
    } else {
        v14 = 0xffffffff;
    }
L_b31:
    v29 = (struct s_1400882c0_34 *)a3->f0x38_64;
    if (v29 == NULL) {
        v15 = 0;
    } else {
        v30 = (struct s_1400882c0_40 *)v9->f0x38_64;
        if (v30 == NULL) {
            v15 = 0;
        } else {
            v15 = v29->f0xa8_64 == v30->f0xa8_64;
        }
    }
L_b53:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v11 != 0) {
        if (v15 != 0) {
            return 0;
        }
        return v3;
    }
    if ((int32_t)v14 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v14 << 4);
        v32 = (void *)(v31 + 4856);
        v33 = *(uint16_u *)v32;
        *(uint16_u *)v32 = v33 - 1;
        if (v33 == 1) {
            v34 = *(ptr_u *)(v31 + 4848);
            v35 = v34->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v36 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v36->f0x1440_8 = 1;
                v37 = sub_1400063f0();
                v36->f0x1438_64 = v37;
            } else {
                v37 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v37 != v35) {
                sub_1402c59f0((void *)v34 + 8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v38 = *(uint16_u *)v38 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = (void *)*(uint64_t __seg_gs *)0x58;
        v40 = *(uint64_u *)v39 + 4976;
        v41 = (uint32_t)*(uint16_u *)v40 - 1;
        v42 = *(uint8_t *)(*(uint64_u *)(v39 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v40 = v41;
        if (v42 != 0) {
            v43 = v41;
        } else {
            sub_1455db994();
            v43 = *(uint16_u *)v40;
        }
    } else {
        v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v45 = (uint32_t)*(uint16_u *)v44 - 1;
        *(uint16_u *)v44 = v45;
        v43 = v45;
    }
    if (v43 != 0) {
        if (v15 != 0) {
            return 0;
        }
        return v3;
    }
    v46 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v47 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v47->f0x1440_8 = 1;
        v48 = sub_1400063f0();
        v47->f0x1438_64 = v48;
    } else {
        v48 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v48 != v46) {
        sub_1402c59f0(&g_14a95deb8);
    }
    if (v15 == 0) {
        return v3;
    }
    return 0;
L_1400883a8:
    if (a1->f0x30_8 == 3) {
        v3 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
        if (a3->f0x155_8 != 13) {
            return 0;
        }
        if (a3->f0x156_8 == 1) {
            return v3;
        }
        if ((a3->f0x18_8 & 1) == 0) {
            return 0;
        }
        return v3;
    }
    v3 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    if (a2->f0x30_8 != 3) {
        if (v4 != 2) {
            return 0;
        }
        return v3;
    }
    if (*(uint8_t *)(a4 + 341) != 13) {
        return 0;
    }
    if (*(uint8_t *)(a4 + 342) == 1) {
        return v3;
    }
    if ((*(uint8_t *)(a4 + 24) & 1) == 0) {
        return 0;
    }
    return v3;
}
