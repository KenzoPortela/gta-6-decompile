#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453ff480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_1450703a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1453ff480(struct s_1453ff480_0 *a1)
{
    struct s_1453ff480_33 *v1, *v40;
    void *v2, *v8, *v19, *v23, *v30;
    uint64_t v3, v4, v6, v7, v20, v22, v26, v28, v29, v31, v35, v37, v39, v43;
    struct s_1453ff480_37 *v5, *v21;
    struct s_1453ff480_36 *v9, *v27, *v38;
    struct s_1453ff480_46 *v10;
    uint8_t v11, v33;
    struct s_1453ff480_47 *v12;
    struct s_1453ff480_48 *v13;
    uint16_t v14, v16, v18, v24, v34;
    struct s_1453ff480_49 *v15;
    struct s_1453ff480_53 *v17;
    struct s_1453ff480_51 *v25;
    uint32_t v32, v36;
    struct s_1453ff480_42 *v41, *v42;
    uint64_t local_48;

    v1 = (struct s_1453ff480_33 *)a1->f0x38_64;
    if ((v1->f0x1c_8 & 8) != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = (void *)*(uint64_t __seg_gs *)0x58;
            v3 = *(uint64_u *)v2 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v3 == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v4 == 0) {
                sub_1400716e0(&g_14a95deb8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
            v5 = (struct s_1453ff480_37 *)v1->f0x38_64;
            if (v5 == NULL) {
                v6 = 0xffffffff;
            } else {
                local_48 = (uint64_t)v5;
                v7 = v5->f0xa8_64;
                v8 = (void *)*(uint64_t __seg_gs *)0x58;
                v9 = *(ptr_u *)v8;
                v10 = *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v11 = v10->f0x8_8;
                v6 = 0;
                v12 = (void *)v9 + 4848;
                for (;;) {
                    if (v11 == 0) {
                        sub_1455db994();
                        v13 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v11 = v13->f0x8_8;
                    }
                    v14 = v9->f0x12ea_16;
                    if (v6 >= v14) break;
                    if (v11 == 0) {
                        sub_1455db994();
                        v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v11 = v15->f0x8_8;
                    }
                    if (v12->f0x0_64 == v7) {
                        v12->f0x8_16 = v12->f0x8_16 + 1;
                        goto L_b8;
                    }
                    v6 = v6 + 1;
                    v12 = (void *)v12 + 16;
                }
                if (v11 == 0) {
                    sub_1455db994();
                    v16 = v9->f0x12ea_16;
                    v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v9->f0x12ea_16 = (uint32_t)v16 + 1;
                    if (v17->f0x8_8 != 0) {
                        v18 = v16;
                    } else {
                        sub_1455db994();
                        v18 = v16;
                    }
                } else {
                    v9->f0x12ea_16 = v14 + 1;
                    v18 = v14;
                }
                v19 = (void *)v5->f0xa8_64;
                v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v18 << 4);
                *(ptr_u *)(v20 + 4848) = v19;
                *(uint16_u *)(v20 + 4856) = 1;
                sub_1400716e0(v19 + 8);
                v6 = v18;
            }
        } else {
            v6 = 0xffffffff;
        }
    L_b8:
        v21 = (struct s_1453ff480_37 *)v1->f0x38_64;
        if (v21 != NULL) {
            v1 = *(ptr_u *)(*(uint64_u *)v21->f0xa8_64 + 128);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v3 == 0) {
            if ((int32_t)v6 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v6 << 4);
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
            if (v34 == 0) {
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
            }
        }
    }
    v40 = (struct s_1453ff480_33 *)a1->f0x38_64;
    if (v1 != v40) {
        v41 = (struct s_1453ff480_42 *)v40->f0x8_64;
        VCALL(v41, 6)(v41); return;
    }
    if (v40->f0x20_64 == 0) {
        if ((v40->f0x1c_8 & 8) != 0) {
            v40 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v40->f0x38_64 + 168) + 128);
        }
        v42 = (struct s_1453ff480_42 *)v40->f0x8_64;
        v43 = *(uint64_u *)(v42->f0x0_64 + 48);
        if (v43 != (uint64_t)class_1466227b0__vf6) {
            ((fn_t)v43)(v42, class_1466227b0__vf6); return;
        }
    }
    return;
}
