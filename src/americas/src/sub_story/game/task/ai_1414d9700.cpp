#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1414d9700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1401a67d0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/audio/audio_140935d20.h"
#include "americas/src/sub_story/game/physics/physics_141235fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419bd170.h"
#include "americas/src/sub_story/game/system/system_142089ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ce9e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145c646e0.h"

int32_t class_14653e240::vf31(struct class_14651c380 *a2)
{
    uint64_t v1, v3, v4, v6, v19, v27, v28, v32, v34, v35, v37, v41, v43, v45;
    void *v2, *v7, *v18, *v29, *v36;
    struct s_1414d9700_38 *v5;
    struct s_1414d9700_35 *v8, *v33, *v44;
    struct s_1414d9700_39 *v9;
    uint8_t v10, v39;
    struct s_1414d9700_40 *v11;
    struct s_1414d9700_41 *v12;
    uint16_t v13, v15, v16, v30, v40;
    struct s_1414d9700_42 *v14;
    struct s_1414d9700_43 *v17;
    uint128_t v20, v21, v22, v23, v24, v25, v26;
    struct s_1414d9700_47 *v31;
    uint32_t v38, v42;
    uint64_t local_90;
    uint8_t local_88[64];

    if (this->f0x860_64 == (uint64_t)a2) {
        if ((uint8_t)sub_142089ea0(this) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
            } else {
                sub_1455db994();
                v2 = (void *)*(uint64_t __seg_gs *)0x58;
                v1 = *(uint64_u *)v2 + 4840;
                if (*(uint8_t *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            if (*(uint16_u *)v1 != 0) {
                v3 = 0xffffffff;
            } else {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                if (*(uint16_u *)v4 == 0) {
                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
                v5 = (struct s_1414d9700_38 *)a2->f0x38_64;
                if (v5 == NULL) {
                    v3 = 0xffffffff;
                } else {
                    local_90 = (uint64_t)v5;
                    v6 = v5->f0xa8_64;
                    v7 = (void *)*(uint64_t __seg_gs *)0x58;
                    v8 = ((struct s_140064630_40 *)(*(ptr_u *)v7));
                    v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v10 = v9->f0x8_8;
                    v3 = 0;
                    v11 = ((struct s_140038110_0 *)(((char *)((void *)v8)) + 4848));
                    for (;;) {
                        if (v10 == 0) {
                            sub_1455db994();
                            v12 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v10 = v12->f0x8_8;
                        }
                        v13 = v8->f0x12ea_16;
                        if (v3 >= v13) break;
                        if (v10 == 0) {
                            sub_1455db994();
                            v14 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            v10 = v14->f0x8_8;
                        }
                        if (v11->f0x0_64 == v6) {
                            v11->f0x8_16 = v11->f0x8_16 + 1;
                            goto L_b31;
                        }
                        v3 = v3 + 1;
                        v11 = ((struct s_140038110_0 *)(((char *)((void *)v11)) + 16));
                    }
                    if (v10 != 0) {
                        v8->f0x12ea_16 = v13 + 1;
                        v15 = v13;
                    } else {
                        sub_1455db994();
                        v16 = v8->f0x12ea_16;
                        v17 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v8->f0x12ea_16 = (uint32_t)v16 + 1;
                        if (v17->f0x8_8 != 0) {
                            v15 = v16;
                        } else {
                            sub_1455db994();
                            v15 = v16;
                        }
                    }
                    v18 = *(ptr_u *)(local_90 + 168);
                    v19 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v15 << 4);
                    *(ptr_u *)(v19 + 4848) = v18;
                    *(uint16_u *)(v19 + 4856) = 1;
                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v18)) + 8)));
                    v3 = v15;
                }
            }
        L_b31:
            sub_1455ce9e0(((struct s_14033e820_38 *)(a2->f0x38_64)), 1);
            sub_1419bd170(((struct s_14033e820_38 *)(a2->f0x38_64)), 1);
            v20 = *(uint128_t *)(((char *)((void *)a2)) + 128);
            v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v22 = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
            v23 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 96), 4, 5, 6, 3);
            v24 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a2)) + 112), 4, 5, 6, 3);
            *(uint128_t *)local_88 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v26 = v_fround_rtz32x4(v_fmul32x4(v22, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25)));
            v27 = v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
            *(uint128_t *)&local_88[48] = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), ((uint128_t)v27 << 64) | v27, 0, 1, 2, 4);
            *(uint128_t *)&local_88[16] = v23;
            *(uint128_t *)&local_88[32] = v24;
            sub_145c646e0(this, a2, local_88);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)v1 == 0) {
                if ((int32_t)v3 >= 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v3 << 4);
                    v29 = (void *)(v28 + 4856);
                    v30 = *(uint16_u *)v29;
                    *(uint16_u *)v29 = v30 - 1;
                    if (v30 == 1) {
                        v31 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v28 + 4848)));
                        v32 = v31->f0x20_64;
                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                            v33 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                            v33->f0x1440_8 = 1;
                            v34 = sub_1400063f0();
                            v33->f0x1438_64 = v34;
                        } else {
                            v34 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        }
                        if (v34 != v32) {
                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v31)) + 8)));
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v35 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v35 = *(uint16_u *)v35 - 1;
                    }
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v36 = (void *)*(uint64_t __seg_gs *)0x58;
                    v37 = *(uint64_u *)v36 + 4976;
                    v38 = (uint32_t)*(uint16_u *)v37 - 1;
                    v39 = *(uint8_t *)(*(uint64_u *)(((char *)(v36)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v37 = v38;
                    if (v39 != 0) {
                        v40 = v38;
                    } else {
                        sub_1455db994();
                        v40 = *(uint16_u *)v37;
                    }
                } else {
                    v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                    v42 = (uint32_t)*(uint16_u *)v41 - 1;
                    *(uint16_u *)v41 = v42;
                    v40 = v42;
                }
                if (v40 == 0) {
                    v43 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v44 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v44->f0x1440_8 = 1;
                        v45 = sub_1400063f0();
                        v44->f0x1438_64 = v45;
                    } else {
                        v45 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v45 != v43) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    }
                }
            }
        }
    }
    if ((a2->f0x1a_8 & 0x40) != 0) {
        this->f0x223_8 = this->f0x223_8 | 0x20;
    }
    ((struct class_146535450 *)((struct class_146535450 *)this))->vf31();
    sub_1401a67d0(this, 0.0);
    return sub_141235fd0(this);
}
