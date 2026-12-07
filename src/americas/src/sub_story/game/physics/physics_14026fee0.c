#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14026fee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400389e0.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140133fe0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/streaming/streaming_145411a60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14026fee0(void *a1, struct s_14026fee0_1 *a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v6, *v18, *v28, *v30, *v31, *v34, *v39, *v46;
    uint64_t v2, v3, v5, v7, v19, v22, v23, v33, v38, v42, v44, v45, v47, v51, v53, v55;
    struct s_14026fee0_41 *v4;
    struct s_14026fee0_34 *v8, *v43, *v54;
    struct s_14026fee0_42 *v9;
    uint8_t v10, v49;
    struct s_14026fee0_43 *v11;
    struct s_14026fee0_44 *v12;
    uint16_t v13, v15, v17, v40, v50;
    struct s_14026fee0_45 *v14;
    struct s_14026fee0_46 *v16;
    struct s_14026fee0_1 *v20;
    uint128_t v21, v29, v32, v35, v36, v37;
    struct s_14026fee0_36 *v24, *v27;
    struct s_14026fee0_37 *v25, *v26;
    struct s_14026fee0_49 *v41;
    uint32_t v48, v52;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_98[24];
    uint128_t local_78;

    local_b8 = a3;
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
        v4 = (struct s_14026fee0_41 *)a2->f0x38_64;
        if (v4 == NULL) {
            v5 = 0xffffffff;
        } else {
            local_c0 = v2;
            local_b0 = (uint64_t)a1;
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = v4->f0xa8_64;
            v8 = *(ptr_u *)v6;
            v9 = *(ptr_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = v9->f0x8_8;
            v5 = 0;
            v11 = (void *)v8 + 4848;
            for (;;) {
                if (v10 == 0) {
                    sub_1455db994();
                    v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v10 = v12->f0x8_8;
                }
                v13 = v8->f0x12ea_16;
                if (v5 >= v13) break;
                if (v10 == 0) {
                    sub_1455db994();
                    v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v10 = v14->f0x8_8;
                }
                if (v11->f0x0_64 == v7) {
                    v11->f0x8_16 = v11->f0x8_16 + 1;
                    v2 = local_c0;
                    a1 = (void *)local_b0;
                    goto L_b5;
                }
                v5 = v5 + 1;
                v11 = (void *)v11 + 16;
            }
            if (v10 == 0) {
                sub_1455db994();
                v15 = v8->f0x12ea_16;
                v2 = local_c0;
                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v8->f0x12ea_16 = (uint32_t)v15 + 1;
                if (v16->f0x8_8 != 0) {
                    v17 = v15;
                } else {
                    sub_1455db994();
                    v17 = v15;
                }
            } else {
                v2 = local_c0;
                v8->f0x12ea_16 = v13 + 1;
                v17 = v13;
            }
            a1 = (void *)local_b0;
            v18 = (void *)v4->f0xa8_64;
            v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v17 << 4);
            *(ptr_u *)(v19 + 4848) = v18;
            *(uint16_u *)(v19 + 4856) = 1;
            sub_1400716e0(v18 + 8);
            v5 = v17;
        }
    } else {
        v5 = 0xffffffff;
    }
L_b5:
    if (a2->f0x156_8 != 2) {
        v20 = a2;
        v21 = 0;
    } else {
        v22 = local_b8;
        v23 = a4;
        local_c0 = v2;
        sub_140133fe0(a2, local_98, v22, v23);
        v21 = *(uint128_t *)local_98;
        sub_145411a60(local_98, a2);
        v24 = *(ptr_u *)&local_98[16];
        if (v24 == NULL) {
            v20 = a2;
            sub_140735f40(local_98);
            v2 = local_c0;
        } else {
            v25 = *(ptr_u *)v24->f0xa8_64;
            v26 = (*(uint8_t *)(v25->f0x80_64 + 26) & 0x20) == 0 ? v25 : NULL;
            if ((void *)v24 == v26) {
                v20 = a2;
            } else {
                v20 = a2;
                do {
                    v27 = (struct s_14026fee0_36 *)v24->f0x88_64;
                    if (v27 == NULL) {
                        v24 = NULL;
                    } else {
                        v20 = (struct s_14026fee0_1 *)v27->f0x80_64;
                        sub_140133fe0(v20, &local_78, v24->f0xb0_64, v23);
                        v24 = (struct s_14026fee0_36 *)v24->f0x88_64;
                        v21 = v_fadd32x4(v21, local_78);
                    }
                } while ((void *)v24 != v26);
            }
            sub_140735f40(local_98);
            v2 = local_c0;
        }
    }
    v28 = (void *)v20->f0x28_64;
    if (v28 != NULL) {
        if (v20->f0x156_8 == 1) {
            if ((uint8_t)sub_140038aa0(local_b8) != 0) goto L_b34;
        }
        v29 = *(uint128_t *)(v28 + 144);
        goto L_b53;
    }
L_b34:
    v30 = (void *)v20->f0x20_64;
    if (v30 == NULL) {
        if (v20->f0x156_8 != 2) {
            v29 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_1400389e0)(v20, local_98, a4);
            v29 = *(uint128_t *)local_98;
        }
    } else if (((uint8_t)(a4 >> 16) & 2) != 0) {
        VCALL(v30, 23)(v30, &local_a8, local_b8);
        v29 = local_a8;
    } else if (((uint8_t)(a4 >> 16) & 8) != 0) {
        v31 = (void *)a2->f0x20_64;
        if (v31 == NULL) {
            v32 = 0;
        } else {
            v33 = local_b8;
            v34 = *(ptr_u *)v31;
            __unknown("unlifted vcvtph2ps",   a4,   &v35);
            v36 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v35)));
            VTCALL(v34, 17)(v31, local_98, v33);
            VCALL(v31, 20)(v31, &local_78, v33);
            v37 = local_78;
            v32 = v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)local_98, v37), v37);
        }
        local_a8 = v32;
        v29 = local_a8;
    } else {
        VCALL(v30, 17)(v30, &local_a8, local_b8);
        v29 = local_a8;
    }
L_b53:
    *(uint128_t *)a1 = v_fadd32x4(v29, v21);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v2 != 0) {
        return;
    }
    if ((int32_t)v5 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v5 << 4);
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
        sub_1402c59f0(&g_14a95deb8);
    }
    return;
}
