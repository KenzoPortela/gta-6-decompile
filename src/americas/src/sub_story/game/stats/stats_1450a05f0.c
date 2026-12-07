#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1450a05f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1451a2c10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1450a05f0(struct s_1451a2c10_0 *a1, struct s_1450a05f0_1 *a2, void *a3)
{
    struct s_1450a05f0_33 *v1;
    v256_t v2;
    uint64_t v3, v4, v10, v15, v17, v19, v21, v23, v25, v29, v31, v32, v33, v35, v37;
    uint16_t v5, v11, v27, v34;
    uint32_t v6, v8;
    struct s_1450a05f0_35 *v7, *v24;
    void *v9, *v16, *v20, *v22, *v26;
    struct s_1450a05f0_37 *v12;
    uint8_t v13, v14;
    struct s_1450a05f0_39 *v18;
    struct s_1450a05f0_38 *v28;
    struct s_1450a05f0_34 *v30, *v36;

    v1 = (struct s_1450a05f0_33 *)sub_1451a2c10(a1, a2->f0x152_16);
    if (v1 == NULL) {
        return;
    }
    v2 = *(v256_u *)a3;
    *(v256_u *)((void *)v1 + 32) = *(v256_u *)(a3 + 32);
    *(v256_u *)v1 = v2;
    v1->f0xc_32 = *(uint32_u *)&g_146d82780;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v3 == 0) {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v5 = *(uint16_u *)v4;
        if (v5 != 0) {
            v6 = v5;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v6 = *(uint16_u *)v4;
        }
        *(uint16_u *)v4 = v6 + 1;
        v7 = (struct s_1450a05f0_35 *)a2->f0x38_64;
        if (v7 == NULL) {
            v8 = 0xffffffff;
        } else {
            v9 = (void *)*(uint64_t __seg_gs *)0x58;
            v10 = *(uint64_u *)v9 + 4842;
            v11 = *(uint16_u *)v10;
            v12 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v13 = v12->f0x8_8;
            v14 = v13;
            if (v11 != 0) {
                v15 = v7->f0xa8_64;
                if (v13 == 0) {
                    v14 = 0;
                    v16 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v17 = 0;
                    for (;;) {
                        if (v14 == 0) {
                            sub_1455db994();
                            v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v14 = v18->f0x8_8;
                        }
                        if (*(uint64_u *)v16 == v15) break;
                        v19 = *(uint16_u *)v10;
                        v17 = v17 + 1;
                        v16 = v16 + 16;
                        if (v17 >= v19) goto L_b20;
                    }
                } else {
                    v20 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v17 = 0;
                    while (*(uint64_u *)v20 != v15) {
                        v17 = v17 + 1;
                        if (v11 == v17) {
                            *(uint16_u *)v10 = v11 + 1;
                            v19 = v11;
                            goto L_b21;
                        }
                        v20 = v20 + 16;
                    }
                }
                v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v17 << 4) + 4856;
                *(uint16_u *)v21 = *(uint16_u *)v21 + 1;
                v8 = (uint16_t)v17;
                goto L_b2;
            }
            v19 = 0;
        L_b20:
            *(uint16_u *)v10 = v19 + 1;
            if (v14 == 0) {
                sub_1455db994();
            }
        L_b21:
            v22 = (void *)v7->f0xa8_64;
            v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v19 << 4);
            *(ptr_u *)(v23 + 4848) = v22;
            *(uint16_u *)(v23 + 4856) = 1;
            sub_1400716e0(v22 + 8);
            v8 = (uint16_t)v19;
        }
    } else {
        v8 = 0xffffffff;
    }
L_b2:
    v24 = (struct s_1450a05f0_35 *)a2->f0x38_64;
    while (v24 != NULL) {
        sub_1401e4020(v24);
        v24 = (struct s_1450a05f0_35 *)v24->f0xa0_64;
    }
    if (*(uint16_u *)v3 != 0) {
        return;
    }
    if ((int32_t)v8 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v8 << 4);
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
