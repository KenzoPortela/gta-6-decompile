#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417e1580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_14651ccc0::vf40()
{
    uint64_t v1, v3, v8, v13, v15, v17, v19, v21, v22, v26, v28, v29, v31;
    uint32_t v2, v5;
    uint16_t v4, v9, v24, v30;
    struct s_1417e1580_34 *v6;
    void *v7, *v14, *v18, *v20, *v23;
    struct s_1417e1580_35 *v10;
    uint8_t v11, v12;
    struct s_1417e1580_36 *v16;
    struct s_1417e1580_38 *v25;
    struct s_1417e1580_33 *v27, *v32;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v1 != 0) {
        v2 = 0xffffffff;
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v4 = *(uint16_u *)v3;
        if (v4 != 0) {
            v5 = v4;
        } else {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            v5 = *(uint16_u *)v3;
        }
        *(uint16_u *)v3 = v5 + 1;
        v6 = (struct s_1417e1580_34 *)this->f0x38_64;
        if (v6 == NULL) {
            v2 = 0xffffffff;
        } else {
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(uint64_u *)v7 + 4842;
            v9 = *(uint16_u *)v8;
            v10 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v11 = v10->f0x8_8;
            v12 = v11;
            if (v9 != 0) {
                v13 = v6->f0xa8_64;
                if (v11 == 0) {
                    v12 = 0;
                    v14 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v15 = 0;
                    for (;;) {
                        if (v12 == 0) {
                            sub_1455db994();
                            v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v12 = v16->f0x8_8;
                        }
                        if (*(uint64_u *)v14 == v13) break;
                        v17 = *(uint16_u *)v8;
                        v15 = v15 + 1;
                        if (v15 >= v17) goto L_b16;
                        v14 = ((char *)(v14)) + 16;
                    }
                } else {
                    v18 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v15 = 0;
                    while (*(uint64_u *)v18 != v13) {
                        v15 = v15 + 1;
                        if (v9 == v15) {
                            *(uint16_u *)v8 = v9 + 1;
                            v17 = v9;
                            goto L_b18;
                        }
                        v18 = ((char *)(v18)) + 16;
                    }
                }
                v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v15 << 4) + 4856;
                *(uint16_u *)v19 = *(uint16_u *)v19 + 1;
                v2 = (uint16_t)v15;
                goto L_b20;
            }
            v17 = 0;
        L_b16:
            *(uint16_u *)v8 = v17 + 1;
            if (v12 == 0) {
                sub_1455db994();
            }
        L_b18:
            v20 = (void *)v6->f0xa8_64;
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v17 << 4);
            *(ptr_u *)(v21 + 4848) = v20;
            *(uint16_u *)(v21 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v20)) + 8)));
            v2 = (uint16_t)v17;
        }
    }
L_b20:
    if (*(uint16_u *)v1 != 0) {
        return v1;
    }
    if ((int32_t)v2 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v2 << 4);
        v23 = (void *)(v22 + 4856);
        v24 = *(uint16_u *)v23;
        *(uint16_u *)v23 = v24 - 1;
        if (v24 == 1) {
            v25 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v22 + 4848)));
            v26 = v25->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v27 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v27->f0x1440_8 = 1;
                v28 = sub_1400063f0();
                v27->f0x1438_64 = v28;
            } else {
                v28 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v28 != v26) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v25)) + 8)));
            }
            v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v29 = *(uint16_u *)v29 - 1;
        }
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    v30 = *(uint16_u *)(v1 + 4976);
    *(uint16_u *)(v1 + 4976) = v30 - 1;
    if (v30 != 1) {
        return v1;
    }
    v31 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v32 = ((struct s_14002dab0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v32->f0x1440_8 = 1;
        v1 = sub_1400063f0();
        v32->f0x1438_64 = v1;
    } else {
        v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v1 != v31) {
        v1 = sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
    }
    return v1;
}
