#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145452990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/animation/animation_14036d750.h"
#include "americas/src/sub_story/game/physics/physics_1454526b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145452990(struct s_145452990_0 *a1)
{
    struct s_145452990_33 *v1, *v6;
    uint8_t v2, v11, v12, v26;
    struct s_145452990_34 *v3, *v7;
    struct s_145452990_35 *v4, *v8;
    struct s_145452990_36 *v5;
    int32_t v9, v13;
    struct s_145452990_39 *v10;
    uint64_t v14, v18, v20, v21, v24, v28, v30, v32;
    void *v15, *v22, *v23;
    uint16_t v16, v27;
    struct s_145452990_42 *v17;
    struct s_145452990_38 *v19, *v31;
    uint32_t v25, v29;

    v1 = (struct s_145452990_33 *)a1->f0x0_64;
    v2 = a1->f0x8_8;
    v3 = (struct s_145452990_34 *)v1->f0x30_64;
    if ((a1->f0x15_8 & 1) == 0) {
        if (v3 != NULL && v2 < v3->f0x14_8) {
            return;
        }
    } else {
        if (v3 != NULL && v2 < v3->f0x14_8) {
            return;
        }
        v4 = (struct s_145452990_35 *)v1->f0x38_64;
        if (v4 != NULL) {
            v5 = (struct s_145452990_36 *)v4->f0xa0_64;
            if (v5 != NULL) {
                do {
                    v6 = (struct s_145452990_33 *)v5->f0x80_64;
                    v7 = (struct s_145452990_34 *)v6->f0x30_64;
                    if (v7 != NULL && v7->f0x14_8 != 0) {
                        a1->f0x0_64 = (uint64_t)v6;
                        a1->f0x8_8 = 0;
                        return;
                    }
                    v8 = (struct s_145452990_35 *)v6->f0x38_64;
                    if (v8 == NULL) break;
                    v5 = (struct s_145452990_36 *)v8->f0xa0_64;
                } while (v5 != NULL);
                a1->f0x0_64 = (uint64_t)v6;
                a1->f0x8_8 = 0;
            }
        }
    }
    if (a1->f0x10_8 == 1) {
        a1->f0x10_8 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
            v9 = a1->f0xc_32;
            v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = v10->f0x8_8;
            if (v9 < 0) {
                v12 = v11;
            } else {
                if (v11 != 0) {
                    v13 = v9;
                } else {
                    sub_1455db994();
                    v13 = a1->f0xc_32;
                }
                v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((int64_t)v13 << 4);
                v15 = (void *)(v14 + 4856);
                v16 = *(uint16_u *)v15;
                *(uint16_u *)v15 = v16 - 1;
                if (v16 == 1) {
                    v17 = *(ptr_u *)(v14 + 4848);
                    v18 = v17->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v19 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v19->f0x1440_8 = 1;
                        v20 = sub_1400063f0();
                        v19->f0x1438_64 = v20;
                    } else {
                        v20 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v20 != v18) {
                        sub_1402c59f0((void *)v17 + 8);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v21 = *(uint16_u *)v21 - 1;
                }
                a1->f0xc_32 = 0xffffffff;
                v22 = (void *)*(uint64_t __seg_gs *)0x58;
                v12 = *(uint8_t *)(*(uint64_u *)(v22 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            if (v12 == 0) {
                sub_1455db994();
                v23 = (void *)*(uint64_t __seg_gs *)0x58;
                v24 = *(uint64_u *)v23 + 4976;
                v25 = (uint32_t)*(uint16_u *)v24 - 1;
                v26 = *(uint8_t *)(*(uint64_u *)(v23 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v24 = v25;
                if (v26 != 0) {
                    v27 = v25;
                } else {
                    sub_1455db994();
                    v27 = *(uint16_u *)v24;
                }
            } else {
                v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v29 = (uint32_t)*(uint16_u *)v28 - 1;
                *(uint16_u *)v28 = v29;
                v27 = v29;
            }
            if (v27 == 0) {
                v30 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v31 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v31->f0x1440_8 = 1;
                    v32 = sub_1400063f0();
                    v31->f0x1438_64 = v32;
                } else {
                    v32 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v32 != v30) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
    }
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 255;
    a1->f0x14_16 = 0;
    return;
}
