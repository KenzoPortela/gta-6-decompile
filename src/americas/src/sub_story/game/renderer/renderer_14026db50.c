#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038920.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14026db50(void *a1, struct s_14026db50_1 *a2, uint32_t a3)
{
    void *v1, *v7, *v19, *v30, *v31, *v39, *v46;
    uint64_t v2, v3, v6, v8, v20, v38, v42, v44, v45, v47, v51, v53, v55;
    struct s_14026db50_38 *v4;
    uint32_t v5, v48, v52;
    struct s_14026db50_34 *v9, *v43, *v54;
    struct s_14026db50_39 *v10;
    uint8_t v11, v49;
    struct s_14026db50_40 *v12;
    struct s_14026db50_41 *v13;
    uint16_t v14, v16, v18, v40, v50;
    struct s_14026db50_42 *v15;
    struct s_14026db50_51 *v17;
    uint128_t v21, v23, v24, v25, v26, v27, v28, v29, v32, v33, v34, v35, v36, v37;
    struct s_14026db50_44 *v22;
    struct s_14026db50_47 *v41;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[64];
    uint128_t local_58;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(uint64_u *)v1 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v2 == 0) {
        local_ac = a3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v3 == 0) {
            sub_1400716e0(&g_14a95deb8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v3 = *(uint16_u *)v3 + 1;
        v4 = (struct s_14026db50_38 *)a2->f0x38_64;
        if (v4 == NULL) {
            v5 = local_ac;
            v6 = 0xffffffff;
        } else {
            local_a8 = (uint64_t)a1;
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = v4->f0xa8_64;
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
                    v5 = local_ac;
                    a1 = (void *)local_a8;
                    goto L_b5;
                }
                v6 = v6 + 1;
                v12 = (void *)v12 + 16;
            }
            if (v11 == 0) {
                sub_1455db994();
                v16 = v9->f0x12ea_16;
                a1 = (void *)local_a8;
                v5 = local_ac;
                v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v9->f0x12ea_16 = (uint32_t)v16 + 1;
                if (v17->f0x8_8 != 0) {
                    v18 = v16;
                } else {
                    sub_1455db994();
                    v18 = v16;
                }
            } else {
                a1 = (void *)local_a8;
                v5 = local_ac;
                v9->f0x12ea_16 = v14 + 1;
                v18 = v14;
            }
            v19 = (void *)v4->f0xa8_64;
            v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v18 << 4);
            *(ptr_u *)(v20 + 4848) = v19;
            *(uint16_u *)(v20 + 4856) = 1;
            sub_1400716e0(v19 + 8);
            v6 = v18;
        }
    } else {
        v5 = a3;
        v6 = 0xffffffff;
    }
L_b5:
    if ((a2->f0x1a_8 & 0x20) != 0) {
        sub_1450f6d40(local_98, a2, v5);
        if ((int8_t)a2->f0x1a_8 < 0) {
            v21 = *(uint128_t *)&local_98[48];
            v22 = *(ptr_u *)(a2->f0x8_64 + 32);
            v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v24 = v22->f0x50_32;
            v25 = v22->f0x54_32;
            v26 = v22->f0x58_32;
            v27 = v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)&local_98[32], v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)&local_98[16], v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)local_98, v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v21))));
        } else {
            v28 = *(uint128_t *)&local_98[48];
            v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v27 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
        }
        local_58 = v27;
        sub_144e43930(a2, &local_a0);
        sub_14026e850(a1, a2, local_a0, &local_58, v5);
    } else {
        v30 = (void *)a2->f0x28_64;
        if (v30 == NULL) {
            v31 = (void *)a2->f0x20_64;
            if (v31 == NULL) {
                if (a2->f0x156_8 != 2) {
                    *(uint128_t *)a1 = 0;
                } else {
                    ((uint64_t (*)(FD_ANYARGS))sub_140038920)(a2, a1, __noarg);
                }
            } else if (((uint8_t)(v5 >> 16) & 2) != 0) {
                v32 = *(uint128_t *)(v31 + 368);
                *(uint128_t *)a1 = v32;
            } else if (((uint8_t)(v5 >> 16) & 8) != 0) {
                v33 = *(uint128_t *)(v31 + 336);
                __unknown("unlifted vcvtph2ps",   v5,   &v34);
                v35 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v34)));
                *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(v31 + 208), v33), v33);
            } else {
                v36 = *(uint128_t *)(v31 + 208);
                *(uint128_t *)a1 = v36;
            }
        } else {
            v37 = *(uint128_t *)(v30 + 128);
            *(uint128_t *)a1 = v37;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v2 != 0) {
        return;
    }
    if ((int32_t)v6 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v6 << 4);
        v39 = (void *)(v38 + 4856);
        v40 = *(uint16_u *)v39;
        *(uint16_u *)v39 = v40 - 1;
        if (v40 == 1) {
            v41 = *(ptr_u *)(v38 + 4848);
            v42 = v41->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v43 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v43->f0x1440_8 = 1;
                v44 = sub_1400063f0();
                v43->f0x1438_64 = v44;
            } else {
                v44 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v44 != v42) {
                sub_1402c59f0((void *)v41 + 8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v45 = *(uint16_u *)v45 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v46 = (void *)*(uint64_t __seg_gs *)0x58;
        v47 = *(uint64_u *)v46 + 4976;
        v48 = (uint32_t)*(uint16_u *)v47 - 1;
        v49 = *(uint8_t *)(*(uint64_u *)(v46 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v47 = v48;
        if (v49 != 0) {
            v50 = v48;
        } else {
            sub_1455db994();
            v50 = *(uint16_u *)v47;
        }
    } else {
        v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v52 = (uint32_t)*(uint16_u *)v51 - 1;
        *(uint16_u *)v51 = v52;
        v50 = v52;
    }
    if (v50 != 0) {
        return;
    }
    v53 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v54 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v54->f0x1440_8 = 1;
        v55 = sub_1400063f0();
        v54->f0x1438_64 = v55;
    } else {
        v55 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v55 != v53) {
        sub_1402c59f0(&g_14a95deb8); return;
    }
    return;
}
