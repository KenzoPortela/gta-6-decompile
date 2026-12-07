#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d6b0.h"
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
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140133fe0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14551d6b0(uint64_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v4, v5, v11, v16, v19, v21, v23, v25, v27, v30, v32, v35, v36, v38, v42, v52, v56, v58,
        v59, v60, v62, v64;
    struct s_14551d6b0_34 *v2;
    uint32_t v3, v7, v9, v29, v40;
    uint16_t v6, v12, v26, v28, v51, v54, v61;
    struct s_14551d6b0_36 *v8, *v43, *v47;
    void *v10, *v17, *v18, *v22, *v24, *v31, *v41, *v48, *v50, *v53;
    struct s_14551d6b0_37 *v13;
    uint8_t v14, v15, v34;
    struct s_14551d6b0_40 *v20;
    struct s_14551d6b0_43 *v33;
    struct s_14551d6b0_45 *v37;
    struct s_14551d6b0_46 *v39;
    uint128_t v44, v49;
    struct s_14551d6b0_41 *v45, *v46;
    struct s_14551d6b0_39 *v55;
    struct s_14551d6b0_35 *v57, *v63;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint8_t local_88[24];
    uint128_t local_68;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v3 = a3;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v4 == 0) {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v6 = *(uint16_u *)v5;
        if (v6 != 0) {
            v7 = v6;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v7 = *(uint16_u *)v5;
        }
        *(uint16_u *)v5 = v7 + 1;
        v8 = (struct s_14551d6b0_36 *)v2->f0x38_64;
        if (v8 == NULL) {
            v9 = 0xffffffff;
        } else {
            v10 = (void *)*(uint64_t __seg_gs *)0x58;
            local_a8 = (uint64_t)a2;
            v11 = *(uint64_u *)v10 + 4842;
            v12 = *(uint16_u *)v11;
            v13 = *(ptr_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v14 = v13->f0x8_8;
            v15 = v14;
            if (v12 != 0) {
                local_ac = a3;
                v16 = v8->f0xa8_64;
                if (v14 == 0) {
                    v17 = (void *)*(uint64_t __seg_gs *)0x58;
                    local_a0 = (uint64_t)v8;
                    v15 = 0;
                    v18 = (void *)(*(uint64_u *)v17 + 4848);
                    v19 = 0;
                    for (;;) {
                        if (v15 == 0) {
                            sub_1455db994();
                            v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v15 = v20->f0x8_8;
                        }
                        if (*(uint64_u *)v18 == v16) break;
                        v21 = *(uint16_u *)v11;
                        v19 = v19 + 1;
                        if (v19 >= v21) {
                            v8 = (struct s_14551d6b0_36 *)local_a0;
                            v3 = local_ac;
                            goto L_b33;
                        }
                        v18 = v18 + 16;
                    }
                } else {
                    v22 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v19 = 0;
                    while (*(uint64_u *)v22 != v16) {
                        v19 = v19 + 1;
                        if (v12 == v19) {
                            v3 = local_ac;
                            *(uint16_u *)v11 = v12 + 1;
                            v21 = v12;
                            goto L_b35;
                        }
                        v22 = v22 + 16;
                    }
                }
                a2 = (void *)local_a8;
                v3 = local_ac;
                v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v19 << 4) + 4856;
                *(uint16_u *)v23 = *(uint16_u *)v23 + 1;
                v9 = (uint16_t)v19;
                goto L_b3;
            }
            v21 = 0;
        L_b33:
            *(uint16_u *)v11 = v21 + 1;
            if (v15 == 0) {
                sub_1455db994();
            }
        L_b35:
            a2 = (void *)local_a8;
            v24 = (void *)v8->f0xa8_64;
            v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v21 << 4);
            *(ptr_u *)(v25 + 4848) = v24;
            *(uint16_u *)(v25 + 4856) = 1;
            sub_1400716e0(v24 + 8);
            v9 = (uint16_t)v21;
        }
    } else {
        v9 = 0xffffffff;
    }
L_b3:
    local_98 = 0;
    if (v2->f0x156_8 == 2) {
        local_a8 = (uint64_t)a2;
        local_ac = v3;
        sub_140133fe0(v2, &local_98, a1, v3);
        v26 = *(uint16_u *)v4;
        *(uint32_u *)local_88 = 0xffffffff;
        *(uint8_t *)&local_88[4] = 1;
        if (v26 == 0) {
            v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v28 = *(uint16_u *)v27;
            if (v28 != 0) {
                v29 = v28;
            } else {
                sub_1400716e0(&g_14a95deb8);
                v29 = *(uint16_u *)v27;
            }
            *(uint16_u *)v27 = v29 + 1;
            v30 = v2->f0x38_64;
            local_a0 = v30;
            if (v30 != 0) {
                v31 = (void *)*(uint64_t __seg_gs *)0x58;
                v32 = *(uint64_u *)v31 + 4842;
                v33 = *(ptr_u *)(v31 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v34 = v33->f0x8_8;
                if (*(uint16_u *)v32 == 0) {
                    v35 = 0;
                } else {
                    v36 = *(uint64_u *)(local_a0 + 168);
                    v37 = (struct s_14551d6b0_45 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v38 = 0;
                    do {
                        if (v34 == 0) {
                            sub_1455db994();
                            v39 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v34 = v39->f0x8_8;
                        }
                        if (v37->f0x0_64 == v36) {
                            v37->f0x8_16 = v37->f0x8_16 + 1;
                            *(uint32_u *)local_88 = v38;
                            goto L_b52;
                        }
                        v35 = *(uint16_u *)v32;
                        v38 = v38 + 1;
                        v37 = (void *)v37 + 16;
                    } while (v38 < v35);
                }
                v40 = (uint16_t)v35;
                *(uint16_u *)v32 = v35 + 1;
                *(uint32_u *)local_88 = v40;
                if (v34 == 0) {
                    sub_1455db994();
                }
                v41 = *(ptr_u *)(local_a0 + 168);
                v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v40 << 4);
                *(ptr_u *)(v42 + 4848) = v41;
                *(uint16_u *)(v42 + 4856) = 1;
                sub_1400716e0(v41 + 8);
            }
        }
    L_b52:
        *(ptr_u *)&local_88[8] = v2;
        v43 = (struct s_14551d6b0_36 *)v2->f0x38_64;
        *(ptr_u *)&local_88[16] = v43;
        if (v43 == NULL) {
            v44 = local_98;
        } else {
            v44 = local_98;
            v45 = *(ptr_u *)v43->f0xa8_64;
            v46 = (*(uint8_t *)(v45->f0x80_64 + 26) & 0x20) == 0 ? v45 : NULL;
            while ((void *)v43 != v46) {
                v47 = (struct s_14551d6b0_36 *)v43->f0x88_64;
                if (v47 == NULL) {
                    v43 = NULL;
                } else {
                    v2 = (struct s_14551d6b0_34 *)v47->f0x80_64;
                    sub_140133fe0(v2, &local_68, v43->f0xb0_64, local_ac);
                    v43 = (struct s_14551d6b0_36 *)v43->f0x88_64;
                    v44 = v_fadd32x4(v44, local_68);
                }
            }
        }
        local_98 = v44;
        sub_140735f40(local_88);
        a2 = (void *)local_a8;
    } else {
        v44 = 0;
    }
    v48 = (void *)v2->f0x28_64;
    if (v48 != NULL) {
        if (v2->f0x156_8 == 1) {
            if ((uint8_t)sub_140038aa0(a1) != 0) goto L_b7;
        }
        v49 = *(uint128_t *)(v48 + 144);
        goto L_b10;
    }
L_b7:
    v50 = (void *)v2->f0x20_64;
    if (v50 == NULL) {
        if (v2->f0x156_8 != 2) {
            v49 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_1400389e0)(v2, local_88, __noarg);
            v44 = local_98;
            v49 = *(uint128_t *)local_88;
        }
    } else {
        VCALL(v50, 17)(v50, local_88, a1);
        v49 = *(uint128_t *)local_88;
    }
L_b10:
    v51 = *(uint16_u *)v4;
    *(uint128_t *)a2 = v_fadd32x4(v44, v49);
    if (v51 != 0) {
        return;
    }
    if ((int32_t)v9 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v9 << 4);
        v53 = (void *)(v52 + 4856);
        v54 = *(uint16_u *)v53;
        *(uint16_u *)v53 = v54 - 1;
        if (v54 == 1) {
            v55 = *(ptr_u *)(v52 + 4848);
            v56 = v55->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v57 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v57->f0x1440_8 = 1;
                v58 = sub_1400063f0();
                v57->f0x1438_64 = v58;
            } else {
                v58 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v58 != v56) {
                sub_1402c59f0((void *)v55 + 8);
            }
            v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v59 = *(uint16_u *)v59 - 1;
        }
    }
    v60 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v61 = *(uint16_u *)v60;
    *(uint16_u *)v60 = v61 - 1;
    if (v61 != 1) {
        return;
    }
    v62 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v63 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v63->f0x1440_8 = 1;
        v64 = sub_1400063f0();
        v63->f0x1438_64 = v64;
    } else {
        v64 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v64 == v62) {
        return;
    }
    sub_1402c59f0(&g_14a95deb8);
    return;
}
