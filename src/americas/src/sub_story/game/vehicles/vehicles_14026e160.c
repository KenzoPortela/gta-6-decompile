#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400389e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_14026fee0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14026e160(void *a1, struct s_14026e160_1 *a2, uint32_t a3)
{
    uint32_t v1, v39, v43;
    void *v2, *v7, *v19, *v21, *v22, *v30, *v37;
    uint64_t v3, v4, v6, v8, v20, v29, v33, v35, v36, v38, v42, v44, v46;
    struct s_14026e160_43 *v5;
    struct s_14026e160_34 *v9, *v34, *v45;
    struct s_14026e160_44 *v10;
    uint8_t v11, v40;
    struct s_14026e160_45 *v12;
    struct s_14026e160_46 *v13;
    uint16_t v14, v16, v18, v31, v41;
    struct s_14026e160_47 *v15;
    struct s_14026e160_49 *v17;
    uint128_t v23, v24, v25, v26, v27, v28;
    struct s_14026e160_38 *v32;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3;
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
        v5 = (struct s_14026e160_43 *)a2->f0x38_64;
        if (v5 == NULL) {
            v6 = 0xffffffff;
        } else {
            local_54 = a3;
            local_50 = (uint64_t)a1;
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = v5->f0xa8_64;
            v9 = *(ptr_u *)v7;
            v10 = *(ptr_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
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
                if (v12->f0x0_64 == v8) {
                    v12->f0x8_16 = v12->f0x8_16 + 1;
                    v1 = local_54;
                    a1 = (void *)local_50;
                    goto L_b5;
                }
                v6 = v6 + 1;
                v12 = (void *)v12 + 16;
            }
            if (v11 == 0) {
                sub_1455db994();
                v16 = v9->f0x12ea_16;
                a1 = (void *)local_50;
                v1 = local_54;
                v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v9->f0x12ea_16 = (uint32_t)v16 + 1;
                if (v17->f0x8_8 != 0) {
                    v18 = v16;
                } else {
                    sub_1455db994();
                    v18 = v16;
                }
            } else {
                a1 = (void *)local_50;
                v1 = local_54;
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
L_b5:
    if ((a2->f0x1a_8 & 0x20) != 0) {
        sub_144e43930(a2, &local_48);
        sub_14026fee0(a1, a2, local_48, v1);
    } else {
        v21 = (void *)a2->f0x28_64;
        if (v21 == NULL) {
            v22 = (void *)a2->f0x20_64;
            if (v22 == NULL) {
                if (a2->f0x156_8 != 2) {
                    *(uint128_t *)a1 = 0;
                } else {
                    ((void (*)(FD_ANYARGS))sub_1400389e0)(a2, a1, __noarg);
                }
            } else if (((uint8_t)(v1 >> 16) & 2) != 0) {
                v23 = *(uint128_t *)(v22 + 384);
                *(uint128_t *)a1 = v23;
            } else if (((uint8_t)(v1 >> 16) & 8) != 0) {
                v24 = *(uint128_t *)(v22 + 352);
                __unknown("unlifted vcvtph2ps",   v1,   &v25);
                v26 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v25)));
                *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(v22 + 224), v24), v24);
            } else {
                v27 = *(uint128_t *)(v22 + 224);
                *(uint128_t *)a1 = v27;
            }
        } else {
            v28 = *(uint128_t *)(v21 + 144);
            *(uint128_t *)a1 = v28;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v3 != 0) {
        return;
    }
    if ((int32_t)v6 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v6 << 4);
        v30 = (void *)(v29 + 4856);
        v31 = *(uint16_u *)v30;
        *(uint16_u *)v30 = v31 - 1;
        if (v31 == 1) {
            v32 = *(ptr_u *)(v29 + 4848);
            v33 = v32->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v34 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v34->f0x1440_8 = 1;
                v35 = sub_1400063f0();
                v34->f0x1438_64 = v35;
            } else {
                v35 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v35 != v33) {
                sub_1402c59f0((void *)v32 + 8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v36 = *(uint16_u *)v36 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v37 = (void *)*(uint64_t __seg_gs *)0x58;
        v38 = *(uint64_u *)v37 + 4976;
        v39 = (uint32_t)*(uint16_u *)v38 - 1;
        v40 = *(uint8_t *)(*(uint64_u *)(v37 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v38 = v39;
        if (v40 != 0) {
            v41 = v39;
        } else {
            sub_1455db994();
            v41 = *(uint16_u *)v38;
        }
    } else {
        v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v43 = (uint32_t)*(uint16_u *)v42 - 1;
        *(uint16_u *)v42 = v43;
        v41 = v43;
    }
    if (v41 != 0) {
        return;
    }
    v44 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v45 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v45->f0x1440_8 = 1;
        v46 = sub_1400063f0();
        v45->f0x1438_64 = v46;
    } else {
        v46 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v46 != v44) {
        sub_1402c59f0(&g_14a95deb8); return;
    }
    return;
}
