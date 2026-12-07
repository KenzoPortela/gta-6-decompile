#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141e46da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_145f17f00.h"

uint64_t sub_141e46da0(struct s_141e46da0_0 *a1, struct s_145f17f00_2 *a2)
{
    uint64_t v1, v3, v8, v13, v15, v17, v19, v21, v25, v29, v31, v32, v34;
    uint32_t v2, v5;
    uint16_t v4, v9, v27, v33;
    struct s_141e46da0_34 *v6, *v22;
    struct s_141e46da0_0 *v7;
    struct s_141e46da0_35 *v10;
    uint8_t v11, v12;
    void *v14, *v18, *v20, *v24, *v26;
    struct s_141e46da0_36 *v16;
    int8_t v23;
    struct s_141e46da0_38 *v28;
    struct s_141e46da0_33 *v30, *v35;
    uint64_t local_50;
    uint32_t local_44;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v1 != 0) {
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
        v6 = (struct s_141e46da0_34 *)a1->f0x38_64;
        if (v6 == NULL) {
            v2 = 0xffffffff;
        } else {
            v7 = (struct s_141e46da0_0 *)*(uint64_t __seg_gs *)0x58;
            v8 = v7->f0x0_64 + 4842;
            v9 = *(uint16_u *)v8;
            v10 = *(ptr_u *)((void *)v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = v10->f0x8_8;
            v12 = v11;
            if (v9 != 0) {
                v13 = v6->f0xa8_64;
                local_50 = (uint64_t)a2;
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
                        if (v15 >= v17) {
                            a2 = (struct s_145f17f00_2 *)local_50;
                            goto L_b17;
                        }
                        v14 = v14 + 16;
                    }
                } else {
                    v18 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v15 = 0;
                    while (*(uint64_u *)v18 != v13) {
                        v15 = v15 + 1;
                        if (v9 == v15) {
                            a2 = (struct s_145f17f00_2 *)local_50;
                            *(uint16_u *)v8 = v9 + 1;
                            v17 = v9;
                            goto L_b19;
                        }
                        v18 = v18 + 16;
                    }
                }
                a2 = (struct s_145f17f00_2 *)local_50;
                v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v15 << 4) + 4856;
                *(uint16_u *)v19 = *(uint16_u *)v19 + 1;
                v2 = (uint16_t)v15;
                goto L_b21;
            }
            v17 = 0;
        L_b17:
            *(uint16_u *)v8 = v17 + 1;
            if (v12 == 0) {
                sub_1455db994();
            }
        L_b19:
            v20 = (void *)v6->f0xa8_64;
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v17 << 4);
            *(ptr_u *)(v21 + 4848) = v20;
            *(uint16_u *)(v21 + 4856) = 1;
            sub_1400716e0(v20 + 8);
            v2 = (uint16_t)v17;
        }
    }
L_b21:
    v22 = (struct s_141e46da0_34 *)a1->f0x38_64;
    if (v22 != NULL) {
        v23 = v22->f0xce_8;
        if (v23 > -1) {
            v22->f0xce_8 = v23 | 0x80;
            v24 = (void *)(*(uint64_u *)&g_14a95dee0 + 0x20ea0);
            local_44 = a1->f0x10_32;
            v22 = (struct s_141e46da0_34 *)sub_145f17f00(v24, &local_44, a2);
        }
    }
    if (*(uint16_u *)v1 != 0) {
        return (uint64_t)v22;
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
    v22 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v33 = *(uint16_u *)((void *)v22 + 4976);
    *(uint16_u *)((void *)v22 + 4976) = v33 - 1;
    if (v33 != 1) {
        return (uint64_t)v22;
    }
    v34 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v35 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v35->f0x1440_8 = 1;
        v22 = (struct s_141e46da0_34 *)sub_1400063f0();
        v35->f0x1438_64 = (uint64_t)v22;
    } else {
        v22 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if ((uint64_t)v22 != v34) {
        return sub_1402c59f0(&g_14a95deb8);
    }
    return (uint64_t)v22;
}
