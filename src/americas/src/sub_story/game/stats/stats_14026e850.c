#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14026e850(void *a1, struct s_14026e850_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    void *v1, *v7, *v19, *v33, *v36, *v38, *v47, *v54;
    uint64_t v2, v4, v6, v8, v20, v24, v31, v34, v35, v39, v44, v45, v46, v50, v52, v53, v55, v58, v60;
    uint16_t v3, v14, v16, v18, v48;
    struct s_14026e850_41 *v5;
    struct s_14026e850_34 *v9, *v51, *v61;
    struct s_14026e850_42 *v10;
    uint8_t v11, v57;
    struct s_14026e850_43 *v12;
    struct s_14026e850_44 *v13;
    struct s_14026e850_45 *v15;
    struct s_14026e850_46 *v17;
    uint32_t v21, v56, v59;
    struct s_14026e850_1 *v22;
    uint128_t v23, v25, v32, v37, v40, v41, v42, v43;
    struct s_14026e850_36 *v26, *v29;
    struct s_14026e850_37 *v27, *v28;
    struct s_144e43960_0 *v30;
    struct s_14026e850_49 *v49;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint8_t local_118[48];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_138 = a4;
    local_130 = a3;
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
    v3 = *(uint16_u *)v2;
    *(uint64_u *)&local_118[40] = v2;
    if (v3 == 0) {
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
        v5 = (struct s_14026e850_41 *)a2->f0x38_64;
        if (v5 == NULL) {
            v6 = 0xffffffff;
        } else {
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
                    goto L_b5;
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
L_b5:
    v21 = a5;
    if (a2->f0x156_8 != 2) {
        v22 = (struct s_14026e850_1 *)sub_1402c4ea0(a2);
        v23 = 0;
    } else {
        v24 = local_130;
        v25 = *(uint128_t *)local_138;
        local_c8 = v25;
        sub_140038650(a2, local_118, v24, &local_c8, v21);
        v23 = *(uint128_t *)local_118;
        sub_145411a60(local_118, a2);
        v26 = *(ptr_u *)&local_118[16];
        *(ptr_u *)&local_118[32] = a1;
        if (v26 == NULL) {
            v22 = a2;
            sub_140735f40(local_118);
            a1 = *(ptr_u *)&local_118[32];
        } else {
            v27 = *(ptr_u *)v26->f0xa8_64;
            v28 = (*(uint8_t *)(v27->f0x80_64 + 26) & 0x20) == 0 ? v27 : NULL;
            if ((void *)v26 == v28) {
                v22 = a2;
            } else {
                v22 = a2;
                do {
                    v29 = (struct s_14026e850_36 *)v26->f0x88_64;
                    if (v29 == NULL) {
                        v26 = NULL;
                    } else {
                        v22 = (struct s_14026e850_1 *)v29->f0x80_64;
                        local_e8 = v25;
                        sub_140038650(v22, &local_d8, v26->f0xb0_64, &local_e8, v21);
                        v26 = (struct s_14026e850_36 *)v26->f0x88_64;
                        v23 = v_fadd32x4(v23, local_d8);
                    }
                } while ((void *)v26 != v28);
            }
            sub_140735f40(local_118);
            a1 = *(ptr_u *)&local_118[32];
        }
    }
    v30 = (struct s_144e43960_0 *)v22->f0x28_64;
    if (v30 != NULL) {
        if (v22->f0x156_8 == 1) {
            if ((uint8_t)sub_140038aa0(local_130) != 0) goto L_14026eb54;
        }
        local_a8 = *(uint128_t *)local_138;
        sub_144e43960(v30, local_118, &local_a8, v21);
        v31 = (uint64_t)local_118;
        v32 = *(uint128_t *)v31;
        goto L_b55;
    }
L_14026eb54:
    v33 = (void *)v22->f0x20_64;
    if (v33 == NULL) {
        if (v22->f0x156_8 != 2) {
            v32 = 0;
        } else {
            local_b8 = *(uint128_t *)local_138;
            ((uint64_t (*)(FD_ANYARGS))sub_144e43a30)(v22, local_118, &local_b8, v21);
            v34 = (uint64_t)local_118;
            v32 = *(uint128_t *)v34;
        }
    } else {
        if (((uint8_t)(v21 >> 16) & 2) != 0) {
            v35 = local_130;
            local_88 = *(uint128_t *)local_138;
            VCALL(v33, 21)(v33, &local_128, v35, &local_88);
        } else if (((uint8_t)(v21 >> 16) & 8) != 0) {
            v36 = (void *)a2->f0x20_64;
            if (v36 == NULL) {
                v37 = 0;
            } else {
                v38 = (void *)local_138;
                v39 = local_130;
                __unknown("unlifted vcvtph2ps",   v21,   &v40);
                v41 = *(uint128_t *)v38;
                local_c8 = v41;
                v42 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v40)));
                VCALL(v36, 24)(v36, local_118, v39, &local_c8);
                local_e8 = v41;
                VCALL(v36, 18)(v36, &local_d8, v39, &local_e8);
                v43 = local_d8;
                v37 = v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_118, v43), v43);
            }
            local_128 = v37;
        } else {
            v44 = local_130;
            local_98 = *(uint128_t *)local_138;
            VCALL(v33, 24)(v33, &local_128, v44, &local_98);
        }
        v32 = local_128;
    }
L_b55:
    *(uint128_t *)a1 = v_fadd32x4(v32, v23);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v45 = *(uint64_u *)&local_118[40];
    if (*(uint16_u *)v45 != 0) {
        return v45;
    }
    if ((int32_t)v6 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v6 << 4);
        v47 = (void *)(v46 + 4856);
        v48 = *(uint16_u *)v47;
        *(uint16_u *)v47 = v48 - 1;
        if (v48 == 1) {
            v49 = *(ptr_u *)(v46 + 4848);
            v50 = v49->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v51 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v51->f0x1440_8 = 1;
                v52 = sub_1400063f0();
                v51->f0x1438_64 = v52;
            } else {
                v52 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v52 != v50) {
                sub_1402c59f0((void *)v49 + 8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v53 = *(uint16_u *)v53 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v54 = (void *)*(uint64_t __seg_gs *)0x58;
        v55 = *(uint64_u *)v54 + 4976;
        v56 = (uint32_t)*(uint16_u *)v55 - 1;
        v57 = *(uint8_t *)(*(uint64_u *)(v54 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v55 = v56;
        if (v57 != 0) {
            v45 = v56;
        } else {
            sub_1455db994();
            v45 = *(uint16_u *)v55;
        }
    } else {
        v58 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v59 = (uint32_t)*(uint16_u *)v58 - 1;
        *(uint16_u *)v58 = v59;
        v45 = v59;
    }
    if ((uint16_t)v45 != 0) {
        return v45;
    }
    v60 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v61 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v61->f0x1440_8 = 1;
        v45 = sub_1400063f0();
        v61->f0x1438_64 = v45;
    } else {
        v45 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v45 != v60) {
        v45 = sub_1402c59f0(&g_14a95deb8);
    }
    return v45;
}
