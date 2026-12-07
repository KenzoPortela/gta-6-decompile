#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bfba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_1401bfba0(struct s_1401bfba0_0 *a1)
{
    struct s_1401bfba0_32 *rbx;
    void *v1, *v5, *v17, *v23, *v30;
    uint64_t v2, v3, v4, v6, v18, v22, v26, v28, v29, v31, v35, v37, v39;
    struct s_1401bfba0_35 *v7, *v27, *v38;
    struct s_1401bfba0_45 *v8;
    uint8_t v9, v20, v33;
    struct s_1401bfba0_46 *v10;
    struct s_1401bfba0_47 *v11;
    uint16_t v12, v14, v16, v24, v34;
    struct s_1401bfba0_48 *v13;
    struct s_1401bfba0_50 *v15;
    struct s_1401bfba0_32 *v19;
    struct s_1401bfba0_37 *v21;
    struct s_1401bfba0_40 *v25;
    uint32_t v32, v36;

    if ((a1->f0x1c_8 & 8) == 0) {
        a1 = NULL;
        return (void *)a1;
    }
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
        rbx = (struct s_1401bfba0_32 *)a1->f0x38_64;
        if (rbx == NULL) {
            v4 = 0xffffffff;
        } else {
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = rbx->f0xa8_64;
            v7 = *(ptr_u *)v5;
            v8 = *(ptr_u *)(v5 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = v8->f0x8_8;
            v4 = 0;
            v10 = (void *)v7 + 4848;
            for (;;) {
                if (v9 == 0) {
                    sub_1455db994();
                    v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v9 = v11->f0x8_8;
                }
                v12 = v7->f0x12ea_16;
                if (v4 >= v12) break;
                if (v9 == 0) {
                    sub_1455db994();
                    v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v9 = v13->f0x8_8;
                }
                if (v10->f0x0_64 == v6) {
                    v10->f0x8_16 = v10->f0x8_16 + 1;
                    goto L_b6;
                }
                v4 = v4 + 1;
                v10 = (void *)v10 + 16;
            }
            if (v9 == 0) {
                sub_1455db994();
                v14 = v7->f0x12ea_16;
                v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v7->f0x12ea_16 = (uint32_t)v14 + 1;
                if (v15->f0x8_8 != 0) {
                    v16 = v14;
                } else {
                    sub_1455db994();
                    v16 = v14;
                }
            } else {
                v7->f0x12ea_16 = v12 + 1;
                v16 = v12;
            }
            v17 = (void *)rbx->f0xa8_64;
            v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v16 << 4);
            *(ptr_u *)(v18 + 4848) = v17;
            *(uint16_u *)(v18 + 4856) = 1;
            sub_1400716e0(v17 + 8);
            v4 = v16;
        }
    } else {
        v4 = 0xffffffff;
    }
L_b6:
    v19 = (struct s_1401bfba0_32 *)a1->f0x38_64;
    v20 = 1;
    if (v19 != NULL) {
        v21 = (struct s_1401bfba0_37 *)v19->f0x88_64;
        if (v21 != NULL) {
            v20 = 0;
            a1 = (struct s_1401bfba0_0 *)v21->f0x80_64;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v2 != 0) {
        if (v20 == 0) {
            return (void *)a1;
        }
        a1 = NULL;
        return (void *)a1;
    }
    if ((int32_t)v4 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v4 << 4);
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
        if (v20 == 0) {
            return (void *)a1;
        }
        a1 = NULL;
        return (void *)a1;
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
    if (v20 == 0) {
        return (void *)a1;
    }
    a1 = NULL;
    return (void *)a1;
}
