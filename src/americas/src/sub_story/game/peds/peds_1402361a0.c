#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402361a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140375c10.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/stats/stats_1413cf5b0.h"
#include "americas/src/sub_story/game/task/ai_14500d960.h"
#include "americas/src/sub_story/game/frontend/frontend_1454355a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1402361a0(struct s_1402361a0_0 *a1)
{
    struct s_1402361a0_33 *v1;
    uint64_t v2, v4, v9, v14, v16, v18, v20, v22, v27, v31, v33, v34, v35, v37, v39, v41, v46, v51, v53,
        v55, v57, v59;
    uint32_t v3, v6, v43;
    uint16_t v5, v10, v29, v36, v42, v47;
    struct s_1402361a0_35 *v7, *v24;
    void *v8, *v15, *v19, *v21, *v28, *v45, *v52, *v56, *v58;
    struct s_1402361a0_36 *v11;
    uint8_t v12, v13, v49, v50;
    struct s_1402361a0_37 *v17;
    uint128_t v23, v25;
    v256_t v26;
    struct s_1402361a0_39 *v30;
    struct s_1402361a0_34 *v32, *v38;
    struct s_1402361a0_40 *v40;
    struct s_1402361a0_41 *v44, *v60;
    struct s_1402361a0_42 *v48;
    struct s_1402361a0_43 *v54;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = (struct s_1402361a0_33 *)a1->f0xc0_64;
    if ((uint8_t)sub_14500d960(a1->f0xcc_32, a1->f0xd2_8) != 0) {
        if (a1->f0xd3_8 != 1) {
            return;
        }
        sub_1454355a0(v1, 0); return;
    }
    if (v1->f0x156_8 == 1) {
        if (a1->f0xd3_8 != 1) {
            return;
        }
        sub_1454355a0(v1, 0); return;
    }
    if ((v1->f0x1a_8 & 0x20) != 0) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        if (*(uint16_u *)v2 != 0) {
            v3 = 0xffffffff;
        } else {
            v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v5 = *(uint16_u *)v4;
            if (v5 != 0) {
                v6 = v5;
            } else {
                sub_1400716e0(&g_14a95deb8);
                v6 = *(uint16_u *)v4;
            }
            *(uint16_u *)v4 = v6 + 1;
            v7 = (struct s_1402361a0_35 *)v1->f0x38_64;
            if (v7 == NULL) {
                v3 = 0xffffffff;
            } else {
                v8 = (void *)*(uint64_t __seg_gs *)0x58;
                v9 = *(uint64_u *)v8 + 4842;
                v10 = *(uint16_u *)v9;
                v11 = *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v12 = v11->f0x8_8;
                v13 = v12;
                if (v10 != 0) {
                    v14 = v7->f0xa8_64;
                    local_60 = (uint64_t)v7;
                    if (v12 == 0) {
                        v13 = 0;
                        v15 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v16 = 0;
                        for (;;) {
                            if (v13 == 0) {
                                sub_1455db994();
                                v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v13 = v17->f0x8_8;
                            }
                            if (*(uint64_u *)v15 == v14) break;
                            v18 = *(uint16_u *)v9;
                            v16 = v16 + 1;
                            if (v16 >= v18) {
                                v7 = (struct s_1402361a0_35 *)local_60;
                                goto L_b22;
                            }
                            v15 = v15 + 16;
                        }
                    } else {
                        v19 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v16 = 0;
                        while (*(uint64_u *)v19 != v14) {
                            v16 = v16 + 1;
                            if (v10 == v16) {
                                v7 = (struct s_1402361a0_35 *)local_60;
                                *(uint16_u *)v9 = v10 + 1;
                                v18 = v10;
                                goto L_b24;
                            }
                            v19 = v19 + 16;
                        }
                    }
                    v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v16 << 4) + 4856;
                    *(uint16_u *)v20 = *(uint16_u *)v20 + 1;
                    v3 = (uint16_t)v16;
                    goto L_b26;
                }
                v18 = 0;
            L_b22:
                *(uint16_u *)v9 = v18 + 1;
                if (v13 == 0) {
                    sub_1455db994();
                }
            L_b24:
                v21 = (void *)v7->f0xa8_64;
                v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v18 << 4);
                *(ptr_u *)(v22 + 4848) = v21;
                *(uint16_u *)(v22 + 4856) = 1;
                sub_1400716e0(v21 + 8);
                v3 = (uint16_t)v18;
            }
        }
    L_b26:
        v23 = *(uint128_t *)((void *)a1 + 112);
        v24 = (struct s_1402361a0_35 *)v1->f0x38_64;
        v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v26 = *(v256_u *)((void *)a1 + 64);
        v24->f0x60_64 = a1->f0x60_64;
        v24->f0x68_64 = a1->f0x68_64;
        *(v256_u *)((void *)v24 + 64) = v26;
        *(uint128_t *)((void *)v24 + 112) = v_fmuladd32x4(v_shuffle64x2(v25, v25, 1, 3), 0x4200000042000000, v23);
        if (*(uint16_u *)v2 == 0) {
            if ((int32_t)v3 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v3 << 4);
                v28 = (void *)(v27 + 4856);
                v29 = *(uint16_u *)v28;
                *(uint16_u *)v28 = v29 - 1;
                if (v29 == 1) {
                    v30 = *(ptr_u *)(v27 + 4848);
                    v31 = v30->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v32 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v32->f0x1440_8 = 1;
                        v33 = sub_1400063f0();
                        v32->f0x1438_64 = v33;
                    } else {
                        v33 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v33 != v31) {
                        sub_1402c59f0((void *)v30 + 8);
                    }
                    v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v34 = *(uint16_u *)v34 - 1;
                }
            }
            v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v36 = *(uint16_u *)v35;
            *(uint16_u *)v35 = v36 - 1;
            if (v36 == 1) {
                v37 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v38 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v38->f0x1440_8 = 1;
                    v39 = sub_1400063f0();
                    v38->f0x1438_64 = v39;
                } else {
                    v39 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v39 != v37) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
    }
    sub_1413cf5b0(v1, (void *)a1 + 64);
    sub_140375c10(v1, a1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    if (a1->f0xd3_8 == 1) {
        sub_1454355a0(v1, a1->f0xd0_8);
    }
    v40 = (struct s_1402361a0_40 *)sub_1402c4ea0(v1);
    *(uint32_u *)local_58 = 0xffffffff;
    *(uint8_t *)&local_58[4] = 1;
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
        v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v42 = *(uint16_u *)v41;
        if (v42 != 0) {
            v43 = v42;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v43 = *(uint16_u *)v41;
        }
        *(uint16_u *)v41 = v43 + 1;
        v44 = (struct s_1402361a0_41 *)v40->f0x38_64;
        if (v44 != NULL) {
            v45 = (void *)*(uint64_t __seg_gs *)0x58;
            v46 = *(uint64_u *)v45 + 4842;
            v47 = *(uint16_u *)v46;
            v48 = *(ptr_u *)(v45 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v49 = v48->f0x8_8;
            v50 = v49;
            if (v47 != 0) {
                v51 = v44->f0xa8_64;
                if (v49 == 0) {
                    v50 = 0;
                    v52 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v53 = 0;
                    for (;;) {
                        if (v50 == 0) {
                            sub_1455db994();
                            v54 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v50 = v54->f0x8_8;
                        }
                        if (*(uint64_u *)v52 == v51) break;
                        v55 = *(uint16_u *)v46;
                        v53 = v53 + 1;
                        if (v53 >= v55) goto L_b59;
                        v52 = v52 + 16;
                    }
                } else {
                    v56 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v53 = 0;
                    while (*(uint64_u *)v56 != v51) {
                        v53 = v53 + 1;
                        if (v47 == v53) {
                            *(uint32_u *)local_58 = v47;
                            *(uint16_u *)v46 = v47 + 1;
                            v55 = v47;
                            goto L_b61;
                        }
                        v56 = v56 + 16;
                    }
                }
                *(uint32_u *)local_58 = (uint16_t)v53;
                v57 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v53 << 4) + 4856;
                *(uint16_u *)v57 = *(uint16_u *)v57 + 1;
                goto L_b63;
            }
            v55 = 0;
        L_b59:
            *(uint16_u *)v46 = v55 + 1;
            *(uint32_u *)local_58 = (uint16_t)v55;
            if (v50 == 0) {
                sub_1455db994();
            }
        L_b61:
            v58 = (void *)v44->f0xa8_64;
            v59 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v55 << 4);
            *(ptr_u *)(v59 + 4848) = v58;
            *(uint16_u *)(v59 + 4856) = 1;
            sub_1400716e0(v58 + 8);
        }
    }
L_b63:
    *(ptr_u *)&local_58[8] = v40;
    v60 = (struct s_1402361a0_41 *)v40->f0x38_64;
    *(ptr_u *)&local_58[16] = v60;
    do {
        VCALL(v40, 69)(v40);
        if (v60 == NULL) break;
        v60 = (struct s_1402361a0_41 *)v60->f0xa0_64;
        if (v60 == NULL) break;
        v40 = (struct s_1402361a0_40 *)v60->f0x80_64;
    } while (v40 != NULL);
    sub_140735f40(local_58);
    return;
}
