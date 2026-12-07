#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452063b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b410.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/system/system_140ca00e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452069d0.h"
#include "americas/src/sub_story/game/physics/physics_1453f82d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1452063b0(struct s_1452063b0_0 *a1)
{
    uint64_t r15;
    uint64_t r13;
    uint64_t v1, v14, v16, v17, v30, v32, v37, v38, v44, v47;
    void *v2, *v13, *v18, *v29, *v33, *v39;
    uint32_t v3, v11, v12, v41, v45, v49;
    struct s_1452063b0_33 *v4;
    struct s_1452063b0_34 *v5;
    uint8_t v6, v21, v42, v48, v51;
    uint128_t v7, v8, v9, v10;
    struct s_1452063b0_38 *v15, *v31;
    struct s_1452063b0_37 *v19, *v36, *v46;
    struct s_1452063b0_46 *v20;
    struct s_1452063b0_47 *v22;
    struct s_1452063b0_48 *v23;
    uint16_t v24, v26, v28, v34, v43;
    struct s_1452063b0_49 *v25;
    struct s_1452063b0_54 *v27;
    struct s_1452063b0_52 *v35;
    struct s_1452063b0_0 *v40;
    struct s_1452063b0_35 *v50;
    struct s_1453f8460_0 *v52;
    uint8_t local_6d;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(v1 + 156);
    v3 = *(uint32_u *)v2;
    v4 = (struct s_1452063b0_33 *)a1->f0x860_64;
    v5 = (struct s_1452063b0_34 *)sub_144fa1860(v3);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0xe6a_8 >> 7;
    }
    if ((uint8_t)sub_144efcdd0(v3) != 0 && (int8_t)a1->f0x234_8 >= 0) {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v7);
        sub_14026db50(&local_58, v4, (uint32_t)(uint16_t)v7 | 0x10000);
        v8 = local_58;
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = (r13 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) > 0.01f);
    } else {
        v11 = 0;
    }
    if (v4->f0x156_8 != 2) {
        v12 = (r15 & 0xffffffffffffff00) | 1;
    } else {
        v12 = (uint32_t)sub_1452069d0(a1->f0x8_64);
    }
    if ((v4->f0x1a_8 & 0x20) != 0) {
        if ((v4->f0x1c_8 & 8) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v13 = (void *)*(uint64_t __seg_gs *)0x58;
                a1 = (struct s_1452063b0_0 *)(*(uint64_u *)v13 + 4840);
                if (*(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                a1 = (struct s_1452063b0_0 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840);
            }
            if (a1->f0x0_16 == 0) {
                local_68 = (uint64_t)a1;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v14 == 0) {
                    sub_1400716e0(&g_14a95deb8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v14 = *(uint16_u *)v14 + 1;
                v15 = (struct s_1452063b0_38 *)v4->f0x38_64;
                if (v15 == NULL) {
                    a1 = (struct s_1452063b0_0 *)local_68;
                    v16 = 0xffffffff;
                } else {
                    local_6d = v12;
                    local_6c = v11;
                    local_60 = (uint64_t)v15;
                    v17 = v15->f0xa8_64;
                    v18 = (void *)*(uint64_t __seg_gs *)0x58;
                    v19 = *(ptr_u *)v18;
                    v20 = *(ptr_u *)(v18 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v21 = v20->f0x8_8;
                    v16 = 0;
                    v22 = (void *)v19 + 4848;
                    for (;;) {
                        if (v21 == 0) {
                            sub_1455db994();
                            v23 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v21 = v23->f0x8_8;
                        }
                        v24 = v19->f0x12ea_16;
                        if (v16 >= v24) break;
                        if (v21 == 0) {
                            sub_1455db994();
                            v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v21 = v25->f0x8_8;
                        }
                        if (v22->f0x0_64 == v17) {
                            v22->f0x8_16 = v22->f0x8_16 + 1;
                            a1 = (struct s_1452063b0_0 *)local_68;
                            v12 = ((uint64_t)v22 & 0xffffffffffffff00) | local_6d;
                            v11 = local_6c;
                            goto L_b21;
                        }
                        v16 = v16 + 1;
                        v22 = (void *)v22 + 16;
                    }
                    if (v21 == 0) {
                        sub_1455db994();
                        v26 = v19->f0x12ea_16;
                        v12 = ((uint64_t)v22 & 0xffffffffffffff00) | local_6d;
                        a1 = (struct s_1452063b0_0 *)local_68;
                        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v19->f0x12ea_16 = (uint32_t)v26 + 1;
                        if (v27->f0x8_8 != 0) {
                            v28 = v26;
                        } else {
                            sub_1455db994();
                            v28 = v26;
                        }
                    } else {
                        v12 = ((uint64_t)v22 & 0xffffffffffffff00) | local_6d;
                        a1 = (struct s_1452063b0_0 *)local_68;
                        v19->f0x12ea_16 = v24 + 1;
                        v28 = v24;
                    }
                    v11 = local_6c;
                    v29 = *(ptr_u *)(local_60 + 168);
                    v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v28 << 4);
                    *(ptr_u *)(v30 + 4848) = v29;
                    *(uint16_u *)(v30 + 4856) = 1;
                    sub_1400716e0(v29 + 8);
                    v16 = v28;
                }
            } else {
                v16 = 0xffffffff;
            }
        L_b21:
            v31 = (struct s_1452063b0_38 *)v4->f0x38_64;
            if (v31 != NULL) {
                v4 = *(ptr_u *)(*(uint64_u *)v31->f0xa8_64 + 128);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (a1->f0x0_16 == 0) {
                if ((int32_t)v16 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v16 << 4);
                    v33 = (void *)(v32 + 4856);
                    v34 = *(uint16_u *)v33;
                    *(uint16_u *)v33 = v34 - 1;
                    if (v34 == 1) {
                        v35 = *(ptr_u *)(v32 + 4848);
                        a1 = (struct s_1452063b0_0 *)v35->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v36 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v36->f0x1440_8 = 1;
                            v37 = sub_1400063f0();
                            v36->f0x1438_64 = v37;
                            v12 = v12;
                        } else {
                            v37 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v37 != (uint64_t)a1) {
                            sub_1402c59f0((void *)v35 + 8);
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v38 = *(uint16_u *)v38 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v39 = (void *)*(uint64_t __seg_gs *)0x58;
                    v40 = (struct s_1452063b0_0 *)(*(uint64_u *)v39 + 4976);
                    v41 = (uint32_t)v40->f0x0_16 - 1;
                    v42 = *(uint8_t *)(*(uint64_u *)(v39 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    v40->f0x0_16 = v41;
                    if (v42 != 0) {
                        v43 = v41;
                    } else {
                        sub_1455db994();
                        v43 = v40->f0x0_16;
                        a1 = v40;
                    }
                } else {
                    v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v45 = (uint32_t)*(uint16_u *)v44 - 1;
                    *(uint16_u *)v44 = v45;
                    v43 = v45;
                }
                if (v43 == 0) {
                    a1 = *(ptr_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v46 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v46->f0x1440_8 = 1;
                        v47 = sub_1400063f0();
                        v46->f0x1438_64 = v47;
                    } else {
                        v47 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v47 != (uint64_t)a1) {
                        sub_1402c59f0(&g_14a95deb8);
                    }
                }
            }
        }
        v48 = v4->f0x18_8 ^ 1;
    } else {
        v48 = 0;
    }
    v49 = *(uint32_u *)v2;
    v50 = (struct s_1452063b0_35 *)sub_1450ed6c0(v49);
    if (v50 == NULL) {
        v51 = 0;
    } else {
        v51 = v50->f0x14c_8 == 1;
    }
    if (((v48 | (uint8_t)v12 | ~(v6 | (uint8_t)v11 | v51)) & 1) == 0) {
        v52 = (struct s_1453f8460_0 *)sub_144dd1230(v49);
        if (v52 != NULL) {
            sub_1453f8460(v52); return;
        }
    }
    return;
}
