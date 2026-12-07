#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eade40.h"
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
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_144eade40(struct s_144eade40_0 *a1)
{
    void *v1, *v6, *v20, *v26, *v33;
    uint64_t v2, v3, v5, v7, v21, v24, v25, v29, v31, v32, v34, v38, v40, v42, v43;
    struct s_144eade40_35 *v4;
    struct s_144eade40_34 *v8, *v30, *v41;
    struct s_144eade40_42 *v9;
    uint8_t v10, v12, v36;
    struct s_144eade40_43 *v11;
    struct s_144eade40_44 *v13, *v16;
    uint16_t v14, v17, v19, v27, v37;
    struct s_144eade40_45 *v15;
    struct s_144eade40_51 *v18;
    uint32_t v22, v35, v39;
    struct s_144ece020_0 *v23;
    struct s_144eade40_49 *v28;
    struct s_144eade40_38 *v44;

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
        v4 = (struct s_144eade40_35 *)a1->f0x38_64;
        if (v4 == NULL) {
            v5 = 0xffffffff;
        } else {
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = v4->f0xa8_64;
            v8 = *(ptr_u *)v6;
            v9 = *(ptr_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = v9->f0x8_8;
            v11 = (void *)v8 + 4848;
            if (v10 != 0) {
                v5 = 0;
                v12 = v10;
            } else {
                v5 = 0;
                sub_1455db994();
                v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v12 = v13->f0x8_8;
            }
            for (;;) {
                v14 = v8->f0x12ea_16;
                if (v5 >= v14) break;
                if (v12 == 0) {
                    sub_1455db994();
                    v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v12 = v15->f0x8_8;
                }
                if (v11->f0x0_64 == v7) {
                    v11->f0x8_16 = v11->f0x8_16 + 1;
                    goto L_b3;
                }
                v5 = v5 + 1;
                v11 = (void *)v11 + 16;
                if (v12 != 0) continue;
                sub_1455db994();
                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v12 = v16->f0x8_8;
            }
            if (v12 == 0) {
                sub_1455db994();
                v17 = v8->f0x12ea_16;
                v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8->f0x12ea_16 = (uint32_t)v17 + 1;
                if (v18->f0x8_8 != 0) {
                    v19 = v17;
                } else {
                    sub_1455db994();
                    v19 = v17;
                }
            } else {
                v8->f0x12ea_16 = v14 + 1;
                v19 = v14;
            }
            v20 = (void *)v4->f0xa8_64;
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v19 << 4);
            *(ptr_u *)(v21 + 4848) = v20;
            *(uint16_u *)(v21 + 4856) = 1;
            sub_1400716e0(v20 + 8);
            v5 = v19;
        }
    } else {
        v5 = 0xffffffff;
    }
L_b3:
    if ((a1->f0x1a_8 & 0x20) != 0) {
        v22 = *(uint64_u *)(a1->f0x38_64 + 176);
    } else {
        v23 = (struct s_144ece020_0 *)a1->f0x20_64;
        if (v23 == NULL) {
            v22 = 0;
        } else {
            v24 = sub_144ece020(v23);
            if (v24 == 0) {
                v22 = 0;
            } else {
                v22 = *(uint64_u *)v24;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v2 == 0) {
        if ((int32_t)v5 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v5 << 4);
            v26 = (void *)(v25 + 4856);
            v27 = *(uint16_u *)v26;
            *(uint16_u *)v26 = v27 - 1;
            if (v27 == 1) {
                v28 = *(ptr_u *)(v25 + 4848);
                v29 = v28->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v30 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v30->f0x1440_8 = 1;
                    v31 = sub_1400063f0();
                    v30->f0x1438_64 = v31;
                } else {
                    v31 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v31 != v29) {
                    sub_1402c59f0((void *)v28 + 8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v32 = *(uint16_u *)v32 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v33 = (void *)*(uint64_t __seg_gs *)0x58;
            v34 = *(uint64_u *)v33 + 4976;
            v35 = (uint32_t)*(uint16_u *)v34 - 1;
            v36 = *(uint8_t *)(*(uint64_u *)(v33 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v34 = v35;
            if (v36 != 0) {
                v37 = v35;
            } else {
                sub_1455db994();
                v37 = *(uint16_u *)v34;
            }
        } else {
            v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v39 = (uint32_t)*(uint16_u *)v38 - 1;
            *(uint16_u *)v38 = v39;
            v37 = v39;
        }
        if (v37 == 0) {
            v40 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v41 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v41->f0x1440_8 = 1;
                v42 = sub_1400063f0();
                v41->f0x1438_64 = v42;
            } else {
                v42 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v42 != v40) {
                sub_1402c59f0(&g_14a95deb8);
            }
        }
    }
    v43 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v22 << 4);
    if (*(uint16_u *)(v43 + 8) == (uint16_t)(v22 >> 16)) {
        v44 = *(ptr_u *)v43;
        if (v44 != NULL && (v44->f0x154_8 & 1) != 0) {
            return (void *)v44->f0x48_64;
        }
    }
    return NULL;
}
