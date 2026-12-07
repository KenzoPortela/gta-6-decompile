#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141413c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/script/script_140ae7b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1419bd170.h"
#include "americas/src/sub_story/game/system/system_142089ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14274f7a0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ce9e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145c646e0.h"

void sub_141413c90(struct s_141413c90_0 *a1, uint8_t a2)
{
    struct s_141413c90_33 *v1;
    struct s_141413c90_34 *v2;
    void *v3, *v9, *v20, *v32, *v39;
    uint64_t v4, v5, v7, v8, v21, v30, v31, v35, v37, v38, v40, v44, v46, v48;
    struct s_141413c90_38 *v6, *v22;
    struct s_141413c90_36 *v10, *v36, *v47;
    struct s_141413c90_46 *v11;
    uint8_t v12, v42;
    struct s_141413c90_47 *v13;
    struct s_141413c90_48 *v14;
    uint16_t v15, v17, v19, v33, v43;
    struct s_141413c90_49 *v16;
    struct s_141413c90_51 *v18;
    uint128_t v23, v24, v25, v26, v27, v28, v29;
    struct s_141413c90_41 *v34;
    uint32_t v41, v45;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[64];

    if (a2 == 0) {
        v1 = (struct s_141413c90_33 *)sub_144e63d10(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_142089ea0(v1) != 0) {
                v2 = (struct s_141413c90_34 *)v1->f0x860_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v3 = (void *)*(uint64_t __seg_gs *)0x58;
                    v4 = *(uint64_u *)v3 + 4840;
                    if (*(uint8_t *)(*(uint64_u *)(v3 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                } else {
                    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                }
                if (*(uint16_u *)v4 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    if (*(uint16_u *)v5 == 0) {
                        sub_1400716e0(&g_14a95deb8);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint16_u *)v5 = *(uint16_u *)v5 + 1;
                    v6 = (struct s_141413c90_38 *)v2->f0x38_64;
                    if (v6 == NULL) {
                        v7 = 0xffffffff;
                    } else {
                        local_98 = (uint64_t)v2;
                        local_90 = (uint64_t)v6;
                        v8 = v6->f0xa8_64;
                        v9 = (void *)*(uint64_t __seg_gs *)0x58;
                        v10 = *(ptr_u *)v9;
                        v11 = *(ptr_u *)(v9 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v12 = v11->f0x8_8;
                        v7 = 0;
                        v13 = (void *)v10 + 4848;
                        for (;;) {
                            if (v12 == 0) {
                                sub_1455db994();
                                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v12 = v14->f0x8_8;
                            }
                            v15 = v10->f0x12ea_16;
                            if (v7 >= v15) break;
                            if (v12 == 0) {
                                sub_1455db994();
                                v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v12 = v16->f0x8_8;
                            }
                            if (v13->f0x0_64 == v8) {
                                v13->f0x8_16 = v13->f0x8_16 + 1;
                                v2 = (struct s_141413c90_34 *)local_98;
                                goto L_b9;
                            }
                            v7 = v7 + 1;
                            v13 = (void *)v13 + 16;
                        }
                        if (v12 == 0) {
                            sub_1455db994();
                            v17 = v10->f0x12ea_16;
                            v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v10->f0x12ea_16 = (uint32_t)v17 + 1;
                            if (v18->f0x8_8 != 0) {
                                v19 = v17;
                            } else {
                                sub_1455db994();
                                v19 = v17;
                            }
                        } else {
                            v10->f0x12ea_16 = v15 + 1;
                            v19 = v15;
                        }
                        v2 = (struct s_141413c90_34 *)local_98;
                        v20 = *(ptr_u *)(local_90 + 168);
                        v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v19 << 4);
                        *(ptr_u *)(v21 + 4848) = v20;
                        *(uint16_u *)(v21 + 4856) = 1;
                        sub_1400716e0(v20 + 8);
                        v7 = v19;
                    }
                } else {
                    v7 = 0xffffffff;
                }
            L_b9:
                v22 = (struct s_141413c90_38 *)v2->f0x38_64;
                if (v22 != NULL) {
                    sub_1455ce9e0(v22, 1);
                    sub_1419bd170(v22, 1);
                    v23 = *(uint128_t *)((void *)v2 + 128);
                    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
                    v26 = v_shuffle32x4(0, *(uint128_u *)((void *)v2 + 96), 4, 5, 6, 3);
                    v27 = v_shuffle32x4(0, *(uint128_u *)((void *)v2 + 112), 4, 5, 6, 3);
                    *(uint128_t *)local_88 = *(uint128_t *)((void *)v2 + 80);
                    v28 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v29 = v_fround_rtz32x4(v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v28), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28, v28)));
                    v30 = v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
                    *(uint128_t *)&local_88[48] = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), ((uint128_t)v30 << 64) | v30, 0, 1, 2, 4);
                    *(uint128_t *)&local_88[16] = v26;
                    *(uint128_t *)&local_88[32] = v27;
                    sub_145c646e0(v1, v2, local_88);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint16_u *)v4 == 0) {
                    if ((int32_t)v7 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v7 << 4);
                        v32 = (void *)(v31 + 4856);
                        v33 = *(uint16_u *)v32;
                        *(uint16_u *)v32 = v33 - 1;
                        if (v33 == 1) {
                            v34 = *(ptr_u *)(v31 + 4848);
                            v35 = v34->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v36 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                v36->f0x1440_8 = 1;
                                v37 = sub_1400063f0();
                                v36->f0x1438_64 = v37;
                            } else {
                                v37 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v37 != v35) {
                                sub_1402c59f0((void *)v34 + 8);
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
                        v40 = *(uint64_u *)v39 + 4976;
                        v41 = (uint32_t)*(uint16_u *)v40 - 1;
                        v42 = *(uint8_t *)(*(uint64_u *)(v39 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v40 = v41;
                        if (v42 != 0) {
                            v43 = v41;
                        } else {
                            sub_1455db994();
                            v43 = *(uint16_u *)v40;
                        }
                    } else {
                        v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v45 = (uint32_t)*(uint16_u *)v44 - 1;
                        *(uint16_u *)v44 = v45;
                        v43 = v45;
                    }
                    if (v43 == 0) {
                        v46 = *(uint64_u *)&g_14a95ded0;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v47 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v47->f0x1440_8 = 1;
                            v48 = sub_1400063f0();
                            v47->f0x1438_64 = v48;
                        } else {
                            v48 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v48 != v46) {
                            sub_1402c59f0(&g_14a95deb8);
                        }
                    }
                }
            }
        }
    } else {
        sub_14274f9e0(a1);
    }
    if (a1->f0x30_8 == 4) {
        if ((uint8_t)sub_144fc22e0(a1->f0x9c_32) != 0) {
            sub_140ae8010(a1); return;
        }
    }
    return;
}
