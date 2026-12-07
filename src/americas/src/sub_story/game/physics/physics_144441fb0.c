#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144441fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/task/ai_14524e470.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_144441fb0(struct s_144441fb0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t v1, v4, v9, v16, v18, v20, v22, v24, v31, v36, v41, v44, v46, v48, v50, v53, v57, v59, v60,
        v61, v63, v65;
    uint32_t v2, v6, v33;
    struct s_144441fb0_34 *v3, *v30;
    uint16_t v5, v10, v29, v32, v37, v55, v62;
    struct s_144441fb0_35 *v7, *v34, *v51;
    void *v8, *v14, *v15, *v19, *v21, *v35, *v42, *v43, *v47, *v49, *v54;
    struct s_144441fb0_36 *v11;
    uint8_t v12, v13, v25, v27, v28, v39, v40;
    struct s_144441fb0_37 *v17;
    struct s_144441fb0_38 *v23;
    struct s_144441fb0_41 *v26;
    struct s_144441fb0_42 *v38;
    struct s_144441fb0_43 *v45;
    struct s_144441fb0_44 *v52;
    struct s_144441fb0_46 *v56;
    struct s_144441fb0_33 *v58, *v64;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v1 != 0) {
        v2 = 0xffffffff;
    } else {
        v3 = (struct s_144441fb0_34 *)a1->f0x80_64;
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v5 = *(uint16_u *)v4;
        if (v5 != 0) {
            v6 = v5;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v6 = *(uint16_u *)v4;
        }
        *(uint16_u *)v4 = v6 + 1;
        v7 = (struct s_144441fb0_35 *)v3->f0x38_64;
        if (v7 == NULL) {
            v2 = 0xffffffff;
        } else {
            v8 = (void *)*(uint64_t __seg_gs *)0x58;
            v9 = *(uint64_u *)v8 + 4842;
            v10 = *(uint16_u *)v9;
            v11 = *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v12 = v11->f0x8_8;
            v13 = v12;
            if (v10 != 0) {
                rbp = v7->f0xa8_64;
                if (v12 == 0) {
                    v14 = (void *)*(uint64_t __seg_gs *)0x58;
                    local_70 = (uint64_t)v7;
                    v13 = 0;
                    v15 = (void *)(*(uint64_u *)v14 + 4848);
                    v16 = 0;
                    for (;;) {
                        if (v13 == 0) {
                            sub_1455db994();
                            v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v13 = v17->f0x8_8;
                        }
                        if (*(uint64_u *)v15 == rbp) break;
                        v18 = *(uint16_u *)v9;
                        v16 = v16 + 1;
                        if (v16 >= v18) {
                            v7 = (struct s_144441fb0_35 *)local_70;
                            goto L_b17;
                        }
                        v15 = v15 + 16;
                    }
                } else {
                    v19 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v16 = 0;
                    while (*(uint64_u *)v19 != rbp) {
                        v16 = v16 + 1;
                        if (v10 == v16) {
                            *(uint16_u *)v9 = v10 + 1;
                            v18 = v10;
                            goto L_b19;
                        }
                        v19 = v19 + 16;
                    }
                }
                v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v16 << 4) + 4856;
                *(uint16_u *)v20 = *(uint16_u *)v20 + 1;
                v2 = (uint16_t)v16;
                goto L_b21;
            }
            v18 = 0;
        L_b17:
            *(uint16_u *)v9 = v18 + 1;
            if (v13 == 0) {
                sub_1455db994();
            }
        L_b19:
            v21 = (void *)v7->f0xa8_64;
            v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v18 << 4);
            *(ptr_u *)(v22 + 4848) = v21;
            *(uint16_u *)(v22 + 4856) = 1;
            sub_1400716e0(v21 + 8);
            v2 = (uint16_t)v18;
        }
    }
L_b21:
    v23 = (struct s_144441fb0_38 *)a1->f0xa8_64;
    if ((v23->f0x53_8 & 8) != 0) {
        if (*(uint64_u *)(a1->f0x80_64 + 32) != *(uint64_u *)(*(uint64_u *)(v23->f0x0_64 + 128) + 32)) {
            v24 = 0;
            goto L_b59;
        }
    }
    v25 = a1->f0xcf_8;
    v26 = (struct s_144441fb0_41 *)a1->f0x88_64;
    if (v26 == NULL) {
        v27 = v25;
        v28 = 4;
    } else {
        v27 = v26->f0xcf_8;
        if ((v27 & 2) != 0) goto L_b30;
        v28 = (a1->f0xb0_64 & 0xffff00000000) != 0xfffe00000000;
        if ((v25 & 4) != 0) goto L_b30;
    }
    if ((v27 & v28) == 0) {
        v24 = 0;
        goto L_b32;
    }
L_b30:
    v24 = (rbp & 0xffffffffffffff00) | 1;
    sub_14524e470(a1, (uint8_t)a3, 1);
    if ((uint8_t)a2 != 0) {
        sub_1401e4020(a1);
    }
L_b32:
    v29 = *(uint16_u *)v1;
    v30 = (struct s_144441fb0_34 *)a1->f0x80_64;
    *(uint32_u *)local_60 = 0xffffffff;
    *(uint8_t *)&local_60[4] = 1;
    if (v29 == 0) {
        v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v32 = *(uint16_u *)v31;
        if (v32 != 0) {
            v33 = v32;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v33 = *(uint16_u *)v31;
        }
        *(uint16_u *)v31 = v33 + 1;
        v34 = (struct s_144441fb0_35 *)v30->f0x38_64;
        if (v34 != NULL) {
            v35 = (void *)*(uint64_t __seg_gs *)0x58;
            local_70 = (uint64_t)v30;
            v36 = *(uint64_u *)v35 + 4842;
            v37 = *(uint16_u *)v36;
            v38 = *(ptr_u *)(v35 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v39 = v38->f0x8_8;
            v40 = v39;
            if (v37 != 0) {
                local_68 = v1;
                v41 = v34->f0xa8_64;
                local_74 = v2;
                if (v39 == 0) {
                    v42 = (void *)*(uint64_t __seg_gs *)0x58;
                    *(ptr_u *)&local_60[24] = v34;
                    v40 = 0;
                    v43 = (void *)(*(uint64_u *)v42 + 4848);
                    v44 = 0;
                    for (;;) {
                        if (v40 == 0) {
                            sub_1455db994();
                            v45 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v40 = v45->f0x8_8;
                        }
                        if (*(uint64_u *)v43 == v41) break;
                        v46 = *(uint16_u *)v36;
                        v44 = v44 + 1;
                        if (v44 >= v46) {
                            v34 = *(ptr_u *)&local_60[24];
                            v1 = local_68;
                            v2 = local_74;
                            goto L_b49;
                        }
                        v43 = v43 + 16;
                    }
                } else {
                    v47 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v44 = 0;
                    while (*(uint64_u *)v47 != v41) {
                        v44 = v44 + 1;
                        if (v37 == v44) {
                            v2 = local_74;
                            v1 = local_68;
                            *(uint32_u *)local_60 = v37;
                            *(uint16_u *)v36 = v37 + 1;
                            v46 = v37;
                            goto L_b51;
                        }
                        v47 = v47 + 16;
                    }
                }
                v1 = local_68;
                *(uint32_u *)local_60 = (uint16_t)v44;
                v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v44 << 4) + 4856;
                *(uint16_u *)v48 = *(uint16_u *)v48 + 1;
                v2 = local_74;
                goto L_b53;
            }
            v46 = 0;
        L_b49:
            *(uint16_u *)v36 = v46 + 1;
            *(uint32_u *)local_60 = (uint16_t)v46;
            if (v40 == 0) {
                sub_1455db994();
            }
        L_b51:
            v49 = (void *)v34->f0xa8_64;
            v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v46 << 4);
            *(ptr_u *)(v50 + 4848) = v49;
            *(uint16_u *)(v50 + 4856) = 1;
            sub_1400716e0(v49 + 8);
        L_b53:
            v30 = (struct s_144441fb0_34 *)local_70;
        }
    }
    *(ptr_u *)&local_60[8] = v30;
    v51 = (struct s_144441fb0_35 *)v30->f0x38_64;
    *(ptr_u *)&local_60[16] = v51;
    if (v51 != NULL) {
        v52 = (struct s_144441fb0_44 *)v51->f0x90_64;
        for (; v52 != NULL; v24 = (v24 & 0xffffffffffffff00) | ((uint8_t)v24 | (uint8_t)sub_144441fb0(v52, a2, a3)), v52 = v52->f0x98_64) {
        }
    }
    sub_140735f40(local_60);
    a1->f0xcf_8 = a1->f0xcf_8 & 0xf8;
L_b59:
    if (*(uint16_u *)v1 != 0) {
        return (v24 & 0xffffffffffffff00) | ((uint8_t)v24 & 1);
    }
    if ((int32_t)v2 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v2 << 4);
        v54 = (void *)(v53 + 4856);
        v55 = *(uint16_u *)v54;
        *(uint16_u *)v54 = v55 - 1;
        if (v55 == 1) {
            v56 = *(ptr_u *)(v53 + 4848);
            v57 = v56->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v58 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v58->f0x1440_8 = 1;
                v59 = sub_1400063f0();
                v58->f0x1438_64 = v59;
            } else {
                v59 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v59 != v57) {
                sub_1402c59f0((void *)v56 + 8);
            }
            v60 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v60 = *(uint16_u *)v60 - 1;
        }
    }
    v61 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v62 = *(uint16_u *)v61;
    *(uint16_u *)v61 = v62 - 1;
    if (v62 != 1) {
        return (v24 & 0xffffffffffffff00) | ((uint8_t)v24 & 1);
    }
    v63 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v64 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v64->f0x1440_8 = 1;
        v65 = sub_1400063f0();
        v64->f0x1438_64 = v65;
    } else {
        v65 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v65 != v63) {
        sub_1402c59f0(&g_14a95deb8);
    }
    return (v24 & 0xffffffffffffff00) | ((uint8_t)v24 & 1);
}
