#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452eb950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/system/system_144decbc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1452eb950(struct s_1452eb950_0 *a1, uint16_t a2, uint16_t a3, uint8_t a4)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x68_64;
    if (a4 != 0) {
        v2 = (void *)a1 + ((uint64_t)(uint8_t)sub_1452eb9f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)a2 << 4))) << 1);
        if (*(uint8_t *)(v2 + (uint8_t)sub_1452eb9f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)a3 << 4))) + 132) != 1) {
            return 0;
        }
    }
    return sub_144decca0(v1 + ((uint32_t)((uint64_t)a2 * 5) << 4), v1 + ((uint32_t)((uint64_t)a3 * 5) << 4));
}

int32_t sub_1452eb9f0(struct s_1452eb9f0_0 *a1)
{
    uint64_t v1, v2, v8, v13, v15, v17, v19, v21, v23, v27, v29, v30, v31, v33, v35;
    uint16_t v3, v9, v25, v32;
    uint32_t v4, v6;
    struct s_1452eb9f0_34 *v5, *v22;
    void *v7, *v14, *v18, *v20, *v24;
    struct s_1452eb9f0_37 *v10;
    uint8_t v11, v12;
    struct s_1452eb9f0_39 *v16;
    struct s_1452eb9f0_38 *v26;
    struct s_1452eb9f0_33 *v28, *v34;

    if ((a1->f0x1c_8 & 8) == 0) {
        return a1->f0x156_8 == 1 ? 0 : (uint32_t)(~a1->f0x18_8 & 1);
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v1 == 0) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v3 = *(uint16_u *)v2;
        if (v3 != 0) {
            v4 = v3;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v4 = *(uint16_u *)v2;
        }
        *(uint16_u *)v2 = v4 + 1;
        v5 = (struct s_1452eb9f0_34 *)a1->f0x38_64;
        if (v5 == NULL) {
            v6 = 0xffffffff;
        } else {
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(uint64_u *)v7 + 4842;
            v9 = *(uint16_u *)v8;
            v10 = *(ptr_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = v10->f0x8_8;
            v12 = v11;
            if (v9 != 0) {
                v13 = v5->f0xa8_64;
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
                        if (v15 >= v17) goto L_b30;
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
                            goto L_b32;
                        }
                        v18 = v18 + 16;
                    }
                }
                v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v15 << 4) + 4856;
                *(uint16_u *)v19 = *(uint16_u *)v19 + 1;
                v6 = (uint16_t)v15;
                goto L_b3;
            }
            v17 = 0;
        L_b30:
            *(uint16_u *)v8 = v17 + 1;
            if (v12 == 0) {
                sub_1455db994();
            }
        L_b32:
            v20 = (void *)v5->f0xa8_64;
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v17 << 4);
            *(ptr_u *)(v21 + 4848) = v20;
            *(uint16_u *)(v21 + 4856) = 1;
            sub_1400716e0(v20 + 8);
            v6 = (uint16_t)v17;
        }
    } else {
        v6 = 0xffffffff;
    }
L_b3:
    v22 = (struct s_1452eb9f0_34 *)a1->f0x38_64;
    if (v22 != NULL) {
        a1 = *(ptr_u *)(*(uint64_u *)v22->f0xa8_64 + 128);
    }
    if (*(uint16_u *)v1 != 0) {
        return a1->f0x156_8 == 1 ? 0 : (uint32_t)(~a1->f0x18_8 & 1);
    }
    if ((int32_t)v6 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v6 << 4);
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
            v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v30 = *(uint16_u *)v30 - 1;
        }
    }
    v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v32 = *(uint16_u *)v31;
    *(uint16_u *)v31 = v32 - 1;
    if (v32 != 1) {
        return a1->f0x156_8 == 1 ? 0 : (uint32_t)(~a1->f0x18_8 & 1);
    }
    v33 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v34 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v34->f0x1440_8 = 1;
        v35 = sub_1400063f0();
        v34->f0x1438_64 = v35;
    } else {
        v35 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v35 != v33) {
        sub_1402c59f0(&g_14a95deb8);
    }
    return a1->f0x156_8 == 1 ? 0 : (uint32_t)(~a1->f0x18_8 & 1);
}
