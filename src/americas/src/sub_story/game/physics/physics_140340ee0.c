#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140340ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_140340ee0(struct s_140340ee0_0 *a1, struct s_140340ee0_1 *a2)
{
    struct s_140340ee0_33 *v1, *v30, *v36;
    uint32_t v2, v5;
    uint64_t v3, v8, v13, v15, v17, v19, v21, v25, v29, v31, v32, v33, v35, v37;
    uint16_t v4, v9, v27, v34;
    struct s_140340ee0_34 *v6, *v23;
    void *v7, *v14, *v18, *v20, *v26;
    struct s_140340ee0_35 *v10;
    uint8_t v11, v12, v22;
    struct s_140340ee0_36 *v16;
    struct s_140340ee0_37 *v24;
    struct s_140340ee0_39 *v28;
    uint64_t local_48;

    if ((a1->f0x1d_8 & 2) == 0) {
        a1 = NULL;
        return (void *)a1;
    }
    if ((uint8_t)(a2->f0x10_8 - 4) < 253) {
        a1 = NULL;
        return (void *)a1;
    }
    if (a2->f0x0_64 == 0) {
        a1 = NULL;
        return (void *)a1;
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v1->f0x12e8_16 != 0) {
        v2 = 0xffffffff;
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v4 = *(uint16_u *)v3;
        if (v4 != 0) {
            v5 = v4;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v5 = *(uint16_u *)v3;
        }
        *(uint16_u *)v3 = v5 + 1;
        v6 = (struct s_140340ee0_34 *)a1->f0x38_64;
        if (v6 == NULL) {
            v2 = 0xffffffff;
        } else {
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(uint64_u *)v7 + 4842;
            v9 = *(uint16_u *)v8;
            v10 = *(ptr_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = v10->f0x8_8;
            v12 = v11;
            if (v9 != 0) {
                v13 = v6->f0xa8_64;
                local_48 = (uint64_t)v6;
                if (v11 == 0) {
                    v12 = 0;
                    v14 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v15 = 0;
                    for (;;) {
                        if (v12 == 0) {
                            sub_1455db994();
                            v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v12 = v16->f0x8_8;
                        }
                        if (*(uint64_u *)v14 == v13) break;
                        v17 = *(uint16_u *)v8;
                        v15 = v15 + 1;
                        if (v15 >= v17) goto L_b22;
                        v14 = v14 + 16;
                    }
                } else {
                    v18 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v15 = 0;
                    while (*(uint64_u *)v18 != v13) {
                        v15 = v15 + 1;
                        if (v9 == v15) {
                            *(uint16_u *)v8 = v9 + 1;
                            v17 = v9;
                            goto L_b24;
                        }
                        v18 = v18 + 16;
                    }
                }
                v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v15 << 4) + 4856;
                *(uint16_u *)v19 = *(uint16_u *)v19 + 1;
                v2 = (uint16_t)v15;
                goto L_b26;
            }
            v17 = 0;
        L_b22:
            *(uint16_u *)v8 = v17 + 1;
            if (v12 == 0) {
                sub_1455db994();
            }
        L_b24:
            v20 = (void *)v6->f0xa8_64;
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v17 << 4);
            *(ptr_u *)(v21 + 4848) = v20;
            *(uint16_u *)(v21 + 4856) = 1;
            sub_1400716e0(v20 + 8);
            v2 = (uint16_t)v17;
        }
    }
L_b26:
    v22 = (uint8_t)(uint64_t)v1;
    for (;;) {
        if (a1->f0x28_64 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 134))(a1, a2->f0x0_64)   != 0) {
                v22 = 0;
                break;
            }
        }
        v23 = (struct s_140340ee0_34 *)a1->f0x38_64;
        v22 = 1;
        if (v23 == NULL) {
            a1 = NULL;
            break;
        }
        v24 = (struct s_140340ee0_37 *)v23->f0x88_64;
        if (v24 == NULL) {
            a1 = NULL;
            break;
        }
        a1 = (struct s_140340ee0_0 *)v24->f0x80_64;
        if (a1 == NULL) break;
    }
    if (v1->f0x12e8_16 != 0) {
        if (v22 != 0) {
            a1 = NULL;
            return (void *)a1;
        }
        return (void *)a1;
    }
    if ((int32_t)v2 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v2 << 4);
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
            v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v32 = *(uint16_u *)v32 - 1;
        }
    }
    v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v34 = *(uint16_u *)v33;
    *(uint16_u *)v33 = v34 - 1;
    if (v34 != 1) {
        if (v22 != 0) {
            a1 = NULL;
            return (void *)a1;
        }
        return (void *)a1;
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
        sub_1402c59f0(&g_14a95deb8);
    }
    if (v22 == 0) {
        return (void *)a1;
    }
    a1 = NULL;
    return (void *)a1;
}
