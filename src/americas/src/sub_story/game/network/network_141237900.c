#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141237900.h"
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
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141237900(void *a1, struct s_141237900_1 *a2, uint32_t a3)
{
    void *v1, *v7, *v18, *v21, *v28;
    uint64_t v2, v3, v5, v6, v19, v20, v24, v26, v27, v29, v33, v35, v37;
    struct s_141237900_43 *v4;
    struct s_141237900_34 *v8, *v25, *v36;
    struct s_141237900_44 *v9;
    uint8_t v10, v31;
    struct s_141237900_45 *v11;
    struct s_141237900_46 *v12;
    uint16_t v13, v15, v17, v22, v32;
    struct s_141237900_47 *v14;
    struct s_141237900_49 *v16;
    struct s_141237900_38 *v23;
    uint32_t v30, v34;
    uint8_t local_b4[12];
    uint8_t local_a8[96];

    *(uint32_u *)local_b4 = a3;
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
        v4 = (struct s_141237900_43 *)a2->f0x38_64;
        if (v4 == NULL) {
            v5 = 0xffffffff;
        } else {
            *(ptr_u *)&local_b4[4] = v4;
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
                    goto L_b5;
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
            v18 = *(ptr_u *)(*(uint64_u *)&local_b4[4] + 168);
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
    if ((uint8_t)sub_1424f6be0(a2, local_a8, local_b4) == 0) {
        *(uint128_t *)a1 = 0;
    } else {
        *(uint128_t *)a1 = *(uint128_t *)&local_a8[80];
    }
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
        v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v5 << 4);
        v21 = (void *)(v20 + 4856);
        v22 = *(uint16_u *)v21;
        *(uint16_u *)v21 = v22 - 1;
        if (v22 == 1) {
            v23 = *(ptr_u *)(v20 + 4848);
            v24 = v23->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v25 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v25->f0x1440_8 = 1;
                v26 = sub_1400063f0();
                v25->f0x1438_64 = v26;
            } else {
                v26 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v26 != v24) {
                sub_1402c59f0((void *)v23 + 8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v27 = *(uint16_u *)v27 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v28 = (void *)*(uint64_t __seg_gs *)0x58;
        v29 = *(uint64_u *)v28 + 4976;
        v30 = (uint32_t)*(uint16_u *)v29 - 1;
        v31 = *(uint8_t *)(*(uint64_u *)(v28 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v29 = v30;
        if (v31 != 0) {
            v32 = v30;
        } else {
            sub_1455db994();
            v32 = *(uint16_u *)v29;
        }
    } else {
        v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v34 = (uint32_t)*(uint16_u *)v33 - 1;
        *(uint16_u *)v33 = v34;
        v32 = v34;
    }
    if (v32 != 0) {
        return;
    }
    v35 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v36 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v36->f0x1440_8 = 1;
        v37 = sub_1400063f0();
        v36->f0x1438_64 = v37;
    } else {
        v37 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v37 != v35) {
        sub_1402c59f0(&g_14a95deb8); return;
    }
    return;
}
