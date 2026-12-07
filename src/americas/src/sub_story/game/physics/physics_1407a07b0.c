#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1407a07b0.h"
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
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1407a07b0(struct s_1407a07b0_0 *a1)
{
    void *v1, *v6, *v18, *v23, *v30;
    uint64_t v2, v3, v5, v7, v19, v22, v26, v28, v29, v31, v35, v37, v39;
    struct s_1407a07b0_36 *v4, *v20;
    struct s_1407a07b0_34 *v8, *v27, *v38;
    struct s_1407a07b0_39 *v9;
    uint8_t v10, v33;
    struct s_1407a07b0_40 *v11;
    struct s_1407a07b0_41 *v12;
    uint16_t v13, v15, v17, v24, v34;
    struct s_1407a07b0_42 *v14;
    struct s_1407a07b0_49 *v16;
    uint32_t v21, v32, v36;
    struct s_1407a07b0_45 *v25;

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
            v4 = (struct s_1407a07b0_36 *)a1->f0x38_64;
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
                        goto L_b7;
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
    L_b7:
        v20 = (struct s_1407a07b0_36 *)a1->f0x38_64;
        if (v20 == NULL) {
            v21 = 0;
        } else {
            v21 = v20->f0xcc_16;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v2 != 0) {
            return v21;
        }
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
        if (v34 != 0) {
            return v21;
        }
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
    } else {
        v21 = 0;
    }
    return v21;
}
