#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140b02ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140b02ec0(struct s_1402c5300_1 *a1, struct s_140b02ec0_1 *a2)
{
    uint32_t v1, v9, v36, v40;
    uint64_t v2, v5, v6, v8, v10, v23, v26, v30, v32, v33, v35, v39, v41, v43;
    struct s_140b02ec0_34 *v3;
    void *v4, *v11, *v22, *v27, *v34;
    struct s_140b02ec0_38 *v7, *v24;
    struct s_140b02ec0_36 *v12, *v31, *v42;
    struct s_140b02ec0_42 *v13;
    uint8_t v14, v37;
    struct s_140b02ec0_43 *v15;
    struct s_140b02ec0_44 *v16;
    uint16_t v17, v19, v21, v28, v38;
    struct s_140b02ec0_45 *v18;
    struct s_140b02ec0_52 *v20;
    struct s_140b02ec0_39 *v25;
    struct s_140b02ec0_48 *v29;
    uint64_t local_50;
    uint32_t local_48;

    sub_1402c5300(&local_48, a1);
    v1 = local_48;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return 0;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return 0;
    }
    if ((void *)v3 == a2) {
        return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    if (v3->f0x38_64 == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint64_u *)v4 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v5 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v6 == 0) {
            sub_1400716e0(&g_14a95deb8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
        v7 = (struct s_140b02ec0_38 *)v3->f0x38_64;
        if (v7 == NULL) {
            v8 = 0xffffffff;
            v9 = 0;
            goto L_b32;
        }
        local_50 = (uint64_t)v7;
        v10 = v7->f0xa8_64;
        v11 = (void *)*(uint64_t __seg_gs *)0x58;
        v12 = *(ptr_u *)v11;
        v13 = *(ptr_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v14 = v13->f0x8_8;
        v8 = 0;
        v15 = (void *)v12 + 4848;
        for (;;) {
            if (v14 == 0) {
                sub_1455db994();
                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v14 = v16->f0x8_8;
            }
            v17 = v12->f0x12ea_16;
            if (v8 >= v17) break;
            if (v14 == 0) {
                sub_1455db994();
                v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v14 = v18->f0x8_8;
            }
            if (v15->f0x0_64 == v10) {
                v15->f0x8_16 = v15->f0x8_16 + 1;
                goto L_b12;
            }
            v8 = v8 + 1;
            v15 = (void *)v15 + 16;
        }
        if (v14 == 0) {
            sub_1455db994();
            v19 = v12->f0x12ea_16;
            v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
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
        v22 = *(ptr_u *)(local_50 + 168);
        v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v21 << 4);
        *(ptr_u *)(v23 + 4848) = v22;
        *(uint16_u *)(v23 + 4856) = 1;
        sub_1400716e0(v22 + 8);
        v8 = v21;
    } else {
        v8 = 0xffffffff;
    }
L_b12:
    v24 = (struct s_140b02ec0_38 *)v3->f0x38_64;
    if (v24 == NULL) {
        v9 = 0;
    } else {
        v25 = (struct s_140b02ec0_39 *)a2->f0x38_64;
        if (v25 == NULL) {
            v9 = 0;
        } else {
            v9 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)(v24->f0xa8_64 == v25->f0xa8_64);
        }
    }
L_b32:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v5 != 0) {
        return v9;
    }
    if ((int32_t)v8 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v8 << 4);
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
        return v9;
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
        return v9;
    }
    sub_1402c59f0(&g_14a95deb8);
    return v9;
}
