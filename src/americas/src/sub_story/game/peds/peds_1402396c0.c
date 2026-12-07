#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402396c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/control/control_140bba1a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1402396c0(void *a1, struct s_1402396c0_1 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    void *v1, *v7, *v18, *v20, *v21, *v24, *v31;
    uint64_t v2, v3, v5, v6, v19, v23, v27, v29, v30, v32, v36, v38, v40;
    struct s_1402396c0_38 *v4;
    struct s_1402396c0_34 *v8, *v28, *v39;
    struct s_1402396c0_39 *v9;
    uint8_t v10, v34;
    struct s_1402396c0_40 *v11;
    struct s_1402396c0_41 *v12;
    uint16_t v13, v15, v17, v25, v35;
    struct s_1402396c0_42 *v14;
    struct s_1402396c0_49 *v16;
    uint32_t v22, v33, v37;
    struct s_1402396c0_45 *v26;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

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
        v4 = (struct s_1402396c0_38 *)a2->f0x38_64;
        if (v4 == NULL) {
            v5 = 0xffffffff;
        } else {
            local_90 = (uint64_t)a4;
            local_88 = (uint64_t)a1;
            local_80 = (uint64_t)v4;
            v6 = v4->f0xa8_64;
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(ptr_u *)v7;
            v9 = *(ptr_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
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
                if (v11->f0x0_64 == v6) {
                    v11->f0x8_16 = v11->f0x8_16 + 1;
                    a4 = (void *)local_90;
                    a1 = (void *)local_88;
                    goto L_b5;
                }
                v5 = v5 + 1;
                v11 = (void *)v11 + 16;
            }
            if (v10 == 0) {
                sub_1455db994();
                v15 = v8->f0x12ea_16;
                a1 = (void *)local_88;
                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8->f0x12ea_16 = (uint32_t)v15 + 1;
                if (v16->f0x8_8 != 0) {
                    v17 = v15;
                } else {
                    sub_1455db994();
                    v17 = v15;
                }
            } else {
                a1 = (void *)local_88;
                v8->f0x12ea_16 = v13 + 1;
                v17 = v13;
            }
            a4 = (void *)local_90;
            v18 = *(ptr_u *)(local_80 + 168);
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v17 << 4);
            *(ptr_u *)(v19 + 4848) = v18;
            *(uint16_u *)(v19 + 4856) = 1;
            sub_1400716e0(v18 + 8);
            v5 = v17;
        }
    } else {
        v5 = 0xffffffff;
    }
L_b5:
    v20 = (void *)a2->f0x28_64;
    if (v20 != NULL) {
        if ((uint8_t)sub_140038aa0(a3) == 0) {
            local_78 = *(uint128_t *)a4;
            sub_140bba1a0(v20, a1, &local_78);
            goto L_b26;
        }
    }
    v21 = (void *)a2->f0x20_64;
    if (v21 == NULL) {
        v22 = a5;
        local_68 = *(uint128_t *)a4;
        sub_14026e850(a1, a2, a3, &local_68, v22);
    } else {
        local_58 = *(uint128_t *)a4;
        VCALL(v21, 18)(v21, a1, a3, &local_58);
    }
L_b26:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v2 != 0) {
        return;
    }
    if ((int32_t)v5 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v5 << 4);
        v24 = (void *)(v23 + 4856);
        v25 = *(uint16_u *)v24;
        *(uint16_u *)v24 = v25 - 1;
        if (v25 == 1) {
            v26 = *(ptr_u *)(v23 + 4848);
            v27 = v26->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v28 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v28->f0x1440_8 = 1;
                v29 = sub_1400063f0();
                v28->f0x1438_64 = v29;
            } else {
                v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v29 != v27) {
                sub_1402c59f0((void *)v26 + 8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v30 = *(uint16_u *)v30 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v31 = (void *)*(uint64_t __seg_gs *)0x58;
        v32 = *(uint64_u *)v31 + 4976;
        v33 = (uint32_t)*(uint16_u *)v32 - 1;
        v34 = *(uint8_t *)(*(uint64_u *)(v31 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v32 = v33;
        if (v34 != 0) {
            v35 = v33;
        } else {
            sub_1455db994();
            v35 = *(uint16_u *)v32;
        }
    } else {
        v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v37 = (uint32_t)*(uint16_u *)v36 - 1;
        *(uint16_u *)v36 = v37;
        v35 = v37;
    }
    if (v35 != 0) {
        return;
    }
    v38 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v39 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v39->f0x1440_8 = 1;
        v40 = sub_1400063f0();
        v39->f0x1438_64 = v40;
    } else {
        v40 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v40 != v38) {
        sub_1402c59f0(&g_14a95deb8);
    }
    return;
}
