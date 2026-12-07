#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140a59b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140a59b70_0 *sub_140a59b70(struct s_140a59b70_0 *a1, struct s_140a59b70_1 *a2)
{
    int32_t v1, v5, v38;
    struct s_140a59b70_35 *v2;
    uint8_t v3, v4, v18, v32, v37, v42;
    uint64_t v6, v10, v12, v13, v16, v20, v22, v24, v26, v29, v33, v40;
    void *v7, *v14, *v15, *v28, *v39;
    uint16_t v8, v19, v35, v36;
    struct s_140a59b70_36 *v9;
    struct s_140a59b70_34 *v11, *v23, *v30;
    uint32_t v17, v21;
    struct s_140a59b70_40 *v25;
    struct s_140a59b70_44 *v27;
    struct s_140a59b70_45 *v31;
    struct s_140a59b70_46 *v34;
    struct s_140a59b70_47 *v41;
    struct s_140a59b70_48 *v43;

    if (a1->f0x10_8 == 1) {
        a1->f0x10_8 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
            v1 = a1->f0xc_32;
            v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v3 = v2->f0x8_8;
            if (v1 < 0) {
                v4 = v3;
            } else {
                if (v3 != 0) {
                    v5 = v1;
                } else {
                    sub_1455db994();
                    v5 = a1->f0xc_32;
                }
                v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((int64_t)v5 << 4);
                v7 = (void *)(v6 + 4856);
                v8 = *(uint16_u *)v7;
                *(uint16_u *)v7 = v8 - 1;
                if (v8 == 1) {
                    v9 = *(ptr_u *)(v6 + 4848);
                    v10 = v9->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v11->f0x1440_8 = 1;
                        v12 = sub_1400063f0();
                        v11->f0x1438_64 = v12;
                    } else {
                        v12 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v12 != v10) {
                        sub_1402c59f0((void *)v9 + 8);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v13 = *(uint16_u *)v13 - 1;
                }
                a1->f0xc_32 = 0xffffffff;
                v14 = (void *)*(uint64_t __seg_gs *)0x58;
                v4 = *(uint8_t *)(*(uint64_u *)(v14 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            if (v4 == 0) {
                sub_1455db994();
                v15 = (void *)*(uint64_t __seg_gs *)0x58;
                v16 = *(uint64_u *)v15 + 4976;
                v17 = (uint32_t)*(uint16_u *)v16 - 1;
                v18 = *(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v16 = v17;
                if (v18 != 0) {
                    v19 = v17;
                } else {
                    sub_1455db994();
                    v19 = *(uint16_u *)v16;
                }
            } else {
                v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v21 = (uint32_t)*(uint16_u *)v20 - 1;
                *(uint16_u *)v20 = v21;
                v19 = v21;
            }
            if (v19 == 0) {
                v22 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v23 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v23->f0x1440_8 = 1;
                    v24 = sub_1400063f0();
                    v23->f0x1438_64 = v24;
                } else {
                    v24 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v24 != v22) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
    }
    v25 = (struct s_140a59b70_40 *)a2->f0x0_64;
    a1->f0x0_64 = (uint64_t)v25;
    a1->f0x8_8 = a2->f0x8_8;
    a1->f0x15_8 = a2->f0x15_8;
    a1->f0x14_8 = a2->f0x14_8;
    if (v25 == NULL) {
        return a1;
    }
    a1->f0x10_8 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) != 0) {
        return a1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    if (*(uint16_u *)v26 == 0) {
        sub_1400716e0(&g_14a95deb8);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint16_u *)v26 = *(uint16_u *)v26 + 1;
    v27 = (struct s_140a59b70_44 *)v25->f0x38_64;
    if (v27 == NULL) {
        return a1;
    }
    v28 = (void *)*(uint64_t __seg_gs *)0x58;
    v29 = v27->f0xa8_64;
    v30 = *(ptr_u *)v28;
    v31 = *(ptr_u *)(v28 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v32 = v31->f0x8_8;
    v33 = 0;
    v34 = (void *)v30 + 4848;
    for (;;) {
        if (v32 == 0) {
            sub_1455db994();
        }
        v35 = v30->f0x12ea_16;
        if (v33 >= v35) {
            a1->f0xc_32 = 0xffffffff;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v36 = v30->f0x12ea_16;
                v37 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v30->f0x12ea_16 = (uint64_t)v36 + 1;
                a1->f0xc_32 = v36;
                if (v37 != 0) {
                    v38 = v36;
                } else {
                    sub_1455db994();
                    v38 = a1->f0xc_32;
                }
            } else {
                v30->f0x12ea_16 = v35 + 1;
                a1->f0xc_32 = v35;
                v38 = v35;
            }
            v39 = (void *)v27->f0xa8_64;
            v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((int64_t)v38 << 4);
            *(ptr_u *)(v40 + 4848) = v39;
            *(uint16_u *)(v40 + 4856) = 1;
            sub_1400716e0(v39 + 8);
            break;
        }
        v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v42 = v41->f0x8_8;
        if (v42 != 0) {
            v32 = v42;
        } else {
            sub_1455db994();
            v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v32 = v43->f0x8_8;
        }
        if (v34->f0x0_64 == v29) {
            a1->f0xc_32 = v33;
            v34->f0x8_16 = v34->f0x8_16 + 1;
            break;
        }
        v33 = v33 + 1;
        v34 = (void *)v34 + 16;
    }
    return a1;
}
