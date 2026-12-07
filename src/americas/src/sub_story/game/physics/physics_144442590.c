#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144442590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140235000.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_141297be0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144442590(struct s_144442590_0 *a1)
{
    uint64_t r12;
    uint64_t v1, v13, v15, v17, v20, v22, v27, v29, v31, v32, v35, v37, v39, v40, v44, v46, v47, v48,
        v50, v52, v54, v56;
    struct s_144442590_34 *v2, *v45, *v51, *v55;
    uint16_t v3, v14, v18, v23, v42, v49, v53;
    uint32_t v4, v16, v19;
    struct s_144442590_36 *v5;
    uint8_t v6, v7, v10, v25, v26;
    struct s_144442590_37 *v8;
    struct s_144442590_38 *v9;
    bool v11;
    struct s_144442590_39 *v12;
    void *v21, *v30, *v33, *v34, *v38, *v41;
    struct s_144442590_40 *v24;
    struct s_144442590_41 *v28;
    struct s_144442590_42 *v36;
    struct s_144442590_45 *v43;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[9];
    uint128_t local_58;

    if ((a1->f0x1c_8 & 0x40) != 0) {
        local_58 = 0;
        sub_141297be0(a1, &local_58);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v1 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)local_68 = 0;
        v3 = v2->f0x13a4_16;
        *(uint8_t *)&local_68[8] = v3 == 0;
        if (v3 != 0) {
            v4 = (r12 & 0xffffffffffffff00) | 1;
        } else {
            *(ptr_u *)local_68 = (void *)&g_14aad4568;
            sub_1400fd6e0(&g_14aad4568);
            v4 = 0;
        }
    } else {
        *(uint64_u *)local_68 = 0;
        *(uint8_t *)&local_68[8] = 0;
        v4 = (r12 & 0xffffffffffffff00) | 1;
    }
    v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v6 = v5->f0x8_8;
    if (v6 != 0) {
        v7 = v6;
    } else {
        sub_1455db994();
        v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v7 = v8->f0x8_8;
    }
    if (*(uint16_u *)v1 == 0) {
        if (v7 == 0) {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v7 = v9->f0x8_8;
        }
        v10 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0;
    } else {
        v10 = 0;
    }
    if (v7 == 0) {
        sub_1455db994();
    }
    v11 = v10 == 0;
    if (v11) {
        v12 = NULL;
        v13 = 0;
    } else {
        v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v14 = *(uint16_u *)v13;
        *(uint16_u *)v13 = (uint32_t)v14 + 1;
        if (v14 == 0) {
            sub_1400716e0(&g_14aad4568);
            v12 = (struct s_144442590_39 *)&g_14aad4568;
            v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            v12 = (struct s_144442590_39 *)&g_14aad4568;
        }
    }
    v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v15 != 0) {
        v16 = 0xffffffff;
    } else {
        v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v18 = *(uint16_u *)v17;
        if (v18 != 0) {
            v19 = v18;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v19 = *(uint16_u *)v17;
        }
        *(uint16_u *)v17 = v19 + 1;
        v20 = a1->f0x38_64;
        local_70 = v20;
        if (v20 == 0) {
            v16 = 0xffffffff;
        } else {
            v21 = (void *)*(uint64_t __seg_gs *)0x58;
            v22 = *(uint64_u *)v21 + 4842;
            v23 = *(uint16_u *)v22;
            v24 = *(ptr_u *)(v21 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v25 = v24->f0x8_8;
            v26 = v25;
            if (v23 == 0) {
                v27 = 0;
            } else {
                v28 = (struct s_144442590_41 *)local_70;
                local_78 = (uint64_t)v12;
                local_80 = v13;
                v29 = v28->f0xa8_64;
                if (v25 != 0) {
                    v30 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v31 = 0;
                    while (*(uint64_u *)v30 != v29) {
                        v31 = v31 + 1;
                        if (v23 == v31) {
                            v12 = (struct s_144442590_39 *)local_78;
                            v13 = local_80;
                            *(uint16_u *)v22 = v23 + 1;
                            v27 = v23;
                            goto L_b43;
                        }
                        v30 = v30 + 16;
                    }
                    v12 = (struct s_144442590_39 *)local_78;
                    v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v31 << 4) + 4856;
                    *(uint16_u *)v32 = *(uint16_u *)v32 + 1;
                    v16 = (uint16_t)v31;
                    v13 = local_80;
                    goto L_b46;
                }
                v33 = (void *)*(uint64_t __seg_gs *)0x58;
                local_84 = v4;
                v26 = 0;
                v34 = (void *)(*(uint64_u *)v33 + 4848);
                v35 = 0;
                do {
                    if (v26 == 0) {
                        sub_1455db994();
                        v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v26 = v36->f0x8_8;
                    }
                    if (*(uint64_u *)v34 != v29) goto continue_144442886;
                    v4 = local_84;
                    v12 = (struct s_144442590_39 *)local_78;
                    v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v35 << 4) + 4856;
                    *(uint16_u *)v37 = *(uint16_u *)v37 + 1;
                    v16 = (uint16_t)v35;
                    v13 = local_80;
                    goto L_b46;
                continue_144442886:
                    v27 = *(uint16_u *)v22;
                    v35 = v35 + 1;
                    v34 = v34 + 16;
                } while (v35 < v27);
                v13 = local_80;
                v12 = (struct s_144442590_39 *)local_78;
                v4 = local_84;
            }
            *(uint16_u *)v22 = v27 + 1;
            if (v26 == 0) {
                sub_1455db994();
            }
        L_b43:
            v38 = *(ptr_u *)(local_70 + 168);
            v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v27 << 4);
            *(ptr_u *)(v39 + 4848) = v38;
            *(uint16_u *)(v39 + 4856) = 1;
            sub_1400716e0(v38 + 8);
            v16 = (uint16_t)v27;
        }
    }
L_b46:
    a1->f0x1c_8 = a1->f0x1c_8 & 0xdf;
    VCALL(a1, 16)(a1);
    if (*(uint16_u *)v15 == 0) {
        if ((int32_t)v16 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v16 << 4);
            v41 = (void *)(v40 + 4856);
            v42 = *(uint16_u *)v41;
            *(uint16_u *)v41 = v42 - 1;
            if (v42 == 1) {
                v43 = *(ptr_u *)(v40 + 4848);
                v44 = v43->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v45 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v45->f0x1440_8 = 1;
                    v46 = sub_1400063f0();
                    v45->f0x1438_64 = v46;
                } else {
                    v46 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v46 != v44) {
                    sub_1402c59f0((void *)v43 + 8);
                }
                v47 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v47 = *(uint16_u *)v47 - 1;
            }
        }
        v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v49 = *(uint16_u *)v48;
        *(uint16_u *)v48 = v49 - 1;
        if (v49 == 1) {
            v50 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v51 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v51->f0x1440_8 = 1;
                v52 = sub_1400063f0();
                v51->f0x1438_64 = v52;
            } else {
                v52 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v52 != v50) {
                sub_1402c59f0(&g_14a95deb8);
            }
        }
    }
    if (!v11) {
        v53 = *(uint16_u *)v13;
        *(uint16_u *)v13 = v53 - 1;
        if (v53 == 1) {
            v54 = v12->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v55 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v55->f0x1440_8 = 1;
                v56 = sub_1400063f0();
                v55->f0x1438_64 = v56;
            } else {
                v56 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v56 != v54) {
                sub_1402c59f0(v12);
            }
        }
    }
    if ((uint8_t)v4 == 0) {
        sub_14098cf70(local_68);
    }
    return;
}
