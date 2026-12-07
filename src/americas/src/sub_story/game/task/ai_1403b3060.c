#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403b3060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/peds/peds_1402380c0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1403b3060(struct s_1403b3060_0 *a1)
{
    uint64_t v1, v3, v8, v13, v15, v17, v19, v21, v25, v28, v34, v36, v38, v40, v43, v47, v49, v50, v51,
        v53, v55;
    uint32_t v2, v5;
    uint16_t v4, v9, v24, v26, v29, v45, v52;
    struct s_1403b3060_34 *v6, *v22, *v41;
    void *v7, *v14, *v18, *v27, *v33, *v37, *v44;
    struct s_1403b3060_35 *v10;
    uint8_t v11, v12, v31, v32;
    struct s_1403b3060_36 *v16;
    struct s_1403b3060_37 *v20, *v23, *v39;
    struct s_1403b3060_38 *v30;
    struct s_1403b3060_39 *v35;
    struct s_1402b4400_0 *v42;
    struct s_1403b3060_41 *v46;
    struct s_1403b3060_33 *v48, *v54;
    uint8_t local_70[24];
    uint128_t local_58;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v1 != 0) {
        v2 = 0xffffffff;
    } else {
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v4 = *(uint16_u *)v3;
        if (v4 != 0) {
            v5 = v4;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v5 = *(uint16_u *)v3;
        }
        *(uint16_u *)v3 = v5 + 1;
        v6 = (struct s_1403b3060_34 *)a1->f0x38_64;
        if (v6 == NULL) {
            v2 = 0xffffffff;
        } else {
            v7 = (void *)*(uint64_t __seg_gs *)0x58;
            v8 = *(uint64_u *)v7 + 4842;
            v9 = *(uint16_u *)v8;
            v10 = *(ptr_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v11 = v10->f0x8_8;
            v12 = v11;
            if (v9 != 0) {
                v13 = v6->f0xa8_64;
                if (v11 == 0) {
                    v12 = 0;
                    v14 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v15 = 0;
                    for (;;) {
                        if (v12 == 0) {
                            sub_1455db994();
                            v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v12 = v16->f0x8_8;
                        }
                        if (*(uint64_u *)v14 == v13) break;
                        v17 = *(uint16_u *)v8;
                        v15 = v15 + 1;
                        if (v15 >= v17) goto L_b16;
                        v14 = v14 + 16;
                    }
                } else {
                    v18 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v15 = 0;
                    while (*(uint64_u *)v18 != v13) {
                        v15 = v15 + 1;
                        if (v9 == v15) {
                            *(uint16_u *)v8 = v9 + 1;
                            v17 = v9;
                            goto L_b18;
                        }
                        v18 = v18 + 16;
                    }
                }
                v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v15 << 4) + 4856;
                *(uint16_u *)v19 = *(uint16_u *)v19 + 1;
                v2 = (uint16_t)v15;
                goto L_b20;
            }
            v17 = 0;
        L_b16:
            *(uint16_u *)v8 = v17 + 1;
            if (v12 == 0) {
                sub_1455db994();
            }
        L_b18:
            v20 = (struct s_1403b3060_37 *)v6->f0xa8_64;
            v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v17 << 4);
            *(ptr_u *)(v21 + 4848) = v20;
            *(uint16_u *)(v21 + 4856) = 1;
            sub_1400716e0((void *)v20 + 8);
            v2 = (uint16_t)v17;
        }
    }
L_b20:
    v22 = (struct s_1403b3060_34 *)a1->f0x38_64;
    if (v22 != NULL) {
        v23 = (struct s_1403b3060_37 *)v22->f0xa8_64;
        if ((v23->f0x52_8 & 1) != 0) {
            v24 = *(uint16_u *)v1;
            *(uint32_u *)local_70 = 0xffffffff;
            *(uint8_t *)&local_70[4] = 1;
            if (v24 == 0) {
                v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v26 = *(uint16_u *)v25;
                if (v26 == 0) {
                    sub_1400716e0(&g_14a95deb8);
                    v22 = (struct s_1403b3060_34 *)a1->f0x38_64;
                    *(uint16_u *)v25 = *(uint16_u *)v25 + 1;
                    if (v22 == NULL) {
                        *(ptr_u *)&local_70[8] = a1;
                        *(uint64_u *)&local_70[16] = 0;
                        goto L_b48;
                    }
                    v23 = (struct s_1403b3060_37 *)v22->f0xa8_64;
                } else {
                    *(uint16_u *)v25 = v26 + 1;
                }
                v27 = (void *)*(uint64_t __seg_gs *)0x58;
                v28 = *(uint64_u *)v27 + 4842;
                v29 = *(uint16_u *)v28;
                v30 = *(ptr_u *)(v27 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v31 = v30->f0x8_8;
                v32 = v31;
                if (v29 != 0) {
                    if (v31 == 0) {
                        v32 = 0;
                        v33 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v34 = 0;
                        for (;;) {
                            if (v32 == 0) {
                                sub_1455db994();
                                v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v32 = v35->f0x8_8;
                            }
                            if (*(uint64_u *)v33 == (uint64_t)v23) break;
                            v36 = *(uint16_u *)v28;
                            v34 = v34 + 1;
                            if (v34 >= v36) goto L_b39;
                            v33 = v33 + 16;
                        }
                    } else {
                        v37 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v34 = 0;
                        while (*(uint64_u *)v37 != (uint64_t)v23) {
                            v34 = v34 + 1;
                            if (v29 == v34) {
                                *(uint32_u *)local_70 = v29;
                                *(uint16_u *)v28 = v29 + 1;
                                v36 = v29;
                                goto L_b41;
                            }
                            v37 = v37 + 16;
                        }
                    }
                    *(uint32_u *)local_70 = (uint16_t)v34;
                    v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v34 << 4) + 4856;
                    *(uint16_u *)v38 = *(uint16_u *)v38 + 1;
                    goto L_b43;
                }
                v36 = 0;
            L_b39:
                *(uint16_u *)v28 = v36 + 1;
                *(uint32_u *)local_70 = (uint16_t)v36;
                if (v32 == 0) {
                    sub_1455db994();
                }
            L_b41:
                v39 = (struct s_1403b3060_37 *)v22->f0xa8_64;
                v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v36 << 4);
                *(ptr_u *)(v40 + 4848) = v39;
                *(uint16_u *)(v40 + 4856) = 1;
                sub_1400716e0((void *)v39 + 8);
            }
        L_b43:
            v41 = (struct s_1403b3060_34 *)a1->f0x38_64;
            *(ptr_u *)&local_70[8] = a1;
            *(ptr_u *)&local_70[16] = v41;
            while (v41 != NULL) {
                if ((v41->f0xce_8 & 4) != 0) {
                    v42 = (struct s_1402b4400_0 *)v41->f0x80_64;
                    local_58 = *(uint128_u *)((void *)v41 + 184);
                    sub_1402380c0(v42, &local_58);
                }
                v41 = (struct s_1403b3060_34 *)v41->f0xa0_64;
            }
        L_b48:
            sub_140735f40(local_70);
        }
    }
    if (*(uint16_u *)v1 != 0) {
        return;
    }
    if ((int32_t)v2 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v43 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v2 << 4);
        v44 = (void *)(v43 + 4856);
        v45 = *(uint16_u *)v44;
        *(uint16_u *)v44 = v45 - 1;
        if (v45 == 1) {
            v46 = *(ptr_u *)(v43 + 4848);
            v47 = v46->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v48 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v48->f0x1440_8 = 1;
                v49 = sub_1400063f0();
                v48->f0x1438_64 = v49;
            } else {
                v49 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v49 != v47) {
                sub_1402c59f0((void *)v46 + 8);
            }
            v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v50 = *(uint16_u *)v50 - 1;
        }
    }
    v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v52 = *(uint16_u *)v51;
    *(uint16_u *)v51 = v52 - 1;
    if (v52 != 1) {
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
