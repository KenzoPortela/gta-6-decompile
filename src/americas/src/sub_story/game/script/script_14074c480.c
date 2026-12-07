#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14074c480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14074c480(struct s_14074c480_0 *a1, uint64_t a2)
{
    struct s_14074c480_33 *v1;
    uint64_t v2, v4, v7, v8, v20, v22, v26, v27, v32, v33;
    uint8_t v3, v11, v17, v29;
    struct s_14074c480_35 *v5;
    struct s_14074c480_37 *v6, *v21;
    void *v9, *v19, *v23, *v35, *v36;
    struct s_14074c480_45 *v10;
    struct s_14074c480_46 *v12;
    struct s_14074c480_47 *v13;
    uint16_t v14, v16, v18, v24, v30;
    struct s_14074c480_48 *v15;
    struct s_14074c480_40 *v25;
    uint32_t v28, v31;
    struct s_14074c480_52 *v34;

    if (a1->f0x524_16 == 0) {
        return;
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = 0;
    v3 = a2;
    do {
        v4 = a1->f0x528_64 + (v2 << 5);
        v5 = *(ptr_u *)v4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        if (v1->f0x12e8_16 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (v1->f0x1370_16 == 0) {
                sub_1400716e0(&g_14a95deb8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v1->f0x1370_16 = v1->f0x1370_16 + 1;
            v6 = (struct s_14074c480_37 *)v5->f0x38_64;
            if (v6 == NULL) {
                v7 = 0xffffffff;
            } else {
                v8 = v6->f0xa8_64;
                v9 = (void *)*(uint64_t __seg_gs *)0x58;
                v10 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11 = v10->f0x8_8;
                v7 = 0;
                v12 = (struct s_14074c480_46 *)(*(uint64_u *)v9 + 4848);
                for (;;) {
                    if (v11 == 0) {
                        sub_1455db994();
                        v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v11 = v13->f0x8_8;
                    }
                    v14 = v1->f0x12ea_16;
                    if (v7 >= v14) break;
                    if (v11 == 0) {
                        sub_1455db994();
                        v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v11 = v15->f0x8_8;
                    }
                    if (v12->f0x0_64 == v8) {
                        v12->f0x8_16 = v12->f0x8_16 + 1;
                        v3 = a2;
                        goto L_b6;
                    }
                    v7 = v7 + 1;
                    v12 = (void *)v12 + 16;
                }
                if (v11 == 0) {
                    sub_1455db994();
                    v3 = a2;
                    v16 = v1->f0x12ea_16;
                    v17 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    v1->f0x12ea_16 = (uint32_t)v16 + 1;
                    if (v17 != 0) {
                        v18 = v16;
                    } else {
                        sub_1455db994();
                        v18 = v16;
                    }
                } else {
                    v1->f0x12ea_16 = v14 + 1;
                    v18 = v14;
                    v3 = a2;
                }
                v19 = (void *)v6->f0xa8_64;
                v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v18 << 4);
                *(ptr_u *)(v20 + 4848) = v19;
                *(uint16_u *)(v20 + 4856) = 1;
                sub_1400716e0(v19 + 8);
                v7 = v18;
            }
        } else {
            v7 = 0xffffffff;
        }
    L_b6:
        v21 = (struct s_14074c480_37 *)v5->f0x38_64;
        if (v21 != NULL) {
            sub_1401e4020(v21);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v1->f0x12e8_16 == 0) {
            if ((int32_t)v7 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v7 << 4);
                v23 = (void *)(v22 + 4856);
                v24 = *(uint16_u *)v23;
                *(uint16_u *)v23 = v24 - 1;
                if (v24 == 1) {
                    v25 = *(ptr_u *)(v22 + 4848);
                    v26 = v25->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v27 = sub_1400063f0();
                        v1->f0x1438_64 = v27;
                    } else {
                        v27 = v1->f0x1438_64;
                    }
                    if (v27 != v26) {
                        sub_1402c59f0((void *)v25 + 8);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v1->f0x12ea_16 = v1->f0x12ea_16 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v28 = (uint32_t)v1->f0x1370_16 - 1;
                v29 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v1->f0x1370_16 = v28;
                if (v29 != 0) {
                    v30 = v28;
                } else {
                    sub_1455db994();
                    v30 = v1->f0x1370_16;
                }
            } else {
                v31 = (uint32_t)v1->f0x1370_16 - 1;
                v1->f0x1370_16 = v31;
                v30 = v31;
            }
            if (v30 == 0) {
                v32 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v33 = sub_1400063f0();
                    v1->f0x1438_64 = v33;
                } else {
                    v33 = v1->f0x1438_64;
                }
                if (v33 != v32) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
        if ((*(uint8_t *)(v4 + 24) & v3) != 1) goto continue_b49;
        v34 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v4 + 8) + 32);
        v35 = (void *)v34->f0x78_64;
        v36 = (void *)v34->f0x80_64;
        if (v36 != v35) {
            memcpy(v36, v35, (uint32_t)v34->f0x9a_16 << 6);
        }
    continue_b49:
        v2 = v2 + 1;
    } while (v2 < a1->f0x524_16);
    return;
}
