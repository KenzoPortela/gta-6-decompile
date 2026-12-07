#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142455ff0.h"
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
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/animation/animation_14036d750.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142455ff0(struct s_142455ff0_0 *a1, struct s_142455ff0_1 *a2)
{
    struct s_142455ff0_33 *v1, *v4, *v7;
    uint16_t v2, v19, v21, v23, v30, v40;
    uint64_t v3, v8, v9, v11, v12, v25, v27, v28, v32, v34, v35, v37, v41, v43, v45;
    uint32_t v5, v38, v42;
    void *v6, *v13, *v24, *v29, *v36;
    struct s_142455ff0_38 *v10, *v26;
    struct s_142455ff0_36 *v14, *v33, *v44;
    struct s_142455ff0_46 *v15;
    uint8_t v16, v39;
    struct s_142455ff0_47 *v17;
    struct s_142455ff0_48 *v18;
    struct s_142455ff0_49 *v20;
    struct s_142455ff0_51 *v22;
    struct s_142455ff0_41 *v31;
    uint64_t local_48;

    v1 = (struct s_142455ff0_33 *)a1->f0x0_64;
    v2 = *(uint16_u *)(*(uint64_u *)(v1->f0x30_64 + 24) + (uint64_t)a1->f0x8_8 * 432 + 384);
    if (v2 != 0xfffe) {
        v3 = sub_1401c0010(v1, v2);
        v4 = (struct s_142455ff0_33 *)a1->f0x0_64;
        a2->f0x0_32 = 0;
        a2->f0x4_16 = v3;
        a2->f0x6_16 = 0xffff;
        if (v4 != NULL) {
            v5 = v4->f0x10_32;
            if (v5 == 0) {
                a2->f0x0_32 = 1;
            } else {
                a2->f0x0_32 = v5;
            }
        }
    } else {
        sub_144e43930(v1, a2);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = (struct s_142455ff0_33 *)a1->f0x0_64;
            v8 = *(uint64_u *)v6 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            v7 = (struct s_142455ff0_33 *)a1->f0x0_64;
        }
        if (*(uint16_u *)v8 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v9 == 0) {
                sub_1400716e0(&g_14a95deb8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v9 = *(uint16_u *)v9 + 1;
            v10 = (struct s_142455ff0_38 *)v7->f0x38_64;
            if (v10 == NULL) {
                v11 = 0xffffffff;
            } else {
                local_48 = (uint64_t)v10;
                v12 = v10->f0xa8_64;
                v13 = (void *)*(uint64_t __seg_gs *)0x58;
                v14 = *(ptr_u *)v13;
                v15 = *(ptr_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v16 = v15->f0x8_8;
                v11 = 0;
                v17 = (void *)v14 + 4848;
                for (;;) {
                    if (v16 == 0) {
                        sub_1455db994();
                        v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v16 = v18->f0x8_8;
                    }
                    v19 = v14->f0x12ea_16;
                    if (v11 >= v19) break;
                    if (v16 == 0) {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v16 = v20->f0x8_8;
                    }
                    if (v17->f0x0_64 == v12) {
                        v17->f0x8_16 = v17->f0x8_16 + 1;
                        goto L_b9;
                    }
                    v11 = v11 + 1;
                    v17 = (void *)v17 + 16;
                }
                if (v16 == 0) {
                    sub_1455db994();
                    v21 = v14->f0x12ea_16;
                    v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v14->f0x12ea_16 = (uint32_t)v21 + 1;
                    if (v22->f0x8_8 != 0) {
                        v23 = v21;
                    } else {
                        sub_1455db994();
                        v23 = v21;
                    }
                } else {
                    v14->f0x12ea_16 = v19 + 1;
                    v23 = v19;
                }
                v24 = (void *)v10->f0xa8_64;
                v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v23 << 4);
                *(ptr_u *)(v25 + 4848) = v24;
                *(uint16_u *)(v25 + 4856) = 1;
                sub_1400716e0(v24 + 8);
                v11 = v23;
            }
        } else {
            v11 = 0xffffffff;
        }
    L_b9:
        v26 = *(ptr_u *)(a1->f0x0_64 + 56);
        if (v26 != NULL) {
            v27 = v26->f0xb0_64;
            if ((uint32_t)v27 != 0) {
                a2->f0x0_64 = v27;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v8 != 0) {
            return;
        }
        if ((int32_t)v11 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v11 << 4);
            v29 = (void *)(v28 + 4856);
            v30 = *(uint16_u *)v29;
            *(uint16_u *)v29 = v30 - 1;
            if (v30 == 1) {
                v31 = *(ptr_u *)(v28 + 4848);
                v32 = v31->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v33 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v33->f0x1440_8 = 1;
                    v34 = sub_1400063f0();
                    v33->f0x1438_64 = v34;
                } else {
                    v34 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v34 != v32) {
                    sub_1402c59f0((void *)v31 + 8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v35 = *(uint16_u *)v35 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v36 = (void *)*(uint64_t __seg_gs *)0x58;
            v37 = *(uint64_u *)v36 + 4976;
            v38 = (uint32_t)*(uint16_u *)v37 - 1;
            v39 = *(uint8_t *)(*(uint64_u *)(v36 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v37 = v38;
            if (v39 != 0) {
                v40 = v38;
            } else {
                sub_1455db994();
                v40 = *(uint16_u *)v37;
            }
        } else {
            v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v42 = (uint32_t)*(uint16_u *)v41 - 1;
            *(uint16_u *)v41 = v42;
            v40 = v42;
        }
        if (v40 != 0) {
            return;
        }
        v43 = *(uint64_u *)&g_14a95ded0;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v44 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v44->f0x1440_8 = 1;
            v45 = sub_1400063f0();
            v44->f0x1438_64 = v45;
        } else {
            v45 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v45 != v43) {
            sub_1402c59f0(&g_14a95deb8); return;
        }
    }
    return;
}
