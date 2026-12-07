#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140235000.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_144442590.h"
#include "americas/src/sub_story/game/system/system_1452e7860.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140235000(struct s_140235000_0 *a1)
{
    uint64_t r14;
    uint64_t rbp;
    struct s_140235000_34 *v1, *v64, *v70, *v75;
    uint16_t v2, v12, v16, v22, v36, v37, v42, v61, v68, v73;
    uint32_t v3, v7, v17, v19, v38;
    struct s_140235000_35 *v4;
    uint8_t v5, v6, v24, v25, v44, v45, v58;
    struct s_140235000_36 *v8;
    struct s_140235000_38 *v9;
    struct s_140235000_39 *v10;
    uint64_t v11, v13, v15, v21, v26, v29, v31, v33, v35, v41, v46, v49, v51, v53, v55, v59, v63, v65,
        v66, v67, v69, v71, v74, v76;
    void *v14, *v20, *v27, *v28, *v32, *v34, *v40, *v47, *v48, *v52, *v54, *v60, *v72;
    struct s_140235000_40 *v18, *v39, *v56;
    struct s_140235000_41 *v23;
    struct s_140235000_42 *v30;
    struct s_140235000_45 *v43;
    struct s_140235000_46 *v50;
    struct s_140235000_0 *v57;
    struct s_140235000_44 *v62;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[24];
    uint8_t local_50[9];

    if (a1->f0x10_32 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(uint64_u *)local_50 = 0;
            v2 = v1->f0x13a4_16;
            *(uint8_t *)&local_50[8] = v2 == 0;
            if (v2 != 0) {
                v3 = (rbp & 0xffffffffffffff00) | 1;
                goto L_b5;
            }
            *(ptr_u *)local_50 = (void *)&g_14aad4568;
            sub_1400fd6e0(&g_14aad4568);
            v3 = 0;
            goto L_b5;
        }
    }
    *(uint64_u *)local_50 = 0;
    *(uint8_t *)&local_50[8] = 0;
    v3 = (rbp & 0xffffffffffffff00) | 1;
L_b5:
    v4 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v5 = v4->f0x8_8;
    v6 = v5;
    if (a1->f0x10_32 == 0) {
        v7 = 0;
    } else {
        if (v5 == 0) {
            sub_1455db994();
            v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v6 = v8->f0x8_8;
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) {
            if (v6 == 0) {
                sub_1455db994();
                v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v6 = v9->f0x8_8;
            }
            v7 = (r14 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0);
        } else {
            v7 = 0;
        }
    }
    if (v6 == 0) {
        sub_1455db994();
    }
    if ((uint8_t)v7 == 0) {
        local_70 = 0;
        v10 = NULL;
    } else {
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v12 = *(uint16_u *)v11;
        *(uint16_u *)v11 = (uint32_t)v12 + 1;
        if (v12 == 0) {
            sub_1400716e0(&g_14aad4568);
            v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v10 = (struct s_140235000_39 *)&g_14aad4568;
        } else {
            v10 = (struct s_140235000_39 *)&g_14aad4568;
        }
        local_70 = v11;
    }
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v13 == 0) {
        v14 = (void *)*(uint64_t __seg_gs *)0x58;
        local_80 = (uint64_t)v10;
        v15 = *(uint64_u *)v14 + 4976;
        v16 = *(uint16_u *)v15;
        if (v16 != 0) {
            v17 = v16;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v17 = *(uint16_u *)v15;
        }
        *(uint16_u *)v15 = v17 + 1;
        v18 = (struct s_140235000_40 *)a1->f0x38_64;
        if (v18 == NULL) {
            v19 = 0xffffffff;
        } else {
            v20 = (void *)*(uint64_t __seg_gs *)0x58;
            local_84 = v7;
            v21 = *(uint64_u *)v20 + 4842;
            v22 = *(uint16_u *)v21;
            v23 = *(ptr_u *)(v20 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v24 = v23->f0x8_8;
            v25 = v24;
            if (v22 != 0) {
                v26 = v18->f0xa8_64;
                local_88 = v3;
                if (v24 == 0) {
                    v27 = (void *)*(uint64_t __seg_gs *)0x58;
                    local_78 = (uint64_t)v18;
                    v25 = 0;
                    v28 = (void *)(*(uint64_u *)v27 + 4848);
                    v29 = 0;
                    for (;;) {
                        if (v25 == 0) {
                            sub_1455db994();
                            v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v25 = v30->f0x8_8;
                        }
                        if (*(uint64_u *)v28 == v26) break;
                        v31 = *(uint16_u *)v21;
                        v29 = v29 + 1;
                        if (v29 >= v31) {
                            v18 = (struct s_140235000_40 *)local_78;
                            v3 = local_88;
                            goto L_b44;
                        }
                        v28 = v28 + 16;
                    }
                } else {
                    v32 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v29 = 0;
                    while (*(uint64_u *)v32 != v26) {
                        v29 = v29 + 1;
                        if (v22 == v29) {
                            v3 = local_88;
                            *(uint16_u *)v21 = v22 + 1;
                            v31 = v22;
                            goto L_b46;
                        }
                        v32 = v32 + 16;
                    }
                }
                v33 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v29 << 4) + 4856;
                *(uint16_u *)v33 = *(uint16_u *)v33 + 1;
                v3 = local_88;
                v19 = (uint16_t)v29;
                v7 = local_84;
                goto L_b49;
            }
            v31 = 0;
        L_b44:
            *(uint16_u *)v21 = v31 + 1;
            if (v25 == 0) {
                sub_1455db994();
            }
        L_b46:
            v34 = (void *)v18->f0xa8_64;
            v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v31 << 4);
            *(ptr_u *)(v35 + 4848) = v34;
            *(uint16_u *)(v35 + 4856) = 1;
            sub_1400716e0(v34 + 8);
            v19 = (uint16_t)v31;
            v7 = local_84;
        }
    L_b49:
        v36 = *(uint16_u *)v13;
        *(uint32_u *)local_68 = 0xffffffff;
        *(uint8_t *)&local_68[4] = 1;
        if (v36 == 0) {
            v37 = *(uint16_u *)v15;
            if (v37 != 0) {
                v38 = v37;
            } else {
                sub_1400716e0(&g_14a95deb8);
                v38 = *(uint16_u *)v15;
            }
            *(uint16_u *)v15 = v38 + 1;
            v39 = (struct s_140235000_40 *)a1->f0x38_64;
            if (v39 == NULL) {
                v10 = (struct s_140235000_39 *)local_80;
            } else {
                v40 = (void *)*(uint64_t __seg_gs *)0x58;
                local_84 = v7;
                v41 = *(uint64_u *)v40 + 4842;
                v42 = *(uint16_u *)v41;
                v43 = *(ptr_u *)(v40 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v44 = v43->f0x8_8;
                v45 = v44;
                if (v42 != 0) {
                    v46 = v39->f0xa8_64;
                    local_78 = (uint64_t)v39;
                    if (v44 == 0) {
                        v47 = (void *)*(uint64_t __seg_gs *)0x58;
                        local_88 = v3;
                        v45 = 0;
                        v48 = (void *)(*(uint64_u *)v47 + 4848);
                        v49 = 0;
                        do {
                            if (v45 == 0) {
                                sub_1455db994();
                                v50 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v45 = v50->f0x8_8;
                            }
                            if (*(uint64_u *)v48 == v46) {
                                v3 = local_88;
                                goto L_b103;
                            }
                            v51 = *(uint16_u *)v41;
                            v49 = v49 + 1;
                            v48 = v48 + 16;
                        } while (v49 < v51);
                        v39 = (struct s_140235000_40 *)local_78;
                        v3 = local_88;
                        goto L_b99;
                    }
                    v52 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v49 = 0;
                    while (*(uint64_u *)v52 != v46) {
                        v49 = v49 + 1;
                        if (v42 == v49) {
                            v10 = (struct s_140235000_39 *)local_80;
                            v39 = (struct s_140235000_40 *)local_78;
                            *(uint32_u *)local_68 = v42;
                            *(uint16_u *)v41 = v42 + 1;
                            v51 = v42;
                            goto L_b101;
                        }
                        v52 = v52 + 16;
                    }
                L_b103:
                    v7 = local_84;
                    *(uint32_u *)local_68 = (uint16_t)v49;
                    v53 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v49 << 4) + 4856;
                    *(uint16_u *)v53 = *(uint16_u *)v53 + 1;
                    v10 = (struct s_140235000_39 *)local_80;
                    goto L_b51;
                }
                v51 = 0;
            L_b99:
                v10 = (struct s_140235000_39 *)local_80;
                *(uint16_u *)v41 = v51 + 1;
                *(uint32_u *)local_68 = (uint16_t)v51;
                if (v45 == 0) {
                    sub_1455db994();
                }
            L_b101:
                v54 = (void *)v39->f0xa8_64;
                v55 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v51 << 4);
                *(ptr_u *)(v55 + 4848) = v54;
                *(uint16_u *)(v55 + 4856) = 1;
                sub_1400716e0(v54 + 8);
                v7 = local_84;
            }
        } else {
            v10 = (struct s_140235000_39 *)local_80;
        }
    } else {
        *(uint32_u *)local_68 = 0xffffffff;
        *(uint8_t *)&local_68[4] = 1;
        v19 = 0xffffffff;
    }
L_b51:
    *(ptr_u *)&local_68[8] = a1;
    v56 = (struct s_140235000_40 *)a1->f0x38_64;
    *(ptr_u *)&local_68[16] = v56;
    v57 = a1;
    v58 = 0;
    do {
        if ((v57->f0x1c_8 & 0x20) != 0) {
            sub_144442590(v57);
            v58 = 1;
        }
        if (v56 == NULL) break;
        v56 = (struct s_140235000_40 *)v56->f0xa0_64;
        if (v56 == NULL) break;
        v57 = (struct s_140235000_0 *)v56->f0x80_64;
    } while (v57 != NULL);
    sub_140735f40(local_68);
    if ((v58 & 1) != 0) {
        sub_1452e7860(sub_1402c4ea0(a1), __noarg, __noarg, __noarg);
    }
    if (*(uint16_u *)v13 == 0) {
        if ((int32_t)v19 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v19 << 4);
            v60 = (void *)(v59 + 4856);
            v61 = *(uint16_u *)v60;
            *(uint16_u *)v60 = v61 - 1;
            if (v61 == 1) {
                v62 = *(ptr_u *)(v59 + 4848);
                v63 = v62->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v64 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v64->f0x1440_8 = 1;
                    v65 = sub_1400063f0();
                    v64->f0x1438_64 = v65;
                } else {
                    v65 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v65 != v63) {
                    sub_1402c59f0((void *)v62 + 8);
                }
                v66 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v66 = *(uint16_u *)v66 - 1;
            }
        }
        v67 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v68 = *(uint16_u *)v67;
        *(uint16_u *)v67 = v68 - 1;
        if (v68 == 1) {
            v69 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v70 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v70->f0x1440_8 = 1;
                v71 = sub_1400063f0();
                v70->f0x1438_64 = v71;
            } else {
                v71 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v71 != v69) {
                sub_1402c59f0(&g_14a95deb8);
            }
        }
    }
    if ((uint8_t)v7 != 0) {
        v72 = (void *)local_70;
        v73 = *(uint16_u *)v72;
        *(uint16_u *)v72 = v73 - 1;
        if (v73 == 1) {
            v74 = v10->f0x18_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v75 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v75->f0x1440_8 = 1;
                v76 = sub_1400063f0();
                v75->f0x1438_64 = v76;
            } else {
                v76 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v76 != v74) {
                sub_1402c59f0(v10);
            }
        }
    }
    if ((uint8_t)v3 == 0) {
        sub_14098cf70(local_50);
    }
    return;
}
