#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14548a600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/control/control_140bba1a0.h"
#include "americas/src/sub_story/game/audio/audio_144f20ec0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14548a600(void *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct class_14651ccc0 *v1;
    uint128_t v2, v3, v48;
    uint32_t v4, v10, v12, v31, v52, v54, v74;
    uint64_t v5, v6, v8, v14, v19, v20, v22, v23, v25, v27, v29, v35, v39, v41, v42, v43, v45, v47, v49,
        v50, v56, v61, v62, v64, v65, v67, v69, v71, v75, v79, v81, v82, v83, v85, v87;
    void *v7, *v13, *v21, *v24, *v28, *v30, *v32, *v33, *v36, *v55, *v63, *v66, *v70, *v72, *v73, *v76;
    uint16_t v9, v15, v37, v44, v51, v57, v77, v84;
    struct s_14548a600_34 *v11;
    struct s_14548a600_35 *v16;
    uint8_t v17, v18, v59, v60;
    struct s_14548a600_42 *v26;
    struct class_14651ccc0 *v34;
    struct s_14548a600_40 *v38;
    struct s_14548a600_33 *v40, *v46, *v80, *v86;
    struct s_14548a600_37 *v53;
    struct s_14548a600_38 *v58;
    struct s_14548a600_43 *v68;
    struct s_14548a600_41 *v78;
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;

    local_c8 = a2;
    v1 = (struct class_14651ccc0 *)a6;
    v2 = *(uint128_t *)a3;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v3);
    v4 = (uint16_t)v3;
    sub_144f20ec0(a4, &local_80, 1, v1);
    v5 = local_80;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v6 == 0) {
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        local_d0 = (uint64_t)a4;
        v8 = *(uint64_u *)v7 + 4976;
        v9 = *(uint16_u *)v8;
        if (v9 != 0) {
            v10 = v9;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v10 = *(uint16_u *)v8;
        }
        *(uint16_u *)v8 = v10 + 1;
        a4 = (void *)local_d0;
        v11 = (struct s_14548a600_34 *)v1->f0x38_64;
        if (v11 == NULL) {
            v12 = 0xffffffff;
        } else {
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            local_dc = (uint16_t)v3;
            v14 = *(uint64_u *)v13 + 4842;
            v15 = *(uint16_u *)v14;
            v16 = *(ptr_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v17 = v16->f0x8_8;
            v18 = v17;
            if (v15 == 0) {
                v19 = 0;
            } else {
                local_d8 = (uint64_t)a1;
                v20 = v11->f0xa8_64;
                local_c0 = (uint64_t)v11;
                if (v17 != 0) {
                    v21 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v22 = 0;
                    while (*(uint64_u *)v21 != v20) {
                        v22 = v22 + 1;
                        if (v15 == v22) {
                            a1 = (void *)local_d8;
                            v11 = (struct s_14548a600_34 *)local_c0;
                            *(uint16_u *)v14 = v15 + 1;
                            v19 = v15;
                            goto L_b56;
                        }
                        v21 = v21 + 16;
                    }
                    a1 = (void *)local_d8;
                    v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v22 << 4) + 4856;
                    *(uint16_u *)v23 = *(uint16_u *)v23 + 1;
                    v12 = (uint16_t)v22;
                    v4 = local_dc;
                    goto L_b1;
                }
                v18 = 0;
                v24 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v25 = 0;
                do {
                    if (v18 == 0) {
                        sub_1455db994();
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v18 = v26->f0x8_8;
                    }
                    if (*(uint64_u *)v24 != v20) goto continue_14548acaa;
                    a4 = (void *)local_d0;
                    a1 = (void *)local_d8;
                    v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v25 << 4) + 4856;
                    *(uint16_u *)v27 = *(uint16_u *)v27 + 1;
                    v12 = (uint16_t)v25;
                    v4 = local_dc;
                    goto L_b1;
                continue_14548acaa:
                    v19 = *(uint16_u *)v14;
                    v25 = v25 + 1;
                    v24 = v24 + 16;
                } while (v25 < v19);
                v11 = (struct s_14548a600_34 *)local_c0;
                a4 = (void *)local_d0;
                a1 = (void *)local_d8;
            }
            *(uint16_u *)v14 = v19 + 1;
            if (v18 == 0) {
                sub_1455db994();
            }
        L_b56:
            v28 = (void *)v11->f0xa8_64;
            v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v19 << 4);
            *(ptr_u *)(v29 + 4848) = v28;
            *(uint16_u *)(v29 + 4856) = 1;
            sub_1400716e0(v28 + 8);
            v12 = (uint16_t)v19;
            v4 = local_dc;
        }
    } else {
        v12 = 0xffffffff;
    }
L_b1:
    v30 = (void *)v1->f0x28_64;
    v31 = v4 | 0x10000;
    if (v30 != NULL) {
        if ((uint8_t)sub_140038aa0(v5) == 0) {
            local_68 = v2;
            sub_140bba1a0(v30, &local_a8, &local_68);
            goto L_b5;
        }
    }
    v32 = (void *)v1->f0x20_64;
    if (v32 == NULL) {
        local_98 = v2;
        sub_14026e850(&local_a8, v1, v5, &local_98, v31);
    } else {
        local_98 = v2;
        VCALL(v32, 18)(v32, &local_a8, v5, &local_98);
    }
L_b5:
    v33 = (void *)local_c8;
    v34 = (struct class_14651ccc0 *)a5;
    if (*(uint16_u *)v6 == 0) {
        if ((int32_t)v12 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v12 << 4);
            v36 = (void *)(v35 + 4856);
            v37 = *(uint16_u *)v36;
            *(uint16_u *)v36 = v37 - 1;
            if (v37 == 1) {
                v38 = *(ptr_u *)(v35 + 4848);
                v39 = v38->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v40 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v40->f0x1440_8 = 1;
                    v41 = sub_1400063f0();
                    v40->f0x1438_64 = v41;
                    v34 = (struct class_14651ccc0 *)a5;
                } else {
                    v41 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v41 != v39) {
                    sub_1402c59f0((void *)v38 + 8);
                }
                v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v42 = *(uint16_u *)v42 - 1;
            }
        }
        v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v44 = *(uint16_u *)v43;
        *(uint16_u *)v43 = v44 - 1;
        if (v44 == 1) {
            v45 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v46 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v46->f0x1440_8 = 1;
                v47 = sub_1400063f0();
                v46->f0x1438_64 = v47;
            } else {
                v47 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v47 != v45) {
                sub_1402c59f0(&g_14a95deb8);
            }
        }
    }
    v48 = *(uint128_t *)v33;
    local_dc = v31;
    sub_144f20ec0(a4, &local_88, 0, v34);
    v49 = local_88;
    if (*(uint16_u *)v6 == 0) {
        v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v51 = *(uint16_u *)v50;
        if (v51 != 0) {
            v52 = v51;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v52 = *(uint16_u *)v50;
        }
        *(uint16_u *)v50 = v52 + 1;
        v53 = (struct s_14548a600_37 *)v34->f0x38_64;
        if (v53 == NULL) {
            v54 = 0xffffffff;
        } else {
            v55 = (void *)*(uint64_t __seg_gs *)0x58;
            v56 = *(uint64_u *)v55 + 4842;
            v57 = *(uint16_u *)v56;
            v58 = *(ptr_u *)(v55 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v59 = v58->f0x8_8;
            v60 = v59;
            if (v57 == 0) {
                v61 = 0;
            } else {
                v62 = v53->f0xa8_64;
                local_d8 = (uint64_t)a1;
                if (v59 != 0) {
                    v63 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v64 = 0;
                    while (*(uint64_u *)v63 != v62) {
                        v64 = v64 + 1;
                        if (v57 == v64) {
                            a1 = (void *)local_d8;
                            *(uint16_u *)v56 = v57 + 1;
                            v61 = v57;
                            goto L_b66;
                        }
                        v63 = v63 + 16;
                    }
                    v65 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v64 << 4) + 4856;
                    *(uint16_u *)v65 = *(uint16_u *)v65 + 1;
                    v54 = (uint16_t)v64;
                    a1 = (void *)local_d8;
                    goto L_b7;
                }
                v60 = 0;
                v66 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v67 = 0;
                do {
                    if (v60 == 0) {
                        sub_1455db994();
                        v68 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v60 = v68->f0x8_8;
                    }
                    if (*(uint64_u *)v66 != v62) goto continue_14548ad0b;
                    v34 = (struct class_14651ccc0 *)a5;
                    v69 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v67 << 4) + 4856;
                    *(uint16_u *)v69 = *(uint16_u *)v69 + 1;
                    v54 = (uint16_t)v67;
                    a1 = (void *)local_d8;
                    goto L_b7;
                continue_14548ad0b:
                    v61 = *(uint16_u *)v56;
                    v67 = v67 + 1;
                    v66 = v66 + 16;
                } while (v67 < v61);
                v34 = (struct class_14651ccc0 *)a5;
                a1 = (void *)local_d8;
            }
            *(uint16_u *)v56 = v61 + 1;
            if (v60 == 0) {
                sub_1455db994();
            }
        L_b66:
            v70 = (void *)v53->f0xa8_64;
            v71 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v61 << 4);
            *(ptr_u *)(v71 + 4848) = v70;
            *(uint16_u *)(v71 + 4856) = 1;
            sub_1400716e0(v70 + 8);
            v54 = (uint16_t)v61;
        }
    } else {
        v54 = 0xffffffff;
    }
L_b7:
    v72 = (void *)v34->f0x28_64;
    if (v72 != NULL) {
        if ((uint8_t)sub_140038aa0(v49) == 0) {
            local_78 = v48;
            sub_140bba1a0(v72, &local_b8, &local_78);
            goto L_b11;
        }
    }
    v73 = (void *)v34->f0x20_64;
    if (v73 == NULL) {
        v74 = local_dc;
        local_98 = v48;
        sub_14026e850(&local_b8, v34, v49, &local_98, v74);
    } else {
        local_98 = v48;
        VCALL(v73, 18)(v73, &local_b8, v49, &local_98);
    }
L_b11:
    if (*(uint16_u *)v6 != 0) {
        *(uint128_t *)a1 = v_fsub32x4(local_b8, local_a8);
        return;
    }
    if ((int32_t)v54 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v75 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v54 << 4);
        v76 = (void *)(v75 + 4856);
        v77 = *(uint16_u *)v76;
        *(uint16_u *)v76 = v77 - 1;
        if (v77 == 1) {
            v78 = *(ptr_u *)(v75 + 4848);
            v79 = v78->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v80 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v80->f0x1440_8 = 1;
                v81 = sub_1400063f0();
                v80->f0x1438_64 = v81;
            } else {
                v81 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v81 != v79) {
                sub_1402c59f0((void *)v78 + 8);
            }
            v82 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v82 = *(uint16_u *)v82 - 1;
        }
    }
    v83 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v84 = *(uint16_u *)v83;
    *(uint16_u *)v83 = v84 - 1;
    if (v84 != 1) {
        *(uint128_t *)a1 = v_fsub32x4(local_b8, local_a8);
        return;
    }
    v85 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v86 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v86->f0x1440_8 = 1;
        v87 = sub_1400063f0();
        v86->f0x1438_64 = v87;
    } else {
        v87 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v87 != v85) {
        sub_1402c59f0(&g_14a95deb8);
    }
    *(uint128_t *)a1 = v_fsub32x4(local_b8, local_a8);
    return;
}
